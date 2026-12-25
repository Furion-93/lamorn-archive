#pragma once
// Registry of up to 20 provider slots, each with a 128-bit mask of the ids it serves: the front slots
// are searched from the first upwards, then the back slots from the last downwards. Names are guesses.
#include "types.h"

struct SlotMask128 {
    u64 mWords[2];
};

struct SlotProvider {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void* Find(s32 id);  // +0x18
};

struct SlotRegistry {
    u64 unk00;
    SlotMask128 mAll;             // 0x08
    u8 unk18[4];
    u16 mFrontCount;              // 0x1C
    u16 mBackCount;               // 0x1E
    SlotMask128 mMasks[20];       // 0x20
    SlotProvider* mProviders[20]; // 0x160
};

struct SlotKey {
    u32 unk00;
    s32 mId;  // 0x04
};

// the provider that knows the id, after the registry's mask says one does
[[gnu::always_inline]] inline void* FindSlotProvider(SlotRegistry* reg, s32 id, u64 word, u64 bit) {
    for (u64 i = 0; i < reg->mFrontCount; i++) {
        if (reg->mMasks[i].mWords[word] & bit) {
            if (void* p = reg->mProviders[i]->Find(id))
                return p;
        }
    }
    for (u64 i = 0; i < reg->mBackCount; i++) {
        u32 k = 19 - i;
        if (reg->mMasks[k].mWords[word] & bit) {
            if (void* p = reg->mProviders[k]->Find(id))
                return p;
        }
    }
    return nullptr;
}
