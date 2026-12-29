class Solution {
public:
    bool judgeCircle(string moves) {
        int f[128] = {};
        for (char l : moves) {
            f[l]++;
        }
        return f['R'] == f['L'] && f['U'] == f['D'];
    }
};
