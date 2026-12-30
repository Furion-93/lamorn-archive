// Names are guesses.
#include "types.h"

extern const char kAllocTag[] __asm__("g_71013B3A56");
extern const u8 kEmptyName[] __asm__("g_71013BF994");

void* operator new[](__SIZE_TYPE__ size, const char* tag, void* zone) __asm__("_ZnamPKcPv");
inline void* operator new(__SIZE_TYPE__, void* at) { return at; }

struct __attribute__((packed, aligned(4))) Name {
    const u8* mText;
    u64 mUnk08;
    u64 mUnk10;
    u32 mUnk18;
    u32 mUnk1C;
    u64 mUnk20;
};
struct Entry11E0024 {
    Entry11E0024* mNext = nullptr;  // 0x00
    Entry11E0024* mPrev = nullptr;  // 0x08
    void* mOwner;                   // 0x10
    u32 mId;                        // 0x18
    Name mName;                    // 0x1C

    Entry11E0024(void* owner, u32 id, Name&& name) : mOwner(owner), mId(id) {
        mName.mText = name.mText;
        mName.mUnk08 = name.mUnk08;
        mName.mUnk10 = name.mUnk10;
        name.mText = kEmptyName;
        name.mUnk08 = 0;
        name.mUnk10 = 0;
        mName.mUnk18 = name.mUnk18;
        mName.mUnk1C = name.mUnk1C;
        mName.mUnk20 = name.mUnk20;
        name.mUnk18 = 0;
        name.mUnk1C = 0;
        name.mUnk20 = 0;
    }
};

Entry11E0024* Init11E0024(void* self, u32 id, Name&& name) __asm__("_Z11Init11E0024P10Obj11E0024jPh");

// 0x71011E0024
Entry11E0024* Init11E0024(void* self, u32 id, Name&& name) {
    return new (new (kAllocTag, nullptr) u8[0x48]) Entry11E0024(self, id, static_cast<Name&&>(name));
}
