// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182F058[] __asm__("g_710182F058");
u64 Fn_71001024D4(void*) __asm__("Fn_71001024D4");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj325FF0 {
    u8 mData[1];
};

u32 Init325FF0(Obj325FF0* self, u8* a1);

// 0x7100325FF0
u32 Init325FF0(Obj325FF0* self, u8* a1) {
    alignas(4) u8 loc1C[0x4];
    u32 v0 = At<u32>(a1, 0x38);
    u32 m7;
    if (v0 == 0) {
        u64 r0 = Fn_71001024D4(a1);
        u32 t0 = (u32)__builtin_bswap32((u32)r0);
        m7 = t0;
    } else {
        u32 v1 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc1C, 0x0) = 0x0;
        u32 m4;
        if (v1 == 0) {
            Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x4, 0x0);
            u32 v2 = At<u32>(a1, 0x38);
            u32 v3 = At<u32>(loc1C, 0x0);
            u32 t2 = (u32)(v3);
            if (!((v2 != 0x0u)))  // cold
                t2 = (u32)((u32)((u32)__builtin_bswap32(v3)));  // cold
            m4 = t2;
        } else {
            u64 v4 = At<u64>(a1, 0x20);
            u64 v5 = At<u64>(a1, 0x8);
            u64 t3 = (u64)((u8*)v4) + v5;
            u32 v6 = At<u32>((void*)t3, 0x0);
            At<void*>(a1, 0x8) = (u8*)v5 + 0x4;
            u64 v7 = At<u64>(a1, 0x30);
            At<void*>(a1, 0x30) = (u8*)v7 + 0x4;
            m4 = v6;
        }
        m7 = m4;
    }
    u32 v8 = At<u32>(G_710182F058, 0x4);
    u32 m27;
    if (m7 == v8) {
        u32 v9 = At<u32>(G_710182F058, 0);
        m27 = v9;
    } else {
        u32 v10 = At<u32>(G_710182F058, 0xC);
        u32 m24;
        if (m7 == v10) {
            u32 v11 = At<u32>(G_710182F058, 0x8);
            m24 = v11;
        } else {
            u32 v12 = At<u32>(G_710182F058, 0x14);
            u32 m21;
            if (m7 == v12) {
                u32 v13 = At<u32>(G_710182F058, 0x10);
                m21 = v13;
            } else {
                u32 v14 = At<u32>(G_710182F058, 0x1C);
                u32 m18;
                if (m7 == v14) {
                    u32 v15 = At<u32>(G_710182F058, 0x18);
                    m18 = v15;
                } else {
                    u32 v16 = At<u32>(G_710182F058, 0x24);
                    u32 m15;
                    if (m7 == v16) {
                        u32 v17 = At<u32>(G_710182F058, 0x20);
                        m15 = v17;
                    } else {
                        u32 v18 = At<u32>(G_710182F058, 0x2C);
                        u32 m12;
                        if (m7 == v18) {
                            u32 v19 = At<u32>(G_710182F058, 0x28);
                            m12 = v19;
                        } else {
                            u32 v20 = At<u32>(G_710182F058, 0x34);
                            u32 m9;
                            if (m7 == v20) {
                                u32 v21 = At<u32>(G_710182F058, 0x30);
                                m9 = v21;
                            } else {
                                u32 v22 = At<u32>(G_710182F058, 0x3C);
                                u32 m8;
                                if (m7 == v22) {
                                    u32 v23 = At<u32>(G_710182F058, 0x38);
                                    m8 = v23;
                                } else {
                                    m8 = 0xFFFFFFFF;
                                }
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
