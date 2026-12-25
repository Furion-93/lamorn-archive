// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100293274(u64, void*, f32, f32) __asm__("Fn_7100293274") NOCAPTURE;
void Fn_7100364220(void*, u64) __asm__("Fn_7100364220");
u64 Fn_7100364294(u64, u64, f32) __asm__("Fn_7100364294");
u64 Fn_7100364300(u64, u64) __asm__("Fn_7100364300");
void Fn_710040ACA8(void*, u64) __asm__("Fn_710040ACA8");
u64 Fn_7100F4C7C0(u64, u32) __asm__("Fn_7100F4C7C0");
u64 Fn_Init363E64(void*, u64, f32) __asm__("_Z10Init363E64P9Obj363E64Phf");

struct Obj363D14 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x5E0];
    u32 mUnk630;  // 0x630
    u8 mPad634[0x14];
    f32 mUnk648;  // 0x648
    u8 mUnk64C;  // 0x64C
};

u64 Init363D14(Obj363D14* self, u64 a1, f32 f0);

// 0x7100363D14
u64 Init363D14(Obj363D14* self, u64 a1, f32 f0) {
    alignas(8) u8 loc8[0xC];
    alignas(4) u8 loc14[0x2C];
    u32 v0 = (u32)self->mUnk64C;
    f32 m6;
    u64 m8;
    if (v0 != 0) {
        u64 v1 = self->mUnk20;
        At<u64>(loc8, 0x0) = a1;
        At<f32>(loc8, 0x8) = f0;
        u64 r0 = Fn_7100364300(a1, v1);
        f32 v2 = At<f32>(loc8, 0x8);
        u64 v3 = At<u64>(loc8, 0x0);
        f32 m3;
        u64 m5;
        if (r0 == 0) {
            m3 = v2;
            m5 = v3;
        } else {
            u64 r1 = Fn_7100364294(r0, v3, 0.0f);
            f32 v4 = At<f32>(loc8, 0x8);
            u64 v5 = At<u64>(loc8, 0x0);
            f32 m0;
            u64 m2;
            if ((((u32)r1 >> 0) & 1) == 0) {
                m0 = v4;
                m2 = v5;
            } else {
                self->mUnk64C = 0x0;
                u64 r2 = Fn_7100F4C7C0(r0, 0xCAA9E0B);
                At<u32>(loc14, 0x0) = (u32)r2;
                At<u64>(loc14, 0x4) = 0x3F8000003F800000;
                At<u64>(loc14, 0xC) = 0x0;
                At<u64>(loc14, 0x24) = 0xFFFFFFFF00000000;
                At<u64>(loc14, 0x14) = 0x0;
                At<u64>(loc14, 0x1C) = 0x0;
                Fn_7100293274(r0, (loc14 + 0x0), JUNK_S(0), JUNK_S(1));
                f32 v6 = At<f32>(loc8, 0x8);
                u64 v7 = At<u64>(loc8, 0x0);
                m0 = v6;
                m2 = v7;
            }
            m3 = m0;
            m5 = m2;
        }
        m6 = m3;
        m8 = m5;
    } else {
        m6 = f0;
        m8 = a1;
    }
    u64 v8 = self->mUnk30;
    u32 v9 = (u32)At<u8>((void*)v8, 0x12C);
    u64 m19;
    f32 m17;
    if (v9 != 0) {
        f32 v10 = self->mUnk648;
        u64 m16;
        f32 m13;
        if (!(v10 > 0.0f)) {
            m16 = m8;
            m13 = m6;
        } else {
            f32 t0 = v10 - m6;
            self->mUnk648 = t0;
            u64 m12;
            f32 m9;
            if (!(t0 <= 0.0f)) {
                m12 = m8;
                m9 = m6;
            } else {
                At<f32>(loc8, 0x8) = m6;
                Fn_710040ACA8(self, m8);
                Fn_7100364220((u8*)self + 0xE8, m8);
                f32 v11 = At<f32>(loc8, 0x8);
                m12 = m8;
                m9 = v11;
            }
            m16 = m12;
            m13 = m9;
        }
        m19 = m16;
        m17 = m13;
    } else {
        m19 = m8;
        m17 = m6;
    }
    u64 r6 = Fn_Init363E64((u8*)self + 0xE8, m19, m17);
    u32 v12 = (u32)self->mUnk1C;
    u32 t1 = (u32)(v12 & 0xF8u);
    u64 m54;
    if (t1 != 0xD8u) {
        u64 v13 = self->mUnk48;
        u64 m24;
        if (v13 == 0) {
            m24 = v13;
        } else {
            u64 v14 = At<u64>((void*)v13, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x10);
            u64 r7 = ((u64 (*)(u64, void*, u32))v15)(v13, (u8*)self + 0x40, 0x0);
            m24 = r7;
        }
        m54 = m24;
    } else {
        f32 v16 = self->mUnk648;
        u64 m48;
        if (v16 > 0.0f) {
            m48 = r6;
        } else {
            u32 v17 = (u32)self->mUnk64C;
            u64 m42;
            if (v17 != 0) {
                m42 = r6;
            } else {
                u32 v18 = self->mUnk630;
                u64 m36;
                if (v18 == 0) {
                    u64 v19 = self->mUnk48;
                    u64 m30;
                    if (v19 == 0) {
                        m30 = v19;
                    } else {
                        u64 v20 = At<u64>((void*)v19, 0x0);
                        u64 v21 = At<u64>((void*)v20, 0x10);
                        u64 r8 = ((u64 (*)(u64, void*, u32, f32))v21)(v19, (u8*)self + 0x40, 0x0, v16);
                        m30 = r8;
                    }
                    m36 = m30;
                } else {
                    m36 = r6;
                }
                m42 = m36;
            }
            m48 = m42;
        }
        m54 = m48;
    }
    return m54;
}
