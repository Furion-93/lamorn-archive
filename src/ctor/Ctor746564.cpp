// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100581628(void*, u64, u64) __asm__("Fn_7100581628");
void Fn_7100746710(void*, void*, u64) __asm__("Fn_7100746710");
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");

struct Obj746564 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_7100746564(Obj746564* self) __asm__("Fn_7100746564");

// 0x7100746564
Pair2 Fn_7100746564(Obj746564* self) {
    alignas(16) u8 frame[0x50];
    At<u64>(frame, 0x0) = 0x1;
    At<u64>(frame, 0x8) = 0x0;
    u64 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m19;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m19 = 0x1;  // cold
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 v0 = (u32)self->mUnk29;
            At<u32>(frame, 0x2C) = 0x0;
            u32 m0;
            if (v0 == 0) {
                Fn_CInputStream_Read(self, (frame + 0x2C), 0x4, 0x0);  // cold
                u32 v1 = At<u32>(frame, 0x2C);  // cold
                m0 = v1;  // cold
            } else {
                u64 v2 = self->mUnk20;
                u64 v3 = At<u64>(self, 0x8);
                u64 t1 = (u64)((u8*)v2) + v3;
                u32 v4 = At<u32>((void*)t1, 0x0);
                At<void*>(self, 0x8) = (u8*)v3 + 0x4;
                u64 v5 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v5 + 0x4;
                m0 = v4;
            }
            u32 v6 = self->mUnk38;
            u32 m1;
            if (v6 == 0) {
                u32 t2 = (u32)((u32)(m0) >> 24 | ((u32)(m0) >> 8 & 0xFF00) | ((u32)(m0) << 8 & 0xFF0000) | (u32)(m0) << 24);  // cold
                m1 = t2;  // cold
            } else {
                m1 = m0;
            }
            u32 v7 = (u32)self->mUnk29;
            At<u16>(frame, 0x2C) = 0x0;
            u32 m2;
            u32 m4;
            u32 m3;
            if (v7 == 0) {
                At<u32>(frame, 0x28) = m1;  // cold
                Fn_CInputStream_Read(self, (frame + 0x2C), 0x2, 0x0);  // cold
                u32 v8 = At<u32>(frame, 0x28);  // cold
                u32 v9 = (u32)At<u16>(frame, 0x2C);  // cold
                u32 v10 = self->mUnk38;  // cold
                m2 = v9;  // cold
                m4 = v10;  // cold
                m3 = v8;  // cold
            } else {
                u64 v11 = self->mUnk20;
                u64 v12 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v11) + v12;
                u32 v13 = (u32)At<u16>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v12 + 0x2;
                u64 v14 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v14 + 0x2;
                m2 = v13;
                m4 = v6;
                m3 = m1;
            }
            u32 t4 = (u32)(u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));
            u32 t5 = (u32)((m4 != 0x0u) ? m2 : t4);
            if (m3 == 0x742EDE99u) {
                Fn_7100746710((frame + 0x0), self, (u64)t5);
            } else {
                if (m3 == 0x595F2062u) {
                    Fn_7100746710((frame + 0x0), self, (u64)t5);
                } else {
                    if (m3 != 0xF9680E3Cu) {
                        Fn_CInputStream_Skip(self, (u64)t5, (u64)t5);
                    } else {
                        Pair2 p6 = Fn_7100581628(self, 0x0, (u64)t5);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 v15 = At<u64>(frame, 0x0);
                        u64 m5;
                        u64 m6;
                        if (y6 != 0) {
                            u64 v16 = At<u64>(frame, 0x8);  // cold
                            u64 t6 = (u64)(-r6);  // cold
                            u64 t7 = (u64)((v15 > r6) ? v15 : r6);  // cold
                            u64 t8 = (u64)(r6 + v16);  // cold
                            u64 t9 = (u64)(t8 - 0x1ull);  // cold
                            u64 t10 = (u64)(t9 & t6);  // cold
                            u64 t11 = (u64)(t10 + y6);  // cold
                            m5 = t7;  // cold
                            m6 = t11;  // cold
                        } else {
                            u64 v17 = At<u64>(frame, 0x8);
                            m5 = v15;
                            m6 = v17;
                        }
                        At<u64>(frame, 0x0) = m5;
                        At<u64>(frame, 0x8) = m6;
                    }
                }
            }
            u32 t12 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t12;
                continue;
            } else {
                break;
            }
        }
        u64 v18 = At<u64>(frame, 0x0);
        u64 v19 = At<u64>(frame, 0x8);
        m19 = v18;
    }
    return {m19, At<u64>(frame, 0x8)};
}
