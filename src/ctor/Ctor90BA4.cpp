// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u64 G_71013C2D30 __asm__("g_71013C2D30");
extern const u64 G_71013C2D38 __asm__("g_71013C2D38");
extern u64 G_71018238A0 __asm__("g_71018238A0");
extern u32 G_7101825398 __asm__("g_7101825398");
extern u32 G_710182EFB0 __asm__("g_710182EFB0");
extern u8 G_7101831E18[] __asm__("g_7101831E18");
extern u32 G_7101831E34 __asm__("g_7101831E34");
void Fn_710001D800(void*, u64, u64, u64) __asm__("Fn_710001D800");
void Fn_7100DA16EC(void*, void*, void*, void*, u64, u64, void*) __asm__("Fn_7100DA16EC");
Floats2f Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj90BA4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x18];
    u8 mUnk20;  // 0x20
    u8 mUnk21;  // 0x21
    u8 mUnk22;  // 0x22
    u8 mPad23[0xD];
    u64 mUnk30;  // 0x30
};

Floats2f Init90BA4(Obj90BA4* self, u8* a1, u8* a2);

// 0x7100090BA4
Floats2f Init90BA4(Obj90BA4* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x2D0];
    u32 v0 = (u32)At<u8>(a1, 0x9B5);
    At<u8>(frame, 0x34) = 0x2;
    At<u64>(frame, 0x44) = 0x0;
    At<u64>(frame, 0x4C) = 0x0;
    At<u64>(frame, 0x38) = 0x400000001;
    u32 v1 = (u32)self->mUnk22;
    At<u32>(frame, 0x1C) = v0;
    At<u16>(frame, 0x65) = 0xFFFF;
    At<u64>(frame, 0x68) = 0x1FFFFFFFF;
    At<u64>(frame, 0x70) = 0x0;
    u32 t0 = (u32)(v1 & 0x1u);
    At<u32>(frame, 0x40) = 0x1;
    At<u64>(frame, 0x54) = 0x0;
    At<u64>(frame, 0x5C) = 0x0;
    At<u8>(frame, 0x64) = 0x0;
    At<u8>(frame, 0x67) = 0x0;
    At<u32>(frame, 0x88) = 0x0;
    At<u64>(frame, 0x78) = 0x1;
    At<u64>(frame, 0x80) = 0x100000000;
    u64 v2 = G_71018238A0;
    u64 v3 = At<u64>((void*)v2, 0x0);
    u64 v4 = At<u64>((void*)v2, 0x8);
    At<u32>(frame, 0xD4) = 0x0;
    At<u32>(frame, 0x118) = 0x1;
    At<u8>(frame, 0x35) = (u8)t0;
    At<u64>(frame, 0x8C) = v3;
    At<u64>(frame, 0x94) = v4;
    At<u32>(frame, 0x9C) = 0xFFFFFFFF;
    At<u16>(frame, 0xD0) = 0xFF0F;
    u64 v5 = G_71013C2D30;
    u64 v6 = G_71013C2D38;
    At<u64>(frame, 0x12C) = 0x3F800000;
    u32 v7 = G_7101825398;
    At<u64>(frame, 0x124) = v6;
    At<u64>(frame, 0x11C) = v5;
    At<u32>(frame, 0x134) = v7;
    u32 v8 = G_710182EFB0;
    At<u32>(frame, 0x138) = v8;
    At<u64>(frame, 0x13C) = 0x3F80000000000000;
    At<u32>(frame, 0x30) = 0x4;
    Fn_RenderDrawContext_ApplyStates(a1, (frame + 0x30));
    u32 v9 = (u32)At<u8>(a1, 0x9B4);
    At<u8>(frame, 0x35) = 0x0;
    At<u32>(frame, 0x40) = 0x1;
    At<u64>(frame, 0x44) = 0x0;
    At<u64>(frame, 0x4C) = 0x0;
    At<u64>(frame, 0x54) = 0x0;
    At<u64>(frame, 0x5C) = 0x0;
    At<u8>(frame, 0x64) = 0x0;
    At<u8>(frame, 0x67) = 0x0;
    At<u32>(frame, 0x88) = 0x0;
    At<u32>(frame, 0x4) = v9;
    At<u32>(frame, 0xD4) = 0x0;
    At<u32>(frame, 0x118) = 0x1;
    At<u64>(frame, 0x11C) = v5;
    At<u64>(frame, 0x38) = 0x400000001;
    At<u64>(frame, 0x124) = v6;
    At<u16>(frame, 0x65) = 0xFFFF;
    At<u64>(frame, 0x68) = 0x1FFFFFFFF;
    At<u64>(frame, 0x70) = 0x0;
    At<u64>(frame, 0x78) = 0x1;
    At<u64>(frame, 0x80) = 0x100000000;
    u64 v10 = At<u64>((void*)v2, 0x0);
    u64 v11 = At<u64>((void*)v2, 0x8);
    At<u64>(frame, 0x8C) = v10;
    At<u64>(frame, 0x94) = v11;
    At<u32>(frame, 0x9C) = 0xFFFFFFFF;
    At<u16>(frame, 0xD0) = 0xFF0F;
    At<u64>(frame, 0x12C) = 0x3F800000;
    u32 v12 = G_7101825398;
    At<u32>(frame, 0x134) = v12;
    u32 v13 = G_710182EFB0;
    At<u32>(frame, 0x138) = v13;
    At<u64>(frame, 0x13C) = 0x3F80000000000000;
    At<u32>(frame, 0x30) = 0x2;
    At<u8>(frame, 0x34) = 0x2;
    At<u64>(frame, 0x8) = v6;
    At<u64>(frame, 0x10) = v5;
    Fn_RenderDrawContext_ApplyStates(a1, (frame + 0x30));
    u64 v14 = self->mUnk00;
    At<void*>(frame, 0x30) = a1;
    At<u64>(frame, 0x38) = (u64)(u64)a2;
    u64 v15 = At<u64>(a2, 0x18);
    u32 v16 = At<u32>(a2, 0x78);
    u32 m1;
    u32 m2;
    u32 m0;
    if (((v16 >> 5) & 1) == 0) {
        if (!(((v16 >> 6) & 1) != 0)) {
            m1 = 0xD;
            goto tail0;
        }
        m0 = 0xD;
    } else {
        if (((v16 >> 6) & 1) == 0) {
            m1 = 0xF;
            goto tail0;
        }
        m0 = 0xF;
    }
    m2 = m0;
    goto tail1;
    tail0:;
    {
        u32 t1 = (u32)(m1 & 0x7u);
        m2 = t1;
    }
    tail1:;
    At<u16>(frame, 0x40) = (u16)m2;
    u32 v17 = (u32)At<u8>(a1, 0x9B4);
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x44) = 0x100000004;
    At<u8>(frame, 0x42) = (u8)v17;
    At<u32>(frame, 0x58) = 0xFFFFFFFE;
    Fn_memset((frame + 0x60), 0x0, 0x1FC);
    At<u32>(frame, 0x25C) = 0xFFFFFFFF;
    u32 v18 = (u32)At<u8>(frame, 0x260);
    u32 t2 = (u32)(v18 & 0xF0u);
    At<u8>(frame, 0x260) = (u8)t2;
    u32 m45;
    u64 m51;
    u64 m41;
    u32 m42;
    u32 m50;
    if (v15 == 0) {
        goto tail2;
    }
    {
        u32 v19 = (u32)At<u16>((void*)v15, 0x1C);
        u32 m32;
        u64 m38;
        u64 m28;
        u32 m29;
        u32 m37;
        if (v19 == 0) {
            u32 v20 = (u32)At<u16>((void*)v15, 0x1E);
            if (v20 != 0) {
                goto tail3;
            } else {
                goto tail2;
            }
        } else {
            goto tail3;
        }
        tail3:;
        {
            u32 v21 = At<u32>((void*)v15, 0x0);
            At<u32>(frame, 0x58) = v21;
            u64 v22 = At<u64>((void*)v15, 0x8);
            u64 v23 = At<u64>((void*)v15, 0x10);
            At<u64>(frame, 0x60) = v22;
            At<u64>(frame, 0x68) = v23;
            u32 v24 = At<u32>((void*)v15, 0x18);
            At<u32>(frame, 0x70) = v24;
            u32 v25 = (u32)At<u16>((void*)v15, 0x1C);
            if (!(v25 == 0)) {
                u32 m4;
                u64 l0 = 0x0;
                u64 l1 = 0x0;
                for (;;) {
                    u64 t3 = (u64)((u64)((u64)v15 + 0x160) + l0);
                    u64 t4 = (u64)((u64)(u64)((frame + 0x1B8)) + l0);
                    u64 t5 = (u64)(t3 - 0x140ull);
                    u64 v26 = At<u64>((void*)t5, 0x0);
                    u64 v27 = At<u64>((void*)t5, 0x8);
                    At<u64>((void*)t4, -0x140) = v26;
                    At<u64>((void*)t4, -0x138) = v27;
                    u64 t6 = (u64)&((u64*)(v15 + 0x160))[l1];
                    u64 v28 = At<u64>((void*)t6, 0x0);
                    u64 t7 = (u64)&((u64*)((frame + 0x1B8)))[l1];
                    At<u64>((void*)t7, 0x0) = v28;
                    u32 v29 = (u32)At<u16>((void*)v15, 0x1C);
                    if ((u64)((u64)l1 + 0x1) < (u64)v29) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = (u64)((u64)l1 + 0x1);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = v29;
                        break;
                    }
                }
                At<u16>(frame, 0x74) = (u16)m4;
            }
            u32 v30 = (u32)At<u16>((void*)v15, 0x1E);
            if (v30 != 0) {
                u32 t8 = (u32)(0x14u - v30);  // cold
                u64 l2 = (u64)t8;  // cold
                for (;;) {  // cold
                    u64 t9 = (u64)((u64)((u64)v15 + 0x20) + ((u64)(u32)(u32)l2 << 4));  // cold
                    u64 v31 = At<u64>((void*)t9, 0x0);  // cold
                    u64 v32 = At<u64>((void*)t9, 0x8);  // cold
                    u64 t10 = (u64)((u64)(u64)((frame + 0x78)) + ((u64)(u32)(u32)l2 << 4));  // cold
                    At<u64>((void*)t10, 0x0) = v31;  // cold
                    At<u64>((void*)t10, 0x8) = v32;  // cold
                    u64 t11 = (u64)&((u64*)(v15 + 0x160))[(u64)(u32)(u32)l2];  // cold
                    u64 v33 = At<u64>((void*)t11, 0x0);  // cold
                    u64 t12 = (u64)&((u64*)((frame + 0x1B8)))[(u64)(u32)(u32)l2];  // cold
                    At<u64>((void*)t12, 0x0) = v33;  // cold
                    u32 t13 = (u32)((u32)l2 + 0x1u);  // cold
                    if (t13 != 0x14u) {  // cold
                        l2 = (u64)t13;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v34 = (u32)At<u16>((void*)v15, 0x1E);  // warm 1
                At<u16>(frame, 0x76) = (u16)v34;  // warm 1
            }
            u32 v35 = At<u32>(frame, 0x74);
            At<u32>(frame, 0x258) = v35;
            u32 m26;
            if ((u32)(v21 + 0x2u) == 0) {
                u32 v36 = G_7101831E34;
                At<u32>(frame, 0x58) = v36;
                m26 = v36;
            } else {
                m26 = v21;
            }
            m32 = v35;
            m38 = v22;
            m28 = v23;
            m29 = v24;
            m37 = m26;
        }
        m45 = m32;
        m51 = m38;
        m41 = m28;
        m42 = m29;
        m50 = m37;
        goto tail6;
    }
    tail2:;
    {
        u32 v37 = At<u32>(frame, 0x74);
        At<u32>(frame, 0x258) = v37;
        u32 v38 = G_7101831E34;
        At<u32>(frame, 0x58) = v38;
        m45 = v37;
        m51 = 0x0;
        m41 = 0x0;
        m42 = 0x0;
        m50 = v38;
    }
    tail6:;
    u32 v39 = At<u32>(G_7101831E18, 0x18);
    u64 v40 = At<u64>(G_7101831E18, 0x8);
    u64 v41 = At<u64>(G_7101831E18, 0x10);
    u32 t14 = (u32)(m45 & 0xFFFFu);
    u64 t15 = (u64)((u64)(u64)((frame + 0x78)) + ((u64)(u32)t14 << 4));
    At<u64>((void*)t15, 0x0) = v40;
    At<u64>((void*)t15, 0x8) = v41;
    u64 t16 = (u64)(m51 | v40);
    u32 v42 = (u32)self->mUnk22;
    u64 t17 = (u64)(m41 | v41);
    u32 t18 = (u32)(m42 | v39);
    u32 t19 = (u32)(m45 + 0x1u);
    At<u32>(frame, 0x70) = t18;
    u64 t20 = (u64)&((u64*)((frame + 0x1B8)))[(u64)(u32)t14];
    At<void*>((void*)t20, 0x0) = G_7101831E18;
    At<u16>(frame, 0x74) = (u16)t19;
    At<u64>(frame, 0x60) = t16;
    At<u64>(frame, 0x68) = t17;
    u32 m79;
    u32 m73;
    u64 m76;
    u64 m75;
    u32 m74;
    if (((v42 >> 1) & 1) == 0) {
        m79 = m50;
        m73 = t19;
        m76 = t16;
        m75 = t17;
        m74 = t18;
    } else {
        u64 v43 = (u64)(s32)At<u32>((void*)v14, 0x0);
        u32 m70;
        u32 m64;
        u64 m67;
        u64 m66;
        u32 m65;
        if ((u32)v43 == 0) {
            m70 = m50;
            m64 = t19;
            m67 = t16;
            m66 = t17;
            m65 = t18;
        } else {
            u64 v44 = At<u64>((void*)v14, 0x8);
            u64 t21 = (u64)(v43 << 4);
            u32 m61;
            u32 m55;
            u64 m58;
            u64 m57;
            u32 m56;
            u64 l3 = v41;
            u64 l4 = t21;
            u64 l5 = (u64)((u64)v44 + 0xC);
            for (;;) {
                u32 v45 = (u32)At<u8>((void*)l5, 0x0);
                if (((v45 >> 6) & 1) != 0) {
                    u64 v46 = At<u64>(a2, 0x3E8);
                    if (v46 == 0) {
                        m61 = m50;
                        m55 = t19;
                        m58 = t16;
                        m57 = t17;
                        m56 = t18;
                        break;
                    } else {
                        u32 m52;
                        if ((u32)(m50 + 0x2u) != 0) {
                            m52 = m50;
                        } else {
                            u32 v47 = At<u32>((void*)v46, 0x1C);
                            At<u32>(frame, 0x58) = v47;
                            m52 = v47;
                        }
                        u64 v48 = At<u64>((void*)v46, 0x8);
                        u64 v49 = At<u64>((void*)v46, 0x10);
                        u64 t22 = (u64)((u64)(u64)((frame + 0x78)) + ((u64)(u16)t19 << 4));
                        u64 t23 = (u64)((u64)t19 & 0xFFFFull);
                        u64 t24 = (u64)(t16 | v48);
                        u64 t25 = (u64)(t17 | v49);
                        At<u64>(frame, 0x60) = t24;
                        At<u64>(frame, 0x68) = t25;
                        u32 v50 = At<u32>((void*)v46, 0x18);
                        u32 t26 = (u32)(t18 | v50);
                        At<u32>(frame, 0x70) = t26;
                        u64 v51 = At<u64>((void*)v46, 0x8);
                        u64 v52 = At<u64>((void*)v46, 0x10);
                        At<u64>((void*)t22, 0x0) = v51;
                        At<u64>((void*)t22, 0x8) = v52;
                        u64 t27 = (u64)&((u64*)((frame + 0x1B8)))[t23];
                        At<u64>((void*)t27, 0x0) = v46;
                        u32 t28 = (u32)(m45 + 0x2u);
                        At<u16>(frame, 0x74) = (u16)t28;
                        m61 = m52;
                        m55 = t28;
                        m58 = t24;
                        m57 = t25;
                        m56 = t26;
                        break;
                    }
                } else {
                    u64 t29 = (u64)(l4 - 0x10ull);
                    if (l4 != 0x10ull) {
                        u64 nl3 = (u64)v45;
                        u64 nl4 = t29;
                        u64 nl5 = (u64)((u64)l5 + 0x10);
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m61 = m50;
                        m55 = t19;
                        m58 = t16;
                        m57 = t17;
                        m56 = t18;
                        break;
                    }
                }
            }
            m70 = m61;
            m64 = m55;
            m67 = m58;
            m66 = m57;
            m65 = m56;
        }
        m79 = m70;
        m73 = m64;
        m76 = m67;
        m75 = m66;
        m74 = m65;
    }
    u64 v53 = At<u64>(a2, 0x400);
    if (!(v53 == 0)) {
        u32 v54 = (u32)At<u8>((void*)v53, 0x0);
        if (!(((v54 >> 0) & 1) == 0)) {
            if (!((u32)(m79 + 0x2u) != 0)) {
                u32 v55 = At<u32>((void*)v53, 0x24);
                At<u32>(frame, 0x58) = v55;
            }
            u64 v56 = At<u64>((void*)v53, 0x10);
            u64 v57 = At<u64>((void*)v53, 0x18);
            u64 t30 = (u64)((u64)(u64)((frame + 0x78)) + ((u64)(u16)m73 << 4));
            u64 t31 = (u64)(m76 | v56);
            u64 t32 = (u64)(m75 | v57);
            At<u64>(frame, 0x60) = t31;
            At<u64>(frame, 0x68) = t32;
            u32 v58 = At<u32>((void*)v53, 0x20);
            u32 t33 = (u32)(m74 | v58);
            At<u32>(frame, 0x70) = t33;
            u64 v59 = At<u64>((void*)v53, 0x10);
            u64 v60 = At<u64>((void*)v53, 0x18);
            At<u64>((void*)t30, 0x0) = v59;
            At<u64>((void*)t30, 0x8) = v60;
            u64 t34 = (u64)((u64)m73 & 0xFFFFull);
            u64 t35 = (u64)&((u64*)((frame + 0x1B8)))[t34];
            At<void*>((void*)t35, 0x0) = (u8*)v53 + 0x8;
            u32 t36 = (u32)(m73 + 0x1u);
            At<u16>(frame, 0x74) = (u16)t36;
        }
    }
    u64 v61 = At<u64>(a2, 0x408);
    u64 m125;
    if (v61 == 0) {
        m125 = 0x0;
    } else {
        u64 t37 = (u64)(((u64)v42 >> 3) & 0x7);
        u64 m107;
        if ((u32)t37 == 0) {
            m107 = t37;
        } else {
            At<u64>(frame, 0x20) = 0x0;
            At<u64>(frame, 0x28) = 0x0;
            u32 v62 = (u32)self->mUnk20;
            u64 v63 = At<u64>((void*)v61, 0x0);
            u64 v64 = At<u64>((void*)v63, 0x38);
            ((void (*)(u64, void*, void*, u64, u64, void*))v64)(v61, (frame + 0x58), a2, (u64)v62, t37, (frame + 0x20));
            m107 = 0x0;
        }
        m125 = m107;
    }
    u32 v65 = At<u32>(frame, 0x74);
    At<u32>(frame, 0x258) = v65;
    u64 v66 = self->mUnk30;
    u64 v67 = At<u64>((void*)v66, 0x0);
    u64 v68 = At<u64>((void*)v67, 0x28);
    ((void (*)(u64, void*, u64, u64, u64))v68)(v66, a1, JUNK_X(2), JUNK_X(3), m125);
    At<u32>(frame, 0x28) = 0x0;
    At<u64>(frame, 0x20) = 0x2;
    u32 v69 = (u32)self->mUnk22;
    if (((v69 >> 2) & 1) != 0) {
        u64 l6 = v6;
        for (;;) {
            u32 v70 = At<u32>(a2, 0x3B4);
            u32 v71 = At<u32>(a2, 0x3B0);
            u64 v72 = At<u64>((void*)v14, 0x18);
            u64 t38 = (u64)((v70 == 0x1u) ? 0x3ull : 0x0ull + 1);
            u64 t39 = (u64)((v71 == 0x2u) ? 0x4ull : t38);
            u32 v73 = (u32)self->mUnk21;
            u64 t40 = (u64)(v72 + (u64)(u64)(u32)v73 * (u64)(u64)(u32)0x60u);
            u64 t41 = (u64)&((Stride<16>*)(t40))[t39];
            u64 v74 = At<u64>((void*)t41, 0x8);
            u64 m182;
            if (v74 == 0) {
                m182 = l6;
            } else {
                u64 v75 = At<u64>((void*)t41, 0x0);
                u64 t42 = (u64)(v74 << 1);
                u64 m169;
                u64 l7 = v75;
                u64 l8 = t42;
                for (;;) {
                    u64 v76 = self->mUnk30;
                    u32 v77 = (u32)At<u16>((void*)l7, 0x0);
                    u64 v78 = At<u64>((void*)v76, 0x0);
                    u64 v79 = At<u64>((void*)v78, 0x58);
                    u64 r5 = ((u64 (*)(u64, u64))v79)(v76, (u64)v77);
                    if (!((((u32)r5 >> 0) & 1) == 0)) {
                        u64 v80 = At<u64>((void*)v14, 0x8);
                        u64 t43 = (u64)&((Stride<16>*)(v80))[(u64)v77];
                        u64 v81 = At<u64>(a2, 0x28);
                        u32 v82 = (u32)At<u8>((void*)v81, 0x12C);
                        u32 v83 = At<u32>((void*)t43, 0xC);
                        if (((v82 >> 0) & 1) != 0) {
                            goto tail7;
                        }
                        {
                            u32 v84 = At<u32>((void*)v81, 0x124);
                            if (!((u32)(v84 & (u32)~v83) != 0)) {
                                goto tail7;
                            }
                            goto tail8;
                        }
                        tail7:;
                        {
                            if (!(((v82 >> 1) & 1) == 0)) {
                                goto tail9;
                            }
                            {
                                u32 v85 = At<u32>((void*)v81, 0x128);
                                if (!((u32)(v85 & v83) != 0)) {
                                    goto tail9;
                                }
                                goto tail10;
                            }
                            tail9:;
                            {
                                u32 v86 = At<u32>(a2, 0x78);
                                u32 t44 = (u32)((v86 >> 13) & 0x1);
                                Fn_710001D800((frame + 0x30), v14, (u64)v77, (u64)t44);
                                Fn_7100DA16EC(self, a1, a2, (frame + 0x58), v14, (u64)v77, (frame + 0x20));
                            }
                            tail10:;
                        }
                        tail8:;
                    }
                    u64 t45 = (u64)(l8 - 0x2ull);
                    if (l8 != 0x2ull) {
                        u64 nl7 = (u64)((u64)l7 + 0x2);
                        u64 nl8 = t45;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m169 = t45;
                        break;
                    }
                }
                m182 = m169;
            }
            u64 v87 = self->mUnk30;
            u64 v88 = At<u64>((void*)v87, 0x0);
            u64 v89 = At<u64>((void*)v88, 0x50);
            u64 r8 = ((u64 (*)(u64, void*))v89)(v87, a1);
            if ((((u32)r8 >> 0) & 1) != 0) {
                l6 = m182;
                continue;
            } else {
                break;
            }
        }
    } else {
        u64 l9 = (u64)(u64)(frame + 0x30);
        u64 l10 = 0x0;
        for (;;) {
            u32 v90 = At<u32>(a2, 0x3B4);
            u32 v91 = At<u32>(a2, 0x3B0);
            u64 v92 = At<u64>((void*)v14, 0x18);
            u64 t46 = (u64)((v90 == 0x1u) ? 0x3ull : 0x0ull + 1);
            u64 t47 = (u64)((v91 == 0x2u) ? 0x4ull : t46);
            u32 v93 = (u32)self->mUnk21;
            u64 t48 = (u64)(v92 + (u64)(u64)(u32)v93 * (u64)(u64)(u32)0x60u);
            u64 t49 = (u64)&((Stride<16>*)(t48))[t47];
            u64 v94 = At<u64>((void*)t49, 0x8);
            u64 m240;
            if (v94 == 0) {
                m240 = l9;
            } else {
                u64 v95 = At<u64>((void*)t49, 0x0);
                u64 t50 = (u64)(v94 << 1);
                u64 m227;
                u64 l11 = t50;
                u64 l12 = v95;
                u64 l13 = l10;
                for (;;) {
                    u32 v96 = (u32)At<u16>((void*)l12, 0x0);
                    u64 v97 = At<u64>((void*)v14, 0x8);
                    u64 t51 = (u64)&((Stride<16>*)(v97))[(u64)v96];
                    u64 v98 = At<u64>(a2, 0x28);
                    u32 v99 = (u32)At<u8>((void*)v98, 0x12C);
                    u32 v100 = At<u32>((void*)t51, 0xC);
                    u64 m215;
                    if (((v99 >> 0) & 1) != 0) {
                        goto tail11;
                    }
                    {
                        u32 v101 = At<u32>((void*)v98, 0x124);
                        if (!((u32)(v101 & (u32)~v100) != 0)) {
                            goto tail11;
                        }
                        m215 = l13;
                        goto tail12;
                    }
                    tail11:;
                    {
                        u64 m204;
                        if (!(((v99 >> 1) & 1) == 0)) {
                            goto tail13;
                        }
                        {
                            u32 v102 = At<u32>((void*)v98, 0x128);
                            if (!((u32)(v102 & v100) != 0)) {
                                goto tail13;
                            }
                            m204 = l13;
                            goto tail14;
                        }
                        tail13:;
                        {
                            u32 v103 = At<u32>(a2, 0x78);
                            u32 t52 = (u32)((v103 >> 13) & 0x1);
                            Fn_710001D800((frame + 0x30), v14, (u64)v96, (u64)t52);
                            Fn_7100DA16EC(self, a1, a2, (frame + 0x58), v14, (u64)v96, (frame + 0x20));
                            m204 = 0x0;
                        }
                        tail14:;
                        m215 = m204;
                    }
                    tail12:;
                    u64 t53 = (u64)(l11 - 0x2ull);
                    if (l11 != 0x2ull) {
                        u64 nl11 = t53;
                        u64 nl12 = (u64)((u64)l12 + 0x2);
                        u64 nl13 = m215;
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        m227 = t53;
                        break;
                    }
                }
                m240 = m227;
            }
            u64 v104 = self->mUnk30;
            u64 v105 = At<u64>((void*)v104, 0x0);
            u64 v106 = At<u64>((void*)v105, 0x50);
            u64 r11 = ((u64 (*)(u64, void*))v106)(v104, a1);
            if ((((u32)r11 >> 0) & 1) != 0) {
                l9 = m240;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v107 = self->mUnk30;
    u64 v108 = At<u64>((void*)v107, 0x0);
    u64 v109 = At<u64>((void*)v108, 0x30);
    ((void (*)(u64, void*))v109)(v107, a1);
    u64 v110 = At<u64>(frame, 0x30);
    At<u8>(frame, 0x35) = 0x0;
    u32 v111 = (u32)At<u8>(frame, 0x42);
    At<u8>((void*)v110, 0x9B4) = (u8)v111;
    At<u8>((void*)v110, 0xAC8) = (u8)v111;
    u32 v112 = At<u32>((void*)v110, 0x9B0);
    u64 v113 = At<u64>((void*)v110, 0x988);
    u32 t54 = (u32)(v112 | 0x2u);
    At<u32>((void*)v110, 0x9B0) = t54;
    u32 v114 = At<u32>((void*)v110, 0xAC4);
    u32 t55 = (u32)(v114 | 0x2u);
    At<u32>((void*)v110, 0xAC4) = t55;
    u64 v115 = At<u64>((void*)v110, 0x828);
    u64 t56 = (u64)((v115 == 0x0ull) ? (u64)((u64)v113 + 0xC) : (u64)((u64)v115 + 0xC));
    u64 v116 = At<u64>((void*)t56, 0x0);
    u64 v117 = At<u64>((void*)t56, 0x8);
    At<u32>(frame, 0x40) = 0x1;
    At<u64>(frame, 0x44) = 0x0;
    At<u64>(frame, 0x4C) = 0x0;
    At<u64>(frame, 0x54) = 0x0;
    At<u64>(frame, 0x5C) = 0x0;
    At<u8>(frame, 0x64) = 0x0;
    At<u8>(frame, 0x67) = 0x0;
    At<u32>(frame, 0x88) = 0x0;
    At<u64>(frame, 0x38) = 0x400000001;
    At<u16>(frame, 0x65) = 0xFFFF;
    At<u64>((void*)v110, 0xBD8) = v116;
    At<u64>((void*)v110, 0xBE0) = v117;
    At<u64>(frame, 0x68) = 0x1FFFFFFFF;
    At<u64>(frame, 0x70) = 0x0;
    At<u64>(frame, 0x78) = 0x1;
    At<u64>(frame, 0x80) = 0x100000000;
    u64 v118 = G_71018238A0;
    u64 v119 = At<u64>(frame, 0x8);
    u64 v120 = At<u64>(frame, 0x10);
    At<u32>(frame, 0xD4) = 0x0;
    At<u32>(frame, 0x118) = 0x1;
    At<u32>(frame, 0x30) = 0x2;
    u64 v121 = At<u64>((void*)v118, 0x0);
    u64 v122 = At<u64>((void*)v118, 0x8);
    At<u64>(frame, 0x124) = v119;
    At<u64>(frame, 0x11C) = v120;
    At<u64>(frame, 0x8C) = v121;
    At<u64>(frame, 0x94) = v122;
    At<u32>(frame, 0x9C) = 0xFFFFFFFF;
    At<u16>(frame, 0xD0) = 0xFF0F;
    At<u64>(frame, 0x12C) = 0x3F800000;
    u32 v123 = G_7101825398;
    At<u32>(frame, 0x134) = v123;
    u32 v124 = G_710182EFB0;
    At<u32>(frame, 0x138) = v124;
    At<u64>(frame, 0x13C) = 0x3F80000000000000;
    u32 v125 = At<u32>(frame, 0x4);
    At<u8>(frame, 0x34) = (u8)v125;
    Fn_RenderDrawContext_ApplyStates(a1, (frame + 0x30));
    At<u8>(frame, 0x34) = 0x2;
    At<u32>(frame, 0x40) = 0x1;
    At<u64>(frame, 0x38) = 0x400000001;
    At<u64>(frame, 0x44) = 0x0;
    At<u16>(frame, 0x65) = 0xFFFF;
    At<u64>(frame, 0x4C) = 0x0;
    At<u64>(frame, 0x54) = 0x0;
    At<u64>(frame, 0x5C) = 0x0;
    At<u8>(frame, 0x64) = 0x0;
    At<u8>(frame, 0x67) = 0x0;
    At<u32>(frame, 0x88) = 0x0;
    At<u32>(frame, 0xD4) = 0x0;
    At<u32>(frame, 0x118) = 0x1;
    At<u64>(frame, 0x11C) = v120;
    At<u64>(frame, 0x124) = v119;
    At<u64>(frame, 0x68) = 0x1FFFFFFFF;
    At<u64>(frame, 0x70) = 0x0;
    At<u64>(frame, 0x78) = 0x1;
    At<u64>(frame, 0x80) = 0x100000000;
    u64 v126 = At<u64>((void*)v118, 0x0);
    u64 v127 = At<u64>((void*)v118, 0x8);
    At<u64>(frame, 0x8C) = v126;
    At<u32>(frame, 0x9C) = 0xFFFFFFFF;
    At<u16>(frame, 0xD0) = 0xFF0F;
    At<u64>(frame, 0x94) = v127;
    At<u64>(frame, 0x12C) = 0x3F800000;
    u32 v128 = G_7101825398;
    At<u32>(frame, 0x134) = v128;
    u32 v129 = G_710182EFB0;
    At<u32>(frame, 0x138) = v129;
    At<u64>(frame, 0x13C) = 0x3F80000000000000;
    At<u32>(frame, 0x30) = 0x4;
    u32 v130 = At<u32>(frame, 0x1C);
    At<u8>(frame, 0x35) = (u8)v130;
    Floats2f r14 = Fn_RenderDrawContext_ApplyStates(a1, (frame + 0x30));
    return {r14.f0, r14.f1};
}
