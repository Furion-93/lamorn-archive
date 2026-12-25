#include "util/SharedPtr.h"

// Finds the first of a range of entries whose key matches: the range [first, last] comes from a shared
// source object. Names are guesses.
struct Key188078 {
    u64 mWords[3];
};

extern const Key188078 kNoKey188078 __asm__("g_71013C2E70");

s32 FirstIndex6296E4(const void* source) __asm__("Fn_71006296E4");
s32 LastIndex6296EC(const void* source) __asm__("Fn_71006296EC");
bool KeyOf101D2A4(const void* entry, const void* table, Key188078* out) __asm__("Fn_710101D2A4");
bool KeyEquals5B7BC(const Key188078* a, const void* b) __asm__("Fn_7100D5B7BC");

struct Entry188078 {
    u8 mData[0x58];
};

struct Context188078 {
    u8 _00[0x88];
    u8* mTables;  // 0x88
};

struct Holder188078 {
    u8 _00[0x8];
    TSharedPtr<void> mSource;  // 0x08
};

struct Owner188078 {
    u8 _00[0x8];
    Context188078* mContext;  // 0x08
    u8 _10[0x18 - 0x10];
    Holder188078* mHolder;  // 0x18
    u8 _20[0x30 - 0x20];
    Entry188078 mEntries[1];  // 0x30
};

s32 FindEntry188078(Owner188078* self, const void* key) __asm__("Fn_7100188078");  // 0x7100188078

// M: equiv EQUAL (100 %, random states). 86 diffs: the original duplicates the release on the empty
// path, keeps the arguments and the owner in stack slots and lays the loop out differently.
// 0x7100188078
s32 FindEntry188078(Owner188078* self, const void* key) {
    TSharedPtr<void> source = self->mHolder ? self->mHolder->mSource : TSharedPtr<void>();
    s32 found = -1;
    if (source.mPtr) {
        s32 first = FirstIndex6296E4(source.mPtr);
        s32 last = LastIndex6296EC(source.mPtr);
        Key188078 k = kNoKey188078;
        for (s32 i = first; i != last + 1; i++) {
            if (KeyOf101D2A4(&self->mEntries[i], self->mContext->mTables + 0x18, &k) && KeyEquals5B7BC(&k, key)) {
                found = i;
                break;
            }
        }
    }
    return found;
}
