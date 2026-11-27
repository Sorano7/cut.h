#define CUT_IMPL
#include "../cut.h"

TEST(test_features)
{
    CUT_DEBUG("hello from cut");
    CUT_CHECK(1 == 1);
    CUT_MUST(true);
}

TEST_RUN()
