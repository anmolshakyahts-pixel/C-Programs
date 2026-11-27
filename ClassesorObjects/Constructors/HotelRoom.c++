#include<iostream>
using namespace std;
class HotelRoom{
    public:
     enum Rooms {issued,available};
     enum type{AC,Non_AC};
     private:
     int room_number;
    Rooms status;
    type room_type;
     int rent;
     public:
     HotelRoom(){
       
     }
     HotelRoom(int room_number, Rooms status,type room_type,int rent){
        this->room_number=room_number;
        this->status=status;
        this->room_type=room_type;
        this->rent=rent;
     }
     void display()  {
        std::cout << "Room Number: " << room_number << endl;
       std:: cout << "Status: " << (status == available ? "Available" : "Issued") << endl;
       std:: cout << "Type: " << (room_type == AC ? "AC" : "Non-AC") << endl;
       std:: cout << "Rent: " << rent << " per day" << endl;
    }
    Rooms getStatus() {
        return status;
    }

};
int main() {
    HotelRoom rooms[3] = {
        HotelRoom(101, HotelRoom::available, HotelRoom::AC, 2000),
        HotelRoom(102, HotelRoom::issued, HotelRoom::Non_AC, 1000),
        HotelRoom(103, HotelRoom::available, HotelRoom::Non_AC, 1200)
    };

    cout << "--- Available Rooms ---" << endl;
    for (int i = 0; i < 3; i++) {
        if (rooms[i].getStatus() == HotelRoom::available) {
            rooms[i].display();
        }
    }
}