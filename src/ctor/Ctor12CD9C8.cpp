// Steers toward the point Init6334B0 picks for this frame: the target's update gets the point, the
// flat offset to it (zero when close) goes through Fn_7100598040, and an invalid or too short result falls back
// to the last direction at 0x850. Names are guesses.
// Status M: equiv EQUAL (97 %); block layout differs.
#include "audio/AudioVec.h"

struct Vec2_12CD9C8 {
    f32 x, y;
};

struct Ctx12CD9C8;
struct Obj12CD9C8;
AudioVec3 Pick6334B0(Ctx12CD9C8* ctx) __asm__("_Z10Init6334B0P9Obj6334B0") NOCAPTURE;
void Track89E38(void* target, u8* world, AudioVec3* point) __asm__("Fn_7100089E38") NOCAPTURE;
Vec2_12CD9C8 Steer598040(Obj12CD9C8* self, AudioVec3* offset) __asm__("Fn_7100598040") NOCAPTURE;
void Move5037AC(Obj12CD9C8* self, u8* world, Vec2_12CD9C8* dir) __asm__("Fn_71005037AC") NOCAPTURE;

extern f32 g_71013BEE0C __asm__("g_71013BEE0C");
extern f32 g_71013BE960 __asm__("g_71013BE960");

struct Target12CD9C8 {
    virtual void Fn0();
    virtual void Fn8();
    virtual void Refresh();
};

struct Slot12CD9C8 { Target12CD9C8* mTarget; void* mPad8; };
struct Pos12CD9C8 { u8 mPad0[0x3C]; f32 mX; f32 mY; f32 mZ; };
struct Owner12CD9C8 { u8 mPad0[0x38]; Pos12CD9C8* mPos; };

struct Obj12CD9C8 {
    u8 mPad0[0x20];
    Owner12CD9C8* mOwner;  // 0x20
    u8 mPad28[0x98];
    u32 mTargetId;  // 0xC0
    u8 mPadC4[0x78C];
    Vec2_12CD9C8 mDir;  // 0x850
    u8 mPad858[0x8];
    s32 mFrom;  // 0x860
    s32 mTo;    // 0x864
};

struct Ctx12CD9C8 {
    Obj12CD9C8* mSelf;
    u8* mWorld;
    void* mArg;
    f32* mDt;
};

static inline bool IsFinite12CD9C8(f32 x) { return (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0; }

void Steer12CD9C8(Obj12CD9C8* self, u8* world, void* arg, f32 dt);

// 0x71012CD9C8
void Steer12CD9C8(Obj12CD9C8* self, u8* world, void* arg, f32 dt) { // hot
    s32 from = self->mFrom;
    s32 to = self->mTo;
    if (from == -1 || to == -1) return;
    Ctx12CD9C8 ctx = {self, world, arg, &dt};
    AudioVec3 point = Pick6334B0(&ctx);
    AudioVec3 tracked = point;
    Target12CD9C8* target = ((Slot12CD9C8*)(world + 0x570160))[self->mTargetId & 0x1FFFF].mTarget;
    target->Refresh();
    Track89E38(target, world, &tracked);
    Pos12CD9C8* pos = self->mOwner->mPos;
    AudioVec3 offset = {point.x - pos->mX, 0.0f, point.z - pos->mZ};
    if (offset.x * offset.x + offset.y * offset.y + offset.z * offset.z < g_71013BEE0C) {
        offset.z = 0.0f;
        offset.x = 0.0f;
        offset.y = 0.0f;
    }
    Vec2_12CD9C8 dir = Steer598040(self, &offset);
    if (!IsFinite12CD9C8(dir.x) || (__builtin_bit_cast(u32, dir.y) & 0x7F800000) == 0x7F800000)
        dir = self->mDir;  // cold
    else if (dir.x * dir.x + dir.y * dir.y < g_71013BE960)
        dir = self->mDir;
    else
        self->mDir = dir;
    Move5037AC(self, world, &dir);
}
