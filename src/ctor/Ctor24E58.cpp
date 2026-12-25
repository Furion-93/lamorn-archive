// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710002505C(u64, void*) __asm__("Fn_710002505C");
u64 Fn_7100025338(void*, u64) __asm__("Fn_7100025338");
void Fn_7100026870(u64, void*, f32) __asm__("Fn_7100026870");
u64 Fn_7100026B48(u64, f32) __asm__("Fn_7100026B48");
u64 Fn_7100028208(u64, void*, f32, f32, f32, f32, f32) __asm__("Fn_7100028208");
Floats4f Fn_71000285D0(void*, void*) __asm__("Fn_71000285D0");
void Fn_7100029C50(u64, void*, u64) __asm__("Fn_7100029C50");
void Fn_Get253B8(u64, void*, void*) __asm__("_Z8Get253B8P8Obj253B8mPhmmmmmffffffff");
void Fn_Init25100(u64, void*) __asm__("_Z9Init25100P8Obj25100m");

struct Obj24E58 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x6F0228];
    u64 mUnk6F0260;  // 0x6F0260
    u8 mPad6F0268[0x30];
    u64 mUnk6F0298;  // 0x6F0298
    u8 mPad6F02A0[0x30];
    u64 mUnk6F02D0;  // 0x6F02D0
    u8 mPad6F02D8[0x8];
    u64 mUnk6F02E0;  // 0x6F02E0
    u8 mPad6F02E8[0x18D];
    u8 mUnk6F0475;  // 0x6F0475
    u8 mPad6F0476[0x4AC];
    u8 mUnk6F0922;  // 0x6F0922
};

u64 Init24E58(Obj24E58* self, f32 f0) __asm__("_ZN6CWorld18UpdateSaveRequestsEv");

// 0x7100024E58
u64 Init24E58(Obj24E58* self, f32 f0) {
    u64 v0 = self->mUnk6F02D0;
    u64 m5;
    if (v0 == 0) {
        m5 = v0;
    } else {
        u64 r0 = Fn_7100026B48(v0, f0);
        u64 v1 = self->mUnk6F02D0;
        u32 v2 = At<u32>((void*)v1, 0x18);
        u64 m1;
        if (v2 != 0x6u) {
            m1 = r0;
        } else {
            u64 v3 = At<u64>((void*)v1, 0x10);
            u64 m0;
            if (v3 == 0) {
                m0 = v3;
            } else {
                u32 v4 = At<u32>((void*)v3, 0x0);
                u32 t0 = (u32)(v4 - 0x4u);
                u32 t1 = (u32)((t0 < 0x5u) ? 1 : 0);
                m0 = (u64)t1;
            }
            self->mUnk6F0922 = (u8)(u32)m0;
            u64 r1 = Fn_7100025338((u8*)self + 0x6F02D0, 0x0);
            u64 v5 = self->mUnk10;
            u64 v6 = At<u64>((void*)v5, 0x8);
            u64 t2 = (u64)((u8*)v6) + 0x7F5D0ull;
            u64 v7 = At<u64>((void*)t2, 0x0);
            At<u8>((void*)v7, 0x15A) = 0x0;
            m1 = r1;
        }
        m5 = m1;
    }
    u64 v8 = self->mUnk30;
    u64 v9 = At<u64>((void*)v8, 0x18);
    if (!(v9 == 0)) {
        u64 l0 = m5;
        u64 l1 = v9;
        for (;;) {
            u64 v10 = At<u64>((void*)l1, 0x18);
            u64 v11 = At<u64>((void*)l1, 0x20);
            u64 v12 = At<u64>((void*)l1, 0x28);
            u64 t3 = (u64)(v10 + (u64)((s64)v12 >> 1));
            u64 m8;
            if ((((u32)v12 >> 0) & 1) == 0) {
                m8 = v11;
            } else {
                u64 v13 = At<u64>((void*)t3, 0x0);
                u64 t4 = (u64)((u8*)v13) + v11;
                u64 v14 = At<u64>((void*)t4, 0x0);
                m8 = v14;
            }
            u64 v15 = At<u64>((void*)l1, 0x10);
            u64 r2 = ((u64 (*)(u64, void*, f32))m8)(t3, self, f0);
            if (v15 != 0) {
                u64 nl0 = r2;
                u64 nl1 = v15;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v16 = self->mUnk6F0260;
    Fn_7100029C50(v16, self, 0x1);
    u64 v17 = self->mUnk6F0298;
    if (!(v17 == 0)) {
        u64 v18 = At<u64>((void*)v17, 0x8);
        Fn_710002505C(v18, self);
    }
    Floats4f r5 = Fn_71000285D0((u8*)self + 0x38, self);
    u64 v19 = self->mUnk6F02E0;
    u64 m26;
    if (v19 == 0) {
        m26 = v19;
    } else {
        u64 r6 = Fn_7100028208(v19, self, f0, r5.f1, r5.f2, r5.f3, JUNK_S(4));
        m26 = r6;
    }
    u64 v20 = self->mUnk30;
    u64 v21 = At<u64>((void*)v20, 0x30);
    if (!(v21 == 0)) {
        u64 l2 = m26;
        u64 l3 = v21;
        for (;;) {
            u64 v22 = At<u64>((void*)l3, 0x18);
            u64 v23 = At<u64>((void*)l3, 0x20);
            u64 v24 = At<u64>((void*)l3, 0x28);
            u64 t5 = (u64)(v22 + (u64)((s64)v24 >> 1));
            u64 m28;
            if ((((u32)v24 >> 0) & 1) == 0) {
                m28 = v23;
            } else {
                u64 v25 = At<u64>((void*)t5, 0x0);
                u64 t6 = (u64)((u8*)v25) + v23;
                u64 v26 = At<u64>((void*)t6, 0x0);
                m28 = v26;
            }
            u64 v27 = At<u64>((void*)l3, 0x10);
            u64 r7 = ((u64 (*)(u64, void*, f32))m28)(t5, self, f0);
            if (v27 != 0) {
                u64 nl2 = r7;
                u64 nl3 = v27;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v28 = self->mUnk6F0260;
    u8* early2 = (u8*)self + 0x6F0480;
    Fn_7100026870(v28, self, f0);
    u64 v29 = self->mUnk6F0298;
    if (!(v29 == 0)) {
        u64 v30 = At<u64>((void*)v29, 0x8);
        Fn_Get253B8(v30, self, early2);
        u64 v31 = self->mUnk6F0298;
        u64 v32 = At<u64>((void*)v31, 0x8);
        u32 v33 = (u32)At<u8>((void*)v32, 0x134);
        u64 m61;
        if (v33 != 0) {
            u64 v34 = At<u64>((void*)v32, 0x1D0);  // cold
            u32 v35 = (u32)At<u8>((void*)v34, 0x134);  // cold
            u64 m48;  // cold
            if (v35 != 0) {  // cold
                self->mUnk6F0475 = 0x1;  // cold
                u64 v36 = At<u64>((void*)v31, 0x8);  // cold
                m48 = v36;  // cold
            } else {
                u64 v37 = At<u64>((void*)v34, 0x190);  // warm 1
                u64 m46;  // warm 1
                if (v37 != 0) {  // warm 1
                    u32 v38 = (u32)At<u8>((void*)v37, 0x1F8);  // warm 1
                    u64 m44;  // warm 1
                    if (v38 != 0) {  // warm 1
                        self->mUnk6F0475 = 0x1;  // warm 1
                        u64 v39 = At<u64>((void*)v31, 0x8);  // warm 1
                        m44 = v39;  // warm 1
                    } else {
                        m44 = v32;  // warm 1
                    }
                    m46 = m44;  // warm 1
                } else {
                    m46 = v32;  // warm 1
                }
                m48 = m46;  // warm 1
            }
            m61 = m48;  // warm 1
        } else {
            u64 v40 = At<u64>((void*)v32, 0x190);
            u64 m58;
            if (v40 != 0) {
                u64 v41 = At<u64>((void*)v32, 0x1D0);  // warm 1
                u32 v42 = (u32)At<u8>((void*)v41, 0x134);  // warm 1
                u64 m54;  // warm 1
                if (v42 != 0) {  // warm 1
                    self->mUnk6F0475 = 0x1;  // warm 1
                    u64 v43 = At<u64>((void*)v31, 0x8);  // warm 1
                    m54 = v43;  // warm 1
                } else {
                    u64 v44 = At<u64>((void*)v41, 0x190);  // warm 1
                    u64 m52;  // warm 1
                    if (v44 != 0) {  // warm 1
                        u32 v45 = (u32)At<u8>((void*)v44, 0x1F8);  // warm 1
                        u64 m50;  // warm 1
                        if (v45 != 0) {  // warm 1
                            self->mUnk6F0475 = 0x1;  // warm 1
                            u64 v46 = At<u64>((void*)v31, 0x8);  // warm 1
                            m50 = v46;  // warm 1
                        } else {
                            m50 = v32;  // warm 1
                        }
                        m52 = m50;  // warm 1
                    } else {
                        m52 = v32;  // warm 1
                    }
                    m54 = m52;  // warm 1
                }
                m58 = m54;  // warm 1
            } else {
                u64 v47 = At<u64>((void*)v32, 0x188);
                u64 t7 = (u64)((v47 == 0x0ull) ? (u64)((u64)v32 + 0x8) : (u64)((u64)v47 + 0x18));
                u32 v48 = At<u32>((void*)t7, 0x0);
                u64 t8 = (u64)((u64)v48 & 0x1FFFFull);
                u64 t9 = (u64)((u64)(u64)self + (t8 << 4));
                u64 t10 = (u64)((u8*)t9) + 0x570160ull;
                u64 v49 = At<u64>((void*)t10, 0x0);
                u32 v50 = (u32)At<u8>((void*)v49, 0x1F8);
                u64 m56;
                if (v50 != 0) {
                    self->mUnk6F0475 = 0x1;  // warm 1
                    u64 v51 = At<u64>((void*)v31, 0x8);  // warm 1
                    m56 = v51;  // warm 1
                } else {
                    m56 = v32;
                }
                m58 = m56;
            }
            m61 = m58;
        }
        Fn_Init25100(m61, self);
    }
    return ((u64 (*)(void*, void*))Fn_71000285D0)((u8*)self + 0x38, self);
}
