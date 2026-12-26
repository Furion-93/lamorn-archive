// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710064549C[] __asm__("g_710064549C");
extern u8 gDsoHandle[] __asm__("g_71017725E0");
extern u8 G_71018827D0[] __asm__("g_71018827D0");
extern u8 gEntryCount[] __asm__("g_7101882B60");
extern u8 G_7101882CA0[] __asm__("g_7101882CA0");
extern u8 G_7101882FF8[] __asm__("g_7101882FF8");
void RegisterExitHandler(void*, void*, void*) __asm__("Fn_7100015B50");
void Fn_7100EC1864(void*) __asm__("Fn_7100EC1864");
u64 CurrentEntry() __asm__("_Z12CurrentEntryv");
u64 Fn___cxa_guard_acquire(void*, u64) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct ObjF1190 {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
};

u64 InitF1190(ObjF1190* self, u64 a1);

// 0x71000F1190
u64 InitF1190(ObjF1190* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk04;
    u64 m3;
    u64 m2;
    if (((v0 >> 31) & 1) != 0) {
        u64 r0 = CurrentEntry();
        m3 = (u64)(u32)a1;
        m2 = r0;
    } else {
        u32 v1 = At<u32>(gEntryCount, 0x10);
        u64 m1;
        u64 m0;
        if ((s32)v1 <= (s32)v0) {
            u64 r1 = CurrentEntry();
            m1 = (u64)(u32)a1;
            m0 = r1;
        } else {
            u64 t0 = At<u64>(gEntryCount, 0x18) + (u64)(u32)v0 * (u64)(u32)0x14u;
            m1 = a1;
            m0 = t0;
        }
        m3 = m1;
        m2 = m0;
    }
    u64 v3 = At<u64>(gEntryCount, 0x8);
    u64 v4 = (u64)(s32)At<u32>(gEntryCount, 0);
    u64 m23;
    u64 m24;
    if ((u32)v4 == 0) {
        u64 t1 = v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x358u;
        u64 m9;
        u64 m10;
        if (v3 == t1) {
            At<u32>(frame, 0x1C) = (u32)m3;
            u8 t2 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);
            if ((((u32)t2 >> 0) & 1) == 0) {
                u64 r2 = Fn___cxa_guard_acquire(G_7101882FF8, m3);
                if ((u32)r2 != 0) {
                    Fn_7100EC1864(G_7101882CA0);
                    RegisterExitHandler(G_710064549C, G_7101882CA0, gDsoHandle);
                    Fn___cxa_guard_release(G_7101882FF8);
                }
            }
            m9 = (u64)At<u32>(frame, 0x1C);
            m10 = (u64)G_7101882CA0;
        } else {
            m9 = m3;
            m10 = v3;
        }
        m23 = m9;
        m24 = m10;
    } else {
        u32 v6 = At<u32>(m2, 0);
        u64 t3 = (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x358u;
        u64 m20;
        u64 m21;
        u64 l0 = t3;
        u64 l1 = v3;
        for (;;) {
            if (v6 != At<u32>(l1, 0)) {
                u64 t4 = l0 - 0x358ull;
                if (l0 != 0x358ull) {
                    l0 = t4;
                    l1 = (u64)l1 + 0x358;
                    continue;
                }
                At<u32>(frame, 0x1C) = (u32)m3;
                u8 t5 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);
                if ((((u32)t5 >> 0) & 1) == 0) {
                    u64 r6 = Fn___cxa_guard_acquire(G_7101882FF8, m3);
                    if ((u32)r6 != 0) {
                        Fn_7100EC1864(G_7101882CA0);
                        RegisterExitHandler(G_710064549C, G_7101882CA0, gDsoHandle);
                        Fn___cxa_guard_release(G_7101882FF8);
                    }
                }
                m20 = (u64)At<u32>(frame, 0x1C);
                m21 = (u64)G_7101882CA0;
                break;
            }
            u64 t6 = v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x358u;
            if (l1 == t6) {
                At<u32>(frame, 0x1C) = (u32)m3;
                u8 t7 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);
                if ((((u32)t7 >> 0) & 1) == 0) {
                    u64 r10 = Fn___cxa_guard_acquire(G_7101882FF8, m3);
                    if ((u32)r10 != 0) {
                        Fn_7100EC1864(G_7101882CA0);
                        RegisterExitHandler(G_710064549C, G_7101882CA0, gDsoHandle);
                        Fn___cxa_guard_release(G_7101882FF8);
                    }
                }
                m20 = (u64)At<u32>(frame, 0x1C);
                m21 = (u64)G_7101882CA0;
                break;
            }
            m20 = m3;
            m21 = l1;
            break;
        }
        m23 = m20;
        m24 = m21;
    }
    u64 t8 = m24 + (u64)(u32)m23 * (u64)(u32)0x30u;
    u64 t10 = (u64)(((u32)m23 < 0xBu) ? (t8 + 0x148ull) : (u64)G_71018827D0);
    return t10;
}
