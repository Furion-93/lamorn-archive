// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013C4114[] __asm__("g_71013C4114");
u64 Fn_71001024D4(void*) __asm__("Fn_71001024D4");
void CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct ObjB83680;

u32 InitB83680(ObjB83680* self, u8* a1);

// 0x7100B83680
u32 InitB83680(ObjB83680* self, u8* a1) {
    alignas(4) u8 loc1C[4];
    u32 v0 = At<u32>(a1, 0x38);
    u32 m6;
    if (v0 == 0) {
        u64 r0 = Fn_71001024D4(a1);
        m6 = (u32)__builtin_bswap32((u32)r0);
    } else {
        u32 v1 = At<u8>(a1, 0x29);
        At<u32>(loc1C, 0) = 0;
        u32 m2;
        if (v1 == 0) {
            CInputStream_Read(a1, loc1C, 4, 0);
            u32 v2 = At<u32>(a1, 0x38);
            u32 v3 = At<u32>(loc1C, 0);
            m2 = (v2 != 0) ? v3 : ((u32)__builtin_bswap32(v3));
        } else {
            u8* v4 = At<u8*>(a1, 0x20);
            u64 v5 = At<u64>(a1, 0x8);
            u64 t3 = (u64)(v4) + v5;
            u32 v6 = At<u32>(t3, 0);
            At<void*>(a1, 0x8) = (u8*)v5 + 0x4;
            At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
            m2 = v6;
        }
        m6 = m2;
    }
    u32 m28;
    if ((s32)m6 > (s32)0x50424651u) {
        u32 m12;
        if (m6 == 0x50424652u) {
            m12 = At<u8>(G_71013C4114, 0);
        } else {
            u32 m9;
            if (m6 == 0x53444652u) {
                m9 = At<u8>(G_71013C4114, 0x18);
            } else {
                u32 m7;
                if (m6 != 0x544C4B42u) {
                    m7 = 0xFF;
                } else {
                    m7 = At<u8>(G_71013C4114, 0x28);
                }
                m9 = m7;
            }
            m12 = m9;
        }
        m28 = m12;
    } else {
        u32 m25;
        if ((s32)m6 > (s32)0x44424651u) {
            u32 m17;
            if (m6 == 0x44424652u) {
                m17 = At<u8>(G_71013C4114, 0x10);
            } else {
                u32 m15;
                if (m6 != 0x47544C52u) {
                    m15 = 0xFF;
                } else {
                    m15 = At<u8>(G_71013C4114, 0x20);
                }
                m17 = m15;
            }
            m25 = m17;
        } else {
            u32 m22;
            if (m6 != 0x43424652u) {
                u32 m20;
                if (m6 != 0x42465249u) {
                    m20 = 0xFF;
                } else {
                    m20 = At<u8>(G_71013C4114, 0x30);
                }
                m22 = m20;
            } else {
                m22 = At<u8>(G_71013C4114, 0x8);
            }
            m25 = m22;
        }
        m28 = m25;
    }
    return m28;
}
