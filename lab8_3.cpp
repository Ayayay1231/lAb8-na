/*
"Enter your age: "
"Enter your height: "
"Enter your bounty: "
"Your character = "
"Zoro"
"Sanji"
"Usopp"
"Chopper"
"Franky"
"Brook"
"Jinbe"
*/


#include<iostream>
#include<string>

using namespace std ;

int main(){
    int age, height,bounty ;
    string who ;
    cout << "Enter your age: " ;
    cin >> age ;

    if(age <= 25){
        cout  << "Enter your height: " ;
        cin >> height ;

        if(height < 100){
            who = "Chopper" ;
        }else if(height >= 100 && height < 180){
            who ="Usopp";
        }else {
            cout  << "Enter your bounty: " ;
            cin >> bounty ;
            if(bounty > 1100000000){
                who = "Zoro" ;
            }else{
                who = "Sanji" ;
            }

        }

    }else if(age <= 60 && age > 25){
        cout << "Enter your bounty: " ;
        cin >> bounty ;
         if(bounty > 500000000){
            who = "Jinbe" ;
            }else{
                who = "Franky";
            }
    
    }else{
        who = "Brook" ;
    }
    cout  << "Your character = " << who ;
}