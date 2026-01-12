#include <iostream>
using namespace std;

int main(){
        int nums;
        int count_90s = 0;
        int count_80s = 0;
        int count_70s = 0;
        int count_60s = 0;
        int count_50s = 0;
        while (cin >> nums){
                if (nums == 0){
                        break;
                }
                if (nums >= 90){
                        count_90s++;
                }
                else if (nums >= 80 and nums < 90){
                        count_80s++;
                }
                else if (nums >= 70 and nums < 80){
                        count_70s++;
                }
                else if (nums >= 60 and nums < 70){
                        count_60s++;
                }
                else if (nums >= 50 and nums < 60){
                        count_50s++;
                }
                else {continue;}
        }
        if (count_90s > 0){
                cout << "90+: ";
                while (count_90s > 0){
                        cout << "*";
                        count_90s--;
                        if (count_90s == 0){
                                cout << endl;
                        }
                }
        } else { cout << "90+: " << endl;}
        if (count_80s > 0){
                cout << "80+: ";
                while (count_80s > 0){
                        cout << "*";
                        count_80s--;
                        if (count_80s == 0){
                                cout << endl;
                        }
                }
        } else {cout << "80+: " << endl;}

        if (count_70s > 0){
                cout << "70+: ";
                while (count_70s > 0){
                        cout << "*";
                        count_70s--;
                        if (count_70s == 0){
                                cout << endl;
                        }
                }
        } else {cout << "70+: " << endl;}

        if (count_60s > 0){
                cout << "60+: ";
                while (count_60s > 0){
                        cout << "*";
                        count_60s--;
                        if (count_60s == 0){
                                cout << endl;
                        }
                }
        } else {cout << "60+: " << endl;}


        if (count_50s > 0){
                cout << "50+: ";
                while (count_50s > 0){
                        cout << "*";
                        count_50s--;
                        if (count_50s == 0){
                                cout << endl;
                        }
                }
        } else {cout << "50+: " << endl;}

        return 0;
}
