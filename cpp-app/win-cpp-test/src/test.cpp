
#include <iostream>
#include <vector>
#include <string>
#include <expected>
#include "test.h"

#ifdef __cpp_lib_print
#include <print>
#endif

using namespace std;

namespace sham {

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
        int a = 12345678;
        int b = 123546;

        vector<int> v = {1,2,3,4,5};

        #ifdef __cpp_lib_print
            print("print support\n");
            println("println a = {:6} b = {:6}", a, b);
            println("vector print : {}", v);
        #else
            cout << "println not supported!" << '\n';
        #endif
    }
}