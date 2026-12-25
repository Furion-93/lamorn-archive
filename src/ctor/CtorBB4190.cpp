// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CF671[] __asm__("g_71013CF671");  // ".pak.patch"
extern u64 G_7101874DF0 __asm__("g_7101874DF0");
u64 Fn_710025DCF0() __asm__("Fn_710025DCF0");
void Fn_710030CEF0(u64, u64, u64) __asm__("Fn_710030CEF0");
u64 Fn_String_Compare(u64, void*, u64, void*) __asm__("_ZNK6String7CompareEmmRKS_");

struct ObjBB4190 {
    u8 mData[1];
};

void InitBB4190(ObjBB4190* self);

// 0x7100BB4190
void InitBB4190(ObjBB4190* self) {
    alignas(8) u8 loc8[0x18];
    u64 r0 = Fn_710025DCF0();
    if (!(r0 == 0)) {
        u32 v0 = At<u32>((void*)r0, 0x88);
        if (!(v0 == 0)) {
            u64 v1 = At<u64>((void*)r0, 0x90);
            u64 l0 = v1;
            for (;;) {
                At<u64>(loc8, 0x10) = 0xA;
                u64 v2 = At<u64>((void*)l0, 0x10);
                At<void*>(loc8, 0x0) = G_71013CF671;
                At<u64>(loc8, 0x8) = 0x0;
                if (!(v2 <= 0x9ull)) {
                    u64 r1 = Fn_String_Compare(l0, (u8*)v2 - 0xA, 0xA, (loc8 + 0x0));
                    u64 v3 = At<u64>(loc8, 0x8);
                    if (v3 != 0) {
                        u32 m2;
                        for (;;) {
                            u32 t0 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t1 = (u32)(t0 - 0x1u);
                            u32 t2 = t0;
                            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t3 != 0) {
                                continue;
                            } else {
                                m2 = (u32)(t0 != 0x1u);
                                break;
                            }
                        }
                        if (!(m2 != 0)) {
                            u64 v4 = At<u64>(loc8, 0x8);
                            if (!(v4 == 0)) {
                                HeapFreeSel((void*)v4);  // inline HeapFreeSel
                            }
                        }
                    }
                    if ((u32)r1 == 0) {
                        u64 v11 = G_7101874DF0;
                        Fn_710030CEF0(v11, l0, 0x1);
                    }
                }
                u64 v12 = At<u64>((void*)r0, 0x90);
                u64 v13 = (u64)(s32)At<u32>((void*)r0, 0x88);
                u64 t9 = (u64)(v12 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x18u);
                if ((u64)(u64)((u8*)l0 + 0x18) != t9) {
                    l0 = (u64)(u64)(u8*)l0 + 0x18;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
