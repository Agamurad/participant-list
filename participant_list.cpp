#include <iostream>
#include <list>
#include <string>
using namespace std;

class Participant {
public:
    string country;
    string sport;
    string name;

    Participant(string c, string s, string n)
        : country(c), sport(s), name(n) {}

    void print() const {
        cout << "Country: " << country
             << ", Sport: " << sport
             << ", Name: " << name << endl;
    }
};

int main() {
    list<Participant> participants;

    participants.push_back(Participant("Azerbaijan", "Boxing", "Agamurad"));
    participants.push_back(Participant("Turkey", "Football", "Murad"));
    participants.push_back(Participant("Ukraine", "Chess", "Ali"));

    cout << "--- LIST ---" << endl;
    for (const auto& p : participants)
        p.print();

    participants.pop_front();

    cout << "\n--- AFTER DELETE ---" << endl;
    for (const auto& p : participants)
        p.print();

    return 0;
}