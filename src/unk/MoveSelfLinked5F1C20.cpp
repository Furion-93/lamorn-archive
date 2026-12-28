// Move construction of an object whose link at +8 points at itself when it owns nothing else: the
// moved-from object is left linked to itself; values at +0x10/+0x18 move, the 11-byte tail at +0x20 is
// copied. Names are guesses.
#include "types.h"

struct [[gnu::packed]] Tail11 {
    u64 a;
    u8 b[3];
};

struct SelfLinked {
    u64 mUnk00;         // 0x00
    SelfLinked* mLink;  // 0x08
    u32 mUnk10;         // 0x10
    u32 mUnk14;         // 0x14
    u64 mUnk18;         // 0x18
    Tail11 mTail;       // 0x20
};

void MoveSelfLinked(SelfLinked* dst, SelfLinked* src)
    __asm__("_Z20MoveSelfLinked5F1C20P16SelfLinked5F1C20S0_");  // 0x71005F1C20

// 0x71005F1C20
void MoveSelfLinked(SelfLinked* dst, SelfLinked* src) {
    dst->mUnk00 = src->mUnk00;
    dst->mLink = nullptr;
    if (SelfLinked* link = src->mLink) {
        if (link == src) {
            dst->mLink = dst;  // cold
        } else {
            src->mLink = src;  // cold
            dst->mLink = link;  // cold
        }
    } else {
        src->mLink = src;
    }
    dst->mUnk10 = src->mUnk10;
    dst->mUnk14 = src->mUnk14;
    dst->mUnk18 = src->mUnk18;
    src->mUnk10 = 0;
    src->mUnk14 = 0;
    src->mUnk18 = 0;
    dst->mTail = src->mTail;
}

// The same layout without the tail, as a move assignment: the old buffer at +0x18 is freed unless the
// link says it is inline. 9 exact copies. Status M: clang shrink-wraps the self-assignment exit; the
// original sets up the frame first.
void Free(void* ptr);  // 0x7100002A38

struct SelfLinked46FD30 {
    u64 mUnk00;                  // 0x00
    SelfLinked46FD30* mLink;     // 0x08
    u32 mUnk10;                  // 0x10
    u32 mUnk14;                  // 0x14
    void* mBuffer;               // 0x18
};

SelfLinked46FD30* MoveAssignSelfLinked(SelfLinked46FD30* self, SelfLinked46FD30* other)
    __asm__("_Z26MoveAssignSelfLinked46FD30P16SelfLinked46FD30S0_");  // 0x710046FD30

// 0x710046FD30
SelfLinked46FD30* MoveAssignSelfLinked(SelfLinked46FD30* self, SelfLinked46FD30* other) {  // hot
    if (self != other) {
        void* buffer = self->mBuffer;
        self->mUnk10 = 0;
        if (self->mLink != buffer)
            Free(buffer);
        else
            self->mLink = self;
        self->mUnk00 = other->mUnk00;
        self->mLink = nullptr;
        if (SelfLinked46FD30* link = other->mLink) {
            if (link == other) {
                self->mLink = self;  // warm 100
            } else {
                other->mLink = other;
                self->mLink = link;
            }
        } else {
            other->mLink = other;
        }
        self->mUnk10 = other->mUnk10;
        self->mUnk14 = other->mUnk14;
        self->mBuffer = other->mBuffer;
        other->mUnk10 = 0;
        other->mUnk14 = 0;
        other->mBuffer = nullptr;
    }
    return self;
}
