#include <iostream>
#include "OutdoorExhibit.h"
OutdoorExhibit::OutdoorExhibit(const string& name, int area_code, double area)
    : Exhibit(name, area_code), area(area) { set_type("outdoor"); }
double OutdoorExhibit::get_area() const { return area; }
void OutdoorExhibit::print_info() const {
    cout << "Outdoor exhibit " << get_name() << " (area: " << area << " square meters)" << endl;
}
