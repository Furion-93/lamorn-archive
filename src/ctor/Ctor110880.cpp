// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710064549C[] __asm__("g_710064549C");
extern u8 gDsoHandle[] __asm__("g_71017725E0");
extern u8 G_71018827C0[] __asm__("g_71018827C0");
extern u8 gEntryCount[] __asm__("g_7101882B60") __attribute__((aligned(8)));
extern u8 gElemCount[] __asm__("g_7101882B70") __attribute__((aligned(8)));
extern u8 gElems[] __asm__("g_7101882B78") __attribute__((aligned(8)));
extern u8 G_7101882CA0[] __asm__("g_7101882CA0");
extern u8 G_7101882FF8[] __asm__("g_7101882FF8") __attribute__((aligned(8)));
void RegisterExitHandler(void*, void*, void*) __asm__("Fn_7100015B50");
void Fn_7100EC1864(void*) __asm__("Fn_7100EC1864");
u64 CurrentEntry() __asm__("_Z12CurrentEntryv");
u64 Fn___cxa_guard_acquire(void*, void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj110880;

u64 Init110880(Obj110880* self, u8* a1);

// 0x7100110880
u64 Init110880(Obj110880* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u32>(a1, 0x4);
    u64 m2;
    u64 m3;
    if (((v0 >> 31) & 1) != 0) {
        At<void*>(frame, 0x28) = self;
        u64 r0 = CurrentEntry();
        m2 = At<u64>(frame, 0x28);
        m3 = r0;
    } else {
        u32 v2 = At<u32>(gElemCount, 0);
        u64 m0;
        u64 m1;
        if ((s32)v2 <= (s32)v0) {
            At<void*>(frame, 0x28) = self;
            u64 r1 = CurrentEntry();
            m0 = At<u64>(frame, 0x28);
            m1 = r1;
        } else {
            u64 v4 = At<u64>(gElems, 0);
            u64 t0 = v4 + (u64)(u32)v0 * (u64)(u32)0x14u;
            m0 = (u64)self;
            m1 = t0;
        }
        m2 = m0;
        m3 = m1;
    }
    u64 v5 = At<u64>(gEntryCount, 0x8);
    u64 v6 = (u64)(s32)At<u32>(gEntryCount, 0);
    u64 m36;
    u64 m34;
    u64 m35;
    if ((u32)v6 == 0) {
        u64 t1 = v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x358u;
        u64 m14;
        u64 m12;
        u64 m13;
        if (v5 == t1) {
            At<u64>(frame, 0x28) = m2;
            At<void*>(frame, 0x8) = a1;
            u8 t2 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);
            if ((((u32)t2 >> 0) & 1) == 0) {
                u64 r2 = Fn___cxa_guard_acquire(G_7101882FF8, a1);  // cold
                if ((u32)r2 != 0) {  // cold
                    Fn_7100EC1864(G_7101882CA0);  // cold
                    RegisterExitHandler(G_710064549C, G_7101882CA0, gDsoHandle);  // cold
                    Fn___cxa_guard_release(G_7101882FF8);  // cold
                }
            }
            u64 v7 = At<u64>(frame, 0x8);
            u64 v8 = At<u64>(frame, 0x28);
            m14 = (u64)G_7101882CA0;
            m12 = v8;
            m13 = v7;
        } else {
            m14 = v5;
            m12 = m2;
            m13 = (u64)a1;
        }
        m36 = m14;
        m34 = m12;
        m35 = m13;
    } else {
        u32 v9 = At<u32>(m3, 0);
        u64 t3 = (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x358u;
        u64 m33;
        u64 m31;
        u64 m32;
        u64 l0 = t3;
        u64 l1 = v5;
        for (;;) {
            u32 v10 = At<u32>(l1, 0);
            if (v9 == v10) {
                u64 t4 = v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x358u;
                if (l1 == t4) {
                    At<u64>(frame, 0x28) = m2;
                    At<void*>(frame, 0x8) = a1;
                    u8 t5 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);
                    if ((((u32)t5 >> 0) & 1) == 0) {
                        u64 r6 = Fn___cxa_guard_acquire(G_7101882FF8, a1);  // cold
                        if ((u32)r6 != 0) {  // cold
                            Fn_7100EC1864(G_7101882CA0);  // cold
                            RegisterExitHandler(G_710064549C, G_7101882CA0, gDsoHandle);  // cold
                            Fn___cxa_guard_release(G_7101882FF8);  // cold
                        }
                    }
                    u64 v11 = At<u64>(frame, 0x8);
                    u64 v12 = At<u64>(frame, 0x28);
                    m33 = (u64)G_7101882CA0;
                    m31 = v12;
                    m32 = v11;
                    break;
                }
                m33 = l1;
                m31 = m2;
                m32 = (u64)a1;
                break;
            }
            u64 t6 = l0 - 0x358ull;
            if (l0 == 0x358ull) {
                At<u64>(frame, 0x28) = m2;
                At<void*>(frame, 0x8) = a1;
                u8 t7 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);
                if ((((u32)t7 >> 0) & 1) == 0) {
                    u64 r10 = Fn___cxa_guard_acquire(G_7101882FF8, a1);  // warm 1
                    if ((u32)r10 != 0) {  // warm 1
                        Fn_7100EC1864(G_7101882CA0);  // warm 1
                        RegisterExitHandler(G_710064549C, G_7101882CA0, gDsoHandle);  // warm 1
                        Fn___cxa_guard_release(G_7101882FF8);  // warm 1
                    }
                }
                u64 v13 = At<u64>(frame, 0x8);
                u64 v14 = At<u64>(frame, 0x28);
                m33 = (u64)G_7101882CA0;
                m31 = v14;
                m32 = v13;
                break;
            }
            l0 = t6;
            l1 = (u64)l1 + 0x358;
        }
        m36 = m33;
        m34 = m31;
        m35 = m32;
    }
    u64 v15 = At<u64>(m36, 0x78);
    u64 v16 = (u64)(s32)At<u32>(m36, 0x70);
    u64 t8 = (u64)&((f32*)(v15))[v16];
    u32 v17 = At<u32>(m34, 0);
    u64 m43;
    if ((s32)(u32)v16 < (s32)1) {
        m43 = v15;
    } else {
        u64 m37;
        u64 l2 = v15;
        u64 l3 = v16 & 0x3FFFFFFFFFFFFFFFull;
        for (;;) {
            u64 t10 = l3 >> 1;
            u64 t12 = l3 + (0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
            u8* t13 = (u8*)((u64)&((f32*)(l2))[t10]);
            u32 v18 = At<u32>(t13, 0);
            u64 t14 = (v18 < v17) ? t12 : t10;
            u64 t15 = (u64)((v18 < v17) ? (u64)((u64)t13 + 0x4) : l2);
            if ((s64)t14 > (s64)0) {
                l2 = t15;
                l3 = t14;
                continue;
            }
            m37 = t15;
            break;
        }
        m43 = m37;
    }
    u64 m45;
    if (t8 == m43) {
        m45 = t8;
    } else {
        u32 v19 = At<u32>(m43, 0);
        u64 m44 = v17 >= v19 ? m43 : t8;
        m45 = m44;
    }
    u64 v20 = At<u64>(m36, 0x140);
    u64 t16 = m45 - v15;
    u64 t17 = (u64)&((f32*)(v20))[t16];
    u8* t18 = (u8*)((u64)((t8 == m45) ? (u64)G_71018827C0 : t17));
    u64 v21 = At<u64>(t18, 0);
    if (v21 == 0) {
        return v21;
    }
    u8* v22 = At<u8*>(v21, 0);
    u64 v23 = At<u64>(v22, 0x40);
    return ((u64 (*)(u64, u64, u64))v23)(v21, m35, v23);
}
