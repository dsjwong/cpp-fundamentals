#include <iostream>
#include "IndoorExhibit.h"
IndoorExhibit::IndoorExhibit(const string& name, int area_code, const string& climate_type)
    : Exhibit(name, area_code), climate_type(climate_type) { set_type("indoor"); }
string IndoorExhibit::get_climate_type() const { return climate_type; }
void IndoorExhibit::print_info() const {
    cout << "Indoor exhibit " << get_name() << " (" << climate_type << " environment)" << endl;
}
