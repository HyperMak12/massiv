#include <iostream>
using namespace std;
//
//
//int main()
//{
//    const int N = 5, M = 5, S = 4;
//    int matrixf[N][M];
//    srand(time(0));
//    for (int i = 0; i < N; i++) {
//        cout << "\n";
//        for (int j = 0; j < M; j++)
//        {
//            matrixf[i][j] = rand() % 100;
//            cout << matrixf[i][j] << ' ';
//        }
//    }
//    for (int b = 0; b <= N - S; b++)
//    {
//        for (int a = 0; a <= M - S; a++)
//        {
//            cout << "\n";
//            for (int i = b; i <S + b; i++)
//            {
//                cout << "\n";
//                for (int j = a; j < S + a; j++)
//                {
//                    cout << "[" << matrixf[i][j] << "]";
//                }
//            }
//        }
//    }
//}
#include <string>
bool hex(char c) {
    return (c >= '0' && c <= '9') || (c >= 'a' && c <= 'f') || (c >= 'A' && c <= 'F');
}
bool checksym(char c) {
    return (c >= 'a' && c <= 'z') ||
        (c >= 'A' && c <= 'Z') ||
        (c >= '0' && c <= '9');
}
int main() {
    string text = "#f6F601, #000, #fff, #A8A8A8.Ошибки: #1234, #abcde, #gggggg";
    for (int i = 0; i < text.length(); i++) {
        if (text[i] == '#') {
            int count = 0;
            int j = i + 1;
            while (j < text.length() && hex(text[j])) {
                count++;
                j++;
            }
            bool bound = (j == text.length() || !checksym(text[j]));
            if (bound && (count == 3 || count == 6)) {
                cout << text.substr(i, count + 1) << endl;
                i += count;
            }
        }
    }
    return 0;
}

