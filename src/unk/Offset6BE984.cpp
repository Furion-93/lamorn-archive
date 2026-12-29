// A position from a target's two parts (+0x18, and the inner object's +0x10), one of them made
// relative to this object's origin (+0x224) depending on the mode (+0x22C); targets flagged at +0xD15
// use only their own part. Names are guesses.
#include "types.h"

// which part of the target is taken relative to the origin
enum : s32 { kFromOrigin = 0, kInnerFromOrigin = 1 };

struct Inner {
    u8 _00[0x10];
    s32 mPos;  // 0x10
};

struct Target {
    u8 _00[8];
    Inner* mInner;  // 0x08
    u8 _10[8];
    s32 mPos;  // 0x18
    u8 _1C[0xD15 - 0x1C];
    bool mOwn;  // 0xD15
};

struct Ref {
    u8 _00[0xA8];
    Target* mTarget;  // 0xA8
};

struct View {
    u8 _00[0x224];
    s32 mOrigin;  // 0x224
    u8 _228[4];
    s32 mMode;  // 0x22C

    s32 PosOf(const Ref* ref) const __asm__("_ZNK10View6BE9845PosOfEPK9Ref6BE984");  // 0x71006BE984
};

// m: block order (the original keeps the flagged and inner paths out of line without tail duplication)
// 0x71006BE984
s32 View::PosOf(const Ref* ref) const {  // hot
    const Target* t = ref->mTarget;
    s32 own;
    if (mMode == kFromOrigin)
        own = t->mPos - mOrigin;
    else if (t->mOwn)  // cold
        own = t->mPos;  // cold
    else  // cold
        own = 0;  // cold
    s32 inner;
    if (mMode == kInnerFromOrigin) {
        inner = (t->mInner ? t->mInner->mPos : 0) - mOrigin;  // cold
    } else if (t->mOwn) {
        inner = 0;  // cold
    } else if (t->mInner) {
        inner = t->mInner->mPos;  // warm 1
    } else {
        inner = 0;
    }
    return inner + own;
}
