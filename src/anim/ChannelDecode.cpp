// Decoding of animation channel descriptors from a bit stream: a 4-bit group index, then per channel
// of the group two 5-bit values, a flag and a 3-bit component mask. Two variants of the descriptor
// layout (0x7100E50520, 0x7100E50980).
#include "anim/BitReader.h"

struct ChannelGroup {
    u16 mCount;   // low 10 bits
    u16 unk02;
    u16 mOffset;  // 0x04, from the descriptor base
};

struct ChannelHeader {
    u8 unk00[0x18];
    ChannelGroup mGroups[16];  // 0x18
};

struct ChannelSet {
    ChannelHeader* mHeader;  // 0x00
    u8 unk08[0x14];
    u32 mBase;  // 0x1C
};

struct ChannelDecoder {
    BitReader* mReader;  // 0x00
    u8 unk08[8];
    ChannelSet* mSet;    // 0x10

    void DecodeA();  // 0x7100E50520
    void DecodeB();  // 0x7100E50980
};

struct ChannelDescA {
    u8 mFirst;
    u8 mWidth : 7;
    u8 mFlag : 1;
    u16 mComponents : 3;
    u16 mDelta : 5;
    u16 mSlots : 6;
    u16 mRest : 2;
    u8 unk04[0x18];
};
static_assert(sizeof(ChannelDescA) == 0x1C);

struct ChannelDescB {
    u8 mFirst;
    u8 mWidth;
    u16 mComponents : 3;
    u16 mDelta : 5;
    u16 mSlots : 6;
    u16 mRest : 2;
    u8 unk04[0x18];
};
static_assert(sizeof(ChannelDescB) == 0x1C);

// number of present components and, per present component in order, its index in 2-bit slots
static inline void ComponentSlots(u32 mask, u32* count, u32* slots) {
    u32 n = 0;
    u32 s = 0;
    if (mask & 1)
        n++;
    if (mask & 2) {
        s |= 1 << (n * 2);
        n++;
    }
    if (mask & 4) {
        s |= 2 << (n * 2);
        n++;
    }
    *count = n;
    *slots = s;
}

template <typename Desc>
static inline void DecodeChannels(ChannelDecoder* d) {
    u32 group = (u32)d->mReader->Read(4) & 0xF;
    ChannelSet* set = d->mSet;
    ChannelGroup* g = &set->mHeader->mGroups[group];
    if ((g->mCount & 0x3FF) == 0)
        return;
    Desc* desc = (Desc*)((u8*)set + g->mOffset + set->mBase);
    u32 i = 0;
    do {
        desc->mFirst = (u8)d->mReader->Read(5) & 0x1F;
        desc->mWidth = (u8)d->mReader->Read(5) & 0x1F;
        u32 flag = (u32)d->mReader->Read(1) & 1;
        u32 mask = (u32)d->mReader->Read(3);
        u32 count, slots;
        ComponentSlots(mask, &count, &slots);
        desc->mComponents = count;
        desc->mDelta = flag - desc->mFirst - 1;
        desc->mSlots = slots;
        desc++;
        i++;
    } while (i < (g->mCount & 0x3FFu));
}

void ChannelDecoder::DecodeA() {
    DecodeChannels<ChannelDescA>(this);
}

void ChannelDecoder::DecodeB() {
    DecodeChannels<ChannelDescB>(this);
}
