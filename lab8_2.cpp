#include<iostream>
#include<string>
using namespace std;
int main(){
    string ans,mov,dayes;
    int studid;
    cout << "Fahsai: Sawadee ka...Can you tell me your name?\n?????: ";
    getline(cin,ans);
    cout << "Fahsai: Wow!!! "<< ans << " is a really cool name.\n";
    cout << "Fahsai: I think you are an Engineering student. What is your student ID?\n"<<ans<<": ";
    cin >> studid;
    cin.ignore();
    cout << "Fahsai: I think you may be GEAR "<< (studid/10000000)-12<<". I have a free movie ticket for you.\n";
    cout << "Fahsai: Let's go to the cinema together!!!\n";
    cout << "Fahsai: What movie do you want to watch?\n";
    cout << ans <<": ";
    getline(cin,mov);
    cout << "Fahsai: So....which day are you free to go with me?\n";
    cout << ans <<": ";
    getline(cin,dayes);
    cout << "Fahsai: "<<dayes<<"....that is OK!!! I'm looking forward to watching "<<mov<<" with you.\n";
    cout << ans << ": ";
    getline(cin,mov);
    cout << "Fahsai: 555+ see you "<<dayes<<". Bye Bye \\(^ ^)/";
}