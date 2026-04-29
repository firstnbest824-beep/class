#include<iostream>
#include<string>
using namespace std;

class Histogram{
    
    int cmp[26] ={0};
    int cnt = 0;

    public:
        void add(string str);
        char addc(char c);
        void draw();
        Histogram(string str);
    };
//생성자
Histogram::Histogram(string str){
    add(str);
}



void Histogram::add(string str){
    cout << str << endl;
    for (char i : str){
        if(isalpha(i)){
            cnt++;
            cmp[tolower(i) -'a']++;
        }
    }
}
char Histogram::addc(char c){
    return c;
}

void Histogram::draw(){
    cout <<'\n';
    cout <<"총 알파벳 수 " << cnt << endl;
    cout <<"\n";
    
    for(int i =0; i < 26; i++){
        cout << char(i +'a') << "(" << cmp[i] <<")" << ":";
        string output ="";
        for(int j = 0; j < cmp[i]; j++){
            output += addc('*');
        }
        cout << output << endl;
    }
}

int main() {
    Histogram histo("You fill up my senses, like a night in a forest");

    histo.add("Like the mountains in springtime, like a walk in the rain");
    histo.add("-Anne's Song by John Denver");

    histo.draw();
}