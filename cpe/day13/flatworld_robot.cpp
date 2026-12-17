#include <iostream>
#include <string>
using namespace std;

int main(){
    int x = 0, y = 0;
    cin >> x >> y;
    int scent[51][51];
    int x1 = 0, y1 = 0;
    string s,seq;
    while(cin >> x1 >> y1 >> s){
        cin.ignore();
        cin >> seq;
        bool lost = false;
        for(int i=0; i<seq.size(); i++){
            if(seq[i] == 'L'){
                if(s == "N"){
                    s = "W";
                }else if(s == "S"){
                    s = "E";
                }else if(s == "E"){
                    s = "N";
                }else if(s == "W"){
                    s = "S";
                }
            }
            if(seq[i] == 'R'){
                if(s == "N"){
                    s = "E";
                }else if(s == "S"){
                    s = "W";
                }else if(s == "E"){
                    s = "S";
                }else if(s == "W"){
                    s = "N";
                }
            }
            if(seq[i] == 'F'){
                if(s == "N"){
                    if(y1+1 > y){
                        if(scent[x1][y1] != 1){
                            scent[x1][y1] = 1;
                            lost = true;
                            break;
                        }
                        if(scent[x1][y1] == 1){
                            continue;
                        }
                    }
                    y1 += 1;
                }else if(s == "S"){
                    if(y1-1 < 0){
                        if(scent[x1][y1] != 1){
                            scent[x1][y1] = 1;
                            lost = true;
                            break;
                        }
                        if(scent[x1][y1] == 1){
                            continue;
                        }
                    }
                    y1 -= 1;
                }else if(s == "E"){
                    if(x1+1 > x){
                        if(scent[x1][y1] != 1){
                            scent[x1][y1] = 1;
                            lost = true;
                            break;
                        }
                        if(scent[x1][y1] == 1){
                            continue;
                        }
                    }
                    x1 += 1;
                }else if(s == "W"){
                    if(x1-1 < 0){
                        if(scent[x1][y1] != 1){
                            scent[x1][y1] = 1;
                            lost = true;
                            break;
                        }
                        if(scent[x1][y1] == 1){
                            continue;
                        }
                    }
                    x1 -= 1;
                }
            }
        }
        cout << x1 << " " << y1 << " " << s;
        if(lost){
            cout << " LOST" << endl;
        }else{
            cout << endl;
        }
    }
    return 0;
}