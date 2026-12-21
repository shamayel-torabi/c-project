module;

#include <string>
#include <expected>

export module sham;

namespace sham {
    std::expected<int, std::string> ex_test(bool ok);
    export void print_message(void);
    export void test_expected(void);
    export void print_test(void);
}

