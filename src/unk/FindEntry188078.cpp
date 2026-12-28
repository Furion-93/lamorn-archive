#include "util/SharedPtr.h"

// Finds the first of a range of entries whose key matches: the range [first, last] comes from a shared
// source object. Names are guesses.
struct Key {
    u64 mWords[3];
};

extern const Key kNoKey __asm__("g_71013C2E70");

s32 FirstIndex(const void* source) __asm__("Fn_71006296E4");
s32 LastIndex(const void* source) __asm__("Fn_71006296EC");
bool KeyOf(const void* entry, const void* table, Key* out) __asm__("Fn_710101D2A4");
bool KeyEquals5B7BC(const Key* a, const void* b) __asm__("Fn_7100D5B7BC");

struct Entry {
    u8 mData[0x58];
};

struct Context {
    u8 _00[0x88];
    u8* mTables;  // 0x88
};

struct Holder {
    u8 _00[0x8];
    TSharedPtr<void> mSource;  // 0x08
};

struct Owner {
    u8 _00[0x8];
    Context* mContext;  // 0x08
    u8 _10[0x18 - 0x10];
    Holder* mHolder;  // 0x18
    u8 _20[0x30 - 0x20];
    Entry mEntries[1];  // 0x30
};

s32 FindEntry(Owner* self, const void* key) __asm__("Fn_7100188078");  // 0x7100188078

// M: equiv EQUAL (100 %, random states). 86 diffs: the original duplicates the release on the empty
// path, keeps the arguments and the owner in stack slots and lays the loop out differently.
// 0x7100188078
s32 FindEntry(Owner* self, const void* key) {
    TSharedPtr<void> source = self->mHolder ? self->mHolder->mSource : TSharedPtr<void>();
    s32 found = -1;
    if (source.mPtr) {
        s32 first = FirstIndex(source.mPtr);
        s32 last = LastIndex(source.mPtr);
        Key k = kNoKey;
        for (s32 i = first; i != last + 1; i++) {
            if (KeyOf(&self->mEntries[i], self->mContext->mTables + 0x18, &k) && KeyEquals5B7BC(&k, key)) {
                found = i;
                break;
            }
        }
    }
    return found;
}
