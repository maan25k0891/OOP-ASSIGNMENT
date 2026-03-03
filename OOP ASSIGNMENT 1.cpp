#include <iostream>
using namespace std;

class User{
    protected:
    string name;
    const int id;
    string email;
    string password;
    string phoneNumber;
    bool status;
    
    static int count;
    
    public:
    User() : id(0){ 
    name = "Unknown";
    email = "Unknown";
    password = "Unknown";
    phoneNumber = "Unknown";
    status = false;
    count++; 
}
    User(string n, int i, string e, string p, string x) : id(i){
        name = n;
        email = e;
        password = p;
        phoneNumber = x;
        
        count++;
    }
    
    User(const User &obj) : id(obj.id + 1){
        name = obj.name;
        email = obj.email;
        password = obj.password;
        phoneNumber = obj.phoneNumber;
        status = false;
        
        count++;
    }
    
   bool login(string enterEmail, string enterPassword){
       if(enterEmail == email && enterPassword == password){
           status = true;
           cout << "Logged in successfully." << endl;
           return true;
       }
       else{
           cout << "Wrong email or password. Try again!" << endl;
           return false;
       }
   }
    
    void update(string new_email, string new_phoneNumber){
        email = new_email;
        phoneNumber = new_phoneNumber;
        cout << "Updates have been saved!" << endl;
    }
    
    void changePassword(string original_Password, string new_Password){
        if (original_Password == password){
            password = new_Password;
            cout << "Your password has been changed successfully." << endl;
        } 
        else{
            cout << "The passwords do not match. Try again!" << endl;
        }
    }
    
    virtual void displayDetails() const{
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Email: " << email << endl;
    }
    
    void setName(string n){ 
        name = n; 
    }
    
    string getName() const{
        return name; 
    }
    
    static int getTotalUsers(){
        return count;
    }
};

int User::count = 0;

class Seller{
    private:
    const int ID;
    int totalAds;
    bool Verified;
    float s_rating;
    User *userProfile;
    string address;
    
    static int activeSellers;
    
    public:
    Seller() : ID(0){
        s_rating = 0.0;
        userProfile = 0;
        totalAds = 0;
        Verified = false;
        address = "Unknown";
        activeSellers++;
    }
    
    Seller(int i, User *profile, string a) : ID(i){
        userProfile = profile;
        s_rating = 0.0;
        totalAds = 0;
        Verified = false;
        address = a;
        activeSellers++;
    }
    
    Seller(const Seller &obj) : ID(obj.ID + 100){
        userProfile = obj.userProfile;
        s_rating = obj.s_rating;
        totalAds = obj.totalAds;
        Verified = obj.Verified;
        address = obj.address;
        activeSellers++;
    }
    
    void beVerified(){
        if(totalAds > 5 && s_rating > 4.0){
            Verified = true;
            cout << "Congratulations! You are now a verified seller." << endl;
        }
        else{
            cout << "Verification failed!" << endl;
        }
    }
    
    void changeAddress(string new_Address){
        address = new_Address;
        cout << "Your address has been updated to: " << address << endl;
    }
    
    void complete(float rating){
        totalAds--; 
        s_rating = (s_rating + rating)/2.0;
        cout << "The sale is completed." << endl;
    }

    void displaySeller() const{
        cout << "Seller ID: " << ID << endl;
        cout << "Address: " << address << endl;
        cout << "Rating: " << s_rating << endl;
    }
    
    static int ActiveSellers(){
        return activeSellers;
    }
};
int Seller::activeSellers = 0;

class Engine{
    private:
    string number;
    int horsepower;
    string fuelType;
    bool running;
    float capacity;
    
    public:
    Engine(){
    number = "Unknown";
    horsepower = 0;
    fuelType = "Unknown";
    running = false;
    capacity = 0.0;
    }
    
    Engine(string n, int h, string f, float c){
    number = n;
    horsepower = h;
    fuelType = f;
    running = false;
    capacity = c;
    }
    
    Engine(const Engine &obj){
    number = obj.number;
    horsepower = obj.horsepower;
    fuelType = obj.fuelType;
    running = obj.running;
    capacity = obj.capacity;
    }
    
    void start(){
        running = true;
        cout << "Engine has started." << endl;
    }
    
    void stop(){
        running = false;
        cout << "Engine has stopped." << endl;
    }
    
    void newHorsepower(int add){
        horsepower = horsepower + add;
        cout << "New horsepower: " << horsepower << endl;
    }
    
    void displayEngineInfo() const{
        cout << "Engine number: " << number << endl;
        cout << "Horsepower: " << horsepower << endl;
        cout << "Fuel Type: " << fuelType << endl;
        cout << "Capacity: " << capacity << endl;
    }
    
};

class Vehicle{
    private:
    string name;
    string model;
    int year;
    float price;
    int mileage;
    string type;
    Engine eng;
    
    public:
    Vehicle() : eng(){
    name = "Unknown";
    model = "Unknown";
    year = 0;
    mileage = 0;
    price = 0.0;
    type = "Unknown";
    }
    
    Vehicle(string n, string m, int y, int mil, float p, string t, Engine e) : eng(e){
    name = n;
    model = m;
    year = y;
    mileage = mil;
    price = p;
    type = t;
    }
    
    Vehicle(const Vehicle &obj) : eng(obj.eng){
    name = obj.name;
    model = obj.model;
    year = obj.year;
    price = obj.price;
    mileage = obj.mileage;
    type = obj.type;
    }
    
    void startVehicle(){
        cout << "Vehicle has started!" << endl;
        eng.start();
    }
    
    void check() const{
        if (mileage > 50000){
            cout << "Maintenance is required!" << endl;
        } 
        else{
            cout << "Maintenance is not required!" << endl;
        }
    }
    void update(float discount){
        if(discount < price){
            price = price - discount;
            cout << "New Price: " << price << endl;
        }
    }
    
    void displayVehicle() const{
        cout << "Name: " << name << endl;
        cout << "Model: " << model << endl;
        cout << "Year: " << year << endl;
        cout << "Price: " << price << endl;
        eng.displayEngineInfo();
    }
};

class Listing{
    private:
    int ID;
    Vehicle car;
    Seller *seller_s;
    string status;
    string city;
    int seen;
    
    static int totalAds;
    
    public:
    Listing() : ID(0), car(){
        seller_s = 0;
        status = "Pending";
        city = "Unknown";
        seen = 0;
        
        totalAds++;
    }
    
    Listing(int i, Vehicle v, Seller *sell, string c) : ID(i), car(v), seller_s(sell){
        status = "Pending";
        city = c;
        seen = 0;
        
        totalAds++;
    }
    
   Listing& operator=(const Listing& obj){
        if(this != &obj) {
            car = obj.car;
            seller_s = obj.seller_s;
            status = obj.status;
            city = obj.city;
            seen = obj.seen;
        }
        return *this;
    }
    
    void approve(){
        status = "Approved";
        cout << "Ad ID" << ID << " has been approved." << endl;
    }
    
    void increase(){
        seen++;
    }
    
    void sold(){
        status = "Sold";
        if(seller_s != 0){
            seller_s -> complete(4.0);
        }
    }
    
    string getCity() const{ 
        return city; 
    }
    
    int getID() const{ 
        return ID; 
    }
    
    string getStatus() const{ 
        return status; 
    }
    
    void displayAd() const{
        cout << "ID: " << ID << endl;
        cout << "City: " << city << endl;
        car.displayVehicle();
    }
};

int Listing::totalAds = 0;

class Message{
    private:
    string sender;
    string receiver;
    string content;
    int message_ID;
    bool read;
    
    public:
    Message() : read(false), message_ID(0){
        sender = "Unknown";
        receiver = "Unknown";
        content = "Unknown";
    }
    
    Message(string s, string r, string c, int i){
        sender = s;
        receiver = r;
        content = c;
        message_ID = i;
        read = false;
    }
    
    void readMessage(){ 
        read = true; 
        cout << "Message from " << sender << ": " << content << endl; 
    }
    
    void deleteMessage(){ 
        content = ""; 
        cout << "The message has been deleted." << endl;
    }
    
    void archiveMsg(){ 
        cout << "The message has been archived." << endl; 
    }
    
    void reply(string y){ 
        cout << "Reply: " << y << endl; 
    }
};

class Buyer{
    private:
    User *profile;
    int fav_count;
    int saved_ads[10];
    Message inbox[9];
    int messageCount;
    const int ID;
    static int active_Buyers;
    
    public:
    Buyer() : ID(0){
        profile = 0;
        fav_count = 0;
        active_Buyers++;
    }
    
    Buyer(int i, User *p) : ID(i){
        profile = p;
        fav_count = 0;
        active_Buyers++;
        messageCount = 0;
    }
    
    void save(int ID){
        if(fav_count < 10){
            saved_ads[fav_count++] = ID;
            cout << "Successfully added to favourites!" << endl;
        }
    }
    
    void makeOffer(){ 
        cout << "Offer has been made to seller."; 
    }
    
    void remove(){ 
        if(fav_count > 0){
            fav_count--;
        }
    }

    void contactSeller(string m){
        cout << "Your message has been sent to the seller: " << m << endl;
    }
};
int Buyer::active_Buyers = 0;

class Admin : public User{
    private:
    string admin_name;
    const int employee_id;
    string department;
    int actions;
    string level;
    
    User *user_u;
    
    public:
    Admin() : employee_id(000){
        admin_name = "Unknown";
        actions = 0;
        level = "Unknown";
        department = "Unknown";
        user_u = 0;
    }
    
    Admin(string name, int eID, User* u) : User(name, eID, "admin@2006.com", "pass", "000"), employee_id(eID){
        admin_name = name;
        user_u = u;
        actions = 0;
        department = "HR";
    }
    
    void approveListing(Listing &l){
    l.approve();
    actions++;
    cout << "Admin " << admin_name << "approved the listing." << endl;  
    }

    void disapproveListing(int ad_ID){
    cout << "Listing ID " << ad_ID << " has been disapproved by " << admin_name << endl;
    actions++;

    }
    
    void updateDepartment(string new_department){
        department = new_department;
        cout << "Admin has been moved to department: " << department << endl;
    }
    
    void showAdmin() const{
        cout << "Name: " << admin_name << endl;
        cout << "Deapartment: " << department << endl;
        cout << "Total actions: " << actions << endl;
    }
};

class Review{
    private:
    int rating;
    string feedback;
    string reviewer;
    string date;
    bool verified;
    int reviewID;
    
    public:
    Review() : rating(0), verified(false), reviewID(0){
        feedback = "Unknown";
        reviewer = "Unknown";
        date = "Unknown";
    }

    Review(int r, string f, string name, string d, int id){
        rating = r;
        feedback = f;
        reviewer = name;
        date = d;
        reviewID = id;
        verified = true;
    }
    
    void edit(string new_feedback){
        feedback = new_feedback;
        cout << "The edit has been saved." << endl;
    }
    
    void inappropriateMessage(){
        rating = 0;
        cout << "This message has been submitted for review!" << endl;
    }
    
    void resendMessage(){
        cout << "This review from reviewer " << reviewer << "has been resent to the system." << endl;
    }
    
    void displayReview() const{
        cout << "Rating: " << rating << endl;
        cout << "Feedback: " << feedback << endl;
    }
};

class Category{ 
    private:
    string type;
    int count;
    string description;
    string code;
    float tax;

    public:
    Category() : count(0), tax(5.0){
        type = "Unknown";
        code = "Unknown";
        description = "Unknown";
    }

   void updateTax(float new_rate){ 
       tax = new_rate; 
   }
   
   void increaseCount(){ 
       count++; 
   }
   
   void resetCategory(){
        count = 0;
        description = "Cleared";
        cout << "Data has been reset successfully!" << endl;
    };
   
   void displayCategory() const{
        cout << "Category: " << type << endl;
        cout << "Tax: " << tax << endl; 
   }
};

int main(){
    User u1("Emaan", 9, "emaan09@gmail.com", "emaan914", "0300 6578912");
    Seller s1(101, &u1, "Johar");
    Admin a1("Eesha", 24, &u1);
    Buyer b1(300, &u1);
    
    const User* const ptr = &u1;
    Listing Ads[10];
    int adCount = 0;
    int choice = -1;
    
    while(choice!=0){
        cout << "1) Post an ad" << endl;
        cout << "2) Approve pending ads" << endl;
        cout << "3) View approved ads" << endl;
        cout << "4) Search car by city" << endl;
        cout << "5) Send a message to the seller" << endl;
        cout << "6) View system details" << endl;
        cout << "7) Exit" << endl;
        cout << "Please enter your choice: ";
        cin >> choice;
    
    switch(choice){
        case 1:{
            if (adCount < 10) {
                string name;
                string city;
                float price;
                int year;
                int mileage;
                
                cout << "Enter the name of the car: ";
                cin >> name;
                cout << "Enter the city: ";
                cin >> city;
                cout << "Enter the year: ";
                cin >> year;
                cout << "Enter the price: ";
                cin >> price;
                cout << "Enter the mileage: ";
                cin >> mileage;
                
    Engine e1("AHH", 200, "Petrol", 1.8);
    Vehicle v1(name, "XYZ", year, mileage, price, "Sedan", e1);
    
    Ads[adCount] = Listing(adCount + 100, v1, &s1, city);
    cout << "Your ad has been posted! Kindly wait for admin approval." << endl;
    adCount++;
    } 
    
    else{
        cout << "Marketplace is already full!" << endl;
        }
        break;
        }
            
        case 2:{
            int i;
            for (i = 0; i < adCount; i++){
            a1.approveListing(Ads[i]); 
                }
        break;
        }
            
        case 3:{
            int i;
            for (i = 0; i < adCount; i++){
                Ads[i].displayAd();
                }
                break;
        }
        
        case 4:{
            string search;
            cout << "Enter the city to search: ";
            cin >> search;
                
            bool found = false;
            int i;
            for (i= 0; i < adCount; i++){
            if (Ads[i].getCity() == search) { 
            Ads[i].displayAd();
            found = true;
        }
            }
            
            if(!found){
                cout << "No ads found in this city." << endl;
        }
        break;
        }
        
        case 5:{
            string text;
            cout << "Enter the message you want to send: ";
            cin >> text;
            
            b1.contactSeller(text); 
                break;
        }
        
        case 6:{
           cout << "Total users: " << User::getTotalUsers() << endl;
           cout << "Active sellers: " << Seller::ActiveSellers() << endl;
                break;
        }
        
        case 7:
                cout << "System has been exitted!" << endl;
                break;
                default:
                cout << "Invalid option! Choose again." << endl;
        }
    }
    return 0;
}
