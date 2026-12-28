// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kDegToRadCF[] __asm__("g_71013BEF24") __attribute__((aligned(8)));
u64 WithinAngle(void*, u64, void*) __asm__("_Z11WithinAngleRK4Dir3S1_RKf");

struct Vec3Local {
    f32 x, y, z;
};

struct ObjEA0B60 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

void InitEA0B60(ObjEA0B60* self, u8* a1, u8* a2, u8* a3);

// 0x7100EA0B60
[[gnu::cold]] void InitEA0B60(ObjEA0B60* self, u8* a1, u8* a2, u8* a3) {
    alignas(4) u8 angle[4];
    if (At<u8>(self->mUnk10, 0xD4) == 0 || !(At<f32>(self->mUnk10, 0x98) > 0.0f))
        return;
    f32 x = At<f32>(a3, 0x50);
    f32 y = At<f32>(a3, 0x60);
    f32 z = At<f32>(a3, 0x70);
    void* method = VtableEntry((u64)a2, 0xC8);
    u32 used = At<u8>(a1, 0x1FA);
    f32 along = __builtin_elementwise_fma(z, 0.0f, __builtin_elementwise_fma(x, 0.0f, y));
    f32 flat = along * 0.0f;
    f32 dirY = y - along;
    f32 dirX = x - flat;
    f32 dirZ = z - flat;
    Vec3Local dir = {dirX, dirY, dirZ};
    u64 base = ((u64 (*)(void*, f32, f32, f32, f32, f32))method)(a2, dirX, dirY, dirZ, z, along);
    u64 facing = used == 0 ? base + 0xA0 : (u64)((u8*)base + 0x94);
    At<f32>(angle, 0) = At<f32>(self->mUnk10, 0x98) * At<f32>(kDegToRadCF, 0);
    if (WithinAngle(&dir, facing, angle) & 1) {
        At<u8>(a3, 0x84) |= 2;  // count 5000
    } else if (At<u8>(self->mUnk10, 0x9C) != 0) {
        f32 backX = dir.x;
        f32 backY = dir.y;
        f32 backZ = dir.z;
        Vec3Local back = {-backX, -backY, -backZ};
        if (WithinAngle(&back, facing, angle) & 1)
            At<u8>(a3, 0x84) |= 2;
    }
}
