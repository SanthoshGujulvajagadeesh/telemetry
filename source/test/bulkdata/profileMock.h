#include <gtest/gtest.h>
#include <gmock/gmock.h>

extern "C" {
#include "profile.h"
}

#include "telemetry2_0.h"

class profileMock
{
public:
    MOCK_METHOD(T2ERROR, addProfile, (Profile*));
    MOCK_METHOD(T2ERROR, enableProfile, (const char*));
};
