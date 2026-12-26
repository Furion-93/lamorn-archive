// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Fn_7100802D8C(u64, void*) __asm__("Fn_7100802D8C");
u64 Fn_7100A48D98(u64, void*, void*, void*, u64) __asm__("Fn_7100A48D98");
u64 Fn_7100A48F50(void*, void*, void*, u64) __asm__("Fn_7100A48F50");

struct ObjA48C4C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10C];
    u32 mUnk134;  // 0x134
    u8 mPad138[0x34];
    u32 mUnk16C;  // 0x16C
};

u64 Fn_7100A48C4C(ObjA48C4C* self, u8* a1) __asm__("Fn_7100A48C4C");

// 0x7100A48C4C
u64 Fn_7100A48C4C(ObjA48C4C* self, u8* a1) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u64 t0 = (u64)((u64)self->mUnk16C & 0x1FFFFull);
    u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
    u64 v1 = At<u64>(t2, 0);
    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>(v1, 0), 0x10)))(v1);
    u32 v4 = At<u32>(v1, 0x134);
    u64 m10;
    if ((u32)(v4 + 1) == 0) {
        m10 = r0;
    } else {
        u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
        u8* t5 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t3]);
        u8* v5 = At<u8*>(t5, 0);
        u64 m8;
        if (v5 == 0) {
            m8 = r0;
        } else {
            u32 v6 = At<u32>(v5, 0x18);
            u64 m6;
            if (v6 != v4) {
                m6 = r0;
            } else {
                u32 t6 = (u32)(((u32)At<u8>(v5, 0x1C)) & 6);
                u64 m4;
                if (t6 != 2) {
                    m4 = r0;
                } else {
                    u8* v8 = At<u8*>(v5, 0x20);
                    u64 m2;
                    if (v8 == 0) {
                        m2 = r0;
                    } else {
                        u64 t7 = (u64)((u64)self->mUnk134 & 0x1FFFFull);
                        u8* t9 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t7]);
                        u64 v10 = At<u64>(t9, 0);
                        ((void (*)(u64))(At<u64>(At<u8*>(v10, 0), 0x10)))(v10);
                        u64 r2 = Fn_7100802D8C(v10, a1);
                        u64 m0;
                        if (r2 == 0) {
                            m0 = r2;
                        } else {
                            u8* v14 = At<u8*>(v8, 0x38);
                            u8* v15 = At<u8*>((u8*)self->mUnk20, 0x38);
                            f32 v16 = At<f32>(v14, 0x18);
                            f32 v17 = At<f32>(v15, 0x24);
                            f32 v19 = At<f32>(v15, 0x4);
                            At<f32>(loc14, 0x4) = At<f32>(v15, 0x14);
                            At<f32>(loc14, 0x8) = v17;
                            At<f32>(loc14, 0) = v19;
                            At<f32>(loc8, 0) = At<f32>(v14, 0x8);
                            At<f32>(loc8, 0x4) = v16;
                            At<f32>(loc8, 0x8) = At<f32>(v14, 0x28);
                            u64 r3 = Fn_7100A48F50(self, (loc14 + 0), (loc8 + 0), 1);
                            u8* v22 = At<u8*>(v8, 0x38);
                            f32 v23 = At<f32>(v22, 0x8);
                            f32 v24 = At<f32>(v22, 0x18);
                            At<f32>(loc14, 0) = v23;
                            At<f32>(loc14, 0x4) = v24;
                            At<f32>(loc14, 0x8) = At<f32>(v22, 0x28);
                            u64 r4 = Fn_7100A48D98(r2, a1, v22 + 0x3C, (loc14 + 0), r3);
                            m0 = r4;
                        }
                        m2 = m0;
                    }
                    m4 = m2;
                }
                m6 = m4;
            }
            m8 = m6;
        }
        m10 = m8;
    }
    return m10;
}
