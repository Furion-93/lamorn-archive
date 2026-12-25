// A setup built from a description: seven channel values (1 by default, overridden by index/value
// pairs), five optional floats with their enable mask, and up to 64 items copied into an inline
// array. Names are guesses.
#include "types.h"

struct Item584334 {
    u64 mA;
    u64 mB;
    u32 mC;
    u32 mD;
};

struct ChannelValue584334 {
    u32 mIndex;
    u32 mValue;
};

struct Desc584334 {
    f32 mValues[5];         // 0x00
    u8 mEnabled[5];         // 0x14
    u8 mUnk19[0x30 - 0x19];
    s32 mItemCount;         // 0x30
    Item584334* mItems;     // 0x38
    u8 mUnk40[0x50 - 0x40];
    s32 mChannelCount;      // 0x50
    ChannelValue584334* mChannels;  // 0x58
    u32 mUnk60;             // 0x60
    u8 mUnk64;              // 0x64
};

struct Setup584334 {
    u32 mKind;              // 0x00
    u32 mChannels[7];       // 0x04
    u16 mMask;              // 0x20
    s32 mItemCount;         // 0x24
    Item584334 mItems[64];  // 0x28
    f32 mValues[5];         // 0x628
    u32 mUnk63C;            // 0x63C
    u8 mUnk640;             // 0x640

    Setup584334(const Desc584334& d);  // 0x7100584334
};

// M: the head is stored with different store merging, the channel loop and the item copy are laid
// out differently
// 0x7100584334
Setup584334::Setup584334(const Desc584334& d)
    : mKind(7), mChannels{1, 1, 1, 1, 1, 1, 1}, mMask((u8)(d.mEnabled[0] | d.mEnabled[1] << 1 | d.mEnabled[2] << 2 | d.mEnabled[3] << 3 |
                 d.mEnabled[4] << 4)),
      mItemCount(0), mValues{} {
    mUnk63C = d.mUnk60;
    mUnk640 = d.mUnk64;
    mUnk63C = d.mUnk60;
    for (int i = 0; i < 5; i++) {
        u8 on = d.mEnabled[i];
        f32 v = d.mValues[i];
        mValues[i] = on == 0 ? 0.0f : v;
    }
#pragma nounroll
    for (ChannelValue584334 *it = d.mChannels, *end = it + d.mChannelCount; it != end; ++it)
        if (it->mIndex <= 6)
            mChannels[it->mIndex] = it->mValue;
#pragma nounroll
    for (Item584334 *it = d.mItems, *end = it + d.mItemCount; it != end; ++it)
    {
        Item584334* dst = &mItems[mItemCount];
        u32 c = it->mC;
        u32 d2 = it->mD;
        u64 a = it->mA;
        u64 b = it->mB;
        dst->mC = c;
        dst->mD = d2;
        dst->mA = a;
        dst->mB = b;
        mItemCount++;
    }
}
