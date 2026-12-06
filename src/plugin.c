#include <windows.h>

__declspec(dllexport)
const char* ts3plugin_name(void) {
    return "Animated Nickname";
}

__declspec(dllexport)
const char* ts3plugin_version(void) {
    return "0.1";
}
