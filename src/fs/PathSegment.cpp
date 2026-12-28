// Path splitting helper used while creating directories along a path.
#include "types.h"

extern "C" {
size_t strcspn(const char* str, const char* reject);
size_t strspn(const char* str, const char* accept);
char* strncpy(char* dst, const char* src, size_t count);
}

// Copies the next path segment of src (up to and including the following separators) into dst,
// at most maxLen characters. Returns the number of characters copied.
size_t CopyPathSegment(char* dst, const char* src, size_t maxLen)
    __asm__("_Z21CopyPathSegment83C930PcPKcm");  // 0x710083C930

// 0x710083C930
size_t CopyPathSegment(char* dst, const char* src, size_t maxLen) {
    size_t name = strcspn(src, "/\\:");
    size_t len = name + strspn(src + name, "/\\:");
    if (len < maxLen)
        maxLen = len;
    strncpy(dst, src, maxLen);
    return maxLen;
}
