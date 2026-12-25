// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C2E50[] __asm__("g_71017C2E50");
extern u8 G_71017CB318[] __asm__("g_71017CB318");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Pair2 Fn_ReserveHeapSharedInline81C730(void*, u64) __asm__("_Z29ReserveHeapSharedInline81C730P12PolicyVectorI10TSharedPtrIvE16HeapInlinePolicyEm");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Pair2 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj68AD1C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u8 mUnk28;  // 0x28
};

void Fn_710068AD1C(Obj68AD1C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710068AD1C");

// 0x710068AD1C
void Fn_710068AD1C(Obj68AD1C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x20];
    self->mUnk00 = (u64)(u64)a1;
    At<u64>(self, 0x8) = 0x0;
    self->mUnk10 = 0x0;
    u64 v0 = At<u64>(a1, 0x38);
    f32 m10;
    f32 m28;
    f32 m11;
    f32 m29;
    f32 m12;
    f32 m30;
    f32 m13;
    f32 m31;
    f32 m14;
    f32 m32;
    f32 m15;
    f32 m33;
    f32 m16;
    f32 m34;
    f32 m17;
    f32 m35;
    u64 m18;
    u64 m36;
    u64 m19;
    u64 m37;
    if (!(v0 != 0)) {
        At<u8>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        m10 = f0;
        m11 = f1;
        m12 = f2;
        m13 = f3;
        m14 = f4;
        m15 = f5;
        m16 = f6;
        m17 = f7;
        m18 = v0;
        m19 = (u64)((u64)a1 + 0x38);
        goto tail0;
    }
    {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x28);
        new ((frame + 0x10)) Result(((Result (*)(u64, u64))v2)(v0, (u64)a1 + 0x38));
        u32 v3 = (u32)At<u8>(frame, 0x10);
        u64 m3;
        u64 m4;
        if (v3 == 0) {
            m10 = 0.0f;
            m11 = 0.0f;
            m12 = 0.0f;
            m13 = 0.0f;
            m14 = 0.0f;
            m15 = 0.0f;
            m16 = 0.0f;
            m17 = 0.0f;
            m18 = 0x0;
            m19 = 0x0;
            goto tail0;
        }
        {
            u64 v4 = At<u64>(frame, 0x18);
            At<u8>(frame, 0x10) = 0x0;
            At<u64>(self, 0x20) = 0x0;
            self->mUnk18 = v4;
            if (v4 == 0) {
                goto tail1;
            }
            Pair2 p1 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            At<u64>((void*)r1, 0x10) = v4;
            At<u32>((void*)r1, 0x8) = 0x1;
            At<void*>((void*)r1, 0x0) = G_71017CB318;
            At<u64>(self, 0x20) = r1;
            m3 = r1;
            m4 = y1;
            goto tail2;
        }
        tail1:;
        {
            At<void*>(self, 0x20) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m3 = 0x0;
            m4 = 0x0;
        }
        tail2:;
        m28 = 0.0f;
        m29 = 0.0f;
        m30 = 0.0f;
        m31 = 0.0f;
        m32 = 0.0f;
        m33 = 0.0f;
        m34 = 0.0f;
        m35 = 0.0f;
        m36 = m3;
        m37 = m4;
        goto tail3;
    }
    tail0:;
    {
        self->mUnk18 = 0x0;
        At<u64>(self, 0x20) = 0x0;
        At<void*>(self, 0x20) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m28 = m10;
        m29 = m11;
        m30 = m12;
        m31 = m13;
        m32 = m14;
        m33 = m15;
        m34 = m16;
        m35 = m17;
        m36 = m18;
        m37 = m19;
    }
    tail3:;
    u32 v5 = (u32)At<u8>(frame, 0x10);
    f32 m69;
    f32 m70;
    f32 m71;
    f32 m72;
    f32 m73;
    f32 m74;
    f32 m75;
    f32 m76;
    u64 m77;
    u64 m78;
    if (v5 != 0) {
        u64 v6 = At<u64>(frame, 0x18);  // cold
        f32 m49;  // cold
        f32 m50;  // cold
        f32 m51;  // cold
        f32 m52;  // cold
        f32 m53;  // cold
        f32 m54;  // cold
        f32 m55;  // cold
        f32 m56;  // cold
        u64 m57;  // cold
        u64 m58;  // cold
        if (v6 == 0) {  // cold
            m49 = m28;  // cold
            m50 = m29;  // cold
            m51 = m30;  // cold
            m52 = m31;  // cold
            m53 = m32;  // cold
            m54 = m33;  // cold
            m55 = m34;  // cold
            m56 = m35;  // cold
            m57 = v6;  // cold
            m58 = m37;  // cold
        } else {
            u64 v7 = At<u64>((void*)v6, 0x0);  // cold
            u64 v8 = At<u64>((void*)v7, 0x8);  // cold
            Floats4f r2 = ((Floats4f (*)(u64))v8)(v6);  // cold
            u64 xj2_0 = JUNK_X(0);  // cold
            u64 xj2_1 = JUNK_X(1);  // cold
            m49 = r2.f0;  // cold
            m50 = r2.f1;  // cold
            m51 = r2.f2;  // cold
            m52 = r2.f3;  // cold
            m53 = 0.0f;  // cold
            m54 = 0.0f;  // cold
            m55 = 0.0f;  // cold
            m56 = 0.0f;  // cold
            m57 = xj2_0;  // cold
            m58 = xj2_1;  // cold
        }
        m69 = m49;  // cold
        m70 = m50;  // cold
        m71 = m51;  // cold
        m72 = m52;  // cold
        m73 = m53;  // cold
        m74 = m54;  // cold
        m75 = m55;  // cold
        m76 = m56;  // cold
        m77 = m57;  // cold
        m78 = m58;  // cold
    } else {
        m69 = m28;
        m70 = m29;
        m71 = m30;
        m72 = m31;
        m73 = m32;
        m74 = m33;
        m75 = m34;
        m76 = m35;
        m77 = m36;
        m78 = m37;
    }
    u32 v9 = (u32)At<u8>(a1, 0x48);
    self->mUnk28 = (u8)v9;
    u32 v10 = At<u32>(self, 0xC);
    u32 v11 = At<u32>(a1, 0x28);
    u32 m183;
    u64 m173;
    u64 m174;
    if (v10 < v11) {
        u64 t8 = (u64)(s32)v11;  // cold
        u64 t9 = (u64)(t8 << 4);  // cold
        Pair2 p3 = Fn__ZnamPKcPv(t9, G_71013B3A56, 0x0);  // cold
        u64 r3 = p3.x;  // cold
        u64 y3 = p3.y;  // cold
        u64 v12 = self->mUnk10;  // cold
        u64 v13 = (u64)(s32)At<u32>(self, 0x8);  // cold
        u64 m137;  // cold
        u64 m131;  // cold
        u64 m132;  // cold
        if ((u32)v13 != 0) {  // cold
            u64 t10 = (u64)(v12 + (v13 << 4));  // cold
            u64 v14 = At<u64>(G_7101822E08, 0);  // cold
            u64 l0 = r3;  // cold
            u64 l1 = v12;  // cold
            for (;;) {  // cold
                u64 v15 = At<u64>((void*)l1, 0x0);  // cold
                At<u64>((void*)l0, 0x0) = v15;  // cold
                u64 v16 = At<u64>((void*)l1, 0x8);  // cold
                At<u64>((void*)l0, 0x8) = v16;  // cold
                At<u64>((void*)l1, 0x0) = 0x0;  // cold
                At<u64>((void*)l1, 0x8) = v14;  // cold
                __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                if ((u8*)((u64)l1 + 0x10) != (u8*)t10) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x10);  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x10);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v17 = self->mUnk10;  // cold
            u64 v18 = (u64)(s32)At<u32>(self, 0x8);  // cold
            u64 m123;  // cold
            u64 m117;  // cold
            u64 m118;  // cold
            if ((u32)v18 == 0) {  // cold
                m123 = v17;  // cold
                m117 = r3;  // cold
                m118 = y3;  // cold
            } else {
                u64 t15 = (u64)(v17 + (v18 << 4));  // cold
                u64 m108;  // cold
                u64 m109;  // cold
                u64 l2 = y3;  // cold
                u64 l3 = v17;  // cold
                for (;;) {  // cold
                    u64 v19 = At<u64>((void*)l3, 0x8);  // cold
                    u32 m94;  // cold
                    u32 t17 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m94 = t17;  // cold
                    u64 m100;  // cold
                    u64 m99;  // cold
                    if ((s32)m94 <= (s32)0x0u) {  // cold
                        u64 v20 = At<u64>((void*)l3, 0x8);  // cold
                        u64 v21 = At<u64>((void*)v20, 0x0);  // cold
                        u64 v22 = At<u64>((void*)v21, 0x8);  // cold
                        Pair2 p4 = ((Pair2 (*)(u64))v22)(v20);  // cold
                        u64 r4 = p4.x;  // cold
                        u64 y4 = p4.y;  // cold
                        m100 = y4;  // cold
                        m99 = r4;  // cold
                    } else {
                        m100 = l2;  // cold
                        m99 = 0x0;  // cold
                    }
                    if ((u8*)((u64)l3 + 0x10) != (u8*)t15) {  // cold
                        u64 nl2 = m100;  // cold
                        u64 nl3 = (u64)((u64)l3 + 0x10);  // cold
                        l2 = nl2;  // cold
                        l3 = nl3;  // cold
                        continue;
                    } else {
                        m108 = m99;  // cold
                        m109 = m100;  // cold
                        break;
                    }
                }
                u64 v23 = self->mUnk10;  // cold
                m123 = v23;  // cold
                m117 = m108;  // cold
                m118 = m109;  // cold
            }
            m137 = m123;  // cold
            m131 = m117;  // cold
            m132 = m118;  // cold
        } else {
            m137 = v12;  // cold
            m131 = r3;  // cold
            m132 = y3;  // cold
        }
        u64 m157;  // cold
        u64 m158;  // cold
        if (m137 != 0) {  // cold
            u64 v24 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v25 = At<u64>(G_710182C348, 0);  // cold
            u64 t20 = (u64)(m137 - v25);  // cold
            u64 t21 = (u64)(t20 >> 17);  // cold
            u64 t22 = (u64)(t21 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t23 = (u64)((u8*)v24) + t22;  // cold
            u64 v26 = At<u64>((void*)t23, 0x0);  // cold
            u64 v27 = At<u64>(G_710182C348, 0x20);  // cold
            u64 t24 = (u64)((v26 == 0x0ull) ? v27 : v26);  // cold
            u64 m145;  // cold
            u64 m146;  // cold
            if (t24 == 0) {  // cold
                m145 = t24;  // cold
                m146 = m132;  // cold
            } else {
                u64 v28 = At<u64>((void*)t24, 0x0);  // cold
                u64 v29 = At<u64>((void*)v28, 0x30);  // cold
                Pair2 p5 = ((Pair2 (*)(u64, u64))v29)(t24, m137);  // cold
                u64 r5 = p5.x;  // cold
                u64 y5 = p5.y;  // cold
                m145 = r5;  // cold
                m146 = y5;  // cold
            }
            m157 = m145;  // cold
            m158 = m146;  // cold
        } else {
            m157 = m131;  // cold
            m158 = m132;  // cold
        }
        self->mUnk10 = r3;  // cold
        At<u32>(self, 0xC) = v11;  // cold
        u32 v30 = At<u32>(a1, 0x28);  // cold
        m183 = v30;  // cold
        m173 = m157;  // cold
        m174 = m158;  // cold
    } else {
        m183 = v11;
        m173 = m77;
        m174 = m78;
    }
    u64 m261;
    if (m183 == 0) {
        m261 = m173;
    } else {
        u64 v31 = At<u64>(G_7101822E08, 0);
        u64 v32 = At<u64>(a1, 0x30);
        u64 t25 = (u64)(v32 + ((u64)(s32)m183 << 4));
        u64 m247;
        u64 l4 = m173;
        u64 l5 = m174;
        u64 l6 = v32;
        for (;;) {
            u64 v33 = At<u64>((void*)l6, 0x0);
            u64 m197;
            u64 m200;
            u64 m192;
            u64 m198;
            if (v33 == 0) {
                At<u8>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                m192 = l5;
                goto tail4;
            }
            {
                u64 v34 = At<u64>((void*)v33, 0x0);
                u64 v35 = At<u64>((void*)v34, 0x28);
                new ((frame + 0x10)) Result(((Result (*)(u64, u64))v35)(v33, l6));
                u32 v36 = (u32)At<u8>(frame, 0x10);
                if (v36 == 0) {
                    m192 = 0x0;
                    goto tail4;
                }
                u64 v37 = At<u64>(frame, 0x18);
                At<u8>(frame, 0x10) = 0x0;
                if (v37 == 0) {
                    m192 = 0x0;
                    goto tail4;
                }
                Pair2 p7 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                At<u32>((void*)r7, 0x8) = 0x1;
                At<void*>((void*)r7, 0x0) = G_71017C2E50;
                At<u64>((void*)r7, 0x10) = v37;
                m197 = r7;
                m200 = v37;
                m198 = y7;
                goto tail6;
            }
            tail4:;
            {
                __atomic_add_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m197 = v31;
                m200 = 0x0;
                m198 = m192;
            }
            tail6:;
            u32 v38 = At<u32>(self, 0x8);
            u32 v39 = At<u32>(self, 0xC);
            u32 m210;
            u64 m207;
            u64 m208;
            if ((s32)v38 >= (s32)v39) {
                u32 t30 = (u32)(v39 << 1);  // cold
                At<u64>(frame, 0x8) = m197;  // cold
                u32 t31 = (u32)((v39 == 0x0u) ? 0x4u : t30);  // cold
                u64 t32 = (u64)(s32)t31;  // cold
                Pair2 p8 = Fn_ReserveHeapSharedInline81C730((u8*)self + 0x8, t32);  // cold
                u64 r8 = p8.x;  // cold
                u64 y8 = p8.y;  // cold
                u64 v40 = At<u64>(frame, 0x8);  // cold
                u32 v41 = At<u32>(self, 0x8);  // cold
                m210 = v41;  // cold
                m207 = v40;  // cold
                m208 = y8;  // cold
            } else {
                m210 = v38;
                m207 = m197;
                m208 = m198;
            }
            u64 v42 = self->mUnk10;
            u32 t33 = (u32)(m210 + 0x1u);
            At<u32>(self, 0x8) = t33;
            u64 t34 = (u64)(v42 + ((u64)(s32)m210 << 4));
            At<u64>((void*)t34, 0x0) = m200;
            At<u64>((void*)t34, 0x8) = m207;
            __atomic_add_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m215;
            u32 t40 = __atomic_sub_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m215 = t40;
            u64 m220;
            u64 m221;
            if ((s32)m215 <= (s32)0x0u) {
                u64 v43 = At<u64>((void*)v31, 0x0);  // cold
                u64 v44 = At<u64>((void*)v43, 0x8);  // cold
                Pair2 p9 = ((Pair2 (*)(u64))v44)(v31);  // cold
                u64 r9 = p9.x;  // cold
                u64 y9 = p9.y;  // cold
                m220 = r9;  // cold
                m221 = y9;  // cold
            } else {
                m220 = m207;
                m221 = m208;
            }
            u32 v45 = (u32)At<u8>(frame, 0x10);
            u64 m238;
            u64 m239;
            if (v45 != 0) {
                u64 v46 = At<u64>(frame, 0x18);  // cold
                u64 m229;  // cold
                u64 m230;  // cold
                if (v46 == 0) {  // cold
                    m229 = v46;  // cold
                    m230 = m221;  // cold
                } else {
                    u64 v47 = At<u64>((void*)v46, 0x0);  // cold
                    u64 v48 = At<u64>((void*)v47, 0x8);  // cold
                    Pair2 p10 = ((Pair2 (*)(u64))v48)(v46);  // cold
                    u64 r10 = p10.x;  // cold
                    u64 y10 = p10.y;  // cold
                    m229 = r10;  // cold
                    m230 = y10;  // cold
                }
                m238 = m229;  // cold
                m239 = m230;  // cold
            } else {
                m238 = m220;
                m239 = m221;
            }
            if ((u8*)((u64)l6 + 0x10) != (u8*)t25) {
                u64 nl4 = m238;
                u64 nl5 = m239;
                u64 nl6 = (u64)((u64)l6 + 0x10);
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m247 = m238;
                break;
            }
        }
        m261 = m247;
    }
    (void)m261;
}
