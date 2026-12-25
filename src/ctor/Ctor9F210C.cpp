// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101212840[] __asm__("g_7101212840");
extern u8 G_7101212880[] __asm__("g_7101212880");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_71009F2358(void*, void*) __asm__("Fn_71009F2358");
Result Fn_71009F23E4(void*, void*) __asm__("Fn_71009F23E4");
u64 Fn_FindEntity568B30(u64, void*) __asm__("_Z16FindEntity568B30RK8ParamSetP11EntityWorld");

struct Obj9F210C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x2C];
    u32 mUnkBC;  // 0xBC
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
};

u64 Init9F210C(Obj9F210C* self, u8* a1);

// 0x71009F210C
u64 Init9F210C(Obj9F210C* self, u8* a1) {
    alignas(8) u8 loc38[0x18];
    alignas(16) u8 loc0[0x38];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m9;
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
        m9 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m3;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xA5194D9Eu) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m3 = t6;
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
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v6 = At<u32>((void*)m9, 0x0);
    self->mUnkBC = v6;
    u64 v7 = At<u64>((void*)v0, 0xF0);
    u64 v8 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m22;
    if ((u32)v8 == 0) {
        u64 t8 = (u64)(v7 + (v8 << 2));
        u64 m13;
        if (v7 == t8) {
            m13 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v9 = At<u64>((void*)v0, 0xB0);
            u64 t9 = (u64)(v7 - v7);
            u64 t10 = (u64)(v9 + t9);
            m13 = t10;
        }
        m22 = m13;
    } else {
        u64 t11 = (u64)(v8 << 2);
        u64 m16;
        u64 l2 = v7;
        u64 l3 = t11;
        for (;;) {
            u32 v10 = At<u32>((void*)l2, 0x0);
            if (v10 == 0xF29B7124u) {
                u64 t12 = (u64)&((f32*)(v7))[v8];
                if (l2 == t12) {
                    m16 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v11 = At<u64>((void*)v0, 0xB0);
                    u64 t13 = (u64)(l2 - v7);
                    u64 t14 = (u64)(v11 + t13);
                    m16 = t14;
                    break;
                }
            } else {
                u64 t15 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t15;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m16 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m22 = m16;
    }
    u32 v12 = At<u32>((void*)m22, 0x0);
    self->mUnkC0 = v12;
    u64 v13 = At<u64>((void*)v0, 0xF0);
    u64 v14 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m35;
    if ((u32)v14 == 0) {
        u64 t16 = (u64)(v13 + (v14 << 2));
        u64 m26;
        if (v13 == t16) {
            m26 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v15 = At<u64>((void*)v0, 0xB0);
            u64 t17 = (u64)(v13 - v13);
            u64 t18 = (u64)(v15 + t17);
            m26 = t18;
        }
        m35 = m26;
    } else {
        u64 t19 = (u64)(v14 << 2);
        u64 m29;
        u64 l4 = v13;
        u64 l5 = t19;
        for (;;) {
            u32 v16 = At<u32>((void*)l4, 0x0);
            if (v16 == 0x4F1C9890u) {
                u64 t20 = (u64)(v13 + (v14 << 2));
                if (l4 == t20) {
                    m29 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v17 = At<u64>((void*)v0, 0xB0);
                    u64 t21 = (u64)(l4 - v13);
                    u64 t22 = (u64)(v17 + t21);
                    m29 = t22;
                    break;
                }
            } else {
                u64 t23 = (u64)(l5 - 0x4ull);
                if (l5 != 0x4ull) {
                    u64 nl4 = (u64)((u64)l4 + 0x4);
                    u64 nl5 = t23;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m29 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m35 = m29;
    }
    u32 v18 = At<u32>((void*)m35, 0x0);
    At<void*>(loc0, 0x0) = self;
    At<void*>(loc0, 0x8) = G_7101212840;
    At<u64>(loc0, 0x10) = 0x0;
    At<u64>(loc0, 0x18) = 0x0;
    self->mUnkC4 = v18;
    u64 t24 = (u64)(a1) + 0x6F0270ull;
    u64 v19 = At<u64>((void*)t24, 0x0);
    new ((loc38 + 0x0)) Result(Fn_71009F2358((u8*)v19 + 0x8, (loc0 + 0x0)));
    u64 v20 = At<u64>(loc38, 0x0);
    At<u64>(loc38, 0x0) = 0x0;
    u64 v21 = self->mUnk80;
    if (v21 != v20) {
        self->mUnk80 = v20;  // cold
        if (!(v21 == 0)) {  // cold
            u64 v22 = At<u64>((void*)v21, 0x0);  // cold
            u64 v23 = At<u64>((void*)v22, 0x8);  // cold
            ((void (*)(u64))v23)(v21);  // cold
            u64 v24 = At<u64>(loc38, 0x0);  // cold
            if (!(v24 == 0)) {  // cold
                At<u64>(loc38, 0x0) = 0x0;  // cold
                u64 v25 = At<u64>((void*)v24, 0x0);  // cold
                u64 v26 = At<u64>((void*)v25, 0x8);  // cold
                ((void (*)(u64))v26)(v24);  // cold
            }
        }
    }
    u64 r3 = Fn_FindEntity568B30(v0, a1);
    u64 m49;
    if (r3 == 0) {
        m49 = r3;
    } else {
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7101212880;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc38 + 0x0)) Result(Fn_71009F23E4((u8*)r3 + 0x68, (loc0 + 0x0)));
        u64 v27 = At<u64>(loc38, 0x0);
        u64 v28 = self->mUnk88;
        u64 m48;
        if (v28 != v27) {
            self->mUnk88 = v27;  // cold
            u64 m47;  // cold
            if (v28 == 0) {  // cold
                m47 = v28;  // cold
            } else {
                u64 v29 = At<u64>((void*)v28, 0x0);  // cold
                u64 v30 = At<u64>((void*)v29, 0x8);  // cold
                u64 r5 = ((u64 (*)(u64))v30)(v28);  // cold
                m47 = r5;  // cold
            }
            m48 = m47;  // cold
        } else {
            m48 = v28;
        }
        m49 = m48;
    }
    return m49;
}
