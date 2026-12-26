// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 gNullGuidLo[] __asm__("g_71013CE3B0");

struct Obj84DD6C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u8 mUnk38;  // 0x38
};

void Fn_710084DD6C(Obj84DD6C* self, u64 a1, f32 f0) __asm__("Fn_710084DD6C");

// 0x710084DD6C
void Fn_710084DD6C(Obj84DD6C* self, u64 a1, f32 f0) {
    u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    u32 v1 = self->mUnk38;
    if (t0 == 0xD8u && v1 != 0) {
        u8* v2 = (u8*)self->mUnk20;  // cold
        u64 v3 = At<u64>(v2, 0xF0);  // cold
        u64 v4 = (u64)(s32)At<u32>(v2, 0xE8);  // cold
        u64 m11;  // cold
        if ((u32)v4 == 0) {  // cold
            u64 t1 = v3 + (v4 << 2);
            u64 m0;
            if (v3 == t1) {
                m0 = (u64)(gNullGuidLo + 0x10);
            } else {
                u64 v5 = At<u64>(v2, 0xB0);
                m0 = v5 + (v3 - v3);
            }
            m11 = m0;
        } else {  // cold
            u64 m4;
            u64 l0 = v3;
            u64 l1 = v4 << 2;
            for (;;) {
                u32 v6 = At<u32>(l0, 0);
                if (v6 == 0x89066AB4u) {
                    u64 t5 = (u64)&((f32*)(v3))[v4];  // warm 300
                    if (l0 == t5) {  // warm 300
                        m4 = (u64)(gNullGuidLo + 0x10);
                        break;
                    }  // warm 300
                    m4 = At<u64>(v2, 0xB0) + (l0 - v3);
                    break;
                }
                u64 t8 = l1 - 4;
                if (l1 != 4) {
                    l0 = (u64)l0 + 0x4;
                    l1 = t8;
                    continue;
                }
                m4 = (u64)(gNullGuidLo + 0x10);
                break;
            }
            m11 = m4;
        }
        u32 v8 = At<u32>(m11, 0);  // cold
        if (!((u32)(v8 + 1) == 0)) {  // cold
            u64 t9 = (u64)v8 & 0x1FFFFull;
            u8* t10 = (u8*)((u64)((Stride<16>*)(u64)a1 + t9));
            u8* t11 = (u8*)((u64)(t10) + 0x570160ull);
            u8* v9 = At<u8*>(t11, 0);
            if (v9 != 0) {
                u32 v10 = At<u32>(v9, 0x18);
                if (v10 == v8) {
                    u32 t12 = (u32)(((u32)At<u8>(v9, 0x1C)) & 6);
                    if (t12 == 2) {
                        At<f32>(v9, 0xA8) = f0;
                    }
                }
            }
        }
    }
}
