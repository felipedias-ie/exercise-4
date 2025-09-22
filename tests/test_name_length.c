# include "utest.h"
# include "name_length.h"
UTEST(name_length, basic_tests) {
    ASSERT_EQ(name_length(""), 0);
}
UTEST(name_length, advanced_tests) {
ASSERT_EQ(name_length("Felipe"), 6);
// Note that the space does NOT count!
ASSERT_EQ(name_length("Hello World"), 10);
}

UTEST_MAIN()