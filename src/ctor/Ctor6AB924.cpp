// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: void (a vtable slot, the caller ignores x0); equiv --real over tools/synth/Ctor6AB924.py: REAL-EQUAL, 63 %
// covered (the rest releases the creation helper's temporary lists, which it leaves empty here).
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2E88[] __asm__("g_71013C2E88");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3B0[] __asm__("g_71013CE3B0");
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017DCF08[] __asm__("g_71017DCF08");
extern u8 G_71017DD030[] __asm__("g_71017DD030");
extern u8 G_71017DD058[] __asm__("g_71017DD058");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Floats4f Fn_71002113D4(void*, void*, u64) __asm__("Fn_71002113D4");
Floats4f Fn_710038A00C(void*, u64, void*, void*, void*, u64, void*, void*, void*) __asm__("Fn_710038A00C");
u32 Fn_IndexPool199FB0_Take(void*) __asm__("_ZN15IndexPool199FB04TakeEv");
Floats4f Fn_Init6ABE7C(void*, void*, u64, f32) __asm__("_Z10Init6ABE7CP9Obj6ABE7CPhmf");
u64 Fn_Init6ABFA0(u64, void*, f32) __asm__("_Z10Init6ABFA0P9Obj6ABFA0Phf");
void Fn_RegisterObject2111F8(void*, u64) __asm__("_Z20RegisterObject2111F8P11World2111F8P9Obj2111F8");
Floats4f Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");
u64 Fn__ZdlPv(u64) __asm__("_ZdlPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj6AB924 {
    u8 mPad0[0x90];
    u64 mUnk90;  // 0x90
};

void Init6AB924(Obj6AB924* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71006AB924
void Init6AB924(Obj6AB924* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc10[0xD0];
    Floats4f r0 = Fn_Init6ABE7C(self, a1, a2, f0);
    u64 xj0_0 = JUNK_X(0);
    u64 t0 = (u64)(a1) + 0x6F02C8ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    void* m192;
    u64 m189;
    if (v0 == 0) {
        m192 = self;
        m189 = xj0_0;
    } else {
        At<u64>(loc10, 0x48) = 0x0;
        u64 v1 = At<u64>(G_71013CE3B0, 0);
        u64 v2 = At<u64>(G_71013CE3B0, 0x8);
        At<u64>(loc10, 0xB0) = 0x0;
        At<u64>(loc10, 0xB8) = 0x0;
        At<u64>(loc10, 0xA0) = 0x0;
        At<u64>(loc10, 0xA8) = 0x0;
        At<u64>(loc10, 0xC0) = v1;
        At<u64>(loc10, 0xC8) = v2;
        u64 v3 = At<u64>(G_71013CB294, 0);
        u64 v4 = At<u64>(G_71013CB294, 0x8);
        u32 v5 = At<u32>(G_71013CB294, 0x10);
        At<u64>(loc10, 0x90) = 0x0;
        At<u64>(loc10, 0x98) = 0x0;
        At<u64>(loc10, 0x80) = 0x0;
        At<u64>(loc10, 0x88) = 0x0;
        At<void*>(loc10, 0x0) = G_71017DD030;
        At<u32>(loc10, 0x20) = v5;
        At<u16>(loc10, 0x50) = 0x101;
        At<u8>(loc10, 0x52) = 0x0;
        At<u64>(loc10, 0x10) = v3;
        At<u64>(loc10, 0x18) = v4;
        At<u64>(loc10, 0x28) = 0x0;
        At<u64>(loc10, 0x30) = 0x0;
        At<u64>(loc10, 0x38) = 0x0;
        At<u64>(loc10, 0x40) = 0x0;
        u32 v6 = At<u32>((void*)v0, 0xAEE5C);
        At<u32>(loc10, 0x8) = v6;
        u32 v7 = At<u32>((void*)v0, 0xAEE54);
        At<u32>(loc10, 0xC) = v7;
        u64 r1 = Fn__ZnwmPKcPv(0x58, G_71013B3A56, 0x0);
        At<void*>((void*)r1, 0x0) = G_71017DD030;
        u64 v8 = At<u64>(loc10, 0x10);
        u64 v9 = At<u64>(loc10, 0x18);
        u64 v10 = At<u64>(loc10, 0x8);
        At<u64>((void*)r1, 0x30) = 0x0;
        u32 v11 = At<u32>(loc10, 0x20);
        At<u32>((void*)r1, 0x20) = v11;
        At<u64>((void*)r1, 0x8) = v10;
        At<u64>((void*)r1, 0x10) = v8;
        At<u64>((void*)r1, 0x18) = v9;
        u64 v12 = At<u64>(loc10, 0x28);
        At<u64>((void*)r1, 0x28) = v12;
        u64 v13 = At<u64>(loc10, 0x30);
        if (v13 != 0) {
            if (v13 == (u64)(u64)((loc10 + 0x28))) {  // cold
                At<void*>((void*)r1, 0x30) = (u8*)r1 + 0x28;  // cold
            } else {
                At<void*>(loc10, 0x30) = (loc10 + 0x28);  // cold
                At<u64>((void*)r1, 0x30) = v13;  // cold
            }
        } else {
            At<void*>(loc10, 0x30) = (loc10 + 0x28);
        }
        u32 v14 = At<u32>(loc10, 0x38);
        At<u64>(loc10, 0x78) = r1;
        At<u32>((void*)r1, 0x38) = v14;
        u32 v15 = At<u32>(loc10, 0x3C);
        At<u32>((void*)r1, 0x3C) = v15;
        u64 v16 = At<u64>(loc10, 0x40);
        At<u64>((void*)r1, 0x40) = v16;
        u32 v17 = At<u32>(loc10, 0x4F);
        u64 v18 = At<u64>(loc10, 0x48);
        At<u64>((void*)r1, 0x48) = v18;
        At<u32>((void*)r1, 0x4F) = v17;
        At<u8>(loc10, 0x70) = 0x1;
        u64 v19 = self->mUnk90;
        u64 v20 = At<u64>((void*)v19, 0x10);
        u64 v21 = At<u64>((void*)v19, 0x18);
        At<u64>(loc10, 0x60) = v20;
        At<u64>(loc10, 0x68) = v21;
        u32 r2 = Fn_IndexPool199FB0_Take((u8*)a1 + 0x38);
        Floats4f r3 = Fn_710038A00C((loc10 + 0x0), (u64)r2, (loc10 + 0xC0), (loc10 + 0x60), (loc10 + 0x60), 0x1, (loc10 + 0xA0), (loc10 + 0x80), (loc10 + 0x70));
        u64 r4 = Fn__ZnwmPKcPv(0x180, G_71013B3A56, 0x0);
        u64 v22 = At<u64>(loc10, 0x58);
        u32 v23 = (u32)At<u8>(loc10, 0x3C);
        u32 v24 = (u32)At<u8>((void*)v22, 0x50);
        u32 t1 = (u32)(((v23 != 0x0u) ? v24 != 0x0u : 0) ? 1 : 0);
        At<u8>(loc10, 0x3C) = (u8)t1;
        At<void*>((void*)r4, 0x0) = G_71017BDA60;
        u32 v25 = (u32)At<u8>(loc10, 0x40);
        At<u8>((void*)r4, 0x8) = (u8)v25;
        u64 v26 = At<u64>(loc10, 0x48);
        At<u64>((void*)r4, 0x10) = v26;
        At<u8>(loc10, 0x40) = 0x0;
        u32 v27 = (u32)At<u8>((void*)r4, 0x1C);
        u32 v28 = At<u32>(loc10, 0x18);
        u32 t2 = (u32)(v27 & 0xF8u);
        At<u32>((void*)r4, 0x18) = v28;
        At<u8>((void*)r4, 0x1C) = (u8)t2;
        u32 v29 = (u32)At<u8>(loc10, 0x3C);
        At<u64>((void*)r4, 0x20) = 0x0;
        u32 t3 = (u32)(0xD0u | (v29 << 3));
        At<u8>((void*)r4, 0x1C) = (u8)t3;
        u32 v30 = (u32)At<u8>(loc10, 0x50);
        At<u8>((void*)r4, 0x28) = (u8)v30;
        u64 v31 = At<u64>(loc10, 0x58);
        At<u64>((void*)r4, 0x30) = v31;
        At<u8>(loc10, 0x50) = 0x0;
        At<u64>((void*)r4, 0x38) = 0x0;
        At<u64>((void*)r4, 0x40) = 0x0;
        At<void*>((void*)r4, 0x0) = G_71017DCF08;
        u32 v32 = At<u32>((void*)v22, 0x8);
        At<u32>((void*)r4, 0x48) = v32;
        u32 v33 = At<u32>((void*)v22, 0xC);
        At<void*>((void*)r4, 0x0) = G_71017DD058;
        At<u32>((void*)r4, 0xD0) = 0x0;
        At<u32>((void*)r4, 0x4C) = v33;
        At<u64>((void*)r4, 0xE8) = 0x0;
        At<u64>((void*)r4, 0xF0) = 0x0;
        Fn_memset((u8*)r4 + 0x50, 0x0, 0x7D);
        At<void*>((void*)r4, 0xF8) = (u8*)r4 + 0xD8;
        Floats4f r6 = Fn_memcpy((u8*)r4 + 0x100, G_71013C0168, 0x30);
        u64 v34 = At<u64>((void*)r4, 0x30);
        u32 v35 = At<u32>((void*)v34, 0x20);
        u64 v36 = At<u64>((void*)v34, 0x10);
        u64 v37 = At<u64>((void*)v34, 0x18);
        At<u64>((void*)r4, 0x144) = 0x0;
        At<u64>((void*)r4, 0x14C) = 0x0;
        At<u64>((void*)r4, 0x154) = 0x0;
        At<u16>((void*)r4, 0x15C) = 0x101;
        At<u64>((void*)r4, 0x130) = v36;
        At<u64>((void*)r4, 0x138) = v37;
        At<u32>((void*)r4, 0x140) = v35;
        Fn_RegisterObject2111F8((u8*)a1 + 0x38, r4);
        u32 v38 = At<u32>((void*)r4, 0x18);
        Floats4f r8 = Fn_71002113D4(self, a1, (u64)v38);
        u64 r9 = Fn_Init6ABFA0(r4, G_71013C2E88, r8.f0);
        u32 v39 = (u32)At<u8>(loc10, 0x50);
        f32 m7;
        f32 m8;
        f32 m9;
        f32 m10;
        u64 m11;
        if (v39 != 0) {
            u64 v40 = At<u64>(loc10, 0x58);  // cold
            f32 m0;  // cold
            f32 m1;  // cold
            f32 m2;  // cold
            f32 m3;  // cold
            u64 m4;  // cold
            if (v40 == 0) {  // cold
                m0 = 0.0f;  // cold
                m1 = 0.0f;  // cold
                m2 = 0.0f;  // cold
                m3 = 0.0f;  // cold
                m4 = v40;  // cold
            } else {
                u64 v41 = At<u64>((void*)v40, 0x0);  // cold
                u64 v42 = At<u64>((void*)v41, 0x8);  // cold
                Floats4f r10 = ((Floats4f (*)(u64))v42)(v40);  // cold
                u64 xj10_0 = JUNK_X(0);  // cold
                m0 = r10.f0;  // cold
                m1 = r10.f1;  // cold
                m2 = r10.f2;  // cold
                m3 = r10.f3;  // cold
                m4 = xj10_0;  // cold
            }
            m7 = m0;  // cold
            m8 = m1;  // cold
            m9 = m2;  // cold
            m10 = m3;  // cold
            m11 = m4;  // cold
        } else {
            m7 = 0.0f;
            m8 = 0.0f;
            m9 = 0.0f;
            m10 = 0.0f;
            m11 = r9;
        }
        u32 v43 = (u32)At<u8>(loc10, 0x40);
        u64 m25;
        if (v43 != 0) {
            u64 v44 = At<u64>(loc10, 0x48);  // cold
            u64 m18;  // cold
            if (v44 == 0) {  // cold
                m18 = m11;  // cold
            } else {
                Floats4f r11 = Fn_SharedArrays_D1Ev(v44);  // cold
                u64 r12 = Fn__ZdlPv(v44);  // cold
                m18 = r12;  // cold
            }
            m25 = m18;  // cold
        } else {
            m25 = m11;
        }
        u64 v45 = At<u64>(loc10, 0x8);
        u32 m30;
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m30 = t5;
        u64 m35;
        if ((s32)m30 <= (s32)0x0u) {
            u64 v46 = At<u64>(loc10, 0x8);  // cold
            u64 v47 = At<u64>((void*)v46, 0x0);  // cold
            u64 v48 = At<u64>((void*)v47, 0x8);  // cold
            u64 r13 = ((u64 (*)(u64))v48)(v46);  // cold
            m35 = r13;  // cold
        } else {
            m35 = m25;
        }
        u32 v49 = (u32)At<u8>(loc10, 0x70);
        u64 m53;
        if (v49 != 0) {
            u64 v50 = At<u64>(loc10, 0x78);  // cold
            u64 m44;  // cold
            if (v50 == 0) {  // cold
                m44 = v50;  // cold
            } else {
                u64 v51 = At<u64>((void*)v50, 0x0);  // cold
                u64 v52 = At<u64>((void*)v51, 0x8);  // cold
                u64 r14 = ((u64 (*)(u64))v52)(v50);  // cold
                m44 = r14;  // cold
            }
            m53 = m44;  // cold
        } else {
            m53 = m35;
        }
        u64 v53 = At<u64>(loc10, 0x98);
        u64 v54 = (u64)(s32)At<u32>(loc10, 0x90);
        u64 m85;
        u64 m82;
        if ((u32)v54 != 0) {
            u64 t8 = (u64)(v53 + (u64)(s64)(s32)(u32)v54 * (u64)(s64)(s32)0x30u);  // cold
            u64 m73;  // cold
            u64 l0 = m53;  // cold
            u64 l1 = v53;  // cold
            for (;;) {  // cold
                u64 v55 = At<u64>((void*)l1, 0x20);  // cold
                u32 m59;  // cold
                u32 t10 = __atomic_sub_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m59 = t10;  // cold
                u64 m64;  // cold
                if ((s32)m59 <= (s32)0x0u) {  // cold
                    u64 v56 = At<u64>((void*)l1, 0x20);  // cold
                    u64 v57 = At<u64>((void*)v56, 0x0);  // cold
                    u64 v58 = At<u64>((void*)v57, 0x8);  // cold
                    u64 r15 = ((u64 (*)(u64))v58)(v56);  // cold
                    m64 = r15;  // cold
                } else {
                    m64 = l0;  // cold
                }
                if ((u64)((u64)l1 + 0x30) != t8) {  // cold
                    u64 nl0 = m64;  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x30);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    m73 = m64;  // cold
                    break;
                }
            }
            u64 v59 = At<u64>(loc10, 0x98);  // cold
            m85 = v59;  // cold
            m82 = m73;  // cold
        } else {
            m85 = v53;
            m82 = m53;
        }
        u64 m111;
        if (m85 == 0) {
            m111 = m82;
        } else {
            u64 v60 = At<u64>(loc10, 0x88);
            u64 m102;
            if (v60 != m85) {
                u64 v61 = At<u64>(G_710182C348, 0x10);  // cold
                u64 v62 = At<u64>(G_710182C348, 0);  // cold
                u64 t13 = (u64)(m85 - v62);  // cold
                u64 t14 = (u64)(t13 >> 17);  // cold
                u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);  // cold
                u64 t16 = (u64)((u8*)v61) + t15;  // cold
                u64 v63 = At<u64>((void*)t16, 0x0);  // cold
                u64 v64 = At<u64>(G_710182C368, 0);  // cold
                u64 t17 = (u64)((v63 == 0x0ull) ? v64 : v63);  // cold
                u64 m93;  // cold
                if (t17 == 0) {  // cold
                    m93 = t17;  // cold
                } else {
                    u64 v65 = At<u64>((void*)t17, 0x0);  // cold
                    u64 v66 = At<u64>((void*)v65, 0x30);  // cold
                    u64 r16 = ((u64 (*)(u64, u64))v66)(t17, m85);  // cold
                    m93 = r16;  // cold
                }
                m102 = m93;  // cold
            } else {
                m102 = m82;
            }
            m111 = m102;
        }
        u64 v67 = At<u64>(loc10, 0xB8);
        u64 v68 = (u64)(s32)At<u32>(loc10, 0xB0);
        u64 m154;
        u64 m151;
        if ((u32)v68 != 0) {
            u64 t18 = (u64)(v67 + (v68 << 6));  // cold
            u64 m142;  // cold
            u64 l2 = m111;  // cold
            u64 l3 = v67;  // cold
            for (;;) {  // cold
                u64 v69 = At<u64>((void*)l3, 0x38);  // cold
                u32 m117;  // cold
                u32 t20 = __atomic_sub_fetch((u32*)((u8*)v69 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m117 = t20;  // cold
                u64 m122;  // cold
                if ((s32)m117 <= (s32)0x0u) {  // cold
                    u64 v70 = At<u64>((void*)l3, 0x38);  // cold
                    u64 v71 = At<u64>((void*)v70, 0x0);  // cold
                    u64 v72 = At<u64>((void*)v71, 0x8);  // cold
                    u64 r17 = ((u64 (*)(u64))v72)(v70);  // cold
                    m122 = r17;  // cold
                } else {
                    m122 = l2;  // cold
                }
                u64 v73 = At<u64>((void*)l3, 0x28);  // cold
                u32 m128;  // cold
                u32 t24 = __atomic_sub_fetch((u32*)((u8*)v73 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m128 = t24;  // cold
                u64 m133;  // cold
                if ((s32)m128 <= (s32)0x0u) {  // cold
                    u64 v74 = At<u64>((void*)l3, 0x28);  // cold
                    u64 v75 = At<u64>((void*)v74, 0x0);  // cold
                    u64 v76 = At<u64>((void*)v75, 0x8);  // cold
                    u64 r18 = ((u64 (*)(u64))v76)(v74);  // cold
                    m133 = r18;  // cold
                } else {
                    m133 = m122;  // cold
                }
                if ((u64)((u64)l3 + 0x40) != t18) {  // cold
                    u64 nl2 = m133;  // cold
                    u64 nl3 = (u64)((u64)l3 + 0x40);  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    continue;
                } else {
                    m142 = m133;  // cold
                    break;
                }
            }
            u64 v77 = At<u64>(loc10, 0xB8);  // cold
            m154 = v77;  // cold
            m151 = m142;  // cold
        } else {
            m154 = v67;
            m151 = m111;
        }
        u64 m180;
        if (m154 == 0) {
            m180 = m151;
        } else {
            u64 v78 = At<u64>(loc10, 0xA8);
            u64 m171;
            if (v78 != m154) {
                u64 v79 = At<u64>(G_710182C348, 0x10);  // cold
                u64 v80 = At<u64>(G_710182C348, 0);  // cold
                u64 t27 = (u64)(m154 - v80);  // cold
                u64 t28 = (u64)(t27 >> 17);  // cold
                u64 t29 = (u64)(t28 & 0x7FFFFFFFFFF8ull);  // cold
                u64 t30 = (u64)((u8*)v79) + t29;  // cold
                u64 v81 = At<u64>((void*)t30, 0x0);  // cold
                u64 v82 = At<u64>(G_710182C368, 0);  // cold
                u64 t31 = (u64)((v81 == 0x0ull) ? v82 : v81);  // cold
                u64 m162;  // cold
                if (t31 == 0) {  // cold
                    m162 = t31;  // cold
                } else {
                    u64 v83 = At<u64>((void*)t31, 0x0);  // cold
                    u64 v84 = At<u64>((void*)v83, 0x30);  // cold
                    u64 r19 = ((u64 (*)(u64, u64))v84)(t31, m154);  // cold
                    m162 = r19;  // cold
                }
                m171 = m162;  // cold
            } else {
                m171 = m151;
            }
            m180 = m171;
        }
        m192 = self;
        m189 = m180;
    }
    u32 v85 = At<u32>((void*)m192, 0x1D0);
    u64 m211;
    if (v85 == 0) {
        m211 = m189;
    } else {
        u64 v86 = At<u64>((void*)m192, 0x1D8);
        u64 m203;
        u64 l4 = m189;
        u64 l5 = v86;
        for (;;) {
            u64 v87 = At<u64>((void*)l5, 0x0);
            u64 v88 = At<u64>((void*)v87, 0x0);
            u64 v89 = At<u64>((void*)v88, 0x10);
            u64 r20 = ((u64 (*)(u64, void*, void*))v89)(v87, a1, m192);
            u64 v90 = At<u64>((void*)m192, 0x1D8);
            u64 v91 = (u64)(s32)At<u32>((void*)m192, 0x1D0);
            u64 t32 = (u64)(v90 + (v91 << 4));
            if ((u64)((u64)l5 + 0x10) != t32) {
                u64 nl4 = r20;
                u64 nl5 = (u64)((u64)l5 + 0x10);
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m203 = r20;
                break;
            }
        }
        m211 = m203;
    }
    { (void)(m211); return; }
}
