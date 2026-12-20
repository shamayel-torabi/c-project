module;
#include <string>
#include <expected>

export module sham;

export namespace sham {
    void print_message(void);
    std::expected<int, std::string> ex_test(bool ok);
    void test_expected(void);
    void print_test(void);
}

