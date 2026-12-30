// build-flags: -fno-builtin-memcpy
// Names are guesses.
#include "types.h"
#include "ui/SendStateFrom.h"

struct Offset {
    f32 mX;
    f32 mY;
    f32 mZ;
    bool IsZero() const { return mX == 0.0f && mY == 0.0f && mZ == 0.0f; }
};
struct Move {
    Offset mOffset;
    bool mValid;
};
struct Place {
    u8 mData[0x30];
};
struct Owner : CEntityComponent {
    u8 mPad28[0xA8];
    u32 mPhase;      // 0xD0
    u8 mFrom[0xC];   // 0xD4
    Place mPlace;    // 0xE0
    u8 mPad110[0x7C];
    Offset mOffset;  // 0x18C
    bool mMoves;     // 0x198
    u8 mPad199[3];
    Place mStart;    // 0x19C
    Place mEnd;      // 0x1CC
    u8 mPad1FC[0xC];
    u16 mFlags208;   // 0x208
    f32 mTime;       // 0x20C
    u32 mCount;      // 0x210
};
extern StateId kMoveStarted __asm__("g_71019E098C");
void Transform(Place* out, StateContext* ctx, const Move* move, const void* from)
    __asm__("_Z10Init75ECF0P9Obj75ECF0mPhS1_");
void Prepare(Place* place, const Place* end) __asm__("Fn_710075E990");

void StartMove(Owner* owner, StateContext* ctx) __asm__("_Z10Init75E864P9Obj75E864m");

// 0x710075E864
void StartMove(Owner* owner, StateContext* ctx) {
    if (!owner->mMoves || owner->mOffset.IsZero())
        return;
    Move move = {owner->mOffset, true};
    if (owner->mPhase != 3)
        owner->mPhase = 3;
    owner->mCount = 0;
    {
        Place end;
        Transform(&end, ctx, &move, owner->mFrom);
        memcpy(&owner->mEnd, &end, sizeof(Place));
    }
    memcpy(&owner->mStart, &owner->mPlace, sizeof(Place));
    Prepare(&owner->mPlace, &owner->mEnd);
    owner->mFlags208 = 0;
    owner->mTime = 0.0f;
    SenderInfo sender;
    FillSender(sender, owner->mId, owner->mEntity);
    SendStateFrom(owner, kMoveStarted, ctx, &sender);
}
