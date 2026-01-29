#include <iostream>
using namespace std;
class Solution {
public:
    int winningPlayerCount(int n, vector<vector<int>>& pick) {
        // Her oyuncu için her renkteki top sayısı
        vector<vector<int>> count(n, vector<int>(11, 0));
        
        // Topları say
        for (auto& p : pick) {
            count[p[0]][p[1]]++;
        }
        
        int winners = 0;
        
        // Her oyuncuyu kontrol et
        for (int i = 0; i < n; i++) {
            for (int color = 0; color < 11; color++) {
                if (count[i][color] > i) {
                    winners++;
                    break;
                }
            }
        }
        
        return winners;
    }
};
