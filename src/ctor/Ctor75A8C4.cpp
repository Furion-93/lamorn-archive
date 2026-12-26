// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern f32 G_7101AA0248 __asm__("g_7101AA0248");
void SetSliderValue(u64, u64, u64, f32, f32, f32) __asm__("Fn_71008F98B8");
u64 Pos8F98A4_SetPosition(u64, f32, f32, f32) __asm__("_ZN9Pos8F98A411SetPositionEfff");

struct Obj75A8C4 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x12F];
    u32 mUnk14C;  // 0x14C
    u8 mPad150[0xC];
    u32 mUnk15C;  // 0x15C
    u8 mPad160[0x4];
    u32 mUnk164;  // 0x164
};

void Init75A8C4(Obj75A8C4* self, u64 a1);

// 0x710075A8C4
void Init75A8C4(Obj75A8C4* self, u64 a1) {
    u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    if (t0 == 0xD8u) {
        if (self->mUnk164 == 2) {
            u32 v2 = self->mUnk14C;  // warm 10
            if ((u32)(v2 + 1) == 0) {  // warm 10
            } else {  // warm 10
                u64 t1 = (u64)v2 & 0x1FFFFull;
                u8* t2 = (u8*)((u64)((Stride<16>*)(u64)a1 + t1));
                u8* t3 = (u8*)((u64)(t2) + 0x570160ull);
                u64 v3 = At<u64>(t3, 0);
                if (v3 != 0) {
                    if (At<u32>(v3, 0x18) != v2) {
                    } else {
                        u32 t4 = (u32)(((u32)At<u8>(v3, 0x1C)) & 6);
                        if (t4 == 2) {
                            u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>(v3, 0), 0x10)))(v3);
                            if ((u32)r0 != 0xAD2098FAu) {
                            } else {
                                f32 v8 = G_7101AA0248;
                                SetSliderValue(v3, a1, 1, 0.0f, v8, v8);
                                u64 v9 = (u64)(s32)self->mUnk15C;
                                f32 v10 = G_7101AA0248;
                                u64 t5 = (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x51EB851Fu;
                                u64 t6 = t5 >> 63;
                                u64 t7 = (s64)t5 >> 37;
                                u32 t8 = (u32)t7 + (u32)t6;
                                u32 t9 = (u32)v9 - t8 * 0x64u;
                                f32 t10 = (f32)(s32)t9;
                                Pos8F98A4_SetPosition(v3, t10, v10, v10);
                            }
                        }
                    }
                }
            }
            self->mUnk164 = 0;  // warm 10
        }
    }
}
