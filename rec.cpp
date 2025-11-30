#include <iostream>
#include <map>
#include <windows.h>
#include <cstdlib>

int main() {
    
    bool c = true;
    std::map < std::string , short > josa;

    while(c){
    short j;
    std::string a;

    char v;

    std::cout << "o que voce deseja ? " << std::endl;
    std::cout << "adicionar dados --> (A) " << std::endl;
    std::cout << "verificar dados --> (V) " << std::endl;
    std::cout << "sair --> (S)" << std::endl;
    std::cout << "--> ";
    std::cin >> v;
    Sleep(400);
    system("cls");

    if(v == 'a' || v == 'A'){

    std::cout << "qual e o nome ? ";
    std::cin>> a ;
    Sleep(500);

    std::cout << "qual e a idade ? ";
    std::cin >> j ;
     Sleep(500);
     system("cls");

    josa[a] = j;

    
    }

    else if (v == 'v' || v == 'V'){
     for(auto& x : josa ){
        std::cout << x.first << " : " << x.second << std::endl;
        
     }
      Sleep(2500);
     system("cls");
    }

    else if (v == 's' || v == 'S'){
    std::cout << "saindo . . .";
    c = false;
     

    }

    else{
    std::cout << "voce nao digitou nem uma das opçoes" <<std::endl;
     Sleep(1000);
     system("cls");
    }
}
    return 0;
}
