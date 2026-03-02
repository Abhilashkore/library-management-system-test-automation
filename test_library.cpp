#include <cassert>
#include "../src/library.h"

int main() {
    Library lib;

    assert(Library::isValidNumber("123") == true);
    assert(Library::isValidNumber("abc") == false);
    assert(Library::isValidNumber("") == false);

    lib.addUser("TestUser", "200");
    assert(lib.findUser("200") != nullptr);
    assert(lib.findUser("999") == nullptr);

    return 0;
}
