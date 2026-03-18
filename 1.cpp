#include <bits/stdc++.h>
using namespace std;

class rec{
    int len , bre;

    public:

    void get(int l , int b){
        len = l;
        bre = b;
 
    }  

    int set(){
        return len;
    }

    int setbre(){
        return bre;
    }
};


int  main() {
    rec r;
    r.get(10,20);
    cout << "Length is : " << r.set() << endl;
    cout << "Breadth is : " << r.setbre() << endl;

    return 0;
}