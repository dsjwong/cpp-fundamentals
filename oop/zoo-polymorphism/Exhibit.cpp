#include "Exhibit.h"
Exhibit::Exhibit(const string& name, int area_code) : name(name), area_code(area_code), type("") {}
string Exhibit::get_name() const { return name; }
int Exhibit::get_area_code() const { return area_code; }
