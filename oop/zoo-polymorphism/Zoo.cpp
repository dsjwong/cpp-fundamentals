#include "Zoo.h"
#include <iostream>
using namespace std;

Zoo::Zoo(int max_animals) : max_animals(max_animals), num_animals(0) {
    animals = new Animal*[max_animals];
    for (int i = 0; i < max_animals; i++) animals[i] = nullptr;
}
Zoo::~Zoo() { delete[] animals; animals = nullptr; }

bool Zoo::add_animal_to_indoor(Animal* animal, IndoorExhibit* exhibit) {
    if (num_animals >= max_animals) { cout << "Zoo is full. Cannot add more animals." << endl; return false; }
    animal->set_exhibit(exhibit);
    animals[num_animals++] = animal;
    cout << "Added animal " << animal->get_name() << " to indoor exhibit " << exhibit->get_name()
         << " (" << exhibit->get_climate_type() << " environment)" << endl;
    return true;
}

bool Zoo::add_animal_to_outdoor(Animal* animal, OutdoorExhibit* exhibit) {
    if (num_animals >= max_animals) { cout << "Zoo is full. Cannot add more animals." << endl; return false; }
    animal->set_exhibit(exhibit);
    animals[num_animals++] = animal;
    cout << "Added animal " << animal->get_name() << " to outdoor exhibit " << exhibit->get_name()
         << " (area: " << exhibit->get_area() << " square meters)" << endl;
    return true;
}

bool Zoo::remove_animal(const string& name) {
    for (int i = 0; i < num_animals; i++) {
        if (animals[i]->get_name() == name) {
            cout << "Removed animal: " << name << endl;
            for (int j = i; j < num_animals - 1; j++) animals[j] = animals[j + 1];
            animals[--num_animals] = nullptr;
            return true;
        }
    }
    cout << "Animal " << name << " not found in the zoo." << endl;
    return false;
}

void Zoo::print_all_animals() const {
    if (num_animals == 0) { cout << "The zoo currently has no animals." << endl; return; }
    cout << "Current animals in the zoo:" << endl;
    for (int i = 0; i < num_animals; i++) cout << animals[i]->get_name() << ", ";
    cout << endl;
}
