// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_7101851448[] __asm__("g_7101851448") __attribute__((aligned(8)));
void Fn_DestroyNamedEntries(void*, u64) __asm__("_Z19DestroyNamedEntriesP10NamedEntryS0_");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjDDB3BC {
    u8 mData[1];
};

void InitDDB3BC(ObjDDB3BC* self, u64 a1);

// 0x7100DDB3BC
void InitDDB3BC(ObjDDB3BC* self, u64 a1) {
    if (!((u8*)self == (u8*)a1)) {
        Fn_DestroyNamedEntries(self, a1);
        u64 v0 = At<u64>(G_7101851448, 0x8);
        u64 t0 = (u64)((u64)(u64)self - v0);
        u64 t1 = (u64)((s64)t0 >> 4);
        u64 t2 = (u64)(t1 * 0xAAAAAAAAAAAAAAABull);
        u64 v1 = (u64)(s32)At<u32>(G_7101851448, 0);
        u64 t3 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x30u);
        u64 m6;
        if ((u8*)t3 == (u8*)a1) {
            m6 = t2;
        } else {
            u64 l0 = a1;
            u64 l1 = t2;
            for (;;) {
                u64 t4 = (u64)(v0 + l1 * 0x30ull);
                u64 v2 = At<u64>((void*)l0, 0x0);
                At<u64>((void*)t4, 0x0) = v2;
                u64 v3 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)t4, 0x8) = v3;
                u64 v4 = At<u64>((void*)l0, 0x10);
                At<u64>((void*)t4, 0x10) = v4;
                u64 v5 = At<u64>((void*)l0, 0x18);
                At<u64>((void*)t4, 0x18) = v5;
                At<void*>((void*)l0, 0x8) = G_71013BF994;
                At<u64>((void*)l0, 0x10) = 0x0;
                At<u64>((void*)l0, 0x18) = 0x0;
                u64 v6 = At<u64>((void*)l0, 0x20);
                u64 v7 = At<u64>((void*)l0, 0x28);
                At<u64>((void*)t4, 0x20) = v6;
                At<u64>((void*)t4, 0x28) = v7;
                u64 v8 = At<u64>((void*)l0, 0x10);
                if (v8 != 0) {
                    u32 m2;
                    u32 t5 = __atomic_fetch_sub((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m2 = (u32)(t5 != 0x1u);
                    if (!(m2 != 0)) {
                        u64 v9 = At<u64>((void*)l0, 0x10);
                        Fn_Free(v9);
                    }
                }
                u64 v10 = At<u64>(G_7101851448, 0x8);
                u64 v11 = (u64)(s32)At<u32>(G_7101851448, 0);
                u64 t9 = (u64)(v10 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x30u);
                if ((u8*)((u64)l0 + 0x30) != (u8*)t9) {
                    u64 nl0 = (u64)((u64)l0 + 0x30);
                    u64 nl1 = (u64)((u64)l1 + 0x1);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            m6 = (u64)((u64)l1 + 0x1);
        }
        At<u32>(G_7101851448, 0) = (u32)m6;
    }
}
