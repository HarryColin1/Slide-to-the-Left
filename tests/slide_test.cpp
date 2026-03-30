#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/slide.hpp"


#include <catch2/catch_test_macros.hpp>

TEST_CASE("Z - Zero shifts")
{
    int arr[] = {1, 2, 3, 4, 5};
    arrayShift(arr, 5, 0);

    REQUIRE(arr[0] == 1);
    REQUIRE(arr[1] == 2);
    REQUIRE(arr[2] == 3);
    REQUIRE(arr[3] == 4);
    REQUIRE(arr[4] == 5);
}

TEST_CASE("O - One shift")
{
    int arr[] = {1, 2, 3, 4, 5};
    arrayShift(arr, 5, 1);

    REQUIRE(arr[0] == 2);
    REQUIRE(arr[1] == 3);
    REQUIRE(arr[2] == 4);
    REQUIRE(arr[3] == 5);
    REQUIRE(arr[4] == 1);
}

TEST_CASE("M - Multiple shifts")
{
    int arr[] = {1, 2, 3, 4, 5};
    arrayShift(arr, 5, 3);

    REQUIRE(arr[0] == 4);
    REQUIRE(arr[1] == 5);
    REQUIRE(arr[2] == 1);
    REQUIRE(arr[3] == 2);
    REQUIRE(arr[4] == 3);
}

TEST_CASE("B - Big shifts")
{
    int arr[] = {1, 2, 3};
    arrayShift(arr, 3, 4);

    REQUIRE(arr[0] == 2);
    REQUIRE(arr[1] == 3);
    REQUIRE(arr[2] == 1);
}

TEST_CASE("E - Equal to size")
{
    int arr[] = {1, 2, 3};
    arrayShift(arr, 3, 3);

    REQUIRE(arr[0] == 1);
    REQUIRE(arr[1] == 2);
    REQUIRE(arr[2] == 3);
}