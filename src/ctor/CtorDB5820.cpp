// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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
extern u8 G_71013C33E4[] __asm__("g_71013C33E4");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u32 Fn_7100128C84(void*, u64) __asm__("Fn_7100128C84") NOCAPTURE;
void Fn_7100128E5C(void*, u64) __asm__("Fn_7100128E5C") NOCAPTURE;
void Fn_71001290F0(void*, u64) __asm__("Fn_71001290F0") NOCAPTURE;
void Fn_7100129120(void*) __asm__("Fn_7100129120") NOCAPTURE;
Result Fn_71001392A0(void*, u64, u64, u64) __asm__("Fn_71001392A0") NOCAPTURE;
void Fn_710015A99C(void*, u64, u64, u64) __asm__("Fn_710015A99C") NOCAPTURE;
void Fn_7100185F04(void*) __asm__("Fn_7100185F04") NOCAPTURE;
void Fn_7100AD441C(void*) __asm__("Fn_7100AD441C") NOCAPTURE;
void Fn_7100D5A860(void*, u64, u64, u64) __asm__("Fn_7100D5A860") NOCAPTURE;
void Fn_7100D5A8BC(void*, u64) __asm__("Fn_7100D5A8BC");
u64 Fn_7100D9D900() __asm__("Fn_7100D9D900");
u32 Fn_7100D9D970() __asm__("Fn_7100D9D970");
u32 Fn_7100D9D980() __asm__("Fn_7100D9D980");
Result Fn_7100D9DAE0() __asm__("Fn_7100D9DAE0") NOCAPTURE;
Result Fn_7100DA1C20(void*, u64) __asm__("Fn_7100DA1C20") NOCAPTURE;
u64 Fn_7100DB5CC4(void*, void*, void*) __asm__("Fn_7100DB5CC4") NOCAPTURE;
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_InitDB5B30(u64) __asm__("_Z10InitDB5B30P9ObjDB5B30");
void Fn_NodePool326128_Add(u64, u64, void*) __asm__("_ZN14NodePool3261283AddEjRK11Value326128");
void Fn_NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv") NOCAPTURE;
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(u64, int, u64) __asm__("memset");

struct ObjDB5820 {
    u8 mData[1];
};

u64 Fn_7100DB5820(ObjDB5820* self) __asm__("Fn_7100DB5820");

// 0x7100DB5820
u64 Fn_7100DB5820(ObjDB5820* self) {
    alignas(8) u8 loc8[0x488];
    u64 r0 = Fn__ZnwmPKcPv(0x2B8, G_71013B3A56, 0x0);
    Fn_memset(r0, 0x0, 0x2B8);
    Fn_InitDB5B30(r0);
    At<u64>(loc8, 0x470) = r0;
    new ((loc8 + 0x10)) Result(Fn_7100D9DAE0());
    u64 v0 = At<u64>(loc8, 0x10);
    At<u64>(loc8, 0x10) = 0x0;
    u64 v1 = At<u64>((void*)r0, 0x0);
    if (v1 != v0) {
        At<u64>((void*)r0, 0x0) = v0;
        if (!(v1 == 0)) {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x8);
            ((void (*)(u64))v3)(v1);
        }
        u64 v4 = At<u64>(loc8, 0x10);
        if (!(v4 == 0)) {
            At<u64>(loc8, 0x10) = 0x0;
            u64 v5 = At<u64>((void*)v4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x8);
            ((void (*)(u64))v6)(v4);
        }
    }
    Fn_7100D5A860((loc8 + 0x10), 0x1, 0x6, 0x0);
    u32 v7 = At<u32>((void*)r0, 0x8);
    u32 t0 = (u32)(v7 | 0x8u);
    At<u32>((void*)r0, 0x8) = t0;
    u64 v8 = At<u64>(loc8, 0x10);
    At<u64>((void*)r0, 0x10) = v8;
    u32 v9 = At<u32>(loc8, 0x18);
    At<u32>((void*)r0, 0x18) = v9;
    Fn_7100D5A8BC((u8*)r0 + 0x8, 0x1);
    u32 v10 = At<u32>((void*)r0, 0x11C);
    At<u32>((void*)r0, 0x12C) = 0x0;
    u32 t1 = (u32)(v10 | 0x8u);
    At<u32>((void*)r0, 0x11C) = t1;
    At<u64>((void*)r0, 0x124) = 0x400000001;
    Fn_7100D5A8BC((u8*)r0 + 0x11C, 0x2);
    u64 v11 = At<u64>((void*)r0, 0x260);
    if (v11 == 0) {
        At<u32>(loc8, 0x454) = 0x80;
        Fn_7100185F04((loc8 + 0x10));
        u32 r10 = Fn_7100D9D970();
        At<u32>(loc8, 0x0) = r10;
        u64 r11 = Fn_7100DB5CC4((loc8 + 0x10), (loc8 + 0x0), (loc8 + 0x454));
        u32 r12 = Fn_7100D9D980();
        Fn_NodePool326128_Add(r11, (u64)r12, G_71013C33E4);
        u64 r14 = Fn_7100D9D900();
        new ((loc8 + 0x0)) Result(Fn_71001392A0((loc8 + 0x10), r14, 0x0, 0x0));
        u64 v12 = At<u64>(loc8, 0x0);
        At<u64>(loc8, 0x0) = 0x0;
        u64 v13 = At<u64>((void*)r0, 0x260);
        if (v13 != v12) {
            At<u64>((void*)r0, 0x260) = v12;
            if (!(v13 == 0)) {
                u64 v14 = At<u64>((void*)v13, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x8);
                ((void (*)(u64))v15)(v13);
                u64 v16 = At<u64>(loc8, 0x0);
                if (!(v16 == 0)) {
                    At<u64>(loc8, 0x0) = 0x0;
                    u64 v17 = At<u64>((void*)v16, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x8);
                    ((void (*)(u64))v18)(v16);
                }
            }
        }
        Fn_NodePool_Clear((loc8 + 0x10));
    }
    u64 v19 = At<u64>((void*)r0, 0x298);
    u64 m32;
    if (v19 == 0) {
        Fn_7100128E5C((loc8 + 0x10), 0x3);
        Fn_710015A99C((loc8 + 0x10), 0x0, 0x10, 0x28);
        Fn_710015A99C((loc8 + 0x10), 0x0, 0x11, 0x28);
        Fn_710015A99C((loc8 + 0x10), 0x0, 0x12, 0x28);
        Fn_71001290F0((loc8 + 0x10), 0x1);
        Fn_7100129120((loc8 + 0x10));
        u32 r25 = Fn_7100128C84((loc8 + 0x10), 0x0);
        u32 t2 = (u32)(r25 << 7);
        new ((loc8 + 0x0)) Result(Fn_7100DA1C20((loc8 + 0x10), (u64)t2));
        u64 v20 = At<u64>((void*)r0, 0x298);
        u64 v21 = At<u64>(loc8, 0x0);
        if (!(v20 == v21)) {
            ReleaseRefAtWarm1((u8*)r0 + 0x2A0);
            u64 v26 = At<u64>(loc8, 0x0);
            u64 v27 = At<u64>(loc8, 0x8);
            At<u64>((void*)r0, 0x298) = v26;
            At<u64>((void*)r0, 0x2A0) = v27;
            At<u64>(loc8, 0x0) = 0x0;
            At<void*>(loc8, 0x8) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        ReleaseRefAtWarm1((u8*)loc8 + 0x8);
        u64 v32 = At<u64>(loc8, 0x108);
        Fn_Free(v32);
        u64 v33 = At<u64>(loc8, 0x470);
        m32 = v33;
    } else {
        m32 = r0;
    }
    At<u64>(loc8, 0x470) = 0x0;
    Fn_7100AD441C((loc8 + 0x470));
    return m32;
}
