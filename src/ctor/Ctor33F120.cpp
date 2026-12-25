// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 1 to fn_710033FF44; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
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

extern u8 G_71013BEA8C[] __asm__("g_71013BEA8C") __attribute__((aligned(4)));
extern u8 G_71013BFA94[] __asm__("g_71013BFA94") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_7100096780(void*, u64, void*) __asm__("Fn_7100096780");
u64 Fn_710033FF44(void*, u64, void*, void*, void*, void*, void*, void*, f32, f32, f32, f32, u64) __asm__("Fn_710033FF44");
u64 Fn_Init33F8D0(void*, void*) __asm__("_Z10Init33F8D0P9Obj33F8D0Ph");
Result Fn_Init33F9D4(void*, u64, void*, void*, void*, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10Init33F9D4P9Obj33F9D4PhS1_S1_S1_mmmffffffff");
Floats4f Fn_Init989B0(void*, void*, void*, void*, u64, f32) __asm__("_Z9Init989B0P8Obj989B0PhS1_S1_mf");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj33F120 {
    u8 mData[1];
};

struct Ret33F120 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x24];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    void* mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u8 mUnk84;  // 0x84
    u8 mPad85[0x3];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x904];
    u64 mUnk990;  // 0x990
    u64 mUnk998;  // 0x998
    void* mUnk9A0;  // 0x9A0
    u32 mUnk9A8;  // 0x9A8
    u8 mUnk9AC;  // 0x9AC
    u8 mPad9AD[0x3];
    u32 mUnk9B0;  // 0x9B0
    u8 mPad9B4[0x244];
    u64 mUnkBF8;  // 0xBF8
    u64 mUnkC00;  // 0xC00
    void* mUnkC08;  // 0xC08
    u32 mUnkC10;  // 0xC10
    u8 mPadC14[0x4];
};

Ret33F120 Init33F120(Obj33F120* self, u64 a1, u8* a2);

// 0x710033F120
Ret33F120 Init33F120(Obj33F120* self, u64 a1, u8* a2) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x2860];
    Ret33F120 ret;
    u64 v0 = At<u64>(a2, 0xF40);
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x20);
    new ((loc10 + 0x282C)) Result(((Result (*)(u64, u64, void*, u64, f32))v2)(v0, a1, (u8*)a2 + 0xDD8, 0x1, 0.0f));
    f32 v3 = At<f32>(a2, 0xE0C);
    f32 v4 = At<f32>(a2, 0xE10);
    f32 v5 = At<f32>(a2, 0xE14);
    f64 v6 = At<f64>(a2, 0xDF0);
    f32 t0 = v3 + v3;
    f32 t1 = v4 + v4;
    f64 v7 = At<f64>(a2, 0xEE8);
    f64 v8 = At<f64>(a2, 0xDF8);
    f32 t2 = v5 + v5;
    f64 t3 = v6 - v7;
    f32 t4 = v3 * t0;
    f64 v9 = At<f64>(a2, 0xEF0);
    f64 v10 = At<f64>(a2, 0xE00);
    f64 v11 = At<f64>(a2, 0xEF8);
    f32 v12 = At<f32>(a2, 0xE08);
    f32 t5 = v4 * t1;
    f64 t6 = v8 - v9;
    f64 t7 = v10 - v11;
    f32 t8 = v12 * t0;
    f32 t9 = v12 * t1;
    f32 t10 = t0 * v4;
    f32 t11 = t0 * v5;
    f32 t12 = t1 * v5;
    f32 t13 = (f32)t3;
    f32 t14 = v12 * t2;
    f32 t15 = v5 * t2;
    f32 t16 = (f32)t6;
    f32 t17 = 1.0f - t5;
    f32 t18 = t11 + t9;
    f32 t19 = t12 - t8;
    f32 t20 = t11 - t9;
    f32 t21 = t8 + t12;
    f32 t22 = 1.0f - t4;
    At<f32>(loc10, 0x2804) = t18;
    At<f32>(loc10, 0x2808) = t13;
    At<f32>(loc10, 0x281C) = t20;
    At<f32>(loc10, 0x2820) = t21;
    f32 t23 = (f32)t7;
    f32 t24 = t17 - t15;
    f32 t25 = t22 - t15;
    f32 t26 = t22 - t5;
    f32 t27 = t10 - t14;
    f32 t28 = t10 + t14;
    At<f32>(loc10, 0x2814) = t19;
    At<f32>(loc10, 0x2818) = t16;
    At<f32>(loc10, 0x2824) = t26;
    At<f32>(loc10, 0x2828) = t23;
    f32 v13 = At<f32>(G_71013BEA8C, 0);
    At<f32>(loc10, 0x27FC) = t24;
    At<f32>(loc10, 0x2800) = t27;
    At<f32>(loc10, 0x280C) = t28;
    At<f32>(loc10, 0x2810) = t25;
    Floats4f r1 = Fn_Init989B0((loc10 + 0xE00), a2, (u8*)a2 + 0xDD8, (loc10 + 0x27FC), 0x0, v13);
    u64 v14 = At<u64>(loc10, 0xE00);
    u64 v15 = At<u64>(loc10, 0xE08);
    u64 v16 = (u64)Got_7101822E08;
    At<u64>(loc10, 0xE00) = 0x0;
    At<u64>(loc10, 0xE08) = v16;
    At<u64>(loc10, 0x27E8) = v14;
    At<u64>(loc10, 0x27F0) = v15;
    __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v17 = At<u64>(loc10, 0xE08);
    u32 m3;
    u32 t34 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t34;
    f32 m4;
    f32 m5;
    f32 m6;
    f32 m7;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v18 = At<u64>(loc10, 0xE08);
        u64 v19 = At<u64>((void*)v18, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x8);
        Floats4f r2 = ((Floats4f (*)(u64))v20)(v18);
        m4 = r2.f0;
        m5 = r2.f1;
        m6 = r2.f2;
        m7 = r2.f3;
    } else {
        m4 = r1.f0;
        m5 = r1.f1;
        m6 = r1.f2;
        m7 = r1.f3;
    }
    u64 v21 = At<u64>(loc10, 0x27E8);
    f32 m38;
    f32 m39;
    f32 m40;
    f32 m41;
    if (v21 == 0) {
        u64 v22 = At<u64>(a2, 0x168);
        f32 m28;
        f32 m29;
        f32 m30;
        f32 m31;
        if (v22 == 0) {
            m28 = m4;
            m29 = m5;
            m30 = m6;
            m31 = m7;
        } else {
            u64 v23 = At<u64>(loc10, 0x27F0);
            u32 m15;
            u32 t38 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m15 = t38;
            f32 m16;
            f32 m17;
            f32 m18;
            f32 m19;
            if ((s32)m15 <= (s32)0x0u) {
                u64 v24 = At<u64>(loc10, 0x27F0);
                u64 v25 = At<u64>((void*)v24, 0x0);
                u64 v26 = At<u64>((void*)v25, 0x8);
                Floats4f r3 = ((Floats4f (*)(u64))v26)(v24);
                m16 = r3.f0;
                m17 = r3.f1;
                m18 = r3.f2;
                m19 = r3.f3;
            } else {
                m16 = m4;
                m17 = m5;
                m18 = m6;
                m19 = m7;
            }
            u64 v27 = At<u64>(a2, 0x168);
            u64 v28 = At<u64>(a2, 0x170);
            At<u64>(loc10, 0x27E8) = v27;
            At<u64>(loc10, 0x27F0) = v28;
            __atomic_add_fetch((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m28 = m16;
            m29 = m17;
            m30 = m18;
            m31 = m19;
        }
        m38 = m28;
        m39 = m29;
        m40 = m30;
        m41 = m31;
    } else {
        m38 = m4;
        m39 = m5;
        m40 = m6;
        m41 = m7;
    }
    At<u8>(loc10, 0x1BFC) = 0x0;
    u64 v29 = At<u64>(G_71013BFA94, 0);
    u32 v30 = At<u32>(G_71013BFA94, 0x8);
    At<u32>(loc10, 0x1BF8) = 0x0;
    At<u32>(loc10, 0x1C00) = 0x0;
    At<u32>(loc10, 0x27E0) = v30;
    At<u64>(loc10, 0x27D8) = v29;
    At<void*>(loc10, 0x2560) = (loc10 + 0x1C4C);
    At<u32>(loc10, 0x2568) = 0x0;
    At<void*>(loc10, 0x27C8) = (loc10 + 0x2574);
    At<void*>(loc10, 0x1C38) = (loc10 + 0x1C04);
    At<u32>(loc10, 0x1BF4) = 0x3BA3D70A;
    At<u64>(loc10, 0x1C28) = 0x0;
    At<u64>(loc10, 0x1C30) = 0x0;
    At<u8>(loc10, 0x1C44) = 0x0;
    At<u32>(loc10, 0x1C40) = 0x0;
    At<u32>(loc10, 0x1C48) = 0x0;
    At<u64>(loc10, 0x2550) = 0x0;
    At<u64>(loc10, 0x2558) = 0x0;
    At<u8>(loc10, 0x256C) = 0x0;
    At<u32>(loc10, 0x2570) = 0x0;
    At<u64>(loc10, 0x27B8) = 0x0;
    At<u64>(loc10, 0x27C0) = 0x0;
    At<u32>(loc10, 0x27D0) = 0xFFFFFFFF;
    At<void*>(loc0, 0x0) = (loc10 + 0x1BF4);
    u64 r4 = Fn_710033FF44(self, a1, a2, (loc10 + 0x27E8), G_71013C0168, (loc10 + 0x27D8), (loc10 + 0x282C), (loc10 + 0x1BF8), m38, m39, m40, m41, (u64)At<void*>(loc0, 0x0));
    At<u8>(loc10, 0x1BE8) = 0x0;
    u32 m105;
    void* m103;
    if ((u32)r4 == 0) {
        m105 = 0x1;
        m103 = (loc10 + 0x1BF8);
    } else {
        u64 v31 = At<u64>(loc10, 0x27D8);
        At<u8>(loc10, 0xC) = 0x1;
        At<u64>(loc10, 0x0) = v31;
        u32 v32 = At<u32>(loc10, 0x27E0);
        At<u32>(loc10, 0x8) = v32;
        new ((loc10 + 0x10)) Result(Fn_Init33F9D4(self, a1, a2, (loc10 + 0x0), (loc10 + 0x1BF8), JUNK_X(5), JUNK_X(6), JUNK_X(7), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7)));
        u32 v33 = (u32)At<u8>(loc10, 0xDF8);
        void* m89;
        if (v33 != 0) {
            u32 v34 = At<u32>(loc10, 0x10);
            At<u32>(loc10, 0xE00) = v34;
            if ((s32)v34 >= (s32)0x1u) {
                u64 t45 = (u64)((u64)v34 << 2);
                u64 t46 = (u64)((u64)(u64)((loc10 + 0xE00)) | 0x4ull);
                u64 t47 = (u64)((u64)(u64)((loc10 + 0x10)) | 0x4ull);
                Fn_memcpy(t46, t47, t45);
            }
            u32 v35 = At<u32>(loc10, 0x218);
            At<u32>(loc10, 0x10) = 0x0;
            u32 v36 = (u32)At<u8>(loc10, 0x21C);
            At<u32>(loc10, 0x218) = 0x0;
            At<u8>(loc10, 0x21C) = 0x0;
            At<u32>(loc10, 0x1008) = v35;
            u32 v37 = At<u32>(loc10, 0x220);
            At<u8>(loc10, 0x100C) = (u8)v36;
            At<u32>(loc10, 0x1010) = v37;
            if (!((s32)v37 < (s32)0x1u)) {
                u64 t48 = (u64)((u64)v37 << 3);
                Fn_memcpy((u64)(u64)(loc10 + 0x1014), (u64)(u64)(loc10 + 0x224), t48);
            }
            u32 v38 = At<u32>(loc10, 0x248);
            At<u32>(loc10, 0x220) = 0x0;
            u64 v39 = At<u64>(loc10, 0x250);
            At<u64>(loc10, 0x250) = 0x0;
            At<u32>(loc10, 0x1038) = v38;
            u32 v40 = At<u32>(loc10, 0x24C);
            u32 v41 = (u32)At<u8>(loc10, 0x264);
            At<u64>(loc10, 0x248) = 0x0;
            At<u32>(loc10, 0x103C) = v40;
            u64 t49 = (u64)((v36 == 0x0u) ? (u64)(u64)((loc10 + 0x1014)) : v39);
            At<u64>(loc10, 0x1040) = v39;
            At<u8>(loc10, 0x1054) = (u8)v41;
            At<u8>(loc10, 0x264) = 0x0;
            At<u64>(loc10, 0x1048) = t49;
            u32 v42 = At<u32>(loc10, 0x260);
            At<u32>(loc10, 0x260) = 0x0;
            At<u32>(loc10, 0x1050) = v42;
            u32 v43 = At<u32>(loc10, 0x268);
            At<u32>(loc10, 0x1058) = v43;
            if (!((s32)v43 < (s32)0x1u)) {
                u64 t50 = (u64)((u64)v43 + ((u64)v43 << 3));
                u64 t51 = (u64)(t50 << 4);
                Fn_memcpy((u64)(u64)(loc10 + 0x105C), (u64)(u64)(loc10 + 0x26C), t51);
            }
            u32 v44 = At<u32>(loc10, 0xB70);
            u64 v45 = At<u64>(loc10, 0xB78);
            At<u32>(loc10, 0x268) = 0x0;
            u32 v46 = At<u32>(loc10, 0xB74);
            At<u64>(loc10, 0xB70) = 0x0;
            At<u64>(loc10, 0xB78) = 0x0;
            u32 v47 = (u32)At<u8>(loc10, 0xB8C);
            At<u8>(loc10, 0xB8C) = 0x0;
            At<u32>(loc10, 0x1960) = v44;
            u64 t52 = (u64)((v41 == 0x0u) ? (u64)(u64)((loc10 + 0x105C)) : v45);
            At<u32>(loc10, 0x1964) = v46;
            At<u64>(loc10, 0x1968) = v45;
            At<u8>(loc10, 0x197C) = (u8)v47;
            At<u64>(loc10, 0x1970) = t52;
            u32 v48 = At<u32>(loc10, 0xB88);
            At<u32>(loc10, 0xB88) = 0x0;
            At<u32>(loc10, 0x1978) = v48;
            u32 v49 = At<u32>(loc10, 0xB90);
            At<u32>(loc10, 0x1980) = v49;
            if (!((s32)v49 < (s32)0x1u)) {
                u64 t53 = (u64)((u64)v49 + ((u64)v49 << 1));
                u64 t54 = (u64)(t53 << 2);
                Fn_memcpy((u64)(u64)(loc10 + 0x1984), (u64)(u64)(loc10 + 0xB94), t54);
            }
            u32 v50 = At<u32>(loc10, 0xDD8);
            u32 v51 = At<u32>(loc10, 0xDDC);
            At<u32>(loc10, 0xB90) = 0x0;
            At<u32>(loc10, 0x1BC8) = v50;
            u64 v52 = At<u64>(loc10, 0xDE0);
            At<u32>(loc10, 0x1BCC) = v51;
            u32 v53 = At<u32>(loc10, 0xDF0);
            At<u64>(loc10, 0x1BD0) = v52;
            u64 t55 = (u64)((v47 == 0x0u) ? (u64)(u64)((loc10 + 0x1984)) : v52);
            At<u32>(loc10, 0x1BE0) = v53;
            At<u64>(loc10, 0x1BD8) = t55;
            At<u8>(loc10, 0x1BE8) = 0x1;
            m89 = (loc10 + 0x1008);
        } else {
            At<u8>(loc10, 0x1BE8) = 0x0;
            m89 = (loc10 + 0x1BF8);
        }
        u32 m92;
        if ((u32)r4 == 0x1u) {
            u32 v54 = At<u32>((void*)m89, 0x0);
            u32 t56 = (u32)((v54 == 0x0u) ? 1 : 0);
            m92 = t56;
        } else {
            m92 = 0x1;
        }
        m105 = m92;
        m103 = m89;
    }
    Fn_memcpy((u64)(u64)&ret, (u64)(u64)(loc10 + 0x282C), 0x34);
    ret.mUnk38 = 0x0;
    ret.mUnk3C = 0x0;
    ret.mUnk78 = (u8*)&ret + 0x44;
    ret.mUnk9A0 = (u8*)&ret + 0x8C;
    ret.mUnk40 = 0x0;
    ret.mUnk9A8 = 0x0;
    ret.mUnk80 = 0x0;
    ret.mUnk84 = 0x0;
    ret.mUnk88 = 0x0;
    ret.mUnk990 = 0x0;
    ret.mUnk998 = 0x0;
    ret.mUnk9AC = 0x0;
    ret.mUnk9B0 = 0x0;
    ret.mUnkBF8 = 0x0;
    ret.mUnkC00 = 0x0;
    ret.mUnkC08 = (u8*)&ret + 0x9B4;
    ret.mUnkC10 = 0xFFFFFFFF;
    ret.mUnk68 = 0x0;
    ret.mUnk70 = 0x0;
    u64 r11 = Fn_Init33F8D0((u8*)&ret + 0xC18, (loc10 + 0xE00));
    u64 t57 = (u64)((u8*)&ret + 0x38) + 0x19D0ull;
    At<u8>((void*)t57, 0x0) = (u8)m105;
    u32 v55 = At<u32>((void*)m103, 0x0);
    u64 m120;
    if (v55 != 0) {
        u64 v56 = At<u64>((void*)m103, 0x40);
        u64 m112;
        u64 l0 = v56;
        for (;;) {
            u64 r12 = Fn_7100096780(m103, l0, (u8*)&ret + 0x38);
            u64 v57 = At<u64>((void*)m103, 0x40);
            u64 v58 = (u64)(s32)At<u32>((void*)m103, 0x0);
            u64 t58 = (u64)(v57 + (v58 << 3));
            if ((u64)((u64)l0 + 0x8) == t58) {
                m112 = r12;
                break;
            } else {
                l0 = (u64)((u64)l0 + 0x8);
                continue;
            }
        }
        m120 = m112;
    } else {
        m120 = r11;
    }
    u32 v59 = (u32)At<u8>(loc10, 0x1BE8);
    u64 m177;
    if (v59 != 0) {
        u64 v60 = At<u64>(loc10, 0x1BD0);
        u64 m137;
        if (v60 != 0) {
            u64 v61 = At<u64>(G_710182C348, 0x10);
            u64 v62 = At<u64>(G_710182C348, 0);
            u64 t59 = (u64)(v60 - v62);
            u64 t60 = (u64)(t59 >> 17);
            u64 t61 = (u64)(t60 & 0x7FFFFFFFFFF8ull);
            u64 t62 = (u64)((u8*)v61) + t61;
            u64 v63 = At<u64>((void*)t62, 0x0);
            u64 v64 = At<u64>(G_710182C348, 0x20);
            u64 t63 = (u64)((v63 == 0x0ull) ? v64 : v63);
            u64 m129;
            if (t63 == 0) {
                m129 = t63;
            } else {
                u64 v65 = At<u64>((void*)t63, 0x0);
                u64 v66 = At<u64>((void*)v65, 0x30);
                u64 r13 = ((u64 (*)(u64, u64))v66)(t63, v60);
                m129 = r13;
            }
            m137 = m129;
        } else {
            m137 = m120;
        }
        u64 v67 = At<u64>(loc10, 0x1968);
        u64 m153;
        if (v67 != 0) {
            u64 v68 = At<u64>(G_710182C348, 0x10);
            u64 v69 = At<u64>(G_710182C348, 0);
            u64 t64 = (u64)(v67 - v69);
            u64 t65 = (u64)(t64 >> 17);
            u64 t66 = (u64)(t65 & 0x7FFFFFFFFFF8ull);
            u64 t67 = (u64)((u8*)v68) + t66;
            u64 v70 = At<u64>((void*)t67, 0x0);
            u64 v71 = At<u64>(G_710182C348, 0x20);
            u64 t68 = (u64)((v70 == 0x0ull) ? v71 : v70);
            u64 m145;
            if (t68 == 0) {
                m145 = t68;
            } else {
                u64 v72 = At<u64>((void*)t68, 0x0);
                u64 v73 = At<u64>((void*)v72, 0x30);
                u64 r14 = ((u64 (*)(u64, u64))v73)(t68, v67);
                m145 = r14;
            }
            m153 = m145;
        } else {
            m153 = m137;
        }
        u64 v74 = At<u64>(loc10, 0x1040);
        u64 m169;
        if (v74 == 0) {
            m169 = m153;
        } else {
            u64 v75 = At<u64>(G_710182C348, 0x10);
            u64 v76 = At<u64>(G_710182C348, 0);
            u64 t69 = (u64)(v74 - v76);
            u64 t70 = (u64)(t69 >> 17);
            u64 t71 = (u64)(t70 & 0x7FFFFFFFFFF8ull);
            u64 t72 = (u64)((u8*)v75) + t71;
            u64 v77 = At<u64>((void*)t72, 0x0);
            u64 v78 = At<u64>(G_710182C348, 0x20);
            u64 t73 = (u64)((v77 == 0x0ull) ? v78 : v77);
            u64 m161;
            if (t73 == 0) {
                m161 = t73;
            } else {
                u64 v79 = At<u64>((void*)t73, 0x0);
                u64 v80 = At<u64>((void*)v79, 0x30);
                u64 r15 = ((u64 (*)(u64, u64))v80)(t73, v74);
                m161 = r15;
            }
            m169 = m161;
        }
        m177 = m169;
    } else {
        m177 = m120;
    }
    u64 v81 = At<u64>(loc10, 0x27C0);
    u64 m193;
    if (v81 != 0) {
        u64 v82 = At<u64>(G_710182C348, 0x10);
        u64 v83 = At<u64>(G_710182C348, 0);
        u64 t74 = (u64)(v81 - v83);
        u64 t75 = (u64)(t74 >> 17);
        u64 t76 = (u64)(t75 & 0x7FFFFFFFFFF8ull);
        u64 t77 = (u64)((u8*)v82) + t76;
        u64 v84 = At<u64>((void*)t77, 0x0);
        u64 v85 = At<u64>(G_710182C348, 0x20);
        u64 t78 = (u64)((v84 == 0x0ull) ? v85 : v84);
        u64 m185;
        if (t78 == 0) {
            m185 = t78;
        } else {
            u64 v86 = At<u64>((void*)t78, 0x0);
            u64 v87 = At<u64>((void*)v86, 0x30);
            u64 r16 = ((u64 (*)(u64, u64))v87)(t78, v81);
            m185 = r16;
        }
        m193 = m185;
    } else {
        m193 = m177;
    }
    u64 v88 = At<u64>(loc10, 0x2558);
    u64 m209;
    if (v88 != 0) {
        u64 v89 = At<u64>(G_710182C348, 0x10);
        u64 v90 = At<u64>(G_710182C348, 0);
        u64 t79 = (u64)(v88 - v90);
        u64 t80 = (u64)(t79 >> 17);
        u64 t81 = (u64)(t80 & 0x7FFFFFFFFFF8ull);
        u64 t82 = (u64)((u8*)v89) + t81;
        u64 v91 = At<u64>((void*)t82, 0x0);
        u64 v92 = At<u64>(G_710182C348, 0x20);
        u64 t83 = (u64)((v91 == 0x0ull) ? v92 : v91);
        u64 m201;
        if (t83 == 0) {
            m201 = t83;
        } else {
            u64 v93 = At<u64>((void*)t83, 0x0);
            u64 v94 = At<u64>((void*)v93, 0x30);
            u64 r17 = ((u64 (*)(u64, u64))v94)(t83, v88);
            m201 = r17;
        }
        m209 = m201;
    } else {
        m209 = m193;
    }
    u64 v95 = At<u64>(loc10, 0x1C30);
    u64 m226;
    u64 m225;
    if (v95 != 0) {
        u64 v96 = At<u64>(G_710182C348, 0x10);
        u64 v97 = At<u64>(G_710182C348, 0);
        u64 t84 = (u64)(v95 - v97);
        u64 t85 = (u64)(t84 >> 17);
        u64 t86 = (u64)(t85 & 0x7FFFFFFFFFF8ull);
        u64 t87 = (u64)((u8*)v96) + t86;
        u64 v98 = At<u64>((void*)t87, 0x0);
        u64 v99 = At<u64>(G_710182C348, 0x20);
        u64 t88 = (u64)((v98 == 0x0ull) ? v99 : v98);
        u64 m218;
        u64 m217;
        if (t88 == 0) {
            m218 = v95;
            m217 = t88;
        } else {
            u64 v100 = At<u64>((void*)t88, 0x0);
            u64 v101 = At<u64>((void*)v100, 0x30);
            Pair2 p18 = ((Pair2 (*)(u64, u64))v101)(t88, v95);
            u64 r18 = p18.x;
            u64 y18 = p18.y;
            m218 = y18;
            m217 = r18;
        }
        m226 = m218;
        m225 = m217;
    } else {
        m226 = v95;
        m225 = m209;
    }
    u64 v102 = At<u64>(loc10, 0x27F0);
    u32 m230;
    u32 t90 = __atomic_sub_fetch((u32*)((u8*)v102 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m230 = t90;
    u64 m235;
    if ((s32)m230 <= (s32)0x0u) {
        u64 v103 = At<u64>(loc10, 0x27F0);
        u64 v104 = At<u64>((void*)v103, 0x0);
        u64 v105 = At<u64>((void*)v104, 0x8);
        u64 r19 = ((u64 (*)(u64, u64))v105)(v103, m226);
        m235 = r19;
    } else {
        m235 = m225;
    }
    return ret;
}
