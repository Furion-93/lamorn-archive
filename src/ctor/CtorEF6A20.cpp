// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71001E28D4(void*, void*, void*, void*) __asm__("Fn_71001E28D4");
u64 Fn_7100257228(u64) __asm__("Fn_7100257228");
u64 Fn_71004D1564(u64, void*, u32, u32) __asm__("Fn_71004D1564");
u64 Fn_7100EF6E1C(void*, void*, u32) __asm__("Fn_7100EF6E1C");
void DirtyVec3Owner_SetVecD4(void*, void*) __asm__("_ZN14DirtyVec3Owner8SetVecD4ERK5Vec3f");
void DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");
u64 FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 FindEntityRecord556F30(u64, void*) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");

struct ObjEF6A20 {
    u8 mPad00[0x2C];
    u32 mUnk2C;  // 0x2C
};

u64 InitEF6A20(ObjEF6A20* self, u8* a1, u8* a2, u8* a3, u32 a4);

// 0x7100EF6A20
u64 InitEF6A20(ObjEF6A20* self, u8* a1, u8* a2, u8* a3, u32 a4) {
    alignas(16) u8 loc30[0x10];
    alignas(8) u8 loc18[0x18];
    alignas(4) u8 locC[0xC];
    u64 r0 = Fn_7100257228(At<u64>(At<u8*>(a2, 0), 0x10));
    void* m11;
    void* m10;
    u64 m9;
    if (r0 == 0) {
        m11 = a1;
        m10 = self;
        m9 = r0;
    } else {
        u64 r1 = FindEntityRecord556F30(r0, a1);
        void* m7;
        void* m6;
        u64 m5;
        if (r1 == 0) {
            m7 = a1;
            m6 = self;
            m5 = r1;
        } else {
            u32 v2 = At<u32>(a3, 0x14);
            void* m4;
            void* m3;
            if (v2 == 0) {
                m4 = a1;
                m3 = self;
            } else {
                u8* r2 = (u8*)FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnk2C);
                if (r2 != 0) {
                    u8* v4 = At<u8*>(r2, 0x20);
                    if (v4 != 0) {
                        f64 v5 = At<f64>(r1, 0x28);
                        f64 v6 = At<f64>(r1, 0x30);
                        f64 v7 = At<f64>(r1, 0x120);
                        u8* v9 = At<u8*>(v4, 0x38);
                        f64 t0 = v6 - At<f64>(r1, 0x128);
                        f64 v10 = At<f64>(r1, 0x130);
                        u64 v11 = At<u64>(v9, 0x3C);
                        f64 t1 = v5 - v7;
                        f64 v12 = At<f64>(r1, 0x38);
                        At<u64>(loc30, 0) = v11;
                        At<u32>(loc30, 0x8) = At<u32>(v9, 0x44);
                        f32 t2 = (f32)t0;
                        f64 t3 = v12 - v10;
                        At<f32>(locC, 0x4) = t2;
                        At<f32>(locC, 0) = (f32)t1;
                        At<f32>(locC, 0x8) = (f32)t3;
                        Fn_71001E28D4(loc18, a3, locC, loc30);
                        DirtyVecHolder53E3D4_SetVec((u8*)r1 + 0x10, loc18);
                        f32 v14 = At<f32>(r1, 0x24);
                        f32 v15 = At<f32>(loc18, 0xC);
                        f32 t6 = v14 * v15;
                        f32 t7 = -(v14 * v15);
                        f32 t8 = t6 * 0.0f;
                        At<f32>(locC, 0x8) = t8;
                        At<f32>(locC, 0x4) = t7;
                        At<f32>(locC, 0) = t8;
                        DirtyVec3Owner_SetVecD4((u8*)r1 + 0x10, locC);
                    }
                }
                m4 = a1;
                m3 = self;
            }
            u64 v16 = At<u64>(r1, 0x84);
            At<u32>(m3, 0x80) = At<u32>(r1, 0x8C);
            At<u64>(m3, 0x78) = v16;
            u64 r6 = Fn_71004D1564(r0, m4, 1, 0);
            m7 = m4;
            m6 = m3;
            m5 = r6;
        }
        m11 = m7;
        m10 = m6;
        m9 = m5;
    }
    u64 m15;
    if ((u32)a4 == 8) {
        At<u32>(m10, 0) = 8;
        u64 r7 = Fn_7100EF6E1C(m11, a2, 8);
        m15 = r7;
    } else {
        u64 m14;
        if ((u32)a4 == 5) {
            u64 r8 = Fn_7100EF6E1C(m11, a2, (u64)(u32)a4);
            if (!((((u32)r8 >> 0) & 1) == 0)) {
                At<u32>(m10, 0) = (u32)a4;
            }
            m14 = r8;
        } else {
            u64 m13;
            if ((u32)a4 != 1) {
                m13 = m9;
            } else {
                u64 r9 = Fn_7100EF6E1C(m11, a2, 1);
                if (!((((u32)r9 >> 0) & 1) == 0)) {
                    At<u32>(m10, 0) = (u32)a4;
                }
                m13 = r9;
            }
            m14 = m13;
        }
        m15 = m14;
    }
    return m15;
}
