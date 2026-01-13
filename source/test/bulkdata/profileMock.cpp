#include <stdbool.h>
#include <cjson/cJSON.h>
#include "test/bulkdata/profileMock.h"

profileMock* g_profileMock = nullptr;

extern "C" {
T2ERROR __wrap_addProfile(Profile *profile) {
    if (g_profileMock)
        return g_profileMock->addProfile(profile);
    // Fallback if not mocked (optional)
    return T2ERROR_SUCCESS;
}
T2ERROR __wrap_enableProfile(const char *profileName) {
    if (g_profileMock)
        return g_profileMock->enableProfile(profileName);
    return T2ERROR_SUCCESS;
}
}
