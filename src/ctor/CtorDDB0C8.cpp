// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101851438[] __asm__("g_7101851438") __attribute__((aligned(8)));
extern u8 G_7101851448[] __asm__("g_7101851448") __attribute__((aligned(8)));
extern u8 G_7101851450[] __asm__("g_7101851450") __attribute__((aligned(8)));
extern u8 G_7101851490[] __asm__("g_7101851490");
void LockWrite(void*) __asm__("Fn_7100579D34");
u64 UnlockWrite(void*) __asm__("Fn_7100579D38");
u64 InitDDB3BC(u64, void*) __asm__("_Z10InitDDB3BCP9ObjDDB3BCm");

struct ObjDDB0C8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_7100DDB0C8(ObjDDB0C8* self) __asm__("Fn_7100DDB0C8");

// 0x7100DDB0C8
[[gnu::cold]] u64 Fn_7100DDB0C8(ObjDDB0C8* self) {
    LockWrite(G_7101851490);  // count 1000
    u32 v0 = At<u32>(G_7101851448, 0);  // count 1000
    if (v0 != 0) {  // count 1000
        u64 v1 = At<u64>(G_7101851450, 0);  // count 1000
        u64 l0 = v1;  // count 1000
        u64 l1 = (u64)v0;  // count 1000
        u64 l2 = v1;  // count 1000
        for (;;) {  // count 1000
            u8* v2 = At<u8*>(l0, 0x20);  // count 10000
            u8* v3 = (u8*)self->mUnk00;  // count 10000
            u64 m10;  // count 10000
            u64 m11;  // count 10000
            u64 m9;  // count 10000
            if (v2 == v3) {  // count 10000
                u64 v4 = At<u64>(l0, 0x28);  // count 3000
                u64 v5 = self->mUnk08;  // count 3000
                u64 m7;  // count 3000
                u64 m8;  // count 3000
                u64 m6;  // count 3000
                if (v4 != v5) {  // count 3000
                    m7 = l1;  // count 3000
                    m8 = l2;  // count 3000
                    m6 = (u64)((u64)l0 + 0x30);  // count 3000
                } else {
                    u64 v6 = At<u64>(G_7101851438, 0x8);  // count 3000
                    u64 t2 = ((s64)(l0 - l2) >> 4) * 0xAAAAAAAAAAAAAAABull;  // count 3000
                    u64 t5 = ((u64)&((Stride<16>*)(v6))[t2]) + 0x10ull;  // count 3000
                    u64 t4 = v6 + (((u64)(s32)At<u32>(G_7101851438, 0)) << 4);  // count 3000
                    u64 m4;  // count 3000
                    if (t4 == t5) {  // count 3000
                        m4 = t2;  // count 3000
                    } else {
                        u64 l3 = t2;  // count 3000
                        u64 l4 = t5;  // count 3000
                        for (;;) {  // count 3000
                            u64 v8 = At<u64>(l4, 0);  // count 30000
                            u64 v9 = At<u64>(l4, 0x8);  // count 30000
                            At<u64>(l4, -0x10) = v8;  // count 30000
                            At<u64>(l4, -8) = v9;  // count 30000
                            u64 end = At<u64>(G_7101851438, 0x8) + (((u64)(s32)At<u32>(G_7101851438, 0)) << 4);  // count 30000
                            if ((u64)l4 + 0x10 != end) {  // count 30000
                                l3 = (u64)l3 + 0x1;  // count 30000
                                l4 = (u64)l4 + 0x10;  // count 30000
                                continue;  // count 30000
                            }
                            break;  // count 30000
                        }
                        m4 = (u64)((u64)l3 + 0x1);  // count 3000
                    }
                    At<u32>(G_7101851438, 0) = (u32)m4;  // count 3000
                    u64 r1 = InitDDB3BC(l0, (u8*)l0 + 0x30);  // count 3000
                    u64 v12 = At<u64>(G_7101851438, 0x18);  // count 3000
                    m7 = (u64)At<u32>(G_7101851438, 0x10);  // count 3000
                    m8 = v12;  // count 3000
                    m6 = r1;  // count 3000
                }
                m10 = m7;  // count 3000
                m11 = m8;  // count 3000
                m9 = m6;  // count 3000
            } else {
                m10 = l1;  // count 10000
                m11 = l2;  // count 10000
                m9 = (u64)((u64)l0 + 0x30);  // count 10000
            }
            if (m9 == (m11 + (u64)(s64)(s32)(u32)m10 * (u64)(s64)(s32)0x30u)) {  // count 10000
                break;  // count 10000
            }
            l0 = m9;  // count 10000
            l1 = m10;  // count 10000
            l2 = m11;  // count 10000
        }
    }
    return UnlockWrite(G_7101851490);  // count 1000
}
