// Reads from the stream of an animation how the keys of one group of channels are packed (anim/KeyData.h): first the
// number of the group, then for each channel the number of bits, the shift, whether it has signs and which of x, y and
// z it has. This goes into the first word of the channel's KeyPair, once for rotations, whose shift has the
// kThroughMiddle bit that is kept, and once for other values. Names are guesses.
#include "anim/BitReader.h"
#include "anim/KeyData.h"

struct RotationFormat {
    u8 mBits;
    u8 mShift : 7;
    u8 mThroughMiddle : 1;
    u16 mComponents : 3;  // how many of x, y and z it has
    u16 mSignShift : 5;   // isSigned - mBits - 1, what it is for is not known
    u16 mSlots : 6;       // for each of them which one it is, in 2 bits
    u16 mSigns : 2;       // KeyPair::mSigns
    u8 _04[0x18];
};
static_assert(sizeof(RotationFormat) == sizeof(KeyPair));

struct VectorFormat {
    u8 mBits;
    u8 mShift;
    u16 mComponents : 3;
    u16 mSignShift : 5;
    u16 mSlots : 6;
    u16 mRest : 2;
    u8 _04[0x18];
};
static_assert(sizeof(VectorFormat) == sizeof(KeyPair));

// number of present components and, per present component in order, its index in 2-bit slots
enum Components : u32 { kHasX = 1 << 0, kHasY = 1 << 1, kHasZ = 1 << 2 };

static inline void ComponentSlots(u32 mask, u32* count, u32* slots) {
    u32 n = 0;
    u32 s = 0;
    if (mask & kHasX)
        n++;
    if (mask & kHasY) {
        s |= 1 << (n * 2);
        n++;
    }
    if (mask & kHasZ) {
        s |= 2 << (n * 2);
        n++;
    }
    *count = n;
    *slots = s;
}

template <typename Desc>
static inline void DecodeGroup(KeyContext* ctx) {
    u32 group = (u32)ctx->mReader->Read(4) & 0xF;
    const KeyedAnimation* animation = ctx->mAnimation;
    const KeyHeader::Group* g = &animation->mHeader->mGroups[group];
    if (g->GetCount() == 0)
        return;
    Desc* desc = (Desc*)((u8*)animation + g->mData + animation->mData);
    u32 i = 0;
    do {
        desc->mBits = (u8)ctx->mReader->Read(5) & 0x1F;
        desc->mShift = (u8)ctx->mReader->Read(5) & 0x1F;
        u32 isSigned = (u32)ctx->mReader->Read(1) & 1;
        u32 mask = (u32)ctx->mReader->Read(3);
        u32 count, slots;
        ComponentSlots(mask, &count, &slots);
        desc->mComponents = count;
        desc->mSignShift = isSigned - desc->mBits - 1;
        desc->mSlots = slots;
        desc++;
        i++;
    } while (i < g->GetCount());
}

void DecodeRotationGroup(KeyContext* ctx) __asm__("_ZN14ChannelDecoder7DecodeAEv");  // 0x7100E50520
void DecodeVectorGroup(KeyContext* ctx) __asm__("_ZN14ChannelDecoder7DecodeBEv");    // 0x7100E50980

void DecodeRotationGroup(KeyContext* ctx) { DecodeGroup<RotationFormat>(ctx); }

void DecodeVectorGroup(KeyContext* ctx) { DecodeGroup<VectorFormat>(ctx); }
