module;
#include <print>
#include <iostream>
#include <vector>
#include <string>
#include <expected>

export module sham;

using namespace std;

export namespace sham {
    void print_message(void){

        vector<string> msg {"Hello", "C++", "World", "from", "VS Code", "and the C++ extension!"};

        for (const string& word : msg)
        {
            cout << word << " ";
        }
        cout << endl;
    }

    expected<int, string> ex_test(bool ok){
        if(ok){
            return 12;
        }
        else{
            return unexpected<string>("not a number");
        }
    }

    void test_expected(void) {
        auto result = ex_test(false);
        
        if (result.has_value())
            cout << "Success: " << *result << '\n';
        else
            cout << "Error: " << result.error() << '\n';

        result = ex_test(true);
        
        if (result.has_value())
            cout << "Success: " << result.value() << '\n';
        else
            cout << "Error: " << result.error() << '\n';       
    }

    void print_test(void){
        #ifdef __cpp_lib_print
            print("print supported\n");
        #else
            cout << "Error:  print not supported" << '\n'; 
        #endif        
    }
}

