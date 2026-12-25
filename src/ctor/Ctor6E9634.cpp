// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_MotionState_ResetVectors(void*) __asm__("_ZN11MotionState12ResetVectorsEv");

struct Obj6E9634 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x448];
    u64 mUnk470;  // 0x470
    u8 mPad478[0x120];
    u64 mUnk598;  // 0x598
    u32 mUnk5A0;  // 0x5A0
};

void Fn_71006E9634(Obj6E9634* self, u8* a1) __asm__("Fn_71006E9634");

// 0x71006E9634
void Fn_71006E9634(Obj6E9634* self, u8* a1) {
    u64 v0 = self->mUnk20;
    self->mUnk5A0 = 0x0;
    self->mUnk598 = 0x0;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xE7D5ED8Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v6, 0xE7D5ED8Bu);
    if (ent0) {
        u64 v7 = (u64)ent0;
        u64 v12 = At<u64>((void*)v7, 0x208);
        u64 v13 = At<u64>((void*)v12, 0x0);
        At<u32>((void*)v13, 0x4D0) = 0x0;
    }
    u64 v14 = self->mUnk20;
    u64 v15 = At<u64>((void*)v14, 0xF0);
    u64 v16 = (u64)(s32)At<u32>((void*)v14, 0xE8);
    u64 m50;
    if ((u32)v16 == 0) {
        u64 t12 = (u64)(v15 + (v16 << 2));
        u64 m39;
        if (v15 == t12) {
            m39 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v17 = At<u64>((void*)v14, 0xB0);
            u64 t13 = (u64)(v15 - v15);
            u64 t14 = (u64)(v17 + t13);
            m39 = t14;
        }
        m50 = m39;
    } else {
        u64 t15 = (u64)(v16 << 2);
        u64 m43;
        u64 l2 = v15;
        u64 l3 = t15;
        for (;;) {
            u32 v18 = At<u32>((void*)l2, 0x0);
            if (v18 == 0x21C57D2Bu) {
                u64 t16 = (u64)&((f32*)(v15))[v16];
                if (l2 == t16) {
                    m43 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v19 = At<u64>((void*)v14, 0xB0);
                    u64 t17 = (u64)(l2 - v15);
                    u64 t18 = (u64)(v19 + t17);
                    m43 = t18;
                    break;
                }
            } else {
                u64 t19 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t19;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m43 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m50 = m43;
    }
    u32 v20 = At<u32>((void*)m50, 0x0);
    void* m132;
    void* m124;
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v20, 0x21C57D2Bu);
    if (!ent1) {
        m124 = a1;
    } else {
        void* m116;
        void* m108;
        void* m100;
        u64 v21 = (u64)ent1;
        u64 t24 = (u64)(a1) + 0x6F02B8ull;
        u64 v26 = At<u64>((void*)t24, 0x0);
        if (v26 == 0) {
        } else {
            u32 v27 = At<u32>((void*)v21, 0x140);
            u32* rec0 = FindRecord((RecordTable*)v26, v27);
            if (rec0) {
                u64 v28 = (u64)rec0;
                Fn_MotionState_ResetVectors((u8*)v28 + 0x10);
                f32 v30 = At<f32>((void*)v28, 0x84);
                f32 t27 = __builtin_fabsf(v30);
                if (t27 < 1.1920928955078125e-07f) {
                    f32 v31 = At<f32>((void*)v28, 0x88);  // cold
                    f32 t28 = __builtin_fabsf(v31);  // cold
                    if (!(t28 < 1.1920928955078125e-07f)) {  // cold
                        At<u32>((void*)v28, 0x8C) = 0x0;  // cold
                        At<u64>((void*)v28, 0x84) = 0x0;  // cold
                        u64 v32 = At<u64>((void*)v28, 0x18);  // cold
                        u64 t29 = (u64)(v32 | 0x40ull);  // cold
                        At<u64>((void*)v28, 0x18) = t29;  // cold
                    } else {
                        f32 v33 = At<f32>((void*)v28, 0x8C);  // cold
                        f32 t30 = __builtin_fabsf(v33);  // cold
                        if (!(t30 < 1.1920928955078125e-07f)) {  // cold
                            At<u32>((void*)v28, 0x8C) = 0x0;  // cold
                            At<u64>((void*)v28, 0x84) = 0x0;  // cold
                            u64 v34 = At<u64>((void*)v28, 0x18);  // cold
                            u64 t31 = (u64)(v34 | 0x40ull);  // cold
                            At<u64>((void*)v28, 0x18) = t31;  // cold
                        }
                    }
                } else {
                    At<u32>((void*)v28, 0x8C) = 0x0;
                    At<u64>((void*)v28, 0x84) = 0x0;
                    u64 v35 = At<u64>((void*)v28, 0x18);
                    u64 t32 = (u64)(v35 | 0x40ull);
                    At<u64>((void*)v28, 0x18) = t32;
                }
                f32 v36 = At<f32>((void*)v28, 0x90);
                f32 t33 = __builtin_fabsf(v36);
                if (!(t33 < 1.1920928955078125e-07f)) {
                    At<u32>((void*)v28, 0x98) = 0x0;  // cold
                    At<u64>((void*)v28, 0x90) = 0x0;  // cold
                    u64 v37 = At<u64>((void*)v28, 0x18);  // cold
                    u64 t34 = (u64)(v37 | 0x80ull);  // cold
                    At<u64>((void*)v28, 0x18) = t34;  // cold
                } else {
                    f32 v38 = At<f32>((void*)v28, 0x94);
                    f32 t35 = __builtin_fabsf(v38);
                    if (!(t35 < 1.1920928955078125e-07f)) {
                        At<u32>((void*)v28, 0x98) = 0x0;  // cold
                        At<u64>((void*)v28, 0x90) = 0x0;  // cold
                        u64 v39 = At<u64>((void*)v28, 0x18);  // cold
                        u64 t36 = (u64)(v39 | 0x80ull);  // cold
                        At<u64>((void*)v28, 0x18) = t36;  // cold
                    } else {
                        f32 v40 = At<f32>((void*)v28, 0x98);
                        f32 t37 = __builtin_fabsf(v40);
                        if (!(t37 < 1.1920928955078125e-07f)) {
                            At<u32>((void*)v28, 0x98) = 0x0;  // cold
                            At<u64>((void*)v28, 0x90) = 0x0;  // cold
                            u64 v41 = At<u64>((void*)v28, 0x18);  // cold
                            u64 t38 = (u64)(v41 | 0x80ull);  // cold
                            At<u64>((void*)v28, 0x18) = t38;  // cold
                        }
                    }
                }
            }
        }
        m100 = a1;
        m108 = m100;
        m116 = m108;
        m124 = m116;
    }
    m132 = m124;
    u64 v42 = self->mUnk470;
    if (v42 != 0) {
        u64 l5 = v42;  // cold
        for (;;) {  // cold
            u64 v43 = At<u64>((void*)l5, 0x18);  // cold
            u64 v44 = At<u64>((void*)l5, 0x20);  // cold
            u64 v45 = At<u64>((void*)l5, 0x28);  // cold
            u64 t39 = (u64)(v43 + (u64)((s64)v45 >> 1));  // cold
            u64 m133;  // cold
            if ((((u32)v45 >> 0) & 1) == 0) {  // cold
                m133 = v44;  // cold
            } else {
                u64 v46 = At<u64>((void*)t39, 0x0);  // cold
                u64 t40 = (u64)((u8*)v46) + v44;  // cold
                u64 v47 = At<u64>((void*)t40, 0x0);  // cold
                m133 = v47;  // cold
            }
            u64 v48 = At<u64>((void*)l5, 0x10);  // cold
            ((u64 (*)(u64, void*, f32, f32))m133)(t39, m132, JUNK_S(0), JUNK_S(1));  // cold
            if (v48 == 0) {  // cold
                break;
            } else {
                u64 nl5 = v48;  // cold
                l5 = nl5;  // cold
                continue;
            }
        }
    } else {
    }
}
