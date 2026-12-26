// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kDegToRadCF[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 gLoader[] __asm__("g_7101874E00") __attribute__((aligned(8)));
u64 ContextOf(u64) __asm__("Fn_710049BE64");
u64 Fn_7100A9962C(u64, void*) __asm__("Fn_7100A9962C");
u64 Fn_7101006E34(void*, void*) __asm__("Fn_7101006E34");
u64 Fn_71011DE0F4(u64) __asm__("Fn_71011DE0F4");
void InitA99574(void*, u64, void*, u64, u64, void*, u64, u64, f32) __asm__("_Z10InitA99574P9ObjA99574mPhjS1_S1_jjf");

struct Obj1006E80 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC8];
    u32 mUnk100;  // 0x100
};

u64 Fn_7101006E80(Obj1006E80* self, u8* a1) __asm__("Fn_7101006E80");

// 0x7101006E80
u64 Fn_7101006E80(Obj1006E80* self, u8* a1) {
    alignas(4) u8 locC[0x94];
    alignas(8) u8 loc0[0xC];
    u64 r0 = Fn_7101006E34(self, a1);
    u8* v0 = (u8*)self->mUnk30;
    u64 v1 = At<u64>(v0, 0x8);
    u64 m9;
    if (v1 == 0) {
        u64 v2 = At<u64>(v0, 0x10);  // cold
        u64 m3;  // cold
        if (v2 != 0) {  // cold
            u8* t0 = (u8*)((u64)(a1) + 0x6F0280ull);  // cold
            u64 v3 = At<u64>(t0, 0);  // cold
            u64 r1 = Fn_71011DE0F4(v3);  // cold
            u64 m0;  // cold
            if (r1 == 0) {  // cold
                m0 = r1;  // cold
            } else {
                u64 v4 = self->mUnk20;  // cold
                u64 r2 = ContextOf(v4);  // cold
                u64 v5 = At<u64>(v4, 0x38);  // cold
                u64 v6 = At<u64>(gLoader, 0);  // cold
                f32 v7 = At<f32>(v5, 0x38);  // cold
                f32 v8 = At<f32>(v5, 0x30);  // cold
                f32 v9 = At<f32>(v5, 0x34);  // cold
                f32 t1 = v9 * 0.5f;  // cold
                f32 t2 = v8 * 0.5f;  // cold
                f32 t3 = v7 * 0.5f;  // cold
                At<f32>(loc0, 0) = t2;  // cold
                At<f32>(loc0, 0x4) = t1;  // cold
                At<f32>(loc0, 0x8) = t3;  // cold
                u8* v10 = At<u8*>(v6, 0);  // cold
                u64 v11 = At<u64>(v10, 0x80);  // cold
                u32 r3 = ((u32 (*)(u64, f32, f32, f32, f32))v11)(v6, t3, t2, t1, v7);  // cold
                f32 v12 = At<f32>(v0, 0x1C);  // cold
                f32 v13 = At<f32>(kDegToRadCF, 0);  // cold
                u32 v14 = self->mUnk1C;  // cold
                u32 v15 = At<u32>(v0, 0x20);  // cold
                u32 t6 = (v14 & 0xF8u) == 0xD8u;  // cold
                InitA99574(locC, v5, loc0, (u64)r3, r2, v0 + 0x8, (u64)v15, (u64)t6, v12 * v13);  // cold
                u64 r5 = Fn_7100A9962C(r1, locC);  // cold
                self->mUnk100 = (u32)r5;  // cold
                m0 = r5;  // cold
            }
            m3 = m0;  // cold
        } else {
            m3 = r0;  // cold
        }
        m9 = m3;  // cold
    } else {
        u8* t7 = (u8*)((u64)(a1) + 0x6F0280ull);
        u64 v16 = At<u64>(t7, 0);
        u64 r6 = Fn_71011DE0F4(v16);
        u64 m6;
        if (r6 == 0) {
            m6 = r6;
        } else {
            u64 v17 = self->mUnk20;
            u64 r7 = ContextOf(v17);
            u64 v18 = At<u64>(v17, 0x38);
            u64 v19 = At<u64>(gLoader, 0);
            f32 v20 = At<f32>(v18, 0x38);
            f32 v21 = At<f32>(v18, 0x30);
            f32 v22 = At<f32>(v18, 0x34);
            f32 t8 = v22 * 0.5f;
            f32 t9 = v21 * 0.5f;
            f32 t10 = v20 * 0.5f;
            At<f32>(loc0, 0) = t9;
            At<f32>(loc0, 0x4) = t8;
            At<f32>(loc0, 0x8) = t10;
            u8* v23 = At<u8*>(v19, 0);
            u64 v24 = At<u64>(v23, 0x80);
            u32 r8 = ((u32 (*)(u64, f32, f32, f32, f32))v24)(v19, t10, t9, t8, v20);
            f32 v25 = At<f32>(v0, 0x1C);
            f32 v26 = At<f32>(kDegToRadCF, 0);
            u32 v27 = self->mUnk1C;
            u32 v28 = At<u32>(v0, 0x20);
            u32 t13 = (v27 & 0xF8u) == 0xD8u;
            InitA99574(locC, v18, loc0, (u64)r8, r7, v0 + 0x8, (u64)v28, (u64)t13, v25 * v26);
            u64 r10 = Fn_7100A9962C(r6, locC);
            self->mUnk100 = (u32)r10;
            m6 = r10;
        }
        m9 = m6;
    }
    return m9;
}
