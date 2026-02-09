#include <iostream>
using namespace std;

int main() {
    setlocale(0, "");

    cout << "Календарь" << endl << "1. Январь" << endl << "2. Февраль" << endl << "3. Март" << endl << "4. Апрель" << endl << "5. Май" << endl << "6. Июнь" << endl << "7. Июль" << endl << "8. Август" << endl << "9. Сентябрь" << endl << "10. Октябрь" << endl << "11. Ноябрь" << endl << "12. Декабрь" << endl;
    cout << "Выберите месяц: ";
    int x;
    cin >> x;
    cout << "Введите дату: ";
    int a;
    cin >> a;
    switch (x)
    {
    
    case 1:
    {
        cout << "Календарь " << a << " Января";
        break;
    }
    case 2:
    {
        cout << "Календарь " << a << " Февраля";
        break;
    }
    case 3:
    {
        cout << "Календарь " << a << " Марта";
        break;
    }
    case 4:
    {
        cout << "Календарь " << a << " Апреля";
        break;
    }
    case 5:
    {
        cout << "Календарь " << a << " Мая";
        break;
    }
    case 6:
    {
        cout << "Календарь " << a << " Июня";
        break;
    }
    case 7:
    {
        cout << "Календарь " << a << " Июля";
        break;
    }
    case 8:
    {
        cout << "Календарь " << a << " Августа";
        break;
    }
    case 9:
    {
        cout << "Календарь " << a << " Сентября";
        break;
    }
    case 10:
    {
        cout << "Календарь " << a << " Октября";
        break;
    }
    case 11:
    {
        cout << "Календарь " << a << " Ноября";
        break;
    }
    case 12:
    {

        cout << "Календарь " << a << " Декабря";
        break;
    }
    
    default:
        cout << "Такого месяца нету!" << "\n";
        break;
        
    
    }


   

    int _; cin >> _;
}