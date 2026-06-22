#include <bits/stdc++.h>
using namespace std;
int main(){
    string vote = "";
    cout << "Enter which party u want to vote for" << endl;
    cin >> vote;
    
    int congressCount = 0;
    int bjpCount = 0;

    if(vote == "bjp"){

        bjpCount++;
    }
        else if(vote == "congress"){
            bjpCount *= 3;
        }
        cout << "Total Congress vote :" << congressCount << endl;
        cout << "Total bjp vote :" << bjpCount << endl;

        cout << "Bjp wins " << endl;

        return 0;
}