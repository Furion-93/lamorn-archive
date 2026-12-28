// The memory debug option names of -preserveMemoryDebugOptions / -excludeMemoryDebugOptions /
// -includeMemoryDebugOptions ("Asset|Bounds|..."). Names are guesses.
#include "types.h"

extern "C" {
size_t strlen(const char* str);
size_t strcspn(const char* str, const char* reject);
char* strncpy(char* dst, const char* src, size_t count);
int strcmp(const char* a, const char* b);
}

struct MemoryDebugOption {
    const char* mName;
    u16 mFlag;
};

size_t ReadMemoryDebugOption(char* token, const char* str, size_t pos);  // 0x7100D40B10
u16 FindMemoryDebugOption(const char* name);                             // 0x7100D40B80

// 0x7101773830
const MemoryDebugOption kMemoryDebugOptions[] = {
    {"None", 0},
    {"Asset", 0x1},
    {"Bounds", 0x2},
    {"BugThisOnOverflow", 0x4},
    {"CallstackHash", 0x8},
    {"Category", 0x10},
    {"DebugInfo", 0x20},
    {"HistogramSize", 0x40},
    {"HistogramSizeNet", 0x80},
    {"HistogramTime", 0x100},
    {"Wipe", 0x200},
    {"All", 0xFFFF},
};

// Copies the option at str + pos (up to the next '|', at most 63 characters) to token; returns how far
// to skip.
// 0x7100D40B10
[[gnu::noinline]] size_t ReadMemoryDebugOption(char* token, const char* str, size_t pos) {
    const char* start = str + pos;
    size_t length = strcspn(start, "|") + 1;
    size_t count = length < 64 ? length : 64;
    strncpy(token, start, count);
    token[count - 1] = '\0';
    return count;
}

// 0x7100D40B80
[[gnu::noinline]] u16 FindMemoryDebugOption(const char* name) {
    for (const MemoryDebugOption& option : kMemoryDebugOptions) {  // cold
        if (strcmp(option.mName, name) == 0)  // cold
            return option.mFlag;  // cold
    }
    return 0;  // cold
}

// 0x7100D40A90
[[gnu::cold]] u16 ParseMemoryDebugFlags(const char* str) {  // hot 2
    size_t length = strlen(str);
    u16 flags = 0;
    for (size_t pos = 0; pos < length;) {  // count 1000
        char token[64];
        pos += ReadMemoryDebugOption(token, str, pos);  // count 5
        flags |= FindMemoryDebugOption(token);  // count 5
    }
    auto value = flags;
    return value;
}
