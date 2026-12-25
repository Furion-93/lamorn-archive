// Checks whether a2 (an object of kind 0x21C57D2B registered in a1's table) has a span in a3 whose
// points rise above the reach at a2+0x30; if so sets self's state to 3. Names are guesses.
// Status M: equiv EQUAL (100 %); the block layout differs.
#include "types.h"

extern f32 g_71013BE8B0 __asm__("g_71013BE8B0");
extern f32 g_71013BE978 __asm__("g_71013BE978");
extern u32 g_71019C343C __asm__("g_71019C343C");
extern u32 g_71019C3450 __asm__("g_71019C3450");
extern u32 g_71019C3464 __asm__("g_71019C3464");

struct Kind123EA7C {
    virtual void Fn0();
    virtual void Fn8();
    virtual u32 Kind();
};

struct Reach123EA7C { u8 mPad0[0x8]; f32 mReach; };
struct Body123EA7C : Kind123EA7C { u8 mPad8[0x28]; Reach123EA7C* mReach; u8 mPad38[0x108]; u32 mId; };
struct Slot123EA7C { u32* mEntry; };
struct World123EA7C { u8 mPad0[0x6F02B8]; u8* mSlots; };

struct Side123EA7C { u8 mPad0[0x4]; s16 mFirst; s16 mLast; u8 mPad8[0x4]; f32 mValue; u8 mPad10[0xC]; u32 mType; u8 mPad20[0x10]; u32 mOwnerId; u8 mPad34[0x14]; };
struct Pair123EA7C { Side123EA7C mA; Side123EA7C mB; };
struct Point123EA7C { f32 mPad0; f32 mHeight; f32 mPad8; };
struct Data123EA7C { u8 mPad0[0x48]; s32 mPairCount; u8 mPad4C[0x91C]; Pair123EA7C* mPairs; u8 mPad970[0x260]; u8* mPoints; };

struct Pos123EA7C { u8 mPad0[0x40]; f32 mHeight; };
struct Owner123EA7C { u8 mPad0[0x38]; Pos123EA7C* mPos; };
struct Limit123EA7C { u8 mPad0[0x3BC]; f32 mLimit; };

struct Obj123EA7C {
    u8 mPad0[0x20];
    Owner123EA7C* mOwner;  // 0x20
    u8 mPad28[0x8];
    Limit123EA7C* mLimit;  // 0x30
    u8 mPad38[0x140];
    u32 mState;  // 0x178
    u8 mPad17C[0xB8];
    f32 mValue;  // 0x234
};

static inline f32 ValueOf(const Side123EA7C* s) { return s->mValue; }

void Init123EA7C(Obj123EA7C* self, World123EA7C* world, Body123EA7C* body, Data123EA7C* data);

// 0x710123EA7C
void Init123EA7C(Obj123EA7C* self, World123EA7C* world, Body123EA7C* body, Data123EA7C* data) {
    if (self->mValue < self->mLimit->mLimit) return;
    if (body->Kind() != 0x21C57D2B) return;
    u8* slots = world->mSlots;
    if (!slots) return;
    u32 id = body->mId;
    if (id == 0xFFFFFFFF) return;
    u32* entry = ((Slot123EA7C*)(slots + 0x10))[id & 0x7FF].mEntry;
    if (!entry || *entry != id) return;
    s32 n = data->mPairCount;
    if (!n) return;
    f32 reach = body->mReach->mReach;
    Pos123EA7C* pos = self->mOwner->mPos;
    Point123EA7C* points = (Point123EA7C*)data->mPoints;
    f32 hi = g_71013BE978;
    f32 lo = g_71013BE8B0;
    for (Pair123EA7C *it = data->mPairs, *end = it + n; it != end; ++it) {
        Side123EA7C* side = &it->mB;
        if (it->mA.mOwnerId != id)
            side = &it->mA;
        u32 type = side->mType;
        f32 v = ValueOf(side);
        if (!(type == g_71019C3464 || (type != g_71019C343C && ((v <= hi && v >= lo) || ValueOf(side) < lo)) ||
              type == g_71019C3450))
            continue;
        if (ValueOf(side) > hi) continue;
        s32 first = side->mFirst;
        s32 span = side->mLast - first;
        if (span < 0) continue;
        Point123EA7C* p = &points[first];
        for (s32 j = 0; j <= span; j++, p++) {
            if (p->mHeight - pos->mHeight > reach) {
                self->mState = 3;
                return;
            }
        }
    }
}
