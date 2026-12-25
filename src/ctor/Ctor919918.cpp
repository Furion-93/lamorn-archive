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
extern u8 G_710182C348[] __asm__("g_710182C348");
Pair2 Fn_71008C6120(void*, u64) __asm__("Fn_71008C6120");
Pair2 Fn_7100919B3C(void*, u64) __asm__("Fn_7100919B3C");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj919918 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u8 mUnk80;  // 0x80
    u8 mPad81[0x7];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x10];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x10];
    u64 mUnkC8;  // 0xC8
};

void Fn_7100919918(Obj919918* self, u64 a1, u64 a2) __asm__("Fn_7100919918");

// 0x7100919918
void Fn_7100919918(Obj919918* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnkC8;
    u64 m9;
    u64 m10;
    if (v0 != 0) {
        self->mUnkC8 = 0x0;  // cold
        u64 v1 = At<u64>((void*)v0, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        Pair2 p0 = ((Pair2 (*)(u64))v2)(v0);  // cold
        u64 y0 = p0.y;  // cold
        m9 = y0;  // cold
        m10 = 0x0;  // cold
    } else {
        m9 = a1;
        m10 = a2;
    }
    u64 v3 = self->mUnkB0;
    u64 m67;
    u64 m68;
    if (v3 != 0) {
        u64 l0 = v3;
        for (;;) {
            At<u64>((void*)l0, 0x38) = 0x0;
            u64 v4 = At<u64>((void*)l0, 0x10);
            if (v4 != 0) {
                l0 = v4;
                continue;
            } else {
                break;
            }
        }
        u64 v5 = self->mUnkB0;
        u64 m50;
        u64 m51;
        if (v5 == 0) {
            m50 = m9;
            m51 = m10;
        } else {
            u64 m22;
            u64 m23;
            u64 l2 = v5;
            for (;;) {
                Pair2 p1 = Fn_71008C6120((u8*)self + 0xB0, l2);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                if (r1 != 0) {
                    u64 nl2 = r1;
                    l2 = nl2;
                    continue;
                } else {
                    m22 = y1;
                    m23 = y1;
                    break;
                }
            }
            u64 v6 = self->mUnkB0;
            u64 m38;
            u64 m39;
            if (v6 == 0) {
                m38 = m22;
                m39 = m23;
            } else {
                u64 m30;
                u64 m31;
                u64 l4 = v6;
                for (;;) {
                    Pair2 p2 = Fn_71008C6120((u8*)self + 0xB0, l4);
                    u64 r2 = p2.x;
                    u64 y2 = p2.y;
                    if (r2 == 0) {
                        m30 = y2;
                        m31 = y2;
                        break;
                    } else {
                        u64 nl4 = r2;
                        l4 = nl4;
                        continue;
                    }
                }
                m38 = m30;
                m39 = m31;
            }
            m50 = m38;
            m51 = m39;
        }
        m67 = m50;
        m68 = m51;
    } else {
        m67 = m9;
        m68 = m10;
    }
    u64 v7 = self->mUnk98;
    u64 m126;
    u64 m127;
    if (v7 != 0) {
        u64 l5 = v7;
        for (;;) {
            At<u64>((void*)l5, 0x38) = 0x0;
            u64 v8 = At<u64>((void*)l5, 0x10);
            if (v8 != 0) {
                l5 = v8;
                continue;
            } else {
                break;
            }
        }
        u64 v9 = self->mUnk98;
        u64 m109;
        u64 m110;
        if (v9 == 0) {
            m109 = m67;
            m110 = m68;
        } else {
            u64 m81;
            u64 m82;
            u64 l7 = v9;
            for (;;) {
                Pair2 p3 = Fn_7100919B3C((u8*)self + 0x98, l7);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                if (r3 != 0) {
                    u64 nl7 = r3;
                    l7 = nl7;
                    continue;
                } else {
                    m81 = y3;
                    m82 = y3;
                    break;
                }
            }
            u64 v10 = self->mUnk98;
            u64 m97;
            u64 m98;
            if (v10 == 0) {
                m97 = m81;
                m98 = m82;
            } else {
                u64 m89;
                u64 m90;
                u64 l9 = v10;
                for (;;) {
                    Pair2 p4 = Fn_7100919B3C((u8*)self + 0x98, l9);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    if (r4 == 0) {
                        m89 = y4;
                        m90 = y4;
                        break;
                    } else {
                        u64 nl9 = r4;
                        l9 = nl9;
                        continue;
                    }
                }
                m97 = m89;
                m98 = m90;
            }
            m109 = m97;
            m110 = m98;
        }
        m126 = m109;
        m127 = m110;
    } else {
        m126 = m67;
        m127 = m68;
    }
    u64 v11 = self->mUnk90;
    u64 m151;
    u64 m152;
    if (v11 != 0) {
        self->mUnk90 = 0x0;
        u64 v12 = At<u64>((void*)v11, 0xC8);
        Pair2 p5 = Fn_Free(v12);
        u64 y5 = p5.y;
        u64 v13 = At<u64>(G_710182C348, 0x10);
        u64 v14 = At<u64>(G_710182C348, 0);
        u64 t0 = (u64)(v11 - v14);
        u64 t1 = (u64)(t0 >> 17);
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
        u64 t3 = (u64)((u8*)v13) + t2;
        u64 v15 = At<u64>((void*)t3, 0x0);
        u64 v16 = At<u64>(G_710182C348, 0x20);
        u64 t4 = (u64)((v15 == 0x0ull) ? v16 : v15);
        u64 m139;
        if (t4 == 0) {
            m139 = y5;
        } else {
            u64 v17 = At<u64>((void*)t4, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x30);
            Pair2 p6 = ((Pair2 (*)(u64, u64))v18)(t4, v11);
            u64 y6 = p6.y;
            m139 = y6;
        }
        m151 = m139;
        m152 = 0x0;
    } else {
        m151 = m126;
        m152 = m127;
    }
    u32 v19 = (u32)self->mUnk80;
    u64 m188;
    u64 m187;
    if (v19 == 0) {
        m188 = m152;
        m187 = m151;
    } else {
        u64 v20 = self->mUnk88;
        u64 m170;
        u64 m169;
        if (v20 == 0) {
            m170 = m152;
            m169 = m151;
        } else {
            u64 v21 = At<u64>((void*)v20, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x8);
            Pair2 p7 = ((Pair2 (*)(u64, u64, u64))v22)(v20, m151, m152);
            u64 y7 = p7.y;
            m170 = 0x0;
            m169 = y7;
        }
        m188 = m170;
        m187 = m169;
    }
    u64 v23 = self->mUnk48;
    u64 m205;
    u64 m206;
    if (v23 == 0) {
        m205 = m187;
        m206 = m188;
    } else {
        u64 v24 = At<u64>((void*)v23, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x8);
        Pair2 p8 = ((Pair2 (*)(u64, void*, u64))v25)(v23, (u8*)self + 0x40, m188);
        u64 y8 = p8.y;
        m205 = y8;
        m206 = 0x0;
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v26 = (u32)self->mUnk28;
    if (v26 != 0) {
        u64 v27 = self->mUnk30;
        if (!(v27 == 0)) {
            u64 v28 = At<u64>((void*)v27, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x8);
            Pair2 p9 = ((Pair2 (*)(u64, u64, u64))v29)(v27, m205, m206);
            u64 y9 = p9.y;
        }
    }
    u32 v30 = (u32)self->mUnk08;
    if (v30 != 0) {
        u64 v31 = self->mUnk10;
        if (v31 == 0) {
            goto tail0;
        } else {
            Fn_SharedArrays_D1Ev(v31);
            u64 v32 = At<u64>(G_710182C348, 0x10);
            u64 v33 = At<u64>(G_710182C348, 0);
            u64 t5 = (u64)(v31 - v33);
            u64 t6 = (u64)(t5 >> 17);
            u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
            u64 t8 = (u64)((u8*)v32) + t7;
            u64 v34 = At<u64>((void*)t8, 0x0);
            u64 v35 = At<u64>(G_710182C348, 0x20);
            u64 t9 = (u64)((v34 == 0x0ull) ? v35 : v34);
            if (t9 == 0) {
                goto tail0;
            } else {
                u64 v36 = At<u64>((void*)t9, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x30);
                ((u64 (*)(u64, u64, u64))v37)(t9, v31, v37);
                return;
            }
        }
    } else {
        goto tail0;
    }
    tail0:;
    {
        return;
    }
}
