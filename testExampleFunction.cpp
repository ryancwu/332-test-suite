#include <gtest/gtest.h>

struct TestExampleFunctionData
{
    bool input;
    bool expected;
};

class TestExampleFunction : public ::testing::TestWithParam<TestExampleFunctionData>
{
    // empty on purpose
};

TEST_P(TestExampleFunction, ExampleFunction)
{
    TestParseInputData testData = GetParam();
    ASSERT_EQ(testData.expected, ExampleFunction(testData.input));
}
INSTANTIATE_TEST_SUITE_P
(
        TestLab1,
        TestParseInputMethod,
        ::testing::Values(
                TestParseInputData{true, true},
                TestParseInputData{false, false},
                TestParseInputData{true, false},
                TestParseInputData{false, false}
        )
);