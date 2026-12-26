// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71013CF671[] __asm__("g_71013CF671");  // ".pak.patch"
extern u64 G_7101874DF0 __asm__("g_7101874DF0");
u64 Fn_710025DCF0() __asm__("Fn_710025DCF0");
void Fn_710030CEF0(u64, u64, u64) __asm__("Fn_710030CEF0");
u64 String_Compare(u64, void*, u64, void*) __asm__("_ZNK6String7CompareEmmRKS_");

struct ObjBB4190;

void InitBB4190(ObjBB4190* self);

// 0x7100BB4190
void InitBB4190(ObjBB4190* self) {
    alignas(8) u8 loc8[0x18];
    u8* r0 = (u8*)Fn_710025DCF0();
    if (r0 != 0) {
        if (At<u32>(r0, 0x88) != 0) {
            u64 l0 = At<u64>(r0, 0x90);
            for (;;) {
                At<u64>(loc8, 0x10) = 0xA;
                u64 v2 = At<u64>((void*)l0, 0x10);
                At<void*>(loc8, 0) = Vtable_71013CF671;
                At<u64>(loc8, 0x8) = 0;
                if (!(v2 <= 9)) {
                    u64 r1 = String_Compare(l0, (u8*)v2 - 0xA, 0xA, (loc8 + 0));
                    u8* v3 = At<u8*>(loc8, 0x8);
                    if (v3 != 0) {
                        u32 m2;
                        for (;;) {
                            u32 t0 = __atomic_load_n((u32*)(v3 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t1 = (u32)(t0 - 1);
                            u32 t2 = t0;
                            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)(v3 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t3 != 0) {
                                continue;
                            }
                            m2 = (u32)(t0 != 1);
                            break;
                        }
                        if (m2 == 0) {
                            u8* v4 = At<u8*>(loc8, 0x8);
                            if (v4 != 0) {
                                HeapFreeSel(v4);  // inline HeapFreeSel
                            }
                        }
                    }
                    if ((u32)r1 == 0) {
                        Fn_710030CEF0(G_7101874DF0, l0, 1);
                    }
                }
                u64 v12 = At<u64>(r0, 0x90);
                u64 v13 = (u64)(s32)At<u32>(r0, 0x88);
                u64 t9 = (u64)(v12 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x18u);
                if ((u64)((u8*)l0 + 0x18) != t9) {
                    l0 = (u64)(u8*)l0 + 0x18;
                    continue;
                }
                break;
            }
        }
    }
}
