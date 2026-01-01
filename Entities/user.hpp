#include <iostream>
#include <vector>
#include "train.hpp"
using namespace std;

struct User{
    string name;
    string userId;
    string aadharId;
    vector<Train> trainsBooked;
};