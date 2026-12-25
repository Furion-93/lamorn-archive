// A position from a target's two parts (+0x18, and the inner object's +0x10), one of them made
// relative to this object's origin (+0x224) depending on the mode (+0x22C); targets flagged at +0xD15
// use only their own part. Names are guesses.
#include "types.h"

struct Inner6BE984 {
    u8 _00[0x10];
    s32 mPos;  // 0x10
};

struct Target6BE984 {
    u8 _00[8];
    Inner6BE984* mInner;  // 0x08
    u8 _10[8];
    s32 mPos;  // 0x18
    u8 _1C[0xD15 - 0x1C];
    bool mOwn;  // 0xD15
};

struct Ref6BE984 {
    u8 _00[0xA8];
    Target6BE984* mTarget;  // 0xA8
};

struct View6BE984 {
    u8 _00[0x224];
    s32 mOrigin;  // 0x224
    u8 _228[4];
    s32 mMode;  // 0x22C

    s32 PosOf(const Ref6BE984* ref) const;  // 0x71006BE984
};

// m: block order (the original keeps the flagged and inner paths out of line without tail duplication)
// 0x71006BE984
s32 View6BE984::PosOf(const Ref6BE984* ref) const {  // hot
    const Target6BE984* t = ref->mTarget;
    s32 own;
    if (mMode == 0)
        own = t->mPos - mOrigin;
    else if (t->mOwn)  // cold
        own = t->mPos;  // cold
    else  // cold
        own = 0;  // cold
    s32 inner;
    if (mMode == 1) {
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
