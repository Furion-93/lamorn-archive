// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182F098[] __asm__("g_710182F098");
extern u8 G_710182F428[] __asm__("g_710182F428");
extern u8 G_710182F558[] __asm__("g_710182F558");
extern u8 G_710182F568[] __asm__("g_710182F568") __attribute__((aligned(8)));
u64 Fn_71001024D4(void*) __asm__("Fn_71001024D4");
void Fn_71007AB3E0(void*, void*) __asm__("Fn_71007AB3E0");
void Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj325E90 {
    u8 mData[1];
};

u32 Fn_7100325E90(Obj325E90* self, u8* a1) __asm__("Fn_7100325E90");

// 0x7100325E90
u32 Fn_7100325E90(Obj325E90* self, u8* a1) {
    alignas(4) u8 loc18[0x4];
    alignas(4) u8 loc1C[0x4];
    u32 v0 = At<u32>(a1, 0x38);
    u32 m11;
    if (v0 == 0) {
        u64 r0 = Fn_71001024D4(a1);  // cold
        u32 t0 = (u32)__builtin_bswap32((u32)r0);  // cold
        m11 = t0;  // cold
    } else {
        u32 v1 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc1C, 0x0) = 0x0;
        u32 m7;
        if (v1 == 0) {
            Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x4, 0x0);  // warm 1
            u32 v2 = At<u32>(a1, 0x38);  // warm 1
            u32 v3 = At<u32>(loc1C, 0x0);  // warm 1
            u32 m0;  // warm 1
            if (v2 != 0) {  // warm 1
                m0 = v3;  // warm 1
            } else {
                u32 t1 = (u32)__builtin_bswap32(v3);  // warm 1
                m0 = t1;  // warm 1
            }
            m7 = m0;  // warm 1
        } else {
            u64 v4 = At<u64>(a1, 0x20);
            u64 v5 = At<u64>(a1, 0x8);
            u64 t2 = (u64)((u8*)v4) + v5;
            u32 v6 = At<u32>((void*)t2, 0x0);
            At<void*>(a1, 0x8) = (u8*)v5 + 0x4;
            u64 v7 = At<u64>(a1, 0x30);
            At<void*>(a1, 0x30) = (u8*)v7 + 0x4;
            m7 = v6;
        }
        m11 = m7;
    }
    u8 t3 = __atomic_load_n((u8*)(G_710182F568), __ATOMIC_ACQUIRE);
    u32 m21;
    if ((((u32)t3 >> 0) & 1) == 0) {
        u64 r2 = Fn___cxa_guard_acquire(G_710182F568);  // warm 1
        u32 m18;  // warm 1
        if ((u32)r2 == 0) {  // warm 1
            m18 = m11;  // warm 1
        } else {
            At<u32>(loc18, 0x0) = m11;  // warm 1
            At<u64>(G_710182F558, 0) = 0x0;  // warm 1
            At<u64>(G_710182F558, 0x8) = 0x0;  // warm 1
            Fn_71007AB3E0(G_710182F098, G_710182F428);  // warm 1
            At<void*>(G_710182F558, 0) = G_710182F098;  // warm 1
            At<u64>(G_710182F558, 0x8) = 0x72;  // warm 1
            u32 v8 = At<u32>(loc18, 0x0);  // warm 1
            Fn___cxa_guard_release(G_710182F568);  // warm 1
            m18 = v8;  // warm 1
        }
        m21 = m18;  // warm 1
    } else {
        m21 = m11;
    }
    u64 v9 = At<u64>(G_710182F558, 0);
    u64 v10 = At<u64>(G_710182F558, 0x8);
    u64 t4 = (u64)(v9 + (v10 << 3));
    u64 m29;
    if ((s64)v10 < (s64)0x1ull) {
        m29 = v9;
    } else {
        u64 t5 = (u64)(v10 & 0x1FFFFFFFFFFFFFFFull);
        u64 m27;
        u64 l0 = t5;
        u64 l1 = v9;
        for (;;) {
            u64 t6 = (u64)(l0 >> 1);
            u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));
            u64 t8 = (u64)(l0 + t7);
            u64 t9 = (u64)(l1 + (t6 << 3));
            u32 v11 = At<u32>((void*)t9, 0x4);
            u64 t10 = (u64)(t9 + 0x8ull);
            u64 t11 = (u64)((v11 < m21) ? t8 : t6);
            u64 t12 = (u64)((v11 < m21) ? t10 : l1);
            if ((s64)t11 > (s64)0x0ull) {
                u64 nl0 = t11;
                u64 nl1 = t12;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m27 = t12;
                break;
            }
        }
        m29 = m27;
    }
    u32 m31;
    if (m29 == t4) {
        m31 = 0xFFFFFFFF;
    } else {
        u32 v12 = At<u32>((void*)m29, 0x4);
        u32 m30;
        if (v12 <= m21) {
            u32 v13 = At<u32>((void*)m29, 0x0);  // warm 1
            m30 = v13;  // warm 1
        } else {
            m30 = 0xFFFFFFFF;
        }
        m31 = m30;
    }
    return m31;
}
