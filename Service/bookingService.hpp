#include <iostream>
using namespace std;

template <typename T>
class BookingService{
    public:
    void Book(string entityId, string userId);
    void CancelBooking(string entityId, string userId);
    void PrintBooking(string entityId, string userId);
    
    private:
    void saveBooking(T entity)
    {
        
    }

};