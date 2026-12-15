
#include <bits/stdc++.h>
using namespace std;

class Cricketer {
public:
    int jersey_number;
    string country;

    Cricketer(int jersey_number, string country) {
        this->jersey_number = jersey_number;
        this->country = country;
    }
};

int main() {

    // Dynamic memory te duita alada object create korlam
    Cricketer *afridi = new Cricketer(75, "pakistan");
    Cricketer *akram = new Cricketer(45, "pakistan");

    // Duita object er data print korlam
    cout << afridi->country << " " << afridi->jersey_number << endl;
    cout << akram->country << " " << akram->jersey_number << endl;


    // Pointer copy korlam
    // Ekhon afridi ebong akram duijon eki object ke point korbe
    akram = afridi;

    // Duita pointer diye eki object er data access korchi
    cout << afridi->country << " " << afridi->jersey_number << endl;
    cout << akram->country << " " << akram->jersey_number << endl;


    // Object copy korar jonno dereference (*) use korchi
    // Ekhane object er data copy hobe, pointer er address noy
    *akram = *afridi;

    cout << akram->country << " " << akram->jersey_number << endl;


    // Dynamic memory release korlam
    // Karon afridi ebong akram eki object ke point korche
    delete afridi;

    // Dangling pointer avoid korar jonno nullptr set korlam
    afridi = nullptr;
    akram = nullptr;

    return 0;
}
