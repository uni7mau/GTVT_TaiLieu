#include<bits/stdc++.h>

using namespace std;
struct diem
{
    int c;
    float x;
};

int main(){
    int n, m;
    cin >> n >> m;
    diem test[n];
    for(int i  = 0; i < n; i++){
        cin >> test[i].c >> test[i].x;
    }    
    for(int i = 0; i < n-1; i++){
        for(int j = i+1; j < n; j++){
            if(test[j].x < test[i].x){
                diem temp = test[i];
                test[i] = test[j];
                test[j] = temp;
            }
        }
    }

    vector<int> L(n,1);
    for(int i = 0; i < n; i++){
        for(int j = 0; j < i; j++){
            if(test[j].c <= test[i].c){
                L[i] = max(L[i], L[j]+1);
            }
        }
    }
    int mx = 1;
    for (int i = 0; i < L.size(); i++) {
        mx = max(mx, L[i]);
    }
    cout << n - mx;
}