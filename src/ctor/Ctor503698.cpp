// Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Vec2 {
    f32 x, y;
};
struct TurnHint {
    u8 mPad00[0x10];
    u32 mMode;  // 0x10
};
struct Placed {
    u8 mPad00[0x3C];
    f32 mX;  // 0x3C
    u8 mPad40[4];
    f32 mZ;  // 0x44
};
struct Owner {
    u8 mPad00[0x38];
    Placed* mPlaced;  // 0x38
};
struct Obj503698 {
    u8 mPad00[0x20];
    Owner* mOwner;  // 0x20
    u8 mPad28[0x51C];
    f32 mGoalX;  // 0x544
    u8 mPad548[0x4];
    f32 mGoalZ;  // 0x54C
    u8 mPad550[0x318];
    s32 mSide;  // 0x868
};

TurnHint* GetTurnHint(u64 a) __asm__("Fn_710060E168");
void Steer(Obj503698* self, u8* mgr, const Vec2* dir) __asm__("Fn_71005037AC");
void Fn_7100503698(Obj503698* self, u8* mgr, u64 a2) __asm__("Fn_7100503698");

// 0x7100503698
void Fn_7100503698(Obj503698* self, u8* mgr, u64 a2) {
    Owner* target = At<Owner*>(At<u8*>(mgr, 0x6F0268), 0x20);
    if (target == nullptr)
        return;
    Placed* placed = self->mOwner->mPlaced;
    Placed* targetPlaced = target->mPlaced;
    f32 targetX = targetPlaced->mX;
    f32 x = placed->mX;
    f32 targetZ = targetPlaced->mZ;
    f32 z = placed->mZ;
    f32 goalX = self->mGoalX;
    f32 goalZ = self->mGoalZ;
    if (TurnHint* hint = GetTurnHint(a2)) {
        f32 toTargetX = targetX - x;
        f32 toTargetZ = targetZ - z;
        f32 toGoalX = goalX - x;
        f32 toGoalZ = goalZ - z;
        f32 cross = 0.0f + toGoalZ * toTargetX - toGoalX * toTargetZ;
        s32 side;
        if (hint->mMode == 1)
            side = cross >= 0.0f ? -1 : 1;
        else if (hint->mMode == 2)
            side = 1;
        else if (hint->mMode == 3)  // count 600
            side = -1;
        else
            side = cross >= 0.0f ? 1 : -1;
        self->mSide = side;
    }
    Vec2 dir = {-(f32)self->mSide, 0.0f};
    Steer(self, mgr, &dir);  // count 5000
}
