// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE8B0 __asm__("g_71013BE8B0");
extern const f32 G_71013BE978 __asm__("g_71013BE978");
extern u32 G_71019C343C __asm__("g_71019C343C");
extern u32 G_71019C3450 __asm__("g_71019C3450");
extern u32 G_71019C3464 __asm__("g_71019C3464");
Result Fn_71005CEDD0(void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_71005CEDD0");
Floats2f Fn_TriNormal58CE38(void*) __asm__("_Z15TriNormal58CE38PK9Tri58CE38");

struct Obj3A78B0 {
    u8 mData[1];
};

u32 Init3A78B0(Obj3A78B0* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x71003A78B0
u32 Init3A78B0(Obj3A78B0* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(4) u8 loc14[0x3C];
    alignas(16) u8 loc0[0x14];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>(a2, 0x8);
    At<u64>(loc0, 0x0) = v0;
    At<u64>(loc0, 0x8) = v1;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 t4 = (u64)((u64)a1 & 0xFFFFFFFFull);
    new ((loc14 + 0x0)) Result(Fn_71005CEDD0(self, t4, (loc0 + 0x0), f0, f1, f2, f3));
    u64 v2 = At<u64>(loc0, 0x8);
    u32 m3;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 - 0x1u);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        } else {
            m3 = t6;
            break;
        }
    }
    if ((s32)m3 <= (s32)0x0u) {
        u64 v3 = At<u64>(loc0, 0x8);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x8);
        ((void (*)(u64))v5)(v3);
    }
    u32 v6 = (u32)At<u8>(loc14, 0x38);
    u32 m20;
    if (v6 == 0) {
        m20 = 0xFF;
    } else {
        Floats2f r2 = Fn_TriNormal58CE38((loc14 + 0x0));
        u32 v7 = At<u32>(loc14, 0x24);
        u32 v8 = G_71019C3464;
        u32 m17;
        if (v7 == v8) {
            m17 = 0x1;
        } else {
            u32 v9 = G_71019C343C;
            u32 v10 = G_71019C3450;
            u32 m15;
            if (v7 != v9) {
                u32 m12;
                if (v7 == v10) {
                    m12 = 0x2;
                } else {
                    f32 v11 = G_71013BE978;
                    u32 m11;
                    if (!(r2.f1 <= v11)) {
                        f32 v12 = G_71013BE8B0;
                        u32 m6;
                        if (!(r2.f1 < v12)) {
                            m6 = 0x0;
                        } else {
                            m6 = 0x2;
                        }
                        m11 = m6;
                    } else {
                        f32 v13 = G_71013BE8B0;
                        u32 m9;
                        if (r2.f1 >= v13) {
                            m9 = 0x1;
                        } else {
                            f32 v14 = G_71013BE8B0;
                            u32 m7;
                            if (!(r2.f1 < v14)) {
                                m7 = 0x0;
                            } else {
                                m7 = 0x2;
                            }
                            m9 = m7;
                        }
                        m11 = m9;
                    }
                    m12 = m11;
                }
                m15 = m12;
            } else {
                u32 m14;
                if (v7 == v10) {
                    m14 = 0x2;
                } else {
                    m14 = 0x0;
                }
                m15 = m14;
            }
            m17 = m15;
        }
        m20 = m17;
    }
    return m20;
}
