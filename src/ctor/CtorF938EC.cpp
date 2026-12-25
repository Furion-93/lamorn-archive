// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017CDA08[] __asm__("g_71017CDA08");
extern u8 G_71017CDA50[] __asm__("g_71017CDA50");
extern u8 G_710182C348[] __asm__("g_710182C348");
Pair2 Fn_71001CEDE8(void*) __asm__("Fn_71001CEDE8");
Pair2 Fn_7100AD3644(u64, u64) __asm__("Fn_7100AD3644");
Pair2 Fn_7100B3E84C(void*) __asm__("Fn_7100B3E84C");
Pair2 Fn_7100B3E894(u64, u64) __asm__("Fn_7100B3E894");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF938EC {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    void* mUnk80;  // 0x80
    u8 mPad88[0x40];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x58];
    u64 mUnk128;  // 0x128
    u8 mPad130[0x10];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x3C];
    void* mUnk180;  // 0x180
    u8 mPad188[0x40];
    u64 mUnk1C8;  // 0x1C8
    u8 mPad1D0[0x58];
    u64 mUnk228;  // 0x228
    u8 mPad230[0x10];
    u32 mUnk240;  // 0x240
    u8 mPad244[0xBC];
    u64 mUnk300;  // 0x300
};

u64 Fn_7100F938EC(ObjF938EC* self) __asm__("Fn_7100F938EC");

// 0x7100F938EC
u64 Fn_7100F938EC(ObjF938EC* self) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk300;
    u64 m10;
    u64 m11;
    if (v0 != 0) {
        u64 v1 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v2 = At<u64>(G_710182C348, 0);  // cold
        u64 t0 = (u64)(v0 - v2);  // cold
        u64 t1 = (u64)(t0 >> 17);  // cold
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t3 = (u64)((u8*)v1) + t2;  // cold
        u64 v3 = At<u64>((void*)t3, 0x0);  // cold
        u64 v4 = At<u64>(G_710182C348, 0x20);  // cold
        u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);  // cold
        u64 m4;  // cold
        u64 m5;  // cold
        if (t4 == 0) {  // cold
            m4 = t4;  // cold
            m5 = v0;  // cold
        } else {  // cold
            u64 v5 = At<u64>((void*)t4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x30);  // cold
            Pair2 p0 = ((Pair2 (*)(u64, u64))v6)(t4, v0);  // cold
            u64 r0 = p0.x;  // cold
            u64 y0 = p0.y;  // cold
            m4 = r0;  // cold
            m5 = y0;  // cold
        }
        m10 = m4;  // cold
        m11 = m5;  // cold
    } else {
        m10 = (u64)(u64)self;
        m11 = v0;
    }
    self->mUnk180 = G_71017CDA50;
    u32 v7 = self->mUnk240;
    u64 m24;
    if (v7 != 0) {
        u64 m17;
        u64 l0 = m10;
        for (;;) {
            Pair2 p1 = Fn_7100B3E84C((u8*)self + 0x208);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            u32 v8 = self->mUnk240;
            if (v8 == 0) {
                m17 = y1;
                break;
            } else {
                l0 = r1;
                continue;
            }
        }
        m24 = m17;
    } else {
        m24 = m11;
    }
    u64 v9 = self->mUnk228;
    u64 m44;
    if (v9 != 0) {
        u64 m37;
        u64 l1 = (u64)((u64)self + 0x228);
        u64 l2 = v9;
        for (;;) {
            At<u64>(frame, 0x18) = l1;
            Pair2 p2 = Fn_7100B3E894(l1, l2);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            u64 v10 = At<u64>(G_710182C348, 0);
            u64 t5 = (u64)(l2 - v10);
            u64 v11 = At<u64>(G_710182C348, 0x10);
            u64 v12 = At<u64>(G_710182C348, 0x20);
            u64 t6 = (u64)(t5 >> 17);
            u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
            u64 t8 = (u64)((u8*)v11) + t7;
            u64 v13 = At<u64>((void*)t8, 0x0);
            u64 t9 = (u64)((v13 == 0x0ull) ? v12 : v13);
            u64 m31;
            if (t9 == 0) {
                m31 = y2;
            } else {
                u64 v14 = At<u64>((void*)t9, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x30);
                Pair2 p3 = ((Pair2 (*)(u64, u64))v15)(t9, l2);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                m31 = y3;
            }
            u64 v16 = At<u64>(frame, 0x18);
            u64 v17 = At<u64>((void*)v16, 0x0);
            if (v17 == 0) {
                m37 = m31;
                break;
            } else {
                u64 nl1 = v16;
                u64 nl2 = v17;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        m44 = m37;
    } else {
        m44 = m24;
    }
    u64 v18 = self->mUnk1C8;
    u64 m50;
    u64 m51;
    if (v18 == 0) {
        m50 = v18;
        m51 = m44;
    } else {
        u64 v19 = At<u64>((void*)v18, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x8);
        Pair2 p4 = ((Pair2 (*)(u64, void*))v20)(v18, (u8*)self + 0x1C0);
        u64 r4 = p4.x;
        u64 y4 = p4.y;
        m50 = r4;
        m51 = y4;
    }
    self->mUnk1C8 = 0x0;
    self->mUnk80 = G_71017CDA08;
    u32 v21 = self->mUnk140;
    u64 m64;
    if (v21 != 0) {
        u64 m57;
        u64 l3 = m50;
        for (;;) {
            Pair2 p5 = Fn_71001CEDE8((u8*)self + 0x108);
            u64 r5 = p5.x;
            u64 y5 = p5.y;
            u32 v22 = self->mUnk140;
            if (v22 == 0) {
                m57 = y5;
                break;
            } else {
                l3 = r5;
                continue;
            }
        }
        m64 = m57;
    } else {
        m64 = m51;
    }
    u64 v23 = self->mUnk128;
    u64 m85;
    if (v23 != 0) {
        u64 m78;
        u64 l4 = (u64)((u64)self + 0x128);
        u64 l5 = v23;
        for (;;) {
            At<u64>(frame, 0x18) = l4;
            Pair2 p6 = Fn_7100AD3644(l4, l5);
            u64 r6 = p6.x;
            u64 y6 = p6.y;
            u64 v24 = At<u64>(G_710182C348, 0);
            u64 t10 = (u64)(l5 - v24);
            u64 v25 = At<u64>(G_710182C348, 0x10);
            u64 v26 = At<u64>(G_710182C348, 0x20);
            u64 t11 = (u64)(t10 >> 17);
            u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
            u64 t13 = (u64)((u8*)v25) + t12;
            u64 v27 = At<u64>((void*)t13, 0x0);
            u64 t14 = (u64)((v27 == 0x0ull) ? v26 : v27);
            u64 m72;
            if (t14 == 0) {
                m72 = y6;
            } else {
                u64 v28 = At<u64>((void*)t14, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x30);
                Pair2 p7 = ((Pair2 (*)(u64, u64))v29)(t14, l5);
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                m72 = y7;
            }
            u64 v30 = At<u64>(frame, 0x18);
            u64 v31 = At<u64>((void*)v30, 0x0);
            if (v31 == 0) {
                m78 = m72;
                break;
            } else {
                u64 nl4 = v30;
                u64 nl5 = v31;
                l4 = nl4;
                l5 = nl5;
                continue;
            }
        }
        m85 = m78;
    } else {
        m85 = m64;
    }
    u64 v32 = self->mUnkC8;
    u64 m92;
    u64 m91;
    if (v32 == 0) {
        m92 = m85;
        m91 = v32;
    } else {
        u64 v33 = At<u64>((void*)v32, 0x0);
        u64 v34 = At<u64>((void*)v33, 0x8);
        Pair2 p8 = ((Pair2 (*)(u64, void*))v34)(v32, (u8*)self + 0xC0);
        u64 r8 = p8.x;
        u64 y8 = p8.y;
        m92 = y8;
        m91 = r8;
    }
    self->mUnkC8 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v35 = (u32)self->mUnk28;
    u64 m103;
    u64 m104;
    if (v35 != 0) {
        u64 v36 = self->mUnk30;
        u64 m97;
        u64 m98;
        if (v36 == 0) {
            m97 = v36;
            m98 = m92;
        } else {
            u64 v37 = At<u64>((void*)v36, 0x0);
            u64 v38 = At<u64>((void*)v37, 0x8);
            Pair2 p9 = ((Pair2 (*)(u64, u64))v38)(v36, m92);
            u64 r9 = p9.x;
            u64 y9 = p9.y;
            m97 = r9;
            m98 = y9;
        }
        m103 = m97;
        m104 = m98;
    } else {
        m103 = m91;
        m104 = m92;
    }
    u32 v39 = (u32)self->mUnk08;
    if (v39 != 0) {
        u64 v40 = self->mUnk10;
        if (v40 == 0) {
            return m103;
        } else {
            Fn_SharedArrays_D1Ev(v40);
            u64 v41 = At<u64>(G_710182C348, 0x10);
            u64 v42 = At<u64>(G_710182C348, 0);
            u64 t15 = (u64)(v40 - v42);
            u64 t16 = (u64)(t15 >> 17);
            u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);
            u64 t18 = (u64)((u8*)v41) + t17;
            u64 v43 = At<u64>((void*)t18, 0x0);
            u64 v44 = At<u64>(G_710182C348, 0x20);
            u64 t19 = (u64)((v43 == 0x0ull) ? v44 : v43);
            if (t19 == 0) {
                return t19;
            } else {
                u64 v45 = At<u64>((void*)t19, 0x0);
                u64 v46 = At<u64>((void*)v45, 0x30);
                return ((u64 (*)(u64, u64, u64))v46)(t19, v40, v46);
            }
        }
    } else {
        return m103;
    }
}
