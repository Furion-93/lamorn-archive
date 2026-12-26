// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182F058[] __asm__("g_710182F058");
u64 Fn_71001024D4(void*) __asm__("Fn_71001024D4");
void CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj325FF0;

u32 Init325FF0(Obj325FF0* self, u8* a1);

// 0x7100325FF0
u32 Init325FF0(Obj325FF0* self, u8* a1) {
    alignas(4) u8 loc1C[4];
    u32 v0 = At<u32>(a1, 0x38);
    u32 m7;
    if (v0 == 0) {
        u64 r0 = Fn_71001024D4(a1);
        m7 = (u32)__builtin_bswap32((u32)r0);
    } else {
        u32 v1 = At<u8>(a1, 0x29);
        At<u32>(loc1C, 0) = 0;
        u32 m4;
        if (v1 == 0) {
            CInputStream_Read(a1, loc1C, 4, 0);
            u32 v2 = At<u32>(a1, 0x38);
            u32 v3 = At<u32>(loc1C, 0);
            u32 t2 = v3;
            if (!(v2 != 0))  // cold
                t2 = (u32)((u32)((u32)__builtin_bswap32(v3)));  // cold
            m4 = t2;
        } else {
            u8* v4 = At<u8*>(a1, 0x20);
            u64 v5 = At<u64>(a1, 0x8);
            u64 t3 = (u64)(v4) + v5;
            u32 v6 = At<u32>(t3, 0);
            At<void*>(a1, 0x8) = (u8*)v5 + 0x4;
            At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
            m4 = v6;
        }
        m7 = m4;
    }
    u32 v8 = At<u32>(G_710182F058, 0x4);
    u32 m27;
    if (m7 == v8) {
        m27 = At<u32>(G_710182F058, 0);
    } else {
        u32 v10 = At<u32>(G_710182F058, 0xC);
        u32 m24;
        if (m7 == v10) {
            m24 = At<u32>(G_710182F058, 0x8);
        } else {
            u32 v12 = At<u32>(G_710182F058, 0x14);
            u32 m21;
            if (m7 == v12) {
                m21 = At<u32>(G_710182F058, 0x10);
            } else {
                u32 v14 = At<u32>(G_710182F058, 0x1C);
                u32 m18;
                if (m7 == v14) {
                    m18 = At<u32>(G_710182F058, 0x18);
                } else {
                    u32 v16 = At<u32>(G_710182F058, 0x24);
                    u32 m15;
                    if (m7 == v16) {
                        m15 = At<u32>(G_710182F058, 0x20);
                    } else {
                        u32 v18 = At<u32>(G_710182F058, 0x2C);
                        u32 m12;
                        if (m7 == v18) {
                            m12 = At<u32>(G_710182F058, 0x28);
                        } else {
                            u32 v20 = At<u32>(G_710182F058, 0x34);
                            u32 m9;
                            if (m7 == v20) {
                                m9 = At<u32>(G_710182F058, 0x30);
                            } else {
                                u32 v22 = At<u32>(G_710182F058, 0x3C);
                                u32 m8 = m7 == v22 ? At<u32>(G_710182F058, 0x38) : 0xFFFFFFFF;
                                m9 = m8;
                            }
                            m12 = m9;
                        }
                        m15 = m12;
                    }
                    m18 = m15;
                }
                m21 = m18;
            }
            m24 = m21;
        }
        m27 = m24;
    }
    return m27;
}
