#include <iostream>
#include <string>
using namespace std;

class osoba{
private:
    string Imie;
    string Nazwisko;
    int Indeks;

protected:
    string Rola;

public:
    osoba(){
        Imie = "Konrad";
        Nazwisko = "Konrad";
        Indeks = 290087;
        Rola = "Osoba";
    }

    virtual ~osoba(){}

    void setImie(string imie){
        Imie=imie;
    }

    void setNazwisko(string nazwisko){
        Nazwisko=nazwisko;
    }

    void setIndeks(int indeks){
        Indeks=indeks;
    }

    void setRola(string rola){
        Rola=rola;
    }

    string getImie(){
        return Imie;
    }

    string getNazwisko(){
        return Nazwisko;
    }

    int getIndeks(){
        return Indeks;
    }

    string getRola(){
        return Rola;
    }

    virtual void drukuj(){
        cout << "Osoba: " << Imie << " " << Nazwisko << " " << Indeks << " " << "\n";
    }
};

class student: public osoba {
public:
    student(){
        setRola("Student");
    }

    void drukuj() override{
        cout << "Student: " << getImie() << " " << getNazwisko() << " " << getIndeks() << "\n";
    }
};

class student_zaoczny: public student{
public:
    student_zaoczny() {
        setRola("Student zaoczny");
    }

    void drukuj() override{
        cout << "Student zaoczny: " << getImie() << " " << getNazwisko() << " " << getIndeks() << "\n";
    }
};

class prowadzacy: public osoba{
public:
    prowadzacy(){
        setRola("Prowadzacy");
    }

    void drukuj() override{
        cout << "Prowadzacy: " << getImie() << " " << getNazwisko() << " " << getIndeks() << "\n";
    }
};

class Interfejs{
private:
    osoba *tab[10];
    int LiczbaOsob;
    int MaxOsob;

public:
    Interfejs(){
        LiczbaOsob = 0;
        MaxOsob = 10;
    }

    ~Interfejs(){
        for(int i = 0; i < LiczbaOsob; i++){
            delete tab[i];
        }
    }

    void dodaj_osobe(){
        if(LiczbaOsob >= MaxOsob){
            cout << "Lista pelna!\n";
            return;
        }

        string imie, nazwisko;
        int indeks;
        int jaka_rola;

        cout << "\nPodaj imie, nazwisko, indeks, role ";
        cout << "(1-Student / 2-Prowadzacy / 3-Student zaoczny):\n";

        cin >> imie >> nazwisko >> indeks >> jaka_rola;

        if(jaka_rola == 1){
            tab[LiczbaOsob] = new student();
        }
        else if(jaka_rola == 2){
            tab[LiczbaOsob] = new prowadzacy();
        }
        else if(jaka_rola == 3){
            tab[LiczbaOsob] = new student_zaoczny();
        }
        else{
            cout << "Nie ma takiej roli!\n";
            return;
        }

        tab[LiczbaOsob]->setImie(imie);
        tab[LiczbaOsob]->setNazwisko(nazwisko);
        tab[LiczbaOsob]->setIndeks(indeks);

        LiczbaOsob++;
    }

    void drukowanie(){
        cout << "\nLista osob:\n";

        for(int i = 0; i < LiczbaOsob; i++) {
            tab[i]->drukuj();
        }
    }

    void petla(){
        int wybieranie;

        do{
            cout << "\nMENU PROGRAMU\n";
            cout << "1-dodaj osobe\n";
            cout << "2-drukuj liste\n";
            cout << "0-koniec\n";
            cout << "Wybierz: ";
            cin >> wybieranie;

            switch(wybieranie) {
                case 1:
                    dodaj_osobe();
                    break;

                case 2:
                    drukowanie();
                    break;

                case 0:
                    cout << "\nKoniec programu.\n";
                    break;

                default:
                    cout << "\nNie ma takiej opcji!\n";
            }

        } while(wybieranie!=0);
    }
};

int main(){
    osoba*tab[4];

    osoba os1 = osoba();
//    os1.drukuj();
    student st1 = student();
//    st1.drukuj();
    prowadzacy pr1 = prowadzacy();
//   pr1.drukuj();
    student_zaoczny sz1 = student_zaoczny();
//    sz1.drukuj();

    tab[0]=&os1;
    tab[1]=&st1;
    tab[2]=&pr1;
    tab[3]=&sz1;

    tab[0]->drukuj();
    tab[1]->drukuj();
    tab[2]->drukuj();
    tab[3]->drukuj();
    
    return 0;
}