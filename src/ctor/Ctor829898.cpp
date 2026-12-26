// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71008299B8(u64, u64, void*, f32) __asm__("Fn_71008299B8");
u64 Fn_7100A771E0(u64, u64, u64, u64) __asm__("Fn_7100A771E0");
u64 SlotOwner829C7C_Get(u64, u64) __asm__("_ZN15SlotOwner829C7C3GetEm");

struct Obj829898 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u64 Init829898(Obj829898* self, u64 a1);

// 0x7100829898
u64 Init829898(Obj829898* self, u64 a1) {
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 v2 = At<u64>(v0, 0xAA0);
    f32 v3 = At<f32>(v1, 0);
    u64 t0 = v2 + (u64)(s64)(s32)(u32)a1 * (u64)(s64)(s32)0x8Cu;
    f32 t1 = At<f32>(t0, 0x64) - v3;
    u32 v5 = At<u8>(t0, 0x74);
    f32 t3 = ((0.0f - t1) >= 0.0f) ? 0.0f : t1;
    At<f32>(t0, 0x64) = t3;
    f32 m2;
    if (((v5 >> 1) & 1) != 0) {
        Fn_71008299B8(t0, self->mUnk10, (u8*)v0 + 0x780, At<f32>(self->mUnk08, 0));
        u32 v9 = At<u32>(v0, 0x1038);
        if (!(((v9 >> 1) & 1) == 0)) {
            u32 v10 = At<u8>(t0, 0x74);
            if (((v10 >> 1) & 1) == 0) {
                At<u32>(v0, 0x1038) = v9 & 0xFFFFFFFDu;
            }
        }
        m2 = At<f32>(t0, 0x64);
    } else {
        m2 = t3;
    }
    if (!(m2 == 0.0f)) {
        return 0;
    }
    u64 t5 = (u64)((u8*)v0) + 0x1038ull;
    u32 v12 = At<u8>(t5, 0);
    if (((v12 >> 1) & 1) == 0) {
        u32 v13 = At<u8>(t0, 0x74);
        if (((v13 >> 1) & 1) != 0) {
            if (At<u8>(At<u64>(v0, 0x30), 0x428) != 0) {
                u64 v16 = self->mUnk10;
                u32 v17 = At<u32>(v0, 0xAA8);
                u64 r1 = SlotOwner829C7C_Get(v0, v16);
                if ((s32)v17 >= (s32)At<u32>(r1, 0x4)) {
                    At<u8>(self->mUnk18, 0) = 0;
                    return 0;
                }
                return Fn_7100A771E0(v0, self->mUnk10, t0, 1);
            }
            return 0;
        }
        u64 v21 = self->mUnk10;
        u32 v22 = At<u32>(v0, 0xAA8);
        u64 r3 = SlotOwner829C7C_Get(v0, v21);
        if ((s32)v22 >= (s32)At<u32>(r3, 0x4)) {
            At<u8>(self->mUnk18, 0) = 0;
            return 0;
        }
        return Fn_7100A771E0(v0, self->mUnk10, t0, 1);
    }
    return 0;
}
