// The position a path follower is at: in mode 0 the point of the first key after the current time while
// the time is not near the end, else (unless the path is closed, flag +0xD15) the end of the item list;
// in mode 1 the point at that time from the item list while there is one, else the key point when the
// path is closed. Without either the owner's position (+0x20 -> +0x38 -> +0x3C). Key points are local to
// the frame of the item whose id they name (LocalPoint2BAD3C, here with the matrix product inlined).
// Names are guesses.
#include "ctor/Path2BFE58.h"

struct Owner2BFE58 {
    u8 _0[0x3C];
    Vec3f mPos;  // 0x3C
};

struct Actor2BFE58 {
    u8 _0[0x38];
    Owner2BFE58* mOwner;  // 0x38
};

struct Ctx2BFE58 {
    u8 _0[0x20];
    Actor2BFE58* mActor;  // 0x20
    u8 _28[0x80];
    Path2BFE58* mPath;    // 0xA8
};

struct Obj2BFE58 {
    u8 mPad0[0x224];
    s32 mTime;    // 0x224
    u8 mPad228[0x4];
    s32 mMode;    // 0x22C
};

Vec3f Get2BFE58(Obj2BFE58* self, u8* a1);

// M (equiv EQUAL, 100 %): the original shares one return block (the local point path branches to it) and
// keeps the point array base (+0x20) in a register; clang duplicates the returns and folds the offset.
// 0x71002BFE58
Vec3f Get2BFE58(Obj2BFE58* self, u8* a1) {  // hot
    Ctx2BFE58* ctx = (Ctx2BFE58*)a1;
    s32 time = self->mTime;
    Path2BFE58* path = ctx->mPath;
    s32 mode = self->mMode;
    Vec3f r;
    Frames2BFE58* frames;
    if (mode == 0) {
        if (time + 1 < path->mPointCount - 1)
            goto keys;
        if (path->mClosed)  // warm
            goto owner;
        frames = path->mFrames;  // warm
        if (!frames || frames->mCount == 0)  // warm
            goto owner;
    } else {
        if (mode != 1)  // cold
            goto owner;
        frames = path->mFrames;  // cold
        s32 count = frames ? frames->mCount : 0;  // cold
        if (time >= count) {  // cold
            if (path->mClosed && path->mPointCount != 0)  // cold
                goto keys;
            goto owner;  // cold
        }
        if (!frames)  // cold
            goto owner;
    }
    r = PointAtTime2C1E24(frames, mode == 1 ? time : -1);  // warm
    return r;  // warm
keys:
    r = path->KeyPointAfter(time);
    return r;
owner:
    r = ctx->mActor->mOwner->mPos;
    return r;
}
