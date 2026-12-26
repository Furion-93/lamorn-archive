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
u64 Fn_7100DDB0C8(ObjDDB0C8* self) {
    LockWrite(G_7101851490);
    u32 v0 = At<u32>(G_7101851448, 0);
    if (v0 != 0) {
        u64 v1 = At<u64>(G_7101851450, 0);
        u64 l0 = v1;
        u64 l1 = (u64)v0;
        u64 l2 = v1;
        for (;;) {  // warm
            u8* v2 = At<u8*>(l0, 0x20);  // cold
            u8* v3 = (u8*)self->mUnk00;  // cold
            u64 m10;  // cold
            u64 m11;  // cold
            u64 m9;  // cold
            if (v2 == v3) {  // cold
                u64 v4 = At<u64>(l0, 0x28);  // cold
                u64 v5 = self->mUnk08;  // cold
                u64 m7;  // cold
                u64 m8;  // cold
                u64 m6;  // cold
                if (v4 != v5) {  // cold
                    m7 = l1;  // cold
                    m8 = l2;  // cold
                    m6 = (u64)((u64)l0 + 0x30);  // cold
                } else {
                    u64 t0 = l0 - l2;  // cold
                    u64 v6 = At<u64>(G_7101851438, 0x8);  // cold
                    u64 v7 = (u64)(s32)At<u32>(G_7101851438, 0);  // cold
                    u64 t2 = ((s64)t0 >> 4) * 0xAAAAAAAAAAAAAAABull;  // cold
                    u64 t3 = (u64)&((Stride<16>*)(v6))[t2];  // cold
                    u64 t4 = v6 + (v7 << 4);  // cold
                    u64 t5 = t3 + 0x10ull;  // cold
                    u64 m4;  // cold
                    if (t4 == t5) {  // cold
                        m4 = t2;  // cold
                    } else {
                        u64 l3 = t2;  // cold
                        u64 l4 = t5;  // cold
                        for (;;) {  // cold
                            u64 v8 = At<u64>(l4, 0);  // cold
                            u64 v9 = At<u64>(l4, 0x8);  // cold
                            At<u64>(l4, -0x10) = v8;  // cold
                            At<u64>(l4, -8) = v9;  // cold
                            u64 v10 = At<u64>(G_7101851438, 0x8);  // cold
                            u64 v11 = (u64)(s32)At<u32>(G_7101851438, 0);  // cold
                            if ((u64)l4 + 0x10 != (v10 + (v11 << 4))) {  // cold
                                l3 = (u64)l3 + 0x1;  // cold
                                l4 = (u64)l4 + 0x10;  // cold
                                continue;  // cold
                            }
                            break;  // cold
                        }
                        m4 = (u64)((u64)l3 + 0x1);  // cold
                    }
                    At<u32>(G_7101851438, 0) = (u32)m4;  // cold
                    u64 r1 = InitDDB3BC(l0, (u8*)l0 + 0x30);  // cold
                    u64 v12 = At<u64>(G_7101851438, 0x18);  // cold
                    m7 = (u64)At<u32>(G_7101851438, 0x10);  // cold
                    m8 = v12;  // cold
                    m6 = r1;  // cold
                }
                m10 = m7;  // cold
                m11 = m8;  // cold
                m9 = m6;  // cold
            } else {
                m10 = l1;  // cold
                m11 = l2;  // cold
                m9 = (u64)((u64)l0 + 0x30);  // cold
            }
            u64 t7 = m11 + (u64)(s64)(s32)(u32)m10 * (u64)(s64)(s32)0x30u;  // cold
            if (m9 == t7) {  // cold
                break;  // cold
            }
            l0 = m9;  // cold
            l1 = m10;  // cold
            l2 = m11;  // cold
        }
    }
    return UnlockWrite(G_7101851490);
}
