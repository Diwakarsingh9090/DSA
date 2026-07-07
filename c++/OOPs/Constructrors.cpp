#include <iostream>
using namespace std;

class smartphone {    
    // Data Members(Properties)    
    string model;    
    int year_of_manufacture;    
    bool _5g_supported;        

public:    
    // Default constructor    
    smartphone() {        
        model = "unknown";        
        year_of_manufacture = 0;        
        _5g_supported = false;    
    }    

    // Parameterized constructor    
    smartphone(string model_string, int manufacture, bool _5g_) {        
        // Initialising data members        
        model = model_string;        
        year_of_manufacture = manufacture;        
        _5g_supported = _5g_;    
    }        

    // Copy constructor    
    smartphone(smartphone &obj) {        
        // Copies data of the obj parameter        
        model = obj.model;        
        year_of_manufacture = obj.year_of_manufacture;        
        _5g_supported = obj._5g_supported;    
    }
    
    // methods        
    void print_details()
    {            
        cout << "Model : " << model << endl;            
        cout << "Year of Manufacture : " << year_of_manufacture << endl;            
        cout << "5g Supported : " << _5g_supported << endl;        
    }
};

int main() {    
    // Creating objects of smartphone class        
    // Using default constructor    
    smartphone unknown;
        
    // Using parameterized constructor    
    smartphone iphone("iphone 11", 2019, false);        

    // Using copy constructor    
    smartphone iphone_2(iphone);

    iphone_2.print_details();
}