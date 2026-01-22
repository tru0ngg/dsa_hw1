#include <iostream>
#include <string>
using namespace std;

class VendingMachine {
        int nums;
        string* names;
        int* prices;
        int* remaining;
        int cash;

        public:
        VendingMachine(int n){
                nums = n;
                names = new string[nums];
                prices = new int[nums];
                remaining = new int[nums];
                cash = 0;

                for (int i = 0; i < nums; i++){
                        remaining[i] = 3;
                }

                cout << "Initializing Machine (N=" << to_string(nums) << ")" << endl;
        }
        void read_names(){
                for (int i = 0; i < nums; i++){
                        cin >> names[i];
                }
        }
        void read_prices(){
                for (int i = 0; i < nums; i++){
                        cin >> prices[i];
                }
        }
        void print_inventory(){
                for (int i = 0; i < nums; i++){
                        cout <<"$" << prices[i] << " " << names[i] << " (" << remaining[i] << " left)" << endl;
                }
        }
        void buy_index(int index){
                if (index < 0 or index >= nums){
                        cout << index << " is an invalid index" << endl;
                        return;
                }
                if (remaining[index] <= 0){
                        cout << names[index] << " is out of stock" << endl;
                } else {
                        cash += prices[index];
                        remaining[index] -= 1;
                        cout << "Here's your " << names[index] << "! That'll be $" << prices[index] << endl;
                }
        }
        int get_cash(){
                return cash;
        }

        ~VendingMachine(){
                delete []names;
                delete []prices;
                delete []remaining;
        }

};

int main() {
        cout << "Enter number of items: ";
        int n;
        cin >> n;
        cout << endl;
        VendingMachine machine(n);
        machine.read_names();
        machine.read_prices();

        bool quit = false;
        while (!quit) {
                string cmd = "quit";
                cin >> cmd;
                if (cmd == "buy_index") {
                        int choice;
                        cin >> choice;
                        machine.buy_index(choice);
                }
                else if (cmd == "inventory") {
                        cout << endl;
                        cout << "=== Inventory ===" << endl;
                        machine.print_inventory();
                        cout << "=================" << endl;
                        cout << endl;
                }
                else if (cmd == "cash") {
                        cout << "My cash: $" << machine.get_cash() << endl;
                }
                else if (cmd == "quit") {
                        quit = true;
                }
        }
        cout << "Goodbye!" << endl;
        return 0;
}
