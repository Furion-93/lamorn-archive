// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_7101851448[] __asm__("g_7101851448") __attribute__((aligned(8)));
void DestroyNamedEntries(void*, u64) __asm__("_Z19DestroyNamedEntriesP10NamedEntryS0_");
void Free(u64) __asm__("_Z4FreePv");

struct ObjDDB3BC;

void InitDDB3BC(ObjDDB3BC* self, u64 a1);

// 0x7100DDB3BC
void InitDDB3BC(ObjDDB3BC* self, u64 a1) {
    if (!((u8*)self == (u8*)a1)) {
        DestroyNamedEntries(self, a1);
        u64 v0 = At<u64>(G_7101851448, 0x8);
        u64 t0 = (u64)((u64)self - v0);
        u64 t1 = (u64)((s64)t0 >> 4);
        u64 t2 = t1 * 0xAAAAAAAAAAAAAAABull;
        u64 v1 = (u64)(s32)At<u32>(G_7101851448, 0);
        u8* t3 = (u8*)((u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x30u));
        u64 m6;
        if (t3 == (u8*)a1) {
            m6 = t2;
        } else {
            u64 l0 = a1;
            u64 l1 = t2;
            for (;;) {
                u8* t4 = (u8*)(v0 + l1 * 0x30ull);
                At<u64>(t4, 0) = At<u64>((void*)l0, 0);
                At<u64>(t4, 0x8) = At<u64>((void*)l0, 0x8);
                At<u64>(t4, 0x10) = At<u64>((void*)l0, 0x10);
                At<u64>(t4, 0x18) = At<u64>((void*)l0, 0x18);
                At<void*>((void*)l0, 0x8) = G_71013BF994;
                At<u64>((void*)l0, 0x10) = 0;
                At<u64>((void*)l0, 0x18) = 0;
                u64 v6 = At<u64>((void*)l0, 0x20);
                u64 v7 = At<u64>((void*)l0, 0x28);
                At<u64>(t4, 0x20) = v6;
                At<u64>(t4, 0x28) = v7;
                u8* v8 = At<u8*>((void*)l0, 0x10);
                if (v8 != 0) {
                    u32 m2;
                    u32 t5 = __atomic_fetch_sub((u32*)(v8 + 0x8), 1, __ATOMIC_ACQ_REL);
                    m2 = (u32)(t5 != 1);
                    if (m2 == 0) {
                        Free(At<u64>((void*)l0, 0x10));
                    }
                }
                u64 v10 = At<u64>(G_7101851448, 0x8);
                u64 v11 = (u64)(s32)At<u32>(G_7101851448, 0);
                u8* t9 = (u8*)((u64)(v10 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x30u));
                if ((u8*)((u64)l0 + 0x30) != t9) {
                    l0 = (u64)((u64)l0 + 0x30);
                    l1 = (u64)((u64)l1 + 0x1);
                    continue;
                }
                break;
            }
            m6 = (u64)((u64)l1 + 0x1);
        }
        At<u32>(G_7101851448, 0) = (u32)m6;
    }
}
