#include <iostream>
using namespace std;
int main()
{
    setlocale(LC_CTYPE, "Russian");
    int k;
    puts("Вы студент 1 курса? (1-да, 2-нет)");
    cin >> k;

    switch (k) {
    case 1: {
        puts("На каком факультете вы обучаетесь? (1-ИТ, 2-ХТИТ, 3-ПИМ, 4-Другой факультет)");
        cin >> k;
        switch (k) {
        case 1: puts("Поздравляем! Вы можете гордиться званием студента ФИТ"); break;
        case 2: puts("Поздравляем! Вы можете гордиться званием студента ХТИТ"); break;
        case 3: puts("Поздравляем! Вы можете гордиться званием студента ПИМ"); break;
        case 4: puts("Поздравляем! Вы можете гордиться званием студента БГТУ"); break;
        }
        break;
    }
    case 2: puts("Упс, вам не сюды"); break;
    default: puts("Подумайте лучше"); break;
    }

    return 0;
}