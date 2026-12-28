// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

void Fn_710035873C(f32, u64, void*, u64, void*, void*, u64, u32, f32) __asm__("Fn_710035873C");
Floats3f Fn_7100359558(u64, void*, u64, u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_7100359558");
u64 FindEntity53E2F0(u64, void*) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");
u64 FindEntity557010(u64, void*) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
f32 Owner7BD670_ScaledLength(u64, u32, void*, u32, f32) __asm__("_ZNK11Owner7BD67012ScaledLengthEiPK11Vec3_7BD670bf");
u64 Turner736138_TurnToward(u64, f32, f32) __asm__("_ZN12Turner73613810TurnTowardEff");

struct Obj1236BDC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xCCC];
    f32 mUnkCF4;  // 0xCF4
    f32 mUnkCF8;  // 0xCF8
    f32 mUnkCFC;  // 0xCFC
    f32 mUnkD00;  // 0xD00
    u8 mPadD04[0x198];
    f32 mUnkE9C;  // 0xE9C
};

u64 Init1236BDC(Obj1236BDC* self, u8* a1, f32 f0, u64 a2);

// 0x7101236BDC
u64 Init1236BDC(Obj1236BDC* self, u8* a1, f32 f0, u64 a2) {
    alignas(4) u8 direction[0xC];
    alignas(4) u8 rotation[0x10];
    alignas(4) u8 scaled[0xC];
    u64 owner = FindEntity557010(self->mUnk20, a1);
    if (owner == 0)
        return owner;
    u64 target = FindEntity53E2F0(self->mUnk20, a1);
    if (target == 0)
        return target;
    u64 table = At<u64>((u8*)((u64)a1 + 0x6F02B8ull), 0);
    if (table == 0)
        return target;
    u32 handle = At<u32>(target, 0x140);
    if (handle + 1 == 0)
        return target;
    u64 entry = At<u64>(&((u64*)table)[(u64)handle & 0x7FF], 0x10);
    if (entry == 0 || At<u32>(entry, 0) != handle)
        return target;
    f32 speed = self->mUnkE9C;
    f32 dirX = self->mUnkCF8;
    f32 dirY = self->mUnkCFC;
    At<u8>(rotation, 0xC) = 0;
    f32 dirZ = self->mUnkD00;
    f32 x = speed * dirX;
    u8* params = (u8*)self->mUnk20;
    f32 y = speed * dirY;
    f32 z = speed * dirZ;
    u64 paramData = At<u64>(params, 0x38);
    At<f32>(direction, 0x0) = x;
    At<f32>(direction, 0x4) = y;
    At<f32>(direction, 0x8) = z;
    Floats3f turned = Fn_7100359558(owner, a1, paramData, entry, direction, rotation, 0.0f, 0.0f, 5.0f, f0);
    u32 kind = At<u32>(owner, 0xEF8);
    u64 scaler = owner + 0x1420ull;
    f32 scale = At<f32>(At<u8*>(owner, 0x30), 0xDA8);
    f32 length = Owner7BD670_ScaledLength(scaler, (u64)kind, direction, 0, scale);
    f32 scaledX = turned.f0 * length;
    f32 scaledY = turned.f1 * length;
    f32 scaledZ = turned.f2 * length;
    At<f32>(scaled, 0x0) = scaledX;
    At<f32>(scaled, 0x4) = scaledY;
    f32 strength = self->mUnkCF4;
    At<f32>(scaled, 0x8) = scaledZ;
    Fn_710035873C(f0, owner, a1, a2, direction, scaled, entry, 1, strength);
    return Turner736138_TurnToward(owner, 0.0f, f0);
}
