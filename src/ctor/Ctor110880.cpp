// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710064549C[] __asm__("g_710064549C");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_71018827C0[] __asm__("g_71018827C0");
extern u8 G_7101882B60[] __asm__("g_7101882B60") __attribute__((aligned(8)));
extern u8 G_7101882B70[] __asm__("g_7101882B70") __attribute__((aligned(8)));
extern u8 G_7101882B78[] __asm__("g_7101882B78") __attribute__((aligned(8)));
extern u8 G_7101882CA0[] __asm__("g_7101882CA0");
extern u8 G_7101882FF8[] __asm__("g_7101882FF8") __attribute__((aligned(8)));
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
void Fn_7100EC1864(void*) __asm__("Fn_7100EC1864");
u64 Fn_CurrentEntry() __asm__("_Z12CurrentEntryv");
u64 Fn___cxa_guard_acquire(void*, void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj110880 {
    u8 mData[1];
};

u64 Init110880(Obj110880* self, u8* a1);

// 0x7100110880
u64 Init110880(Obj110880* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u32>(a1, 0x4);
    u64 m2;
    u64 m3;
    if (((v0 >> 31) & 1) != 0) {
        At<void*>(frame, 0x28) = self;
        u64 r0 = Fn_CurrentEntry();
        u64 v1 = At<u64>(frame, 0x28);
        m2 = v1;
        m3 = r0;
    } else {
        u32 v2 = At<u32>(G_7101882B70, 0);
        u64 m0;
        u64 m1;
        if ((s32)v2 <= (s32)v0) {
            At<void*>(frame, 0x28) = self;
            u64 r1 = Fn_CurrentEntry();
            u64 v3 = At<u64>(frame, 0x28);
            m0 = v3;
            m1 = r1;
        } else {
            u64 v4 = At<u64>(G_7101882B78, 0);
            u64 t0 = (u64)(v4 + (u64)(u64)(u32)v0 * (u64)(u64)(u32)0x14u);
            m0 = (u64)(u64)self;
            m1 = t0;
        }
        m2 = m0;
        m3 = m1;
    }
    u64 v5 = At<u64>(G_7101882B60, 0x8);
    u64 v6 = (u64)(s32)At<u32>(G_7101882B60, 0);
    u64 m36;
    u64 m34;
    u64 m35;
    if ((u32)v6 == 0) {
        u64 t1 = (u64)(v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x358u);
        u64 m14;
        u64 m12;
        u64 m13;
        if (v5 == t1) {
            At<u64>(frame, 0x28) = m2;
            At<void*>(frame, 0x8) = a1;
            u8 t2 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);
            if ((((u32)t2 >> 0) & 1) == 0) {
                u64 r2 = Fn___cxa_guard_acquire(G_7101882FF8, a1);  // cold
                if (!((u32)r2 == 0)) {  // cold
                    Fn_7100EC1864(G_7101882CA0);  // cold
                    Fn_7100015B50(G_710064549C, G_7101882CA0, G_71017725E0);  // cold
                    Fn___cxa_guard_release(G_7101882FF8);  // cold
                }
            }
            u64 v7 = At<u64>(frame, 0x8);
            u64 v8 = At<u64>(frame, 0x28);
            m14 = (u64)(u64)G_7101882CA0;
            m12 = v8;
            m13 = v7;
        } else {
            m14 = v5;
            m12 = m2;
            m13 = (u64)(u64)a1;
        }
        m36 = m14;
        m34 = m12;
        m35 = m13;
    } else {
        u32 v9 = At<u32>((void*)m3, 0x0);
        u64 t3 = (u64)((u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x358u);
        u64 m33;
        u64 m31;
        u64 m32;
        u64 l0 = t3;
        u64 l1 = v5;
        for (;;) {
            u32 v10 = At<u32>((void*)l1, 0x0);
            if (v9 == v10) {
                u64 t4 = (u64)(v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x358u);
                if (l1 == t4) {
                    At<u64>(frame, 0x28) = m2;
                    At<void*>(frame, 0x8) = a1;
                    u8 t5 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);
                    if ((((u32)t5 >> 0) & 1) == 0) {
                        u64 r6 = Fn___cxa_guard_acquire(G_7101882FF8, a1);  // cold
                        if (!((u32)r6 == 0)) {  // cold
                            Fn_7100EC1864(G_7101882CA0);  // cold
                            Fn_7100015B50(G_710064549C, G_7101882CA0, G_71017725E0);  // cold
                            Fn___cxa_guard_release(G_7101882FF8);  // cold
                        }
                    }
                    u64 v11 = At<u64>(frame, 0x8);
                    u64 v12 = At<u64>(frame, 0x28);
                    m33 = (u64)(u64)G_7101882CA0;
                    m31 = v12;
                    m32 = v11;
                    break;
                } else {
                    m33 = l1;
                    m31 = m2;
                    m32 = (u64)(u64)a1;
                    break;
                }
            } else {
                u64 t6 = (u64)(l0 - 0x358ull);
                if (l0 != 0x358ull) {
                    u64 nl0 = t6;
                    u64 nl1 = (u64)((u64)l1 + 0x358);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    At<u64>(frame, 0x28) = m2;
                    At<void*>(frame, 0x8) = a1;
                    u8 t7 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);
                    if ((((u32)t7 >> 0) & 1) == 0) {
                        u64 r10 = Fn___cxa_guard_acquire(G_7101882FF8, a1);  // warm 1
                        if (!((u32)r10 == 0)) {  // warm 1
                            Fn_7100EC1864(G_7101882CA0);  // warm 1
                            Fn_7100015B50(G_710064549C, G_7101882CA0, G_71017725E0);  // warm 1
                            Fn___cxa_guard_release(G_7101882FF8);  // warm 1
                        }
                    }
                    u64 v13 = At<u64>(frame, 0x8);
                    u64 v14 = At<u64>(frame, 0x28);
                    m33 = (u64)(u64)G_7101882CA0;
                    m31 = v14;
                    m32 = v13;
                    break;
                }
            }
        }
        m36 = m33;
        m34 = m31;
        m35 = m32;
    }
    u64 v15 = At<u64>((void*)m36, 0x78);
    u64 v16 = (u64)(s32)At<u32>((void*)m36, 0x70);
    u64 t8 = (u64)&((f32*)(v15))[v16];
    u32 v17 = At<u32>((void*)m34, 0x0);
    u64 m43;
    if ((s32)(u32)v16 < (s32)0x1u) {
        m43 = v15;
    } else {
        u64 t9 = (u64)(v16 & 0x3FFFFFFFFFFFFFFFull);
        u64 m37;
        u64 l2 = v15;
        u64 l3 = t9;
        for (;;) {
            u64 t10 = (u64)(l3 >> 1);
            u64 t11 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
            u64 t12 = (u64)(l3 + t11);
            u64 t13 = (u64)&((f32*)(l2))[t10];
            u32 v18 = At<u32>((void*)t13, 0x0);
            u64 t14 = (u64)((v18 < v17) ? t12 : t10);
            u64 t15 = (u64)((v18 < v17) ? (u64)((u64)t13 + 0x4) : l2);
            if ((s64)t14 > (s64)0x0ull) {
                u64 nl2 = t15;
                u64 nl3 = t14;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m37 = t15;
                break;
            }
        }
        m43 = m37;
    }
    u64 m45;
    if (t8 == m43) {
        m45 = t8;
    } else {
        u32 v19 = At<u32>((void*)m43, 0x0);
        u64 m44;
        if (v17 >= v19) {
            m44 = m43;
        } else {
            m44 = t8;
        }
        m45 = m44;
    }
    u64 v20 = At<u64>((void*)m36, 0x140);
    u64 t16 = (u64)(m45 - v15);
    u64 t17 = (u64)&((f32*)(v20))[t16];
    u64 t18 = (u64)((t8 == m45) ? (u64)(u64)G_71018827C0 : t17);
    u64 v21 = At<u64>((void*)t18, 0x0);
    if (v21 == 0) {
        return v21;
    } else {
        u64 v22 = At<u64>((void*)v21, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x40);
        return ((u64 (*)(u64, u64, u64))v23)(v21, m35, v23);
    }
}
