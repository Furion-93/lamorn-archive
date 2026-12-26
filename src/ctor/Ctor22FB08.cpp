// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 gJobSystem[] __asm__("g_7101852310");

struct Obj22FB08 {
    f64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u64 Get22FB08(Obj22FB08* self);

// 0x710022FB08
u64 Get22FB08(Obj22FB08* self) {
    u64 v0 = self->mUnk08;
    u64 r0 = ((u64 (*)(u64, u64, f64))VtableEntry(v0, 0x30))(v0, (u64)self->mUnk10, self->mUnk00);
    u64 v5 = self->mUnk08;
    u64 v6 = At<u64>(gJobSystem, 0);
    u64 t0 = (u64)((At<u8>(v5, 0x179) == 0) ? (v6 + 0x2C) : (u64)((u8*)v6 + 0x30));
    __atomic_sub_fetch((u32*)((u8*)t0), 1, __ATOMIC_ACQ_REL);
    u64 v8 = self->mUnk18;
    u64 v9 = self->mUnk20;
    u64 v10 = self->mUnk28;
    u64 m32;
    if (v8 != 0) {
        u64 t6 = (u64)(v8 + (u64)((s64)v10 >> 1));
        u64 m2;
        if ((v10 & 1) == 0) {
            m2 = v9;
        } else {
            u64 t7 = (u64)((u8*)At<u64>(t6, 0)) + v9;  // warm 300
            m2 = At<u64>(t7, 0);  // warm 300
        }
        u64 r1 = ((u64 (*)(u64, void*))m2)(t6, self);
        m32 = r1;
    } else {
        u64 t8 = v10 & 1;  // warm 300
        u32 t10 = (u32)((v10 == 0 || (t8 | v9) == 0) ? 1 : 0);  // warm 300
        u64 m26;  // warm 300
        if (v9 != 0) {  // warm 300
            u64 t11 = (u64)(v8 + (u64)((s64)v10 >> 1));
            u64 m4;
            if (t8 == 0) {
                m4 = v9;
            } else {
                u64 t12 = (u64)((u8*)At<u64>(t11, 0)) + v9;
                m4 = At<u64>(t12, 0);
            }
            u64 r2 = ((u64 (*)(u64, void*))m4)(t11, self);
            m26 = r2;
        } else {  // warm 300
            u64 m20;
            if (t10 == 0) {
                u64 t13 = (u64)(v8 + (u64)((s64)v10 >> 1));
                u64 m6;
                if (t8 == 0) {
                    m6 = v9;
                } else {
                    u64 t14 = (u64)((u8*)At<u64>(t13, 0)) + v9;
                    m6 = At<u64>(t14, 0);
                }
                u64 r3 = ((u64 (*)(u64, void*))m6)(t13, self);
                m20 = r3;
            } else {
                u64 v17 = self->mUnk30;
                u64 m14;
                if (v17 == 0) {
                    m14 = r0;
                } else {
                    u64 t15 = (u64)(v8 + (u64)((s64)v10 >> 1));
                    u64 m8;
                    if (t8 == 0) {
                        m8 = v9;
                    } else {
                        m8 = At<u64>((u8*)v9 + (u64)At<u64>(t15, 0), 0x0);
                    }
                    u64 r4 = ((u64 (*)(u64, void*))m8)(t15, self);
                    m14 = r4;
                }
                m20 = m14;
            }
            m26 = m20;
        }
        m32 = m26;  // warm 300
    }
    u32 t17 = (__atomic_store_n((u8*)((u8*)self->mUnk08 + 0x178), 0, __ATOMIC_RELEASE), 0u);
    return m32;
}
