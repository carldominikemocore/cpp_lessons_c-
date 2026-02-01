#include <iostream>
#include <string>
#include <thread> // Biblioteka do obsługi uśpienia (sleep)
#include <chrono> // Biblioteka do odmierzania czasu
#include <stdlib.h>
#include <windows.h>

using namespace std;

int main() {
    string wpisany_pin;
    int i;
    int serie = 0;

    cout << "Witamy w bezpiecznym systemie." << endl;

    while (serie < 2) { // Dwie serie po 3 próby
        int proby = 0;
        
        while (proby < 3) {
            cout << "Podaj PIN (Seria " << serie + 1 << ", Proba " << proby + 1 << "/3): ";
            cin >> wpisany_pin;

            if (wpisany_pin == "1234") {
                cout << "Prawidlowo! Witamy w systemie." << endl;
                return 0; 
            } else {
                proby++;
                cout << "Zle." << endl;
            }
        }

        serie++;
        if (serie < 2) {
        	cout << "Zbyt wiele bledow." << endl;
        	
        	 for (int i = 10; i > 0; i--) {
        	 	Sleep(1000);
        	 	system("CLS");
            cout << "Zbyt wiele bledow! System zablokowany na 10 sekund..." << i << "s... \r"<< endl;
            // Usypiamy program na 10 sekund
            //cout.flush();
            //system("CLS");
          
        }
            cout << "Mozesz sprubowac ponownie." << endl;
        }
    }

    cout << "Koniec programu. Zbyt duzo bledow, konto zablokowane permanentnie!";
    return 0;
}



//#include <iostream>
//#include <string>
//
//using namespace std;
//	int main (){
//		int proby = 0;
//		const int MAX_PROB = 3;
//		 string wpisany_pin = ""; // zmienna na wejscie uzytkownika
//
//    cout << "Witamy w swiecie." << endl;
//
//    // Nieskonczona petla
//    while (proby < MAX_PROB) {
//        cout << "Aby przejsc dalej, wpisz PIN: ";
//        cout << "Proba " << proby + 1 << "/" << MAX_PROB << ". Wpisz 'pin': ";
//        cin >> wpisany_pin;
//
//        if (wpisany_pin == "1234"){
//            cout << "Prawidlowo! Witamy w systemie." << endl;
//            break; // To przerywa petle i pozwala isc dalej
//        } else {
//        	proby++;
//            cout << "Zle." << endl;
//            // Petla wraca do poczatku
//        }
//    }
//
//    cout << "Koniec programu, zbyt duzo bledow.";
//		
//		return 0;
//	}


//using namespace std;
//	int main (){
//		 string wejscie;
//
//    cout << "Witamy w swiecie." << endl;
//
//    // Nieskonczona petla
//    while (true) {
//        cout << "Aby przejsc dalej, wpisz 'start lub Start': ";
//        cin >> wejscie;
//
//        if ((wejscie == "start") || (wejscie == "Start") ){
//            cout << "Prawidlowo! Witamy w systemie." << endl;
//            break; // To przerywa petle i pozwala isc dalej
//        } else {
//            cout << "Zle haslo. Sprobuj ponownie." << endl;
//            // Petla wraca do poczatku
//        }
//    }
//
//    cout << "Koniec programu, jestesmy poza petla.";
//		
//		return 0;
//	}

