
#include <iostream>
using namespace std;

class Drib
{
private:
    int chyselnyk;
    int znamennyk;

public:
    Drib()
    {
        chyselnyk = 0;
        znamennyk = 1;
    }

    Drib(int ch, int zn)
    {
        chyselnyk = ch;
        if (zn != 0)
            znamennyk = zn;
        else
            znamennyk = 1;
    }

    void vvedennya()
    {
        cout << "Vvedit chyselnyk: ";
        cin >> chyselnyk;

        cout << "Vvedit znamennyk: ";
        cin >> znamennyk;

        while (znamennyk == 0)
        {
            cout << "Znamennyk ne mozhe buty 0. Vvedit znovu: ";
            cin >> znamennyk;
        }
    }

    void vyvid()
    {
        cout << chyselnyk << "/" << znamennyk << '\n';
    }

    int getChyselnyk()
    {
        return chyselnyk;
    }

    Drib dodavannya(Drib b)
    {
        Drib c;
        c.chyselnyk = chyselnyk * b.znamennyk +
            b.chyselnyk * znamennyk;
        c.znamennyk = znamennyk * b.znamennyk;
        return c;
    }

    Drib vidnimannya(Drib b)
    {
        Drib c;
        c.chyselnyk = chyselnyk * b.znamennyk -
            b.chyselnyk * znamennyk;
        c.znamennyk = znamennyk * b.znamennyk;
        return c;
    }

    Drib mnozhennya(Drib b)
    {
        Drib c;
        c.chyselnyk = chyselnyk * b.chyselnyk;
        c.znamennyk = znamennyk * b.znamennyk;
        return c;
    }

    Drib dilennya(Drib b)
    {
        Drib c;
        c.chyselnyk = chyselnyk * b.znamennyk;
        c.znamennyk = znamennyk * b.chyselnyk;
        return c;
    }
};

int main()
{
    Drib a, b, c;

    cout << "Pershyi drib:" << '\n';
    a.vvedennya();

    cout << "Drugyi drib:" << '\n';
    b.vvedennya();

    cout << "\nDodavannya: ";
    c = a.dodavannya(b);
    c.vyvid();

    cout << "Vidnimannya: ";
    c = a.vidnimannya(b);
    c.vyvid();

    cout << "Mnozhennya: ";
    c = a.mnozhennya(b);
    c.vyvid();

    if (b.getChyselnyk() != 0)
    {
        cout << "Dilennya: ";
        c = a.dilennya(b);
        c.vyvid();
    }
    else
    {
        cout << "Na nul diliti ne mozhna!" << '\n';
    }
}
