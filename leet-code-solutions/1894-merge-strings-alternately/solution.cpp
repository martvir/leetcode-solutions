class Solution
{
public:
    string mergeAlternately(string word1, string word2)
    {
        string word3;
        int size = max(word1.size(), word2.size());

        for (int i = 0; i < size; i++)
        {
            if (i < word1.size())
                word3 += word1[i];

            if (i < word2.size())
                word3 += word2[i];
        }
        return word3;
    }
};
