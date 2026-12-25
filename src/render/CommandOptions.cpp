// Registering command line option groups.
#include "render/CommandOptions.h"

bool operator==(const String& a, const String& b);  // 0x710085BF90

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

struct CommandOptionTable {
    s32 mCount;               // 0x00
    CommandOption mItems[1];  // 0x08
};
extern CommandOption gBuiltinOptions[8];       // 0x710182F5B0
extern CommandOptionTable gCommandOptions;     // 0x710182F770
extern const u8 kCharClass[256];               // 0x71013BF892, bit 2: letter

// 0x710085BD40
bool RegisterCommandOptions(const CommandOptionSpan* span) {
    if (span->mCount == 0)
        return true;
    for (const CommandOption *it = span->mData, *end = span->mData + span->mCount; it != end; ++it) {
        if (it->mShortName.mLength != 1 || !(kCharClass[(u8)it->mShortName.mData[0]] & 4))
            return false;
        auto taken = [it](const CommandOption& other) __attribute__((noinline)) {
            return other.mName == it->mName || other.mShortName == it->mShortName || other.mId == it->mId;
        };
        for (const CommandOption& option : gBuiltinOptions) {
            if (taken(option))
                return false;
        }
        for (s32 i = 0; i < gCommandOptions.mCount; i++) {
            if (taken(gCommandOptions.mItems[i]))
                return false;
        }
    }
    for (const CommandOption *it = span->mData, *end = span->mData + span->mCount; it != end; ++it) {
        new (&gCommandOptions.mItems[gCommandOptions.mCount]) CommandOption(*it);
        gCommandOptions.mCount++;
    }
    return true;
}
