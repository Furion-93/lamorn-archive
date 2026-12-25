// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_7101786F68[] __asm__("g_7101786F68");  // "PZA"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_7101850D18[] __asm__("g_7101850D18") __attribute__((aligned(8)));
extern u8 G_71018513F8[] __asm__("g_71018513F8") __attribute__((aligned(8)));
void Fn_7100144F8C(u64, u64) __asm__("Fn_7100144F8C");
void Fn_710036D114(void*, u64) __asm__("Fn_710036D114");
u64 Fn_7100415C2C(u64) __asm__("Fn_7100415C2C");
void Fn_7100472110(void*, void*, u64) __asm__("Fn_7100472110");
u64 Fn_7100472304(u64, void*, u64, u64, void*) __asm__("Fn_7100472304");
void Fn_710047344C(void*, u64) __asm__("Fn_710047344C");
Pair2 Fn_7100473548(void*, void*) __asm__("Fn_7100473548");
Result Fn_71004737E4(void*, u64) __asm__("Fn_71004737E4");
void Fn_7100473A7C(void*, void*, void*) __asm__("Fn_7100473A7C");
void Fn_7100473B24(void*, void*) __asm__("Fn_7100473B24");
u64 Fn_7100473D78(u64, u64) __asm__("Fn_7100473D78");
void Fn_7100473F78(u64, u64) __asm__("Fn_7100473F78");
u64 Fn_7100474060(u64) __asm__("Fn_7100474060");
f32 Fn_7100595648(void*) __asm__("Fn_7100595648");
void Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_CInputStream_Read(void*, u64, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_GetThreadAllocFlagsOutline() __asm__("_Z26GetThreadAllocFlagsOutlinev");
Pair2 Fn_Init4721CC(void*, u64) __asm__("_Z10Init4721CCP9Obj4721CCm");
u64 Fn_Init473EC4(u64, u64) __asm__("_Z10Init473EC4P9Obj473EC4Ph");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(u64, int, u64) __asm__("memset");

struct Obj4710E0 {
    u8 mData[1];
};

struct Ret4710E0 {
    u8 mPad0[0x18];
};

Ret4710E0 Init4710E0(Obj4710E0* self, u8* a1, u64 a2, u64 a3);

// 0x71004710E0
Ret4710E0 Init4710E0(Obj4710E0* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x140];
    Ret4710E0 ret;
    At<u64>(frame, 0x70) = a2;
    At<void*>(frame, 0x20) = &ret;
    u8 t0 = __atomic_load_n((u8*)(G_71018513F8 + 0x8), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_71018513F8 + 0x8);  // cold
        if (!((u32)r0 == 0)) {  // cold
            At<u32>(G_71018513F8, 0) = 0x44554143;  // cold
            Fn___cxa_guard_release(G_71018513F8 + 0x8);  // cold
        }
    }
    Fn_710036D114((frame + 0x80), (u64)(u64)a1);
    if ((u64)a3 != 0) {
        Fn_710036D114((frame + 0xA8), a3);  // warm 1
    }
    u64 r4 = Fn_GetThreadAllocFlagsOutline();
    u32 t1 = (u32)((u32)r4 | 0x400u);
    Fn_AllocFlagsScope_C1Et((frame + 0x7E), (u64)t1);
    u64 r6 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
    At<u64>((void*)r6, 0x0) = 0x3F80000000000000;
    At<u64>((void*)r6, 0x8) = 0x3F8000003F800000;
    At<u32>((void*)r6, 0x10) = 0x3F800000;
    At<u16>((void*)r6, 0x1C) = 0x0;
    At<u64>((void*)r6, 0x14) = 0x0;
    At<void*>(frame, 0x68) = (u8*)r6 + 0x20;
    Fn_memcpy((u8*)r6 + 0x20, self, 0x30);
    At<u64>((void*)r6, 0x58) = 0x0;
    At<u64>((void*)r6, 0x60) = 0x0;
    At<u64>((void*)r6, 0x50) = 0x0;
    At<void*>(frame, 0x10) = (u8*)r6 + 0x50;
    u64 v0 = (u64)Got_7101822E08;
    At<u64>((void*)r6, 0x68) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r6, 0x78) = 0x0;
    At<void*>((void*)r6, 0x70) = G_71013BF994;
    At<u64>((void*)r6, 0x80) = 0x0;
    u32 v1 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0xA8) = 0x0;
    u32 m26;
    if (v1 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0xA8), 0x4, 0x0);  // warm 2
        u32 v2 = At<u32>(frame, 0xA8);  // warm 2
        m26 = v2;  // warm 2
    } else {
        u64 v3 = At<u64>(a1, 0x20);
        u64 v4 = At<u64>(a1, 0x8);
        u64 t6 = (u64)((u8*)v3) + v4;
        u32 v5 = At<u32>((void*)t6, 0x0);
        At<void*>(a1, 0x8) = (u8*)v4 + 0x4;
        u64 v6 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v6 + 0x4;
        m26 = v5;
    }
    u32 v7 = At<u32>(a1, 0x38);
    u32 m27;
    if (v7 == 0) {
        u32 t7 = (u32)__builtin_bswap32(m26);  // warm 3
        m27 = t7;  // warm 3
    } else {
        m27 = m26;
    }
    At<u32>((void*)r6, 0x0) = m27;
    u32 v8 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0xA8) = 0x0;
    u32 m34;
    if (v8 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0xA8), 0x4, 0x0);  // warm 4
        u32 v9 = At<u32>(frame, 0xA8);  // warm 4
        m34 = v9;  // warm 4
    } else {
        u64 v10 = At<u64>(a1, 0x20);
        u64 v11 = At<u64>(a1, 0x8);
        u64 t8 = (u64)((u8*)v10) + v11;
        u32 v12 = At<u32>((void*)t8, 0x0);
        At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
        u64 v13 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
        m34 = v12;
    }
    u32 v14 = At<u32>(a1, 0x38);
    u32 m35;
    if (v14 == 0) {
        u32 t9 = (u32)__builtin_bswap32(m34);  // warm 5
        m35 = t9;  // warm 5
    } else {
        m35 = m34;
    }
    At<u32>((void*)r6, 0x4) = m35;
    u32 v15 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0xA8) = 0x0;
    u32 m42;
    if (v15 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0xA8), 0x4, 0x0);  // warm 6
        u32 v16 = At<u32>(frame, 0xA8);  // warm 6
        m42 = v16;  // warm 6
    } else {
        u64 v17 = At<u64>(a1, 0x20);
        u64 v18 = At<u64>(a1, 0x8);
        u64 t10 = (u64)((u8*)v17) + v18;
        u32 v19 = At<u32>((void*)t10, 0x0);
        At<void*>(a1, 0x8) = (u8*)v18 + 0x4;
        u64 v20 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v20 + 0x4;
        m42 = v19;
    }
    u32 v21 = At<u32>(a1, 0x38);
    u32 m43;
    if (v21 == 0) {
        u32 t11 = (u32)__builtin_bswap32(m42);  // warm 7
        m43 = t11;  // warm 7
    } else {
        m43 = m42;
    }
    At<u32>((void*)r6, 0x14) = m43;
    u64 v22 = At<u64>((void*)r6, 0x78);
    if (v22 != 0) {
        u32 m46;  // warm 8
        u32 t12 = __atomic_fetch_sub((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 8
        m46 = (u32)(t12 != 0x1u);  // warm 8
        if (!(m46 != 0)) {  // warm 8
            u64 v23 = At<u64>((void*)r6, 0x78);  // warm 8
            if (!(v23 == 0)) {  // warm 8
                u64 v24 = At<u64>(G_710182C348, 0x10);  // warm 8
                u64 v25 = At<u64>(G_710182C348, 0);  // warm 8
                u64 t16 = (u64)(v23 - v25);  // warm 8
                u64 t17 = (u64)(t16 >> 17);  // warm 8
                u64 t18 = (u64)(t17 & 0x7FFFFFFFFFF8ull);  // warm 8
                u64 t19 = (u64)((u8*)v24) + t18;  // warm 8
                u64 v26 = At<u64>((void*)t19, 0x0);  // warm 8
                u64 v27 = At<u64>(G_710182C368, 0);  // warm 8
                u64 t20 = (u64)((v26 == 0x0ull) ? v27 : v26);  // warm 8
                if (!(t20 == 0)) {  // warm 8
                    u64 v28 = At<u64>((void*)t20, 0x0);  // warm 8
                    u64 v29 = At<u64>((void*)v28, 0x30);  // warm 8
                    ((void (*)(u64, u64))v29)(t20, v23);  // warm 8
                }
            }
        }
    }
    At<void*>((void*)r6, 0x70) = G_71013BF994;
    At<u32>(frame, 0xA8) = 0x0;
    At<u64>((void*)r6, 0x78) = 0x0;
    At<u64>((void*)r6, 0x80) = 0x0;
    u32 v30 = (u32)At<u8>(a1, 0x29);
    u32 m77;
    if (v30 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0xA8), 0x4, 0x0);  // warm 9
        u32 v31 = At<u32>(frame, 0xA8);  // warm 9
        m77 = v31;  // warm 9
    } else {
        u64 v32 = At<u64>(a1, 0x20);
        u64 v33 = At<u64>(a1, 0x8);
        u64 t21 = (u64)((u8*)v32) + v33;
        u32 v34 = At<u32>((void*)t21, 0x0);
        At<void*>(a1, 0x8) = (u8*)v33 + 0x4;
        u64 v35 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v35 + 0x4;
        m77 = v34;
    }
    u32 v36 = At<u32>(a1, 0x38);
    u32 m78;
    if (v36 == 0) {
        u32 t22 = (u32)__builtin_bswap32(m77);  // warm 10
        m78 = t22;  // warm 10
    } else {
        m78 = m77;
    }
    if ((s32)m78 >= (s32)0x1u) {
        u32 t23 = (u32)(m78 + 0x1u);  // warm 11
        u64 t24 = (u64)((u64)t23 + 0x10ull);  // warm 11
        u64 r13 = Fn__ZnamPKcPv(t24, G_71013B3A56, 0x0);  // warm 11
        At<void*>((void*)r6, 0x70) = (u8*)r13 + 0x10;  // warm 11
        At<u64>((void*)r6, 0x78) = r13;  // warm 11
        At<u64>((void*)r13, 0x0) = (u64)t23;  // warm 11
        u64 v37 = At<u64>((void*)r6, 0x78);  // warm 11
        At<u32>((void*)v37, 0x8) = 0x1;  // warm 11
        At<u64>((void*)r6, 0x80) = (u64)m78;  // warm 11
        u64 v38 = At<u64>((void*)r6, 0x70);  // warm 11
        Fn_CInputStream_Read(a1, v38, (u64)m78, 0x0);  // warm 11
        u64 v39 = At<u64>((void*)r6, 0x70);  // warm 11
        u64 t25 = (u64)((u8*)v39) + (u64)(u32)m78;  // warm 11
        At<u8>((void*)t25, 0x0) = 0x0;  // warm 11
    }
    u32 v40 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0xA8) = 0x0;
    u32 m93;
    if (v40 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0xA8), 0x4, 0x0);  // warm 12
        u32 v41 = At<u32>(frame, 0xA8);  // warm 12
        m93 = v41;  // warm 12
    } else {
        u64 v42 = At<u64>(a1, 0x20);
        u64 v43 = At<u64>(a1, 0x8);
        u64 t26 = (u64)((u8*)v42) + v43;
        u32 v44 = At<u32>((void*)t26, 0x0);
        At<void*>(a1, 0x8) = (u8*)v43 + 0x4;
        u64 v45 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v45 + 0x4;
        m93 = v44;
    }
    u32 v46 = At<u32>(a1, 0x38);
    u32 m94;
    if (v46 == 0) {
        u32 t27 = (u32)__builtin_bswap32(m93);  // warm 13
        m94 = t27;  // warm 13
    } else {
        m94 = m93;
    }
    At<u32>((void*)r6, 0x18) = m94;
    u32 m110;
    if (((m94 >> 5) & 1) != 0) {
        u32 v47 = (u32)At<u8>(a1, 0x29);  // warm 14
        At<u8>(frame, 0xA8) = 0x0;  // warm 14
        u32 m101;  // warm 14
        if (v47 == 0) {  // warm 14
            Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0xA8), 0x1, 0x0);  // warm 14
            u32 v48 = (u32)At<u8>(frame, 0xA8);  // warm 14
            m101 = v48;  // warm 14
        } else {
            u64 v49 = At<u64>(a1, 0x20);  // warm 15
            u64 v50 = At<u64>(a1, 0x8);  // warm 15
            u64 t28 = (u64)((u8*)v49) + v50;  // warm 15
            u32 v51 = (u32)At<u8>((void*)t28, 0x0);  // warm 15
            At<void*>(a1, 0x8) = (u8*)v50 + 0x1;  // warm 15
            u64 v52 = At<u64>(a1, 0x30);  // warm 15
            At<void*>(a1, 0x30) = (u8*)v52 + 0x1;  // warm 15
            m101 = v51;  // warm 15
        }
        u32 t29 = (u32)(s8)m101;  // warm 16
        u32 t30 = (u32)(((s32)t29 > (s32)0x1u) ? t29 : 0x0u + 1);  // warm 16
        new ((frame + 0xA8)) Result(Fn_71004737E4((u8*)r6 + 0x24, (u64)t30));  // warm 16
        u64 v53 = At<u64>((void*)r6, 0x60);  // warm 16
        u64 v54 = At<u64>(frame, 0xA8);  // warm 16
        if (!(v53 == v54)) {  // warm 16
            u64 v55 = At<u64>((void*)r6, 0x68);  // warm 16
            u32 m103;  // warm 16
            u32 t32 = __atomic_sub_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 16
            m103 = t32;  // warm 16
            if ((s32)m103 <= (s32)0x0u) {  // warm 16
                u64 v56 = At<u64>((void*)r6, 0x68);  // warm 16
                u64 v57 = At<u64>((void*)v56, 0x0);  // warm 16
                u64 v58 = At<u64>((void*)v57, 0x8);  // warm 16
                ((void (*)(u64))v58)(v56);  // warm 16
            }
            u64 v59 = At<u64>(frame, 0xA8);  // warm 17
            u64 v60 = At<u64>(frame, 0xB0);  // warm 17
            At<u64>(frame, 0xA8) = 0x0;  // warm 17
            At<u64>(frame, 0xB0) = v0;  // warm 17
            At<u64>((void*)r6, 0x60) = v59;  // warm 17
            At<u64>((void*)r6, 0x68) = v60;  // warm 17
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 17
        }
        u64 v61 = At<u64>(frame, 0xB0);  // warm 18
        u32 m109;  // warm 18
        u32 t40 = __atomic_sub_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 18
        m109 = t40;  // warm 18
        if ((s32)m109 <= (s32)0x0u) {  // warm 18
            u64 v62 = At<u64>(frame, 0xB0);  // warm 18
            u64 v63 = At<u64>((void*)v62, 0x0);  // warm 18
            u64 v64 = At<u64>((void*)v63, 0x8);  // warm 18
            ((void (*)(u64))v64)(v62);  // warm 18
        }
        u32 v65 = At<u32>((void*)r6, 0x18);  // warm 19
        m110 = v65;  // warm 19
    } else {
        m110 = m94;
    }
    u32 m113;
    if (((m110 >> 2) & 1) == 0) {
        m113 = m110;
    } else {
        u32 v66 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0xA8) = 0x0;
        u32 m111;
        if (v66 == 0) {
            Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0xA8), 0x4, 0x0);  // warm 20
            u32 v67 = At<u32>(frame, 0xA8);  // warm 20
            m111 = v67;  // warm 20
        } else {
            u64 v68 = At<u64>(a1, 0x20);
            u64 v69 = At<u64>(a1, 0x8);
            u64 t43 = (u64)((u8*)v68) + v69;
            u32 v70 = At<u32>((void*)t43, 0x0);
            At<void*>(a1, 0x8) = (u8*)v69 + 0x4;
            u64 v71 = At<u64>(a1, 0x30);
            At<void*>(a1, 0x30) = (u8*)v71 + 0x4;
            m111 = v70;
        }
        u32 v72 = At<u32>(a1, 0x38);
        u32 m112;
        if (v72 == 0) {
            u32 t44 = (u32)__builtin_bswap32(m111);  // warm 21
            m112 = t44;  // warm 21
        } else {
            m112 = m111;
        }
        At<u32>((void*)r6, 0x8) = m112;
        u32 v73 = At<u32>((void*)r6, 0x18);
        m113 = v73;
    }
    u32 m116;
    if (((m113 >> 4) & 1) == 0) {
        m116 = m113;
    } else {
        u32 v74 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0xA8) = 0x0;
        u32 m114;
        if (v74 == 0) {
            Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0xA8), 0x4, 0x0);  // warm 22
            u32 v75 = At<u32>(frame, 0xA8);  // warm 22
            m114 = v75;  // warm 22
        } else {
            u64 v76 = At<u64>(a1, 0x20);
            u64 v77 = At<u64>(a1, 0x8);
            u64 t45 = (u64)((u8*)v76) + v77;
            u32 v78 = At<u32>((void*)t45, 0x0);
            At<void*>(a1, 0x8) = (u8*)v77 + 0x4;
            u64 v79 = At<u64>(a1, 0x30);
            At<void*>(a1, 0x30) = (u8*)v79 + 0x4;
            m114 = v78;
        }
        u32 v80 = At<u32>(a1, 0x38);
        u32 m115;
        if (v80 == 0) {
            u32 t46 = (u32)__builtin_bswap32(m114);  // warm 23
            m115 = t46;  // warm 23
        } else {
            m115 = m114;
        }
        At<u32>((void*)r6, 0xC) = m115;
        u32 v81 = At<u32>((void*)r6, 0x18);
        m116 = v81;
    }
    if (((m116 >> 9) & 1) != 0) {
        f32 r22 = Fn_7100595648(a1);  // warm 24
        At<f32>((void*)r6, 0x10) = r22;  // warm 24
    }
    u32 v82 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0xA8) = 0x0;
    u32 m117;
    if (v82 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0xA8), 0x1, 0x0);  // warm 25
        u32 v83 = (u32)At<u8>(frame, 0xA8);  // warm 25
        m117 = v83;  // warm 25
    } else {
        u64 v84 = At<u64>(a1, 0x20);
        u64 v85 = At<u64>(a1, 0x8);
        u64 t47 = (u64)((u8*)v84) + v85;
        u32 v86 = (u32)At<u8>((void*)t47, 0x0);
        At<void*>(a1, 0x8) = (u8*)v85 + 0x1;
        u64 v87 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v87 + 0x1;
        m117 = v86;
    }
    At<u8>((void*)r6, 0x1C) = (u8)m117;
    if (!((u64)a3 == 0)) {
        if (m117 != 0) {
            Fn_7100144F8C((u64)(u64)(frame + 0xA8), a3);  // warm 26
        }
    }
    u32 v88 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0xA8) = 0x0;
    u32 m118;
    if (v88 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0xA8), 0x4, 0x0);  // warm 27
        u32 v89 = At<u32>(frame, 0xA8);  // warm 27
        m118 = v89;  // warm 27
    } else {
        u64 v90 = At<u64>(a1, 0x20);
        u64 v91 = At<u64>(a1, 0x8);
        u64 t48 = (u64)((u8*)v90) + v91;
        u32 v92 = At<u32>((void*)t48, 0x0);
        At<void*>(a1, 0x8) = (u8*)v91 + 0x4;
        u64 v93 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v93 + 0x4;
        m118 = v92;
    }
    u32 v94 = At<u32>(a1, 0x38);
    u32 m119;
    if (v94 == 0) {
        u32 t49 = (u32)__builtin_bswap32(m118);  // warm 28
        m119 = t49;  // warm 28
    } else {
        m119 = m118;
    }
    u64 v95 = (u64)(s32)At<u32>((void*)r6, 0x50);
    u64 v96 = (u64)(s32)At<u32>((void*)r6, 0x54);
    At<u64>(frame, 0x30) = a3;
    At<u64>(frame, 0x58) = r6;
    At<u32>(frame, 0x2C) = m119;
    u64 t50 = (u64)(v95 + (u64)(s32)m119);
    u32 m154;
    u64 m155;
    u64 m156;
    if (t50 <= v96) {
        m154 = m119;
        m155 = r6;
        m156 = a3;
    } else {
        u64 t51 = (u64)(t50 + (t50 << 4));
        u64 t52 = (u64)(t51 << 3);
        u64 r26 = Fn_AllocTagged(t52, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v97 = (u64)(s32)At<u32>((void*)r6, 0x50);
        u64 v98 = At<u64>((void*)r6, 0x58);
        u64 m147;
        u32 m145;
        u64 m146;
        if ((u32)v97 != 0) {
            u64 t53 = (u64)(v97 + (v97 << 4));  // warm 29
            u64 t54 = (u64)(t53 << 3);  // warm 29
            u64 m124;  // warm 29
            u64 l0 = t54;  // warm 29
            u64 l1 = v98;  // warm 29
            u64 l2 = r26;  // warm 29
            for (;;) {  // warm 29
                u64 r27 = Fn_Init473EC4(l2, l1);  // warm 29
                u64 t55 = (u64)(l0 - 0x88ull);  // warm 29
                if (l0 != 0x88ull) {  // warm 29
                    u64 nl0 = t55;  // warm 29
                    u64 nl1 = (u64)((u64)l1 + 0x88);  // warm 29
                    u64 nl2 = (u64)((u64)l2 + 0x88);  // warm 29
                    l0 = nl0;  // warm 29
                    l1 = nl1;  // warm 29
                    l2 = nl2;  // warm 29
                    continue;
                } else {
                    m124 = r27;  // warm 30
                    break;
                }
            }
            u64 v99 = At<u64>(frame, 0x58);  // warm 31
            u64 v100 = At<u64>((void*)v99, 0x58);  // warm 31
            u64 v101 = (u64)(s32)At<u32>((void*)v99, 0x50);  // warm 31
            u64 m141;  // warm 31
            if ((u32)v101 == 0) {  // warm 31
                m141 = v100;  // warm 31
            } else {
                u64 t56 = (u64)(v101 + (v101 << 4));  // warm 32
                u64 t57 = (u64)(t56 << 3);  // warm 32
                u64 l3 = m124;  // warm 32
                u8* l5 = (u8*)(v100);  // warm 32
                u8* e4 = (u8*)((u64)(l5 + (t57)));
                for (;;) {  // warm 32
                    u64 r28 = Fn_7100415C2C((u64)l5);  // warm 32
                    u8* nl5 = l5 + 0x88;
                    if (nl5 != e4) {  // warm 32
                        u64 nl3 = r28;  // warm 32
                        l3 = nl3;  // warm 32
                        l5 = nl5;  // warm 32
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v102 = At<u64>(frame, 0x58);  // warm 33
                u64 v103 = At<u64>((void*)v102, 0x58);  // warm 33
                m141 = v103;  // warm 33
            }
            u64 v104 = At<u64>(frame, 0x30);  // warm 34
            u32 v105 = At<u32>(frame, 0x2C);  // warm 34
            m147 = m141;  // warm 34
            m145 = v105;  // warm 34
            m146 = v104;  // warm 34
        } else {
            m147 = v98;
            m145 = m119;
            m146 = a3;
        }
        if (m147 != 0) {
            u64 v106 = At<u64>(G_710182C348, 0x10);  // warm 35
            u64 v107 = At<u64>(G_710182C348, 0);  // warm 35
            u64 t59 = (u64)(m147 - v107);  // warm 35
            u64 t60 = (u64)(t59 >> 17);  // warm 35
            u64 t61 = (u64)(t60 & 0x7FFFFFFFFFF8ull);  // warm 35
            u64 t62 = (u64)((u8*)v106) + t61;  // warm 35
            u64 v108 = At<u64>((void*)t62, 0x0);  // warm 35
            u64 v109 = At<u64>(G_710182C368, 0);  // warm 35
            u64 t63 = (u64)((v108 == 0x0ull) ? v109 : v108);  // warm 35
            if (!(t63 == 0)) {  // warm 35
                u64 v110 = At<u64>((void*)t63, 0x0);  // warm 35
                u64 v111 = At<u64>((void*)v110, 0x30);  // warm 35
                ((void (*)(u64, u64))v111)(t63, m147);  // warm 35
            }
        }
        u64 v112 = At<u64>(frame, 0x58);
        At<u64>((void*)v112, 0x58) = r26;
        At<u32>((void*)v112, 0x54) = (u32)t50;
        m154 = m145;
        m155 = v112;
        m156 = m146;
    }
    u64 m412;
    if ((s32)m154 < (s32)0x1u) {
        m412 = m155;
    } else {
        u64 m401;
        u64 l6 = m155;
        u64 l7 = m156;
        u64 l8 = 0x278;
        u64 l9 = 0x88;
        u64 l10 = 0x0;
        for (;;) {
            At<u32>(frame, 0x4C) = (u32)l10;
            u32 v113 = At<u32>((void*)l6, 0x50);
            u32 v114 = At<u32>((void*)l6, 0x54);
            u32 m157;
            if ((s32)v113 >= (s32)v114) {
                u64 v115 = At<u64>(frame, 0x10);  // warm 36
                u32 t64 = (u32)(v114 << 1);  // warm 36
                u32 t65 = (u32)((v114 == 0x0u) ? 0x4u : t64);  // warm 36
                u64 t66 = (u64)(s32)t65;  // warm 36
                Fn_7100473F78(v115, t66);  // warm 36
                u32 v116 = At<u32>((void*)v115, 0x0);  // warm 36
                m157 = v116;  // warm 36
            } else {
                m157 = v113;
            }
            u64 v117 = At<u64>((void*)l6, 0x58);
            u32 t67 = (u32)(m157 + 0x1u);
            At<u32>((void*)l6, 0x50) = t67;
            At<u64>(frame, 0xD0) = l7;
            u64 t68 = (u64)(v117 + (u64)(s64)(s32)m157 * (u64)(s64)(s32)(u32)l9);
            At<u64>(frame, 0x60) = v117;
            Fn_7100144F8C(t68, (u64)(u64)a1);
            u32 v118 = (u32)At<u8>(a1, 0x29);
            At<u8>(frame, 0xA8) = 0x0;
            u32 m164;
            if (v118 == 0) {
                Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0xA8), 0x1, 0x0);  // warm 37
                u32 v119 = (u32)At<u8>(frame, 0xA8);  // warm 37
                m164 = v119;  // warm 37
            } else {
                u64 v120 = At<u64>(a1, 0x20);
                u64 v121 = At<u64>(a1, 0x8);
                u64 t69 = (u64)((u8*)v120) + v121;
                u32 v122 = (u32)At<u8>((void*)t69, 0x0);
                At<void*>(a1, 0x8) = (u8*)v121 + 0x1;
                u64 v123 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v123 + 0x1;
                m164 = v122;
            }
            u64 t70 = (u64)(t68 + 0x10ull);
            u32 t71 = (u32)(s8)m164;
            u64 v124 = At<u64>(frame, 0x60);
            At<u32>((void*)t70, 0x0) = t71;
            At<u64>(frame, 0x40) = t70;
            u32 v125 = (u32)At<u8>(a1, 0x29);
            At<u8>(frame, 0xA8) = 0x0;
            u32 m171;
            if (v125 == 0) {
                Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0xA8), 0x1, 0x0);  // warm 38
                u32 v126 = (u32)At<u8>(frame, 0xA8);  // warm 38
                m171 = v126;  // warm 38
            } else {
                u64 v127 = At<u64>(a1, 0x20);
                u64 v128 = At<u64>(a1, 0x8);
                u64 t72 = (u64)((u8*)v127) + v128;
                u32 v129 = (u32)At<u8>((void*)t72, 0x0);
                At<void*>(a1, 0x8) = (u8*)v128 + 0x1;
                u64 v130 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v130 + 0x1;
                m171 = v129;
            }
            u64 t73 = (u64)(s32)m157;
            u64 t74 = (u64)(v124 + (u64)(s64)(s32)(u32)t73 * (u64)(s64)(s32)(u32)l9);
            u32 t75 = (u32)((m171 != 0x0u) ? 1 : 0);
            At<u8>((void*)t74, 0x14) = (u8)t75;
            At<u32>(frame, 0xA8) = 0x0;
            u32 v131 = (u32)At<u8>(a1, 0x29);
            u32 m178;
            if (v131 == 0) {
                Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0xA8), 0x4, 0x0);  // warm 39
                u32 v132 = At<u32>(frame, 0xA8);  // warm 39
                m178 = v132;  // warm 39
            } else {
                u64 v133 = At<u64>(a1, 0x20);
                u64 v134 = At<u64>(a1, 0x8);
                u64 t76 = (u64)((u8*)v133) + v134;
                u32 v135 = At<u32>((void*)t76, 0x0);
                At<void*>(a1, 0x8) = (u8*)v134 + 0x4;
                u64 v136 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v136 + 0x4;
                m178 = v135;
            }
            u32 v137 = At<u32>(a1, 0x38);
            u32 m179;
            if (v137 == 0) {
                u32 t77 = (u32)__builtin_bswap32(m178);  // warm 40
                m179 = t77;  // warm 40
            } else {
                m179 = m178;
            }
            u64 t78 = (u64)(v124 + (u64)(s64)(s32)(u32)t73 * (u64)(s64)(s32)(u32)l9);
            u64 t79 = (u64)(v124 + (u64)(s64)(s32)(u32)t73 * (u64)(s64)(s32)(u32)l9);
            u64 t80 = (u64)(t78 + 0x1Cull);
            At<u64>(frame, 0x18) = t80;
            At<u32>((void*)t79, 0x18) = m179;
            Fn_memset(t80, 0x0, 0x4C);
            u64 r36 = Fn__ZnwmPKcPv(0x8, G_71013B3A56, 0x0);
            At<u64>((void*)r36, 0x0) = 0xFFFFFFFFFFFFFFFF;
            At<u64>((void*)t78, 0x68) = r36;
            u32 v138 = At<u32>(G_71013CB294, 0x10);
            u64 v139 = At<u64>(G_71013CB294, 0);
            u64 v140 = At<u64>(G_71013CB294, 0x8);
            At<u64>((void*)t78, 0x70) = v139;
            At<u64>((void*)t78, 0x78) = v140;
            At<u32>((void*)t78, 0x80) = v138;
            u32 v141 = At<u32>(G_7101850D18, 0);
            At<u32>((void*)r36, 0x4) = v141;
            u64 v142 = At<u64>((void*)t68, 0x0);
            u64 v143 = At<u64>((void*)t68, 0x8);
            u64 t81 = (u64)(v142 | v143);
            if (t81 == 0) {
                u64 v144 = At<u64>(frame, 0x58);  // warm 41
                u64 v145 = At<u64>((void*)v144, 0x24);  // warm 41
                u64 v146 = At<u64>((void*)v144, 0x2C);  // warm 41
                At<u64>((void*)t68, 0x0) = v145;  // warm 41
                At<u64>((void*)t68, 0x8) = v146;  // warm 41
            }
            u32 v147 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0xA8) = 0x0;
            u32 m184;
            u64 m182;
            if (v147 == 0) {
                u64 r37 = Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0xA8), 0x4, 0x0);  // warm 42
                u32 v148 = At<u32>(frame, 0xA8);  // warm 42
                m184 = v148;  // warm 42
                m182 = r37;  // warm 42
            } else {
                u64 v149 = At<u64>(a1, 0x20);
                u64 v150 = At<u64>(a1, 0x8);
                u64 t82 = (u64)((u8*)v149) + v150;
                u32 v151 = At<u32>((void*)t82, 0x0);
                At<void*>(a1, 0x8) = (u8*)v150 + 0x4;
                u64 v152 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v152 + 0x4;
                m184 = v151;
                m182 = r36;
            }
            u32 v153 = At<u32>(a1, 0x38);
            u32 m185;
            if (v153 == 0) {
                u32 t83 = (u32)__builtin_bswap32(m184);  // warm 43
                m185 = t83;  // warm 43
            } else {
                m185 = m184;
            }
            At<void*>(frame, 0x50) = (u8*)t78 + 0x70;
            u64 t84 = (u64)(v124 + (u64)(s64)(s32)(u32)t73 * (u64)(s64)(s32)(u32)l9);
            At<u64>(frame, 0x38) = t73;
            u32 v154 = At<u32>((void*)t84, 0x2C);
            u64 m223;
            u64 m217;
            u64 m222;
            if (v154 >= m185) {
                m223 = l9;
                m217 = m182;
                m222 = l8;
            } else {
                u64 t85 = (u64)((u64)(s64)(s32)m185 * (u64)(s64)(s32)(u32)l8);
                u64 r38 = Fn_AllocTagged(t85, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u64 t86 = (u64)(v124 + (u64)(s64)(s32)(u32)t73 * (u64)(s64)(s32)(u32)l9);
                u64 v155 = (u64)(s32)At<u32>((void*)t78, 0x28);
                u64 v156 = At<u64>((void*)t86, 0x30);
                u64 m212;
                u64 m208;
                u64 t87 = (u64)((u64)(s64)(s32)(u32)v155 * (u64)(s64)(s32)0x278u);
                u8* e11 = (u8*)((u64)((u8*)r38 + (t87)));
                if ((u8*)r38 != e11) {
                    u64 m190;  // warm 44
                    u8* l12 = (u8*)r38;  // warm 44
                    u64 l13 = v156;  // warm 44
                    for (;;) {  // warm 44
                        u64 r39 = Fn_7100473D78((u64)l12, l13);  // warm 44
                        u8* nl12 = l12 + 0x278;
                        if (nl12 != e11) {  // warm 44
                            u64 nl13 = (u64)((u64)l13 + 0x278);  // warm 44
                            l12 = nl12;  // warm 44
                            l13 = nl13;  // warm 44
                            continue;
                        } else {
                            m190 = r39;  // warm 45
                            break;
                        }
                    }
                    u64 v157 = At<u64>((void*)t86, 0x30);  // warm 46
                    u64 v158 = (u64)(s32)At<u32>((void*)t78, 0x28);  // warm 46
                    u64 m207;  // warm 46
                    u64 m204;  // warm 46
                    u64 t89 = (u64)((u64)(s64)(s32)(u32)v158 * (u64)(s64)(s32)0x278u);
                    u8* e15 = (u8*)((u64)((u8*)v157 + (t89)));
                    if ((u8*)v157 == e15) {  // warm 46
                        m207 = v157;  // warm 46
                        m204 = m190;  // warm 46
                    } else {
                        u64 m197;  // warm 47
                        u64 l14 = m190;  // warm 47
                        u8* l16 = (u8*)(v157);  // warm 47
                        for (;;) {  // warm 47
                            u64 r40 = Fn_7100474060((u64)l16);  // warm 47
                            u8* nl16 = l16 + 0x278;
                            if (nl16 != e15) {  // warm 47
                                u64 nl14 = r40;  // warm 47
                                l14 = nl14;  // warm 47
                                l16 = nl16;  // warm 47
                                continue;
                            } else {
                                m197 = r40;  // warm 48
                                break;
                            }
                        }
                        u64 v159 = At<u64>((void*)t86, 0x30);  // warm 49
                        m207 = v159;  // warm 49
                        m204 = m197;  // warm 49
                    }
                    m212 = m207;  // warm 50
                    m208 = m204;  // warm 50
                } else {
                    m212 = v156;
                    m208 = r38;
                }
                u64 m215;
                if (m212 != 0) {
                    u64 v160 = At<u64>(G_710182C348, 0x10);
                    u64 v161 = At<u64>(G_710182C348, 0);
                    u64 t91 = (u64)(m212 - v161);
                    u64 t92 = (u64)(t91 >> 17);
                    u64 t93 = (u64)(t92 & 0x7FFFFFFFFFF8ull);
                    u64 t94 = (u64)((u8*)v160) + t93;
                    u64 v162 = At<u64>((void*)t94, 0x0);
                    u64 v163 = At<u64>(G_710182C368, 0);
                    u64 t95 = (u64)((v162 == 0x0ull) ? v163 : v162);
                    u64 m213;
                    if (t95 == 0) {
                        m213 = t95;
                    } else {
                        u64 v164 = At<u64>((void*)t95, 0x0);
                        u64 v165 = At<u64>((void*)v164, 0x30);
                        u64 r41 = ((u64 (*)(u64, u64))v165)(t95, m212);
                        m213 = r41;
                    }
                    m215 = m213;
                } else {
                    m215 = m208;
                }
                At<u64>((void*)t86, 0x30) = r38;
                At<u32>((void*)t84, 0x2C) = m185;
                m223 = 0x88;
                m217 = m215;
                m222 = 0x278;
            }
            u64 m280;
            u64 m279;
            if ((s32)m185 < (s32)0x1u) {
                m280 = m223;
                m279 = m222;
            } else {
                u64 v166 = At<u64>(frame, 0x60);
                u64 v167 = At<u64>(frame, 0x38);
                u64 t96 = (u64)(v166 + (u64)(s64)(s32)(u32)v167 * (u64)(s64)(s32)(u32)m223);
                u64 t97 = (u64)(t96 + 0x30ull);
                u64 m274;
                u64 m273;
                u64 l17 = m217;
                u64 l18 = 0x0;
                u64 l19 = m222;
                u64 l20 = m223;
                for (;;) {
                    u32 v168 = (u32)At<u8>(a1, 0x29);
                    At<u16>(frame, 0xA8) = 0x0;
                    u32 m225;
                    if (v168 == 0) {
                        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0xA8), 0x2, 0x0);  // warm 51
                        u32 v169 = (u32)At<u16>(frame, 0xA8);  // warm 51
                        m225 = v169;  // warm 51
                    } else {
                        u64 v170 = At<u64>(a1, 0x20);
                        u64 v171 = At<u64>(a1, 0x8);
                        u64 t98 = (u64)((u8*)v170) + v171;
                        u32 v172 = (u32)At<u16>((void*)t98, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v171 + 0x2;
                        u64 v173 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v173 + 0x2;
                        m225 = v172;
                    }
                    u32 v174 = At<u32>(a1, 0x38);
                    u32 m226;
                    if (v174 == 0) {
                        u32 t99 = (u32)(u32)(((m225 >> 8) & 0x00FF00FF) | ((m225 & 0x00FF00FF) << 8));  // warm 52
                        m226 = t99;  // warm 52
                    } else {
                        m226 = m225;
                    }
                    u64 v175 = At<u64>((void*)t68, 0x0);
                    u64 v176 = At<u64>((void*)t68, 0x8);
                    u32 t100 = (u32)(s16)m226;
                    At<u32>(frame, 0xB8) = t100;
                    At<u64>(frame, 0xA8) = v175;
                    At<u64>(frame, 0xB0) = v176;
                    u32 v177 = At<u32>((void*)t78, 0x28);
                    u32 v178 = At<u32>((void*)t84, 0x2C);
                    u32 m265;
                    u64 m263;
                    u64 m264;
                    if ((s32)v177 < (s32)v178) {
                        m265 = v177;
                        m263 = l19;
                        m264 = l20;
                    } else {
                        u32 t101 = (u32)(v178 << 1);
                        u32 t102 = (u32)((v178 == 0x0u) ? 0x4u : t101);
                        u32 m261;
                        u64 m259;
                        u64 m260;
                        if (v178 >= t102) {
                            m261 = v177;
                            m259 = l19;
                            m260 = l20;
                        } else {
                            u64 t103 = (u64)((u64)(s64)(s32)t102 * (u64)(s64)(s32)(u32)l19);
                            u64 r43 = Fn_AllocTagged(t103, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                            u64 v179 = At<u64>((void*)t97, 0x0);
                            u64 v180 = (u64)(s32)At<u32>((void*)t78, 0x28);
                            u64 m252;
                            if ((u32)v180 != 0) {
                                u64 t104 = (u64)((u64)(s64)(s32)(u32)v180 * (u64)(s64)(s32)0x278u);  // warm 53
                                At<u64>(frame, 0x8) = t104;  // warm 53
                                u64 m231;  // warm 53
                                u64 l21 = v179;  // warm 53
                                u64 l22 = r43;  // warm 53
                                for (;;) {  // warm 53
                                    At<u64>(frame, 0x0) = l22;  // warm 53
                                    u64 r44 = Fn_7100473D78(l22, l21);  // warm 53
                                    u64 v181 = At<u64>(frame, 0x0);  // warm 53
                                    u64 v182 = At<u64>(frame, 0x8);  // warm 53
                                    u64 t105 = (u64)(v182 - 0x278ull);  // warm 53
                                    At<u64>(frame, 0x8) = t105;  // warm 53
                                    if (v182 != 0x278ull) {  // warm 53
                                        u64 nl21 = (u64)((u64)l21 + 0x278);  // warm 53
                                        u64 nl22 = (u64)((u64)v181 + 0x278);  // warm 53
                                        l21 = nl21;  // warm 53
                                        l22 = nl22;  // warm 53
                                        continue;
                                    } else {
                                        m231 = r44;  // warm 54
                                        break;
                                    }
                                }
                                u64 v183 = At<u64>((void*)t97, 0x0);  // warm 55
                                u64 v184 = (u64)(s32)At<u32>((void*)t78, 0x28);  // warm 55
                                u64 m248;  // warm 55
                                if ((u32)v184 == 0) {  // warm 55
                                    m248 = v183;  // warm 55
                                } else {
                                    u64 t106 = (u64)((u64)(s64)(s32)(u32)v184 * (u64)(s64)(s32)0x278u);  // warm 56
                                    At<u64>(frame, 0x8) = t106;  // warm 56
                                    u64 l23 = m231;  // warm 56
                                    u64 l24 = v183;  // warm 56
                                    for (;;) {  // warm 56
                                        u64 r45 = Fn_7100474060(l24);  // warm 56
                                        u64 v185 = At<u64>(frame, 0x8);  // warm 56
                                        u64 t107 = (u64)(v185 - 0x278ull);  // warm 56
                                        At<u64>(frame, 0x8) = t107;  // warm 56
                                        if (v185 != 0x278ull) {  // warm 56
                                            u64 nl23 = r45;  // warm 56
                                            u64 nl24 = (u64)((u64)l24 + 0x278);  // warm 56
                                            l23 = nl23;  // warm 56
                                            l24 = nl24;  // warm 56
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v186 = At<u64>((void*)t97, 0x0);  // warm 57
                                    m248 = v186;  // warm 57
                                }
                                m252 = m248;  // warm 58
                            } else {
                                m252 = v179;
                            }
                            if (m252 != 0) {
                                u64 v187 = At<u64>(G_710182C348, 0x10);
                                u64 v188 = At<u64>(G_710182C348, 0);
                                u64 t108 = (u64)(m252 - v188);
                                u64 t109 = (u64)(t108 >> 17);
                                u64 t110 = (u64)(t109 & 0x7FFFFFFFFFF8ull);
                                u64 t111 = (u64)((u8*)v187) + t110;
                                u64 v189 = At<u64>((void*)t111, 0x0);
                                u64 v190 = At<u64>(G_710182C368, 0);
                                u64 t112 = (u64)((v189 == 0x0ull) ? v190 : v189);
                                if (!(t112 == 0)) {
                                    u64 v191 = At<u64>((void*)t112, 0x0);
                                    u64 v192 = At<u64>((void*)v191, 0x30);
                                    ((void (*)(u64, u64))v192)(t112, m252);
                                }
                            }
                            u32 v193 = At<u32>((void*)t78, 0x28);
                            At<u64>((void*)t97, 0x0) = r43;
                            At<u32>((void*)t84, 0x2C) = t102;
                            m261 = v193;
                            m259 = 0x278;
                            m260 = 0x88;
                        }
                        m265 = m261;
                        m263 = m259;
                        m264 = m260;
                    }
                    u64 v194 = At<u64>((void*)t97, 0x0);
                    u32 t113 = (u32)(m265 + 0x1u);
                    u64 v195 = At<u64>(frame, 0x68);
                    u64 v196 = At<u64>(frame, 0x70);
                    At<u32>((void*)t78, 0x28) = t113;
                    u64 t114 = (u64)(v194 + (u64)(s64)(s32)m265 * (u64)(s64)(s32)(u32)m263);
                    u64 r47 = Fn_7100472304(t114, a1, v196, v195, (frame + 0xA8));
                    u32 t115 = (u32)((u32)l18 + 0x1u);
                    if (t115 != m185) {
                        u64 nl17 = r47;
                        u64 nl18 = (u64)t115;
                        u64 nl19 = m263;
                        u64 nl20 = m264;
                        l17 = nl17;
                        l18 = nl18;
                        l19 = nl19;
                        l20 = nl20;
                        continue;
                    } else {
                        m274 = m264;
                        m273 = m263;
                        break;
                    }
                }
                m280 = m274;
                m279 = m273;
            }
            u32 v197 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0xA8) = 0x0;
            u32 m283;
            if (v197 == 0) {
                Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0xA8), 0x4, 0x0);  // warm 59
                u32 v198 = At<u32>(frame, 0xA8);  // warm 59
                m283 = v198;  // warm 59
            } else {
                u64 v199 = At<u64>(a1, 0x20);
                u64 v200 = At<u64>(a1, 0x8);
                u64 t116 = (u64)((u8*)v199) + v200;
                u32 v201 = At<u32>((void*)t116, 0x0);
                At<void*>(a1, 0x8) = (u8*)v200 + 0x4;
                u64 v202 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v202 + 0x4;
                m283 = v201;
            }
            u64 v203 = At<u64>(frame, 0x30);
            u64 v204 = At<u64>(frame, 0x50);
            u32 v205 = At<u32>(a1, 0x38);
            u32 m284;
            if (v205 == 0) {
                u32 t117 = (u32)__builtin_bswap32(m283);  // warm 60
                m284 = t117;  // warm 60
            } else {
                m284 = m283;
            }
            u64 v206 = (u64)(s32)At<u32>((void*)v204, -0x38);
            u64 t118 = (u64)(v206 + (u64)(s32)m284);
            Pair2 p49 = Fn_Init4721CC((u8*)v204 - 0x38, t118);
            u64 r49 = p49.x;
            u64 y49 = p49.y;
            u64 m308;
            if ((s32)m284 >= (s32)0x1u) {
                u64 v207 = At<u64>(frame, 0x60);
                u64 v208 = At<u64>(frame, 0x38);
                u64 t119 = (u64)(v207 + (u64)(s64)(s32)(u32)v208 * (u64)(s64)(s32)(u32)m280);
                u64 t120 = (u64)(t119 + 0x3Cull);
                u64 t121 = (u64)(t119 + 0x40ull);
                u64 m298;
                u64 l25 = y49;
                u64 l26 = (u64)m284;
                u64 l27 = v208;
                for (;;) {
                    u32 v209 = At<u32>((void*)v204, -0x38);
                    u32 v210 = At<u32>((void*)t120, 0x0);
                    u32 m286;
                    if ((s32)v209 >= (s32)v210) {
                        u32 t122 = (u32)(v210 << 1);  // warm 61
                        u32 t123 = (u32)((v210 == 0x0u) ? 0x4u : t122);  // warm 61
                        u64 t124 = (u64)(s32)t123;  // warm 61
                        Fn_Init4721CC((u8*)v204 - 0x38, t124);  // warm 61
                        u32 v211 = At<u32>((void*)v204, -0x38);  // warm 61
                        m286 = v211;  // warm 61
                    } else {
                        m286 = v209;
                    }
                    u32 t125 = (u32)(m286 + 0x1u);
                    u64 v212 = At<u64>((void*)t121, 0x0);
                    At<u32>((void*)v204, -0x38) = t125;
                    At<u32>(frame, 0xA8) = 0x0;
                    u32 v213 = (u32)At<u8>(a1, 0x29);
                    u32 m288;
                    if (v213 == 0) {
                        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0xA8), 0x4, 0x0);  // warm 62
                        u32 v214 = At<u32>(frame, 0xA8);  // warm 62
                        m288 = v214;  // warm 62
                    } else {
                        u64 v215 = At<u64>(a1, 0x20);
                        u64 v216 = At<u64>(a1, 0x8);
                        u64 t126 = (u64)((u8*)v215) + v216;
                        u32 v217 = At<u32>((void*)t126, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v216 + 0x4;
                        u64 v218 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v218 + 0x4;
                        m288 = v217;
                    }
                    u32 v219 = At<u32>(a1, 0x38);
                    u32 m289;
                    if (v219 == 0) {
                        u32 t127 = (u32)__builtin_bswap32(m288);  // warm 63
                        m289 = t127;  // warm 63
                    } else {
                        m289 = m288;
                    }
                    u64 t128 = (u64)(v212 + (u64)(s64)(s32)m286 * (u64)(s64)(s32)0x18u);
                    At<u32>((void*)t128, 0x0) = m289;
                    At<u64>((void*)t128, 0x10) = 0x0;
                    At<u64>((void*)t128, 0x8) = 0x0;
                    Pair2 p52 = Fn_7100473548((u8*)t128 + 0x8, a1);
                    u64 r52 = p52.x;
                    u64 y52 = p52.y;
                    u64 v220 = At<u64>(frame, 0x50);
                    u32 t129 = (u32)((u32)l26 - 0x1u);
                    if ((u32)l26 == 0x1u) {
                        m298 = v220;
                        break;
                    } else {
                        u64 nl25 = y52;
                        u64 nl26 = (u64)t129;
                        l25 = nl25;
                        l26 = nl26;
                        continue;
                    }
                }
                m308 = m298;
            } else {
                m308 = v204;
            }
            u64 v221 = At<u64>(frame, 0x40);
            u64 v222 = At<u64>(frame, 0x58);
            u32 v223 = At<u32>(frame, 0x2C);
            u32 v224 = At<u32>((void*)v221, 0x0);
            if (v224 == 0x1u) {
                u32 v225 = (u32)At<u8>(a1, 0x29);
                At<u32>(frame, 0xA8) = 0x0;
                u32 m315;
                if (v225 == 0) {
                    Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0xA8), 0x4, 0x0);  // warm 64
                    u32 v226 = At<u32>(frame, 0xA8);  // warm 64
                    m315 = v226;  // warm 64
                } else {
                    u64 v227 = At<u64>(a1, 0x20);
                    u64 v228 = At<u64>(a1, 0x8);
                    u64 t130 = (u64)((u8*)v227) + v228;
                    u32 v229 = At<u32>((void*)t130, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v228 + 0x4;
                    u64 v230 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v230 + 0x4;
                    m315 = v229;
                }
                u32 v231 = At<u32>(a1, 0x38);
                u32 m316;
                if (v231 == 0) {
                    u32 t131 = (u32)__builtin_bswap32(m315);  // warm 65
                    m316 = t131;  // warm 65
                } else {
                    m316 = m315;
                }
                u64 v232 = At<u64>(frame, 0x18);
                At<u32>((void*)v232, 0x0) = m316;
                At<u32>(frame, 0xA8) = 0x0;
                u32 v233 = (u32)At<u8>(a1, 0x29);
                u32 m323;
                if (v233 == 0) {
                    Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0xA8), 0x4, 0x0);  // warm 66
                    u32 v234 = At<u32>(frame, 0xA8);  // warm 66
                    m323 = v234;  // warm 66
                } else {
                    u64 v235 = At<u64>(a1, 0x20);
                    u64 v236 = At<u64>(a1, 0x8);
                    u64 t132 = (u64)((u8*)v235) + v236;
                    u32 v237 = At<u32>((void*)t132, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v236 + 0x4;
                    u64 v238 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v238 + 0x4;
                    m323 = v237;
                }
                u32 v239 = At<u32>(a1, 0x38);
                u32 m324;
                if (v239 == 0) {
                    u32 t133 = (u32)__builtin_bswap32(m323);  // warm 67
                    m324 = t133;  // warm 67
                } else {
                    m324 = m323;
                }
                u64 v240 = (u64)(s32)At<u32>((void*)m308, -0x28);
                u64 t134 = (u64)(v240 + (u64)(s32)m324);
                Fn_710047344C((u8*)m308 - 0x28, t134);
                if (!((s32)m324 < (s32)0x1u)) {
                    u64 l28 = (u64)m324;
                    for (;;) {
                        Fn_7100473A7C((u8*)m308 - 0x28, a1, (frame + 0xD0));
                        u32 t135 = (u32)((u32)l28 - 0x1u);
                        if ((u32)l28 == 0x1u) {
                            break;
                        } else {
                            l28 = (u64)t135;
                            continue;
                        }
                    }
                }
            } else {
                if (v224 == 0x2u) {
                    f32 r57 = Fn_7100595648(a1);  // warm 68
                    At<f32>((void*)m308, -0x50) = r57;  // warm 68
                    f32 r58 = Fn_7100595648(a1);  // warm 68
                    At<f32>((void*)m308, -0x4C) = r58;  // warm 68
                    u32 v241 = (u32)At<u8>(a1, 0x29);  // warm 68
                    At<u32>(frame, 0xA8) = 0x0;  // warm 68
                    u32 m345;  // warm 68
                    if (v241 == 0) {  // warm 68
                        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0xA8), 0x4, 0x0);  // warm 68
                        u32 v242 = At<u32>(frame, 0xA8);  // warm 68
                        m345 = v242;  // warm 68
                    } else {
                        u64 v243 = At<u64>(a1, 0x20);  // warm 69
                        u64 v244 = At<u64>(a1, 0x8);  // warm 69
                        u64 t136 = (u64)((u8*)v243) + v244;  // warm 69
                        u32 v245 = At<u32>((void*)t136, 0x0);  // warm 69
                        At<void*>(a1, 0x8) = (u8*)v244 + 0x4;  // warm 69
                        u64 v246 = At<u64>(a1, 0x30);  // warm 69
                        At<void*>(a1, 0x30) = (u8*)v246 + 0x4;  // warm 69
                        m345 = v245;  // warm 69
                    }
                    u32 v247 = At<u32>(a1, 0x38);  // warm 70
                    u32 m346;  // warm 70
                    if (v247 == 0) {  // warm 70
                        u32 t137 = (u32)__builtin_bswap32(m345);  // warm 70
                        m346 = t137;  // warm 70
                    } else {
                        m346 = m345;  // warm 71
                    }
                    u64 v248 = At<u64>(frame, 0x18);  // warm 72
                    At<u32>((void*)v248, 0x0) = m346;  // warm 72
                    At<u32>(frame, 0xA8) = 0x0;  // warm 72
                    u32 v249 = (u32)At<u8>(a1, 0x29);  // warm 72
                    u32 m353;  // warm 72
                    if (v249 == 0) {  // warm 72
                        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0xA8), 0x4, 0x0);  // warm 72
                        u32 v250 = At<u32>(frame, 0xA8);  // warm 72
                        m353 = v250;  // warm 72
                    } else {
                        u64 v251 = At<u64>(a1, 0x20);  // warm 73
                        u64 v252 = At<u64>(a1, 0x8);  // warm 73
                        u64 t138 = (u64)((u8*)v251) + v252;  // warm 73
                        u32 v253 = At<u32>((void*)t138, 0x0);  // warm 73
                        At<void*>(a1, 0x8) = (u8*)v252 + 0x4;  // warm 73
                        u64 v254 = At<u64>(a1, 0x30);  // warm 73
                        At<void*>(a1, 0x30) = (u8*)v254 + 0x4;  // warm 73
                        m353 = v253;  // warm 73
                    }
                    u32 v255 = At<u32>(a1, 0x38);  // warm 74
                    u32 m354;  // warm 74
                    if (v255 == 0) {  // warm 74
                        u32 t139 = (u32)__builtin_bswap32(m353);  // warm 74
                        m354 = t139;  // warm 74
                    } else {
                        m354 = m353;  // warm 75
                    }
                    u64 v256 = (u64)(s32)At<u32>((void*)m308, -0x28);  // warm 76
                    u64 t140 = (u64)(v256 + (u64)(s32)m354);  // warm 76
                    Fn_710047344C((u8*)m308 - 0x28, t140);  // warm 76
                    if (!((s32)m354 < (s32)0x1u)) {  // warm 76
                        u64 l29 = (u64)m354;  // warm 76
                        for (;;) {  // warm 76
                            Fn_7100473A7C((u8*)m308 - 0x28, a1, (frame + 0xD0));  // warm 76
                            u32 t141 = (u32)((u32)l29 - 0x1u);  // warm 76
                            if ((u32)l29 == 0x1u) {  // warm 76
                                break;
                            } else {
                                l29 = (u64)t141;  // warm 77
                                continue;
                            }
                        }
                    }
                } else {
                    if (v224 == 0x3u) {
                        Fn_7100473B24((u8*)m308 - 0x18, a1);  // warm 78
                    }
                }
            }
            Fn_7100472110((frame + 0xA8), a1, v203);
            u64 v257 = At<u64>(frame, 0xA8);
            u64 v258 = At<u64>(frame, 0xB0);
            u32 v259 = At<u32>(frame, 0xB8);
            At<u64>((void*)m308, 0x0) = v257;
            At<u64>((void*)m308, 0x8) = v258;
            u32 v260 = At<u32>(frame, 0x4C);
            At<u32>((void*)m308, 0x10) = v259;
            u32 t142 = (u32)(v260 + 0x1u);
            if (t142 != v223) {
                u64 nl6 = v222;
                u64 nl7 = v203;
                u64 nl8 = m279;
                u64 nl9 = m280;
                u64 nl10 = (u64)t142;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                continue;
            } else {
                m401 = v222;
                break;
            }
        }
        m412 = m401;
    }
    u64 v261 = (u64)(s32)At<u32>((void*)m412, 0x50);
    At<u8>((void*)m412, 0x1D) = 0x0;
    if (!((u32)v261 == 0)) {
        u64 v262 = At<u64>((void*)m412, 0x58);
        u64 t143 = (u64)(v261 + (v261 << 4));
        u64 t144 = (u64)(t143 << 3);
        u8* l31 = (u8*)(v262);
        u8* e30 = (u8*)((u64)(l31 + (t144)));
        for (;;) {
            u32 v263 = At<u32>(l31, 0x48);
            if (v263 != 0) {
                At<u8>((void*)m412, 0x1D) = 0x1;  // warm 79
                break;
            } else {
                u8* nl31 = l31 + 0x88;
                if (nl31 != e30) {
                    l31 = nl31;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 r65 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
    u64 v264 = At<u64>(frame, 0x20);
    At<void*>((void*)r65, 0x0) = G_7101786F68;
    At<u64>((void*)r65, 0x8) = m412;
    At<u64>((void*)v264, 0x8) = r65;
    At<u8>((void*)v264, 0x0) = 0x1;
    Fn_AllocFlagsScope_D1Ev((frame + 0x7E));
    return ret;
}
