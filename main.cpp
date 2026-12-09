
#include <iostream>
#include <string>
using namespace std;

class Member {
    int id;
    string name;
    int points;

    const int goldLimit;
    const int platinumLimit;

    static int totalIssued;

public:
    Member(int i, string n, int p = 0)
        : id(i), name(n), points(p),
          goldLimit(500), platinumLimit(1000) {}

    // Add points
    Member& operator+=(int p) {
        if (p <= 0)
            throw "Invalid points!";

        points += p;
        totalIssued += p;
        return *this;
    }

    // Redeem points
    Member& operator-=(int p) {
        if (p <= 0 || p > points)
            throw "Insufficient points or invalid redemption!";

        points -= p;
        return *this;
    }

    // Compare members
    bool operator>(const Member& m) const {
        return points > m.points;
    }

    // Find tier
    string getTier() const {
        if (points >= platinumLimit)
            return "Platinum";
        else if (points >= goldLimit)
            return "Gold";
        else
            return "Silver";
    }

    int getPoints() const {
        return points;
    }

    static int getTotalIssued() {
        return totalIssued;
    }

    void display() const {
        cout << id << "\t" << name << "\t"
             << points << "\t" << getTier() << endl;
    }
};

// Initialize static member
int Member::totalIssued = 0;

int main() {

    Member m[3] = {
        Member(1, "Rahul"),
        Member(2, "Aman"),
        Member(3, "Priya")
    };

    int choice, id, points;

    do {
        cout << "\n===== HOTEL LOYALTY MANAGER =====\n";
        cout << "1. Record Stay\n";
        cout << "2. Redeem Points\n";
        cout << "3. Display Leaderboard\n";
        cout << "4. Total Issued Points\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        try {
            if (choice == 1 || choice == 2) {

                cout << "Enter Member ID (1-3): ";
                cin >> id;

                if (id < 1 || id > 3)
                    throw "Invalid Member ID!";

                cout << "Enter points: ";
                cin >> points;

                if (choice == 1)
                    m[id - 1] += points;
                else
                    m[id - 1] -= points;

                cout << "Transaction successful!\n";
            }

            else if (choice == 3) {

                int index[3] = {0, 1, 2};

                // Sort using overloaded >
                for (int i = 0; i < 2; i++) {
                    for (int j = 0; j < 2 - i; j++) {

                        if (m[index[j]] > m[index[j + 1]]) {
                            int temp = index[j];
                            index[j] = index[j + 1];
                            index[j + 1] = temp;
                        }
                    }
                }

                cout << "\nID\tName\tPoints\tTier\n";

                for (int i = 2; i >= 0; i--)
                    m[index[i]].display();
            }

            else if (choice == 4) {
                cout << "Total Issued Points: "
                     << Member::getTotalIssued() << endl;
            }

            else if (choice != 5) {
                cout << "Invalid choice!\n";
            }
        }

        catch (const char* error) {
            cout << "Error: " << error << endl;
        }

    } while (choice != 5);

    cout << "\nThank you for using Hotel Loyalty Manager!\n";

    return 0;
}
