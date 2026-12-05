class Solution {
public:
    vector<string> fullJustify(vector<string>& words, int maxWidth) {
        vector<string> res;
        int n = words.size();
        int i = 0;

        while (i < n) {
            int j = i + 1;
            int lineLength = words[i].size();

            while (j < n && lineLength + 1 + words[j].size() <= maxWidth) {
                lineLength += 1 + words[j].size();
                j++;
            }

            int numWords = j - i;
            int numSpaces = maxWidth - (lineLength - (numWords - 1));
            string line;

            if (j == n || numWords == 1) {
                for (int k = i; k < j; k++) {
                    line += words[k];
                    if (k < j - 1) line += ' ';
                }
                line.append(maxWidth - line.size(), ' ');
            } else {
                int spacesBetween = numSpaces / (numWords - 1);
                int extraSpaces = numSpaces % (numWords - 1);

                for (int k = i; k < j; k++) {
                    line += words[k];
                    if (k < j - 1) {
                        int spacesToApply = spacesBetween + (extraSpaces-- > 0 ? 1 : 0);
                        line.append(spacesToApply, ' ');
                    }
                }
            }

            res.push_back(line);
            i = j;
        }

        return res;
    }
};