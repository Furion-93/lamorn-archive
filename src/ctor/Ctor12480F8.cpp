// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj12480F8 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xE8];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x1C];
    f32 mUnk140;  // 0x140
};

u32 Fn_71012480F8(Obj12480F8* self, u64 a1) __asm__("Fn_71012480F8");

// 0x71012480F8
u32 Fn_71012480F8(Obj12480F8* self, u64 a1) {
    u32 m31;
    u32 m24;
    u32 m17;
    u32 m11;
    u32 m7;
    u32 m3;
    u32 m1;
    u32 v0 = self->mUnk120;
    if ((u32)(v0 + 1) == 0) {
        return 0;
    } else {
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v0 & 0x1FFFFull)));  // count 600
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);  // count 600
        u64 v1 = At<u64>(t2, 0);  // count 600
        if (v1 == 0) {  // count 600
            m31 = 0;
        } else {
            if (At<u32>(v1, 0x18) != v0) {
                m24 = 0;
            } else {
                u32 t3 = (u32)(((u32)At<u8>(v1, 0x1C)) & 6);
                if (t3 != 2) {
                    m17 = 0;
                } else {
                    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>(v1, 0), 0x10)))(v1);
                    if ((u32)r0 != 0x92A21416u) {
                        m11 = 0;
                    } else {
                        u32 t4 = (u32)(((u32)At<u8>(v1, 0x1C)) & 0xF8u);
                        if (t4 != 0xD8u) {
                            m7 = 0;
                        } else {
                            f32 v8 = At<f32>((u8*)self->mUnk30, 0x19C);
                            if (!(v8 > 0.0f)) {
                                m3 = 0;
                            } else {
                                if (((u32)At<u8>(At<u8*>(v1, 0x30), 0x19)) == 0) {
                                    m1 = 0;
                                } else {
                                    m1 = self->mUnk140 > v8;
                                }
                                m3 = m1;
                            }
                            m7 = m3;
                        }
                        m11 = m7;
                    }
                    m17 = m11;
                }
                m24 = m17;
            }
            m31 = m24;
        }
        return m31;
    }
}
