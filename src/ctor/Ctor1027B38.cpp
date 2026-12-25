// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3B0[] __asm__("g_71013CE3B0");
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017DCF08[] __asm__("g_71017DCF08");
extern u8 G_71017DD208[] __asm__("g_71017DD208");
extern u8 G_71017DD230[] __asm__("g_71017DD230");
Pair2 Fn_71002113D4(void*, void*, u64) __asm__("Fn_71002113D4");
void Fn_710038A00C(void*, u64, void*, void*, void*, u64, void*, void*, void*) __asm__("Fn_710038A00C");
u32 Fn_IndexPool199FB0_Take(void*) __asm__("_ZN15IndexPool199FB04TakeEv");
void Fn_RegisterObject2111F8(void*, u64) __asm__("_Z20RegisterObject2111F8P11World2111F8P9Obj2111F8");
Pair2 Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj1027B38 {
    u8 mData[1];
};

u64 Init1027B38(Obj1027B38* self, u8* a1, u8* a2);

// 0x7101027B38
u64 Init1027B38(Obj1027B38* self, u8* a1, u8* a2) {
    alignas(16) u8 loc70[0x90];
    alignas(16) u8 loc10[0x60];
    u32 r0 = Fn_IndexPool199FB0_Take((u8*)self + 0x38);
    At<u64>(loc70, 0x40) = 0x0;
    At<u64>(loc70, 0x48) = 0x0;
    At<u64>(loc70, 0x30) = 0x0;
    At<u64>(loc70, 0x38) = 0x0;
    At<u64>(loc70, 0x20) = 0x0;
    At<u64>(loc70, 0x28) = 0x0;
    At<u64>(loc70, 0x10) = 0x0;
    At<u64>(loc70, 0x18) = 0x0;
    u64 r1 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
    At<void*>((void*)r1, 0x0) = G_71017DD208;
    At<u64>((void*)r1, 0x8) = 0x0;
    u32 v0 = At<u32>(a2, 0x8);
    At<u32>((void*)r1, 0x8) = v0;
    u32 v1 = At<u32>(a2, 0xC);
    At<u32>((void*)r1, 0xC) = v1;
    At<u64>(loc70, 0x8) = r1;
    At<u8>(loc70, 0x0) = 0x1;
    u64 v2 = At<u64>(a1, 0x90);
    Fn_710038A00C((loc10 + 0x0), (u64)r0, G_71013CE3B0, (u8*)v2 + 0x10, (u8*)v2 + 0x10, 0x1, (loc70 + 0x30), (loc70 + 0x10), (loc70 + 0x0));
    u64 r3 = Fn__ZnwmPKcPv(0x140, G_71013B3A56, 0x0);
    u64 v3 = At<u64>(loc10, 0x58);
    At<void*>((void*)r3, 0x0) = G_71017BDA60;
    u32 v4 = (u32)At<u8>(loc10, 0x40);
    At<u8>((void*)r3, 0x8) = (u8)v4;
    u64 v5 = At<u64>(loc10, 0x48);
    At<u64>((void*)r3, 0x10) = v5;
    At<u8>(loc10, 0x40) = 0x0;
    u32 v6 = (u32)At<u8>((void*)r3, 0x1C);
    u32 v7 = At<u32>(loc10, 0x18);
    u32 t0 = (u32)(v6 & 0xF8u);
    At<u32>((void*)r3, 0x18) = v7;
    At<u8>((void*)r3, 0x1C) = (u8)t0;
    u32 v8 = (u32)At<u8>(loc10, 0x3C);
    At<u64>((void*)r3, 0x20) = 0x0;
    u32 t1 = (u32)(0xD0u | (v8 << 3));
    At<u8>((void*)r3, 0x1C) = (u8)t1;
    u32 v9 = (u32)At<u8>(loc10, 0x50);
    At<u8>((void*)r3, 0x28) = (u8)v9;
    u64 v10 = At<u64>(loc10, 0x58);
    At<u64>((void*)r3, 0x30) = v10;
    At<u8>(loc10, 0x50) = 0x0;
    At<void*>((void*)r3, 0x0) = G_71017DCF08;
    At<u64>((void*)r3, 0x38) = 0x0;
    At<u64>((void*)r3, 0x40) = 0x0;
    u32 v11 = At<u32>((void*)v3, 0x8);
    At<u32>((void*)r3, 0x48) = v11;
    u32 v12 = At<u32>((void*)v3, 0xC);
    At<u8>((void*)r3, 0x54) = 0x0;
    At<u32>((void*)r3, 0x58) = 0x0;
    At<u64>((void*)r3, 0x70) = 0x0;
    At<u64>((void*)r3, 0x78) = 0x0;
    At<void*>((void*)r3, 0x0) = G_71017DD230;
    At<u32>((void*)r3, 0x4C) = v12;
    At<u32>((void*)r3, 0x50) = 0x0;
    At<void*>((void*)r3, 0x80) = (u8*)r3 + 0x60;
    Fn_memset((u8*)r3 + 0x88, 0x0, 0xB0);
    Fn_RegisterObject2111F8((u8*)self + 0x38, r3);
    u32 v13 = At<u32>((void*)r3, 0x18);
    Pair2 p6 = Fn_71002113D4(a1, self, (u64)v13);
    u64 y6 = p6.y;
    u32 v14 = (u32)At<u8>(loc10, 0x50);
    if (v14 != 0) {
        u64 v15 = At<u64>(loc10, 0x58);  // cold
        if (!(v15 == 0)) {
            u64 v16 = At<u64>((void*)v15, 0x0);  // warm 1
            u64 v17 = At<u64>((void*)v16, 0x8);  // warm 1
            Pair2 p7 = ((Pair2 (*)(u64))v17)(v15);  // warm 1
            u64 y7 = p7.y;  // warm 1
        }
    }
    u32 v18 = (u32)At<u8>(loc10, 0x40);
    if (v18 != 0) {
        u64 v19 = At<u64>(loc10, 0x48);  // warm 1
        if (!(v19 == 0)) {
            Pair2 p8 = Fn_SharedArrays_D1Ev(v19);  // warm 1
            u64 y8 = p8.y;  // warm 1
            HeapFreeSel((void*)v19);  // inline HeapFreeSel
        }
    }
    u64 v26 = At<u64>(loc10, 0x8);
    u32 m32;
    u32 t8 = __atomic_sub_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m32 = t8;
    if ((s32)m32 <= (s32)0x0u) {
        u64 v27 = At<u64>(loc10, 0x8);  // warm 1
        u64 v28 = At<u64>((void*)v27, 0x0);  // warm 1
        u64 v29 = At<u64>((void*)v28, 0x8);  // warm 1
        Pair2 p10 = ((Pair2 (*)(u64))v29)(v27);  // warm 1
        u64 y10 = p10.y;  // warm 1
    }
    u32 v30 = (u32)At<u8>(loc70, 0x0);
    if (v30 != 0) {
        u64 v31 = At<u64>(loc70, 0x8);  // warm 1
        if (!(v31 == 0)) {
            u64 v32 = At<u64>((void*)v31, 0x0);  // warm 1
            u64 v33 = At<u64>((void*)v32, 0x8);  // warm 1
            Pair2 p11 = ((Pair2 (*)(u64))v33)(v31);  // warm 1
            u64 y11 = p11.y;  // warm 1
        }
    }
    u64 v34 = At<u64>(loc70, 0x28);
    u64 v35 = (u64)(s32)At<u32>(loc70, 0x20);
    if ((u32)v35 != 0) {
        u64 t11 = (u64)(v34 + (u64)(s64)(s32)(u32)v35 * (u64)(s64)(s32)0x30u);
        u64 l2 = v34;
        for (;;) {
            u64 v36 = At<u64>((void*)l2, 0x20);
            u32 m52;
            u32 t13 = __atomic_sub_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m52 = t13;
            if ((s32)m52 <= (s32)0x0u) {
                u64 v37 = At<u64>((void*)l2, 0x20);
                u64 v38 = At<u64>((void*)v37, 0x0);
                u64 v39 = At<u64>((void*)v38, 0x8);
                Pair2 p12 = ((Pair2 (*)(u64))v39)(v37);
                u64 y12 = p12.y;
            }
            if ((u8*)((u64)l2 + 0x30) == (u8*)t11) {
                break;
            } else {
                u64 nl2 = (u64)((u64)l2 + 0x30);
                l2 = nl2;
                continue;
            }
        }
        u64 v40 = At<u64>(loc70, 0x28);
        if (!(v40 == 0)) {
            u64 v41 = At<u64>(loc70, 0x18);
            if (v41 != v40) {
                HeapFree((void*)v40);  // warm 1
            }
        }
    } else {
        if (v34 != 0) {
            u64 v48 = At<u64>(loc70, 0x18);
            if (v48 != v34) {
                HeapFree((void*)v34);  // warm 1
            }
        }
    }
    u64 v55 = At<u64>(loc70, 0x48);
    u64 v56 = (u64)(s32)At<u32>(loc70, 0x40);
    if ((u32)v56 != 0) {
        u64 t26 = (u64)(v55 + (v56 << 6));
        u64 l5 = v55;
        for (;;) {
            u64 v57 = At<u64>((void*)l5, 0x38);
            u32 m86;
            u32 t28 = __atomic_sub_fetch((u32*)((u8*)v57 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m86 = t28;
            if ((s32)m86 <= (s32)0x0u) {
                u64 v58 = At<u64>((void*)l5, 0x38);
                u64 v59 = At<u64>((void*)v58, 0x0);
                u64 v60 = At<u64>((void*)v59, 0x8);
                Pair2 p15 = ((Pair2 (*)(u64))v60)(v58);
                u64 y15 = p15.y;
            }
            u64 v61 = At<u64>((void*)l5, 0x28);
            u32 m90;
            u32 t32 = __atomic_sub_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m90 = t32;
            if ((s32)m90 <= (s32)0x0u) {
                u64 v62 = At<u64>((void*)l5, 0x28);
                u64 v63 = At<u64>((void*)v62, 0x0);
                u64 v64 = At<u64>((void*)v63, 0x8);
                Pair2 p16 = ((Pair2 (*)(u64))v64)(v62);
                u64 y16 = p16.y;
            }
            if ((u64)((u64)l5 + 0x40) == t26) {
                break;
            } else {
                u64 nl5 = (u64)((u64)l5 + 0x40);
                l5 = nl5;
                continue;
            }
        }
        u64 v65 = At<u64>(loc70, 0x48);
        if (!(v65 == 0)) {
            u64 v66 = At<u64>(loc70, 0x38);
            if (v66 != v65) {
                HeapFree((void*)v65);  // warm 1
            }
        }
    } else {
        if (v55 != 0) {
            u64 v73 = At<u64>(loc70, 0x38);
            if (v73 != v55) {
                HeapFree((void*)v55);  // warm 1
            }
        }
    }
    return r3;
}
