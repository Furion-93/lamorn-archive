// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CF1F4[] __asm__("g_71013CF1F4");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Pair2 Fn_710058B2C8(void*) __asm__("Fn_710058B2C8");
Floats4f Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
Floats4f Fn_Init449C64(void*, u32, void*) __asm__("_Z10Init449C64P9Obj449C64mPh");
Pair2 Fn_ReservePodElems449FE8(void*, u64) __asm__("_Z21ReservePodElems449FE8P12PodElemArrayILm24EEm");
Pair2 Fn_ReservePodElems44A080(u64, u64) __asm__("_Z21ReservePodElems44A080P12PodElemArrayILm40EEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj44967C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xC];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

void Init44967C(Obj44967C* self, u32 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710044967C
void Init44967C(Obj44967C* self, u32 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x14];
    alignas(4) u8 loc1C[0x44];
    self->mUnk10 = 0x0;
    self->mUnk00 = 0xFFFFFFFF;
    At<u64>(self, 0x8) = 0x0;
    At<u64>(self, 0x18) = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk38 = (u32)a1;
    At<void*>(loc8, 0x0) = (u8*)self + 0x18;
    u32 v0 = (u32)At<u8>(a2, 0x29);
    At<u32>(loc1C, 0x20) = 0x0;
    u32 m16;
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    f32 m4;
    f32 m5;
    f32 m6;
    f32 m7;
    if (v0 == 0) {
        Floats4f r0 = Fn_CInputStream_Read(a2, (loc1C + 0x20), 0x4, 0x0);  // cold
        u64 xj0_0 = JUNK_X(0);  // cold
        u64 xj0_1 = JUNK_X(1);  // cold
        u32 v1 = At<u32>(loc1C, 0x20);  // cold
        m16 = v1;  // cold
        m0 = r0.f0;  // cold
        m1 = r0.f1;  // cold
        m2 = r0.f2;  // cold
        m3 = r0.f3;  // cold
        m4 = 0.0f;  // cold
        m5 = 0.0f;  // cold
        m6 = 0.0f;  // cold
        m7 = 0.0f;  // cold
    } else {
        u64 v2 = At<u64>(a2, 0x20);
        u64 v3 = At<u64>(a2, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a2, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a2, 0x30);
        At<void*>(a2, 0x30) = (u8*)v5 + 0x4;
        m16 = v4;
        m0 = f0;
        m1 = f1;
        m2 = f2;
        m3 = f3;
        m4 = f4;
        m5 = f5;
        m6 = f6;
        m7 = f7;
    }
    u32 v6 = At<u32>(a2, 0x38);
    u32 m18;
    if (v6 == 0) {
        u32 t1 = (u32)__builtin_bswap32(m16);  // cold
        m18 = t1;  // cold
    } else {
        m18 = m16;
    }
    self->mUnk00 = m18;
    u32 v7 = (u32)At<u8>(a2, 0x29);
    At<u32>(loc1C, 0x20) = 0x0;
    f32 m19;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m24;
    f32 m25;
    f32 m26;
    if (v7 == 0) {
        Floats4f r1 = Fn_CInputStream_Read(a2, (loc1C + 0x20), 0x4, 0x0);  // cold
        u64 xj1_0 = JUNK_X(0);  // cold
        u64 xj1_1 = JUNK_X(1);  // cold
        u32 v8 = At<u32>(loc1C, 0x20);  // cold
        At<u32>(loc8, 0x10) = v8;  // cold
        m19 = r1.f0;  // cold
        m20 = r1.f1;  // cold
        m21 = r1.f2;  // cold
        m22 = r1.f3;  // cold
        m23 = 0.0f;  // cold
        m24 = 0.0f;  // cold
        m25 = 0.0f;  // cold
        m26 = 0.0f;  // cold
    } else {
        u64 v9 = At<u64>(a2, 0x20);
        u64 v10 = At<u64>(a2, 0x8);
        u64 t2 = (u64)((u8*)v9) + v10;
        u32 v11 = At<u32>((void*)t2, 0x0);
        At<u32>(loc8, 0x10) = v11;
        At<void*>(a2, 0x8) = (u8*)v10 + 0x4;
        u64 v12 = At<u64>(a2, 0x30);
        At<void*>(a2, 0x30) = (u8*)v12 + 0x4;
        m19 = m0;
        m20 = m1;
        m21 = m2;
        m22 = m3;
        m23 = m4;
        m24 = m5;
        m25 = m6;
        m26 = m7;
    }
    u32 v13 = At<u32>(a2, 0x38);
    if (v13 == 0) {
        u32 v14 = At<u32>(loc8, 0x10);  // cold
        u32 t3 = (u32)__builtin_bswap32(v14);  // cold
        At<u32>(loc8, 0x10) = t3;  // cold
    }
    u32 v15 = (u32)At<u8>(a2, 0x29);
    At<u32>(loc1C, 0x20) = 0x0;
    u32 m56;
    u32 m50;
    f32 m38;
    f32 m39;
    f32 m40;
    f32 m41;
    f32 m42;
    f32 m43;
    f32 m44;
    f32 m45;
    if (v15 == 0) {
        Floats4f r2 = Fn_CInputStream_Read(a2, (loc1C + 0x20), 0x4, 0x0);  // cold
        u64 xj2_0 = JUNK_X(0);  // cold
        u64 xj2_1 = JUNK_X(1);  // cold
        u32 v16 = At<u32>(loc1C, 0x20);  // cold
        u32 v17 = At<u32>(a2, 0x38);  // cold
        m56 = v17;  // cold
        m50 = v16;  // cold
        m38 = r2.f0;  // cold
        m39 = r2.f1;  // cold
        m40 = r2.f2;  // cold
        m41 = r2.f3;  // cold
        m42 = 0.0f;  // cold
        m43 = 0.0f;  // cold
        m44 = 0.0f;  // cold
        m45 = 0.0f;  // cold
    } else {
        u64 v18 = At<u64>(a2, 0x20);
        u64 v19 = At<u64>(a2, 0x8);
        u64 t4 = (u64)((u8*)v18) + v19;
        u32 v20 = At<u32>((void*)t4, 0x0);
        At<void*>(a2, 0x8) = (u8*)v19 + 0x4;
        u64 v21 = At<u64>(a2, 0x30);
        At<void*>(a2, 0x30) = (u8*)v21 + 0x4;
        m56 = v13;
        m50 = v20;
        m38 = m19;
        m39 = m20;
        m40 = m21;
        m41 = m22;
        m42 = m23;
        m43 = m24;
        m44 = m25;
        m45 = m26;
    }
    u32 m58;
    if (m56 == 0) {
        u32 t5 = (u32)__builtin_bswap32(m50);  // cold
        m58 = t5;  // cold
    } else {
        m58 = m50;
    }
    u32 v22 = At<u32>(loc8, 0x10);
    u64 v23 = (u64)(s32)At<u32>(self, 0xC);
    u64 t6 = (u64)((u64)v22 + ((u64)v22 << 1));
    u32 m114;
    f32 m97;
    f32 m98;
    f32 m99;
    f32 m100;
    f32 m101;
    f32 m102;
    f32 m103;
    f32 m104;
    if (v23 >= (u64)(u32)v22) {
        m114 = m58;
        m97 = m38;
        m98 = m39;
        m99 = m40;
        m100 = m41;
        m101 = m42;
        m102 = m43;
        m103 = m44;
        m104 = m45;
    } else {
        u64 t7 = (u64)(t6 << 3);
        u64 r3 = Fn__ZnamPKcPv(t7, G_71013B3A56, 0x0);
        u64 v24 = self->mUnk10;
        u64 v25 = (u64)(s32)At<u32>(self, 0x8);
        u64 m63;
        u32 m69;
        if ((u32)v25 != 0) {
            u64 t8 = (u64)(v25 + (v25 << 1));  // cold
            u64 t9 = (u64)(t8 << 3);  // cold
            u64 l0 = v24;  // cold
            u64 l1 = t9;  // cold
            u64 l2 = r3;  // cold
            for (;;) {  // cold
                u64 v26 = At<u64>((void*)l0, 0x0);  // cold
                u64 v27 = At<u64>((void*)l0, 0x8);  // cold
                u64 t10 = (u64)(l1 - 0x18ull);  // cold
                u64 v28 = At<u64>((void*)l0, 0x10);  // cold
                At<u64>((void*)l2, 0x8) = v27;  // cold
                At<u64>((void*)l2, 0x10) = v28;  // cold
                At<u64>((void*)l2, 0x0) = v26;  // cold
                if (l1 != 0x18ull) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x18);  // cold
                    u64 nl1 = t10;  // cold
                    u64 nl2 = (u64)((u64)l2 + 0x18);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v29 = self->mUnk10;  // cold
            m63 = v29;  // cold
            m69 = m58;  // cold
        } else {
            m63 = v24;
            m69 = m58;
        }
        f32 m84;
        f32 m85;
        f32 m86;
        f32 m87;
        if (m63 != 0) {
            u64 v30 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v31 = At<u64>(G_710182C348, 0);  // cold
            u64 t11 = (u64)(m63 - v31);  // cold
            u64 t12 = (u64)(t11 >> 17);  // cold
            u64 t13 = (u64)(t12 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t14 = (u64)((u8*)v30) + t13;  // cold
            u64 v32 = At<u64>((void*)t14, 0x0);  // cold
            u64 v33 = At<u64>(G_710182C348, 0x20);  // cold
            u64 t15 = (u64)((v32 == 0x0ull) ? v33 : v32);  // cold
            f32 m71;  // cold
            f32 m72;  // cold
            f32 m73;  // cold
            f32 m74;  // cold
            if (t15 == 0) {  // cold
                m71 = 0.0f;  // cold
                m72 = 0.0f;  // cold
                m73 = 0.0f;  // cold
                m74 = 0.0f;  // cold
            } else {
                u64 v34 = At<u64>((void*)t15, 0x0);  // cold
                u64 v35 = At<u64>((void*)v34, 0x30);  // cold
                Floats4f r4 = ((Floats4f (*)(u64, u64))v35)(t15, m63);  // cold
                u64 xj4_0 = JUNK_X(0);  // cold
                u64 xj4_1 = JUNK_X(1);  // cold
                m71 = r4.f0;  // cold
                m72 = r4.f1;  // cold
                m73 = r4.f2;  // cold
                m74 = r4.f3;  // cold
            }
            m84 = m71;  // cold
            m85 = m72;  // cold
            m86 = m73;  // cold
            m87 = m74;  // cold
        } else {
            m84 = 0.0f;
            m85 = 0.0f;
            m86 = 0.0f;
            m87 = 0.0f;
        }
        u32 v36 = At<u32>(loc8, 0x10);
        self->mUnk10 = r3;
        At<u32>(self, 0xC) = v36;
        m114 = m69;
        m97 = m84;
        m98 = m85;
        m99 = m86;
        m100 = m87;
        m101 = 0.0f;
        m102 = 0.0f;
        m103 = 0.0f;
        m104 = 0.0f;
    }
    u64 v37 = (u64)(s32)At<u32>(self, 0x1C);
    At<u32>(loc8, 0xC) = m114;
    u64 m174;
    if (v37 >= (u64)(u32)m114) {
        m174 = 0x0;
    } else {
        u64 t16 = (u64)((u64)m114 + ((u64)m114 << 2));
        u64 t17 = (u64)(t16 << 3);
        u64 r5 = Fn__ZnamPKcPv(t17, G_71013B3A56, 0x0);
        u64 v38 = self->mUnk20;
        u64 v39 = (u64)(s32)At<u32>(self, 0x18);
        u64 m134;
        u32 m135;
        u64 m136;
        if ((u32)v39 != 0) {
            u64 t18 = (u64)(v39 + (v39 << 2));  // cold
            u64 t19 = (u64)(t18 << 3);  // cold
            u64 l4 = r5;  // cold
            u8* l5 = (u8*)(v38);  // cold
            u8* e3 = (u8*)((u64)(l5 + (t19)));
            for (;;) {  // cold
                Fn_memcpy(l4, (u64)l5, 0x28);  // cold
                if (l5 + 0x28 != e3) {  // cold
                    u64 nl4 = (u64)((u64)l4 + 0x28);  // cold
                    u8* nl5 = l5 + 0x28;  // cold
                    l4 = nl4;  // cold
                    l5 = nl5;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v40 = self->mUnk20;  // cold
            u32 v41 = At<u32>(loc8, 0xC);  // cold
            m134 = v40;  // cold
            m135 = v41;  // cold
            m136 = (u64)((u64)l4 + 0x28);  // cold
        } else {
            m134 = v38;
            m135 = m114;
            m136 = 0x0;
        }
        if (m134 != 0) {
            HeapFree((void*)m134);  // cold
        }
        self->mUnk20 = r5;
        At<u32>(self, 0x1C) = m135;
        m174 = m136;
    }
    u32 v48 = At<u32>(loc8, 0x10);
    u64 m223;
    if (v48 == 0) {
        m223 = m174;
    } else {
        u32 v49 = At<u32>(loc8, 0x10);
        u32 m202;
        u64 l7 = (u64)v49;
        for (;;) {
            Floats4f r8 = Fn_Init449C64((loc1C + 0x20), (u64)(u32)a1, a2);
            u64 xj8_0 = JUNK_X(0);
            u64 xj8_1 = JUNK_X(1);
            u32 v50 = At<u32>(self, 0x8);
            u32 v51 = At<u32>(self, 0xC);
            u32 m190;
            if ((s32)v50 >= (s32)v51) {
                u32 t26 = (u32)(v51 << 1);  // cold
                u32 t27 = (u32)((v51 == 0x0u) ? 0x4u : t26);  // cold
                u64 t28 = (u64)(s32)t27;  // cold
                Pair2 p9 = Fn_ReservePodElems449FE8((u8*)self + 0x8, t28);  // cold
                u64 y9 = p9.y;  // cold
                u32 v52 = At<u32>(self, 0x8);  // cold
                m190 = v52;  // cold
            } else {
                m190 = v50;
            }
            u64 v53 = self->mUnk10;
            u32 t29 = (u32)(m190 + 0x1u);
            u32 t30 = (u32)((u32)l7 - 0x1u);
            u64 v54 = At<u64>(loc1C, 0x20);
            At<u32>(self, 0x8) = t29;
            u64 t31 = (u64)(v53 + (u64)(s64)(s32)m190 * (u64)(s64)(s32)0x18u);
            u64 v55 = At<u64>(loc1C, 0x28);
            u64 v56 = At<u64>(loc1C, 0x30);
            At<u64>((void*)t31, 0x0) = v54;
            At<u64>((void*)t31, 0x8) = v55;
            At<u64>((void*)t31, 0x10) = v56;
            if ((u32)l7 != 0x1u) {
                u64 nl7 = (u64)t30;
                l7 = nl7;
                continue;
            } else {
                m202 = t30;
                break;
            }
        }
        m223 = (u64)m202;
    }
    u32 v57 = At<u32>(loc8, 0xC);
    if (!(v57 == 0)) {
        u64 t32 = (u64)(t6 << 3);
        u64 l11 = 0x0;
        u64 l12 = (u64)v57;
        u64 l13 = m223;
        for (;;) {
            u32 v58 = (u32)At<u8>(a2, 0x29);
            At<u32>(loc1C, 0x0) = 0x0;
            u32 m238;
            f32 m231;
            f32 m232;
            f32 m233;
            f32 m234;
            if (v58 == 0) {
                Floats4f r10 = Fn_CInputStream_Read(a2, (loc1C + 0x0), 0x4, 0x0);  // cold
                u64 xj10_0 = JUNK_X(0);  // cold
                u64 xj10_1 = JUNK_X(1);  // cold
                u32 v59 = At<u32>(loc1C, 0x0);  // cold
                m238 = v59;  // cold
                m231 = r10.f0;  // cold
                m232 = r10.f1;  // cold
                m233 = r10.f2;  // cold
                m234 = r10.f3;  // cold
            } else {
                u64 v60 = At<u64>(a2, 0x20);
                u64 v61 = At<u64>(a2, 0x8);
                u64 t33 = (u64)((u8*)v60) + v61;
                u32 v62 = At<u32>((void*)t33, 0x0);
                At<void*>(a2, 0x8) = (u8*)v61 + 0x4;
                u64 v63 = At<u64>(a2, 0x30);
                At<void*>(a2, 0x30) = (u8*)v63 + 0x4;
                m238 = v62;
                m231 = 0.0f;
                m232 = 0.0f;
                m233 = 0.0f;
                m234 = 0.0f;
            }
            u32 v64 = At<u32>(a2, 0x38);
            u32 m241;
            if (v64 == 0) {
                u32 t34 = (u32)__builtin_bswap32(m238);  // cold
                m241 = t34;  // cold
            } else {
                m241 = m238;
            }
            u32 v65 = At<u32>(loc8, 0x10);
            At<u32>(loc1C, 0x20) = 0x0;
            f32 m324;
            f32 m325;
            f32 m326;
            f32 m327;
            u64 m333;
            u64 m335;
            u64 m334;
            if (v65 == 0) {
                m324 = m231;
                m325 = m232;
                m326 = m233;
                m327 = m234;
                m333 = l12;
                m335 = 0x0;
                m334 = l13;
            } else {
                void* m311;
                f32 m301;
                f32 m302;
                f32 m303;
                f32 m304;
                u32 m310;
                u64 l17 = 0x0;
                u64 l18 = l13;
                u64 l19 = 0x0;
                for (;;) {
                    u64 v66 = self->mUnk10;
                    u64 t35 = (u64)(v66 + l17);
                    u32 v67 = At<u32>((void*)t35, 0x4);
                    u32 m298;
                    f32 m289;
                    f32 m290;
                    f32 m291;
                    f32 m292;
                    if (!(v67 != 0x4u)) {
                        goto tail0;
                    }
                    {
                        u32 m271;
                        f32 m263;
                        f32 m264;
                        f32 m265;
                        f32 m266;
                        if (v67 > 0x5u) {
                            m271 = 0x0;
                            m263 = 0.0f;
                            m264 = 0.0f;
                            m265 = 0.0f;
                            m266 = 0.0f;
                        } else {
                            u32 m260;
                            f32 m252;
                            f32 m253;
                            f32 m254;
                            f32 m255;
                            switch (v67) {
                            case 0:
                            case 2:
                            case 5:
                                {
                                    goto tail0;
                                }
                            case 4:
                                {
                                    m260 = 0x0;
                                    m252 = 0.0f;
                                    m253 = 0.0f;
                                    m254 = 0.0f;
                                    m255 = 0.0f;
                                }
                                break;
                            case 3:
                                {
                                    u32 v68 = (u32)At<u8>(a2, 0x29);
                                    At<u8>(loc1C, 0x0) = 0x0;
                                    u32 m250;
                                    f32 m242;
                                    f32 m243;
                                    f32 m244;
                                    f32 m245;
                                    if (v68 == 0) {
                                        Floats4f r11 = Fn_CInputStream_Read(a2, (loc1C + 0x0), 0x1, 0x0);
                                        u64 xj11_0 = JUNK_X(0);
                                        u64 xj11_1 = JUNK_X(1);
                                        u32 v69 = (u32)At<u8>(loc1C, 0x0);
                                        m250 = v69;
                                        m242 = r11.f0;
                                        m243 = r11.f1;
                                        m244 = r11.f2;
                                        m245 = r11.f3;
                                    } else {
                                        u64 v70 = At<u64>(a2, 0x20);
                                        u64 v71 = At<u64>(a2, 0x8);
                                        u64 t36 = (u64)((u8*)v70) + v71;
                                        u32 v72 = (u32)At<u8>((void*)t36, 0x0);
                                        At<void*>(a2, 0x8) = (u8*)v71 + 0x1;
                                        u64 v73 = At<u64>(a2, 0x30);
                                        At<void*>(a2, 0x30) = (u8*)v73 + 0x1;
                                        m250 = v72;
                                        m242 = 0.0f;
                                        m243 = 0.0f;
                                        m244 = 0.0f;
                                        m245 = 0.0f;
                                    }
                                    u32 t37 = (u32)((u32)l18 & 0xFFFFFF00u);
                                    u32 t38 = (u32)((m250 != 0x0u) ? 1 : 0);
                                    u32 t39 = (u32)(t37 | t38);
                                    m260 = t39;
                                    m252 = m242;
                                    m253 = m243;
                                    m254 = m244;
                                    m255 = m245;
                                }
                                break;
                            case 1:
                                {
                                    Pair2 p12 = Fn_710058B2C8(a2);
                                    u64 r12 = p12.x;
                                    u64 y12 = p12.y;
                                    m260 = (u32)r12;
                                    m252 = 0.0f;
                                    m253 = 0.0f;
                                    m254 = 0.0f;
                                    m255 = 0.0f;
                                }
                                break;
                            }
                            m271 = m260;
                            m263 = m252;
                            m264 = m253;
                            m265 = m254;
                            m266 = m255;
                        }
                        m298 = m271;
                        m289 = m263;
                        m290 = m264;
                        m291 = m265;
                        m292 = m266;
                        goto tail1;
                    }
                    tail0:;
                    {
                        u32 v74 = (u32)At<u8>(a2, 0x29);
                        At<u32>(loc1C, 0x0) = 0x0;
                        u32 m285;
                        f32 m277;
                        f32 m278;
                        f32 m279;
                        f32 m280;
                        if (v74 == 0) {
                            Floats4f r13 = Fn_CInputStream_Read(a2, (loc1C + 0x0), 0x4, 0x0);  // cold
                            u64 xj13_0 = JUNK_X(0);  // cold
                            u64 xj13_1 = JUNK_X(1);  // cold
                            u32 v75 = At<u32>(loc1C, 0x0);  // cold
                            m285 = v75;  // cold
                            m277 = r13.f0;  // cold
                            m278 = r13.f1;  // cold
                            m279 = r13.f2;  // cold
                            m280 = r13.f3;  // cold
                        } else {
                            u64 v76 = At<u64>(a2, 0x20);
                            u64 v77 = At<u64>(a2, 0x8);
                            u64 t40 = (u64)((u8*)v76) + v77;
                            u32 v78 = At<u32>((void*)t40, 0x0);
                            At<void*>(a2, 0x8) = (u8*)v77 + 0x4;
                            u64 v79 = At<u64>(a2, 0x30);
                            At<void*>(a2, 0x30) = (u8*)v79 + 0x4;
                            m285 = v78;
                            m277 = 0.0f;
                            m278 = 0.0f;
                            m279 = 0.0f;
                            m280 = 0.0f;
                        }
                        u32 v80 = At<u32>(a2, 0x38);
                        u32 m288;
                        if (v80 == 0) {
                            u32 t41 = (u32)__builtin_bswap32(m285);  // cold
                            m288 = t41;  // cold
                        } else {
                            m288 = m285;
                        }
                        m298 = m288;
                        m289 = m277;
                        m290 = m278;
                        m291 = m279;
                        m292 = m280;
                    }
                    tail1:;
                    u64 t42 = (u64)((loc1C + 0x24)) + ((u64)(s32)(u32)l19 << 2);
                    At<u32>((void*)t42, 0x0) = m298;
                    u64 v81 = (u64)(s32)At<u32>(loc1C, 0x20);
                    At<u32>(loc1C, 0x20) = (u32)(u64)((u64)v81 + 0x1);
                    if (t32 != (u64)((u64)l17 + 0x18)) {
                        u64 nl17 = (u64)((u64)l17 + 0x18);
                        u64 nl18 = (u64)m298;
                        u64 nl19 = (u64)((u64)v81 + 0x1);
                        l17 = nl17;
                        l18 = nl18;
                        l19 = nl19;
                        continue;
                    } else {
                        m311 = (u8*)v81 + 0x1;
                        m301 = m289;
                        m302 = m290;
                        m303 = m291;
                        m304 = m292;
                        m310 = m298;
                        break;
                    }
                }
                u32 v82 = At<u32>(loc8, 0xC);
                f32 m314;
                f32 m315;
                f32 m316;
                f32 m317;
                if ((u32)(u64)(u64)m311 == 0) {
                    m314 = m301;
                    m315 = m302;
                    m316 = m303;
                    m317 = m304;
                } else {
                    u64 t43 = (u64)((u64)(u64)m311 << 2);
                    Floats4f r14 = ((Floats4f (*)(u64, u64, u64))Fn_memcpy)((u64)(u64)(loc1C + 0x0), (u64)(u64)(loc1C + 0x24), t43);
                    u64 xj14_0 = JUNK_X(0);
                    u64 xj14_1 = JUNK_X(1);
                    m314 = r14.f0;
                    m315 = r14.f1;
                    m316 = r14.f2;
                    m317 = r14.f3;
                }
                m324 = m314;
                m325 = m315;
                m326 = m316;
                m327 = m317;
                m333 = (u64)v82;
                m335 = (u64)(u64)m311;
                m334 = (u64)m310;
            }
            u32 v83 = At<u32>(self, 0x18);
            u32 v84 = At<u32>(self, 0x1C);
            u32 m347;
            if ((s32)v83 >= (s32)v84) {
                u64 v85 = At<u64>(loc8, 0x0);  // cold
                u32 t44 = (u32)(v84 << 1);  // cold
                u32 t45 = (u32)((v84 == 0x0u) ? 0x4u : t44);  // cold
                u64 t46 = (u64)(s32)t45;  // cold
                Pair2 p15 = Fn_ReservePodElems44A080(v85, t46);  // cold
                u64 y15 = p15.y;  // cold
                u32 v86 = At<u32>((void*)v85, 0x0);  // cold
                m347 = v86;  // cold
            } else {
                m347 = v83;
            }
            u64 v87 = self->mUnk20;
            u32 t47 = (u32)(m347 + 0x1u);
            u32 t48 = (u32)((u32)l11 + 0x1u);
            At<u32>(self, 0x18) = t47;
            u64 t49 = (u64)(v87 + (u64)(s64)(s32)m347 * (u64)(s64)(s32)0x28u);
            At<u32>((void*)t49, 0x0) = m241;
            At<u32>((void*)t49, 0x4) = (u32)m335;
            u64 v88 = At<u64>(loc1C, 0x0);
            At<u64>((void*)t49, 0x8) = v88;
            u64 v89 = At<u64>(loc1C, 0x8);
            At<u64>((void*)t49, 0x10) = v89;
            u64 v90 = At<u64>(loc1C, 0x10);
            At<u64>((void*)t49, 0x18) = v90;
            u64 v91 = At<u64>(loc1C, 0x18);
            At<u64>((void*)t49, 0x20) = v91;
            if (t48 != (u32)m333) {
                u64 nl11 = (u64)t48;
                u64 nl12 = m333;
                u64 nl13 = m334;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                continue;
            } else {
                break;
            }
        }
    }
}
