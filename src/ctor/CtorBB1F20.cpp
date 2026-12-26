// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710064549C[] __asm__("g_710064549C");
extern u8 gDsoHandle[] __asm__("g_71017725E0");
extern u8 gEntryCount[] __asm__("g_7101882B60") __attribute__((aligned(8)));
extern u8 gElemCount[] __asm__("g_7101882B70") __attribute__((aligned(8)));
extern u8 gElems[] __asm__("g_7101882B78") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101882C90[] __asm__("g_7101882C90");
extern u8 G_7101882FF8[] __asm__("g_7101882FF8") __attribute__((aligned(8)));
void RegisterExitHandler(void*, void*, void*) __asm__("Fn_7100015B50");
void Fn_7100EC1864(void*) __asm__("Fn_7100EC1864");
u64 CurrentEntry() __asm__("_Z12CurrentEntryv");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct ObjBB1F20 {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
};

u32 Fn_7100BB1F20(ObjBB1F20* self) __asm__("Fn_7100BB1F20");

// 0x7100BB1F20
u32 Fn_7100BB1F20(ObjBB1F20* self) {
    u32 v0 = self->mUnk04;
    u64 m2;
    if (((v0 >> 31) & 1) != 0) {
        u64 r0 = CurrentEntry();
        m2 = r0;
    } else {
        u32 v1 = At<u32>(gElemCount, 0);
        u64 m0;
        if ((s32)v1 <= (s32)v0) {
            u64 r1 = CurrentEntry();  // cold
            m0 = r1;  // cold
        } else {
            u64 t0 = At<u64>(gElems, 0) + (u64)(u32)v0 * (u64)(u32)0x14u;
            m0 = t0;
        }
        m2 = m0;
    }
    u64 v3 = At<u64>(gEntryCount, 0x8);
    u64 v4 = (u64)(s32)At<u32>(gEntryCount, 0);
    u64 m20;
    if ((u32)v4 == 0) {
        u64 t1 = v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x358u;  // cold
        u64 m14;  // cold
        if (v3 == t1) {  // cold
            u8 t2 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);  // cold
            if ((((u32)t2 >> 0) & 1) == 0) {  // cold
                u64 r2 = Fn___cxa_guard_acquire(G_7101882FF8);  // cold
                if ((u32)r2 != 0) {  // cold
                    Fn_7100EC1864((G_7101882C90 + 0x10));  // cold
                    RegisterExitHandler(G_710064549C, (G_7101882C90 + 0x10), gDsoHandle);  // cold
                    Fn___cxa_guard_release(G_7101882FF8);  // cold
                }
            }
            m14 = (u64)(G_7101882C90 + 0x10);  // cold
        } else {
            m14 = v3;  // cold
        }
        m20 = m14;  // cold
    } else {
        u32 v5 = At<u32>(m2, 0);
        u64 t3 = (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x358u;
        u64 m17;
        u64 l0 = t3;
        u64 l1 = v3;
        for (;;) {
            u64 t4 = l0 - 0x358ull;
            u64 nl1 = (u64)l1 + 0x358;
            if (v5 != At<u32>(l1, 0)) {
                if (l0 != 0x358ull) {  // cold
                    l0 = t4;  // cold
                    l1 = nl1;  // cold
                    continue;
                }
                u8 t5 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);  // cold
                if ((((u32)t5 >> 0) & 1) == 0) {  // cold
                    u64 r6 = Fn___cxa_guard_acquire(G_7101882FF8);  // cold
                    if ((u32)r6 == 0) {  // cold
                        m17 = (u64)(G_7101882C90 + 0x10);  // cold
                        break;
                    }
                    Fn_7100EC1864((G_7101882C90 + 0x10));  // cold
                    RegisterExitHandler(G_710064549C, (G_7101882C90 + 0x10), gDsoHandle);  // cold
                    Fn___cxa_guard_release(G_7101882FF8);  // cold
                    m17 = (u64)(G_7101882C90 + 0x10);  // cold
                    break;
                }
                m17 = (u64)(G_7101882C90 + 0x10);  // cold
                break;
            }
            u64 t6 = v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x358u;
            if (l1 == t6) {
                u8 t7 = __atomic_load_n((u8*)(G_7101882FF8), __ATOMIC_ACQUIRE);  // cold
                if ((((u32)t7 >> 0) & 1) == 0) {  // cold
                    u64 r10 = Fn___cxa_guard_acquire(G_7101882FF8);  // cold
                    if ((u32)r10 == 0) {  // cold
                        m17 = (u64)(G_7101882C90 + 0x10);  // cold
                        break;
                    }
                    Fn_7100EC1864((G_7101882C90 + 0x10));  // cold
                    RegisterExitHandler(G_710064549C, (G_7101882C90 + 0x10), gDsoHandle);  // cold
                    Fn___cxa_guard_release(G_7101882FF8);  // cold
                    m17 = (u64)(G_7101882C90 + 0x10);  // cold
                    break;
                }
                m17 = (u64)(G_7101882C90 + 0x10);  // cold
                break;
            }
            m17 = l1;
            break;
        }
        m20 = m17;
    }
    return At<u32>(m20, 0x70);
}
