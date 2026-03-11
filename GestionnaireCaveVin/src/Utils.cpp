#include "Utils.h"
#include <ctime>

int obtenirAnneeCourante() {
    time_t t = time(nullptr);
    tm* timePtr = localtime(&t);
    return 1900 + timePtr->tm_year;
}
