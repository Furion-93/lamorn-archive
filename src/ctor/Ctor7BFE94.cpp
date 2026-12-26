// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
Pair2 MeasureValueDescs(void*) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj7BFE94 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

Pair2 Fn_71007BFE94(Obj7BFE94* self) __asm__("Fn_71007BFE94");

// 0x71007BFE94
Pair2 Fn_71007BFE94(Obj7BFE94* self) {
    alignas(16) u8 frame[0x60];
    u64 r0 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r0 & 0xFFFFu;
    u64 m86;
    u64 m87;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m86 = 1;
        m87 = 0;
    } else {
        u64 m72;
        u64 m73;
        u64 l0 = 1;
        u64 l1 = 0;
        u64 l2 = 0;
        for (;;) {
            u32 v0 = self->mUnk29;
            At<u32>(frame, 0x28) = 0;
            u32 m6;
            if (v0 == 0) {
                Fn_CInputStream_Read(self, frame + 0x28, 4, 0);  // cold
                m6 = At<u32>(frame, 0x28);  // cold
            } else {
                u8* v2 = (u8*)self->mUnk20;
                u64 v3 = self->mUnk08;
                u8* t1 = (u8*)((u64)(v2) + v3);
                u32 v4 = At<u32>(t1, 0);
                At<void*>(self, 0x8) = (u8*)v3 + 0x4;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x4;
                m6 = v4;
            }
            u32 v6 = self->mUnk38;
            u32 m8 = v6 == 0 ? (u32)__builtin_bswap32(m6) : m6;
            u32 v7 = self->mUnk29;
            At<u16>(frame, 0x2C) = 0;
            u32 m15;
            u32 m18;
            u32 m17;
            if (v7 == 0) {
                At<u32>(frame, 0x8) = m8;  // cold
                Fn_CInputStream_Read(self, frame + 0x2C, 2, 0);  // cold
                u32 v8 = At<u32>(frame, 0x8);  // cold
                u32 v9 = At<u16>(frame, 0x2C);  // cold
                m15 = self->mUnk38;  // cold
                m18 = v9;  // cold
                m17 = v8;  // cold
            } else {
                u8* v11 = (u8*)self->mUnk20;
                u64 v12 = self->mUnk08;
                u8* t3 = (u8*)((u64)(v11) + v12);
                u32 v13 = At<u16>(t3, 0);
                At<void*>(self, 0x8) = (u8*)v12 + 0x2;
                At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x2;
                m15 = v6;
                m18 = v13;
                m17 = m8;
            }
            u32 m19;
            if (m15 == 0) {
                u32 t4 = (u32)(((m18 >> 8) & 0x00FF00FF) | ((m18 & 0x00FF00FF) << 8));  // cold
                m19 = t4;  // cold
            } else {
                m19 = m18;
            }
            u64 m60;
            u64 m61;
            if (m17 == 0x9A186B21u) {
                goto tail0;
            }
            {
                if (m17 == 0xF2CF9ED7u) {
                    goto tail0;
                }
                u64 v15 = self->mUnk08;
                u64 m34;
                u64 m36;
                if (m19 == 0) {
                    m34 = v15;
                    m36 = (u64)m19;
                    goto tail1;
                }
                {
                    u64 v16 = self->mUnk10;
                    u64 l3 = (u64)m19;
                    u64 l4 = v15;
                    for (;;) {
                        u64 t5 = v16 - l4;
                        u64 t6 = (l3 < t5) ? l3 : t5;
                        if (t6 == 0) {
                            u64 v18 = At<u64>((u8*)self->mUnk00, 0x20);  // cold
                            At<u64>(frame, 0) = l4;  // cold
                            At<u64>(frame, 0x8) = (u64)m19;  // cold
                            u64 r3 = ((u64 (*)(void*, u64))v18)(self, l3);  // cold
                            u64 v19 = At<u64>(frame, 0);  // cold
                            u64 v20 = At<u64>(frame, 0x8);  // cold
                            if ((((u32)r3 >> 0) & 1) != 0) {  // cold
                                m34 = v19;  // cold
                                m36 = v20;  // cold
                                goto tail1;  // cold
                            } else {
                                break;
                            }
                        } else {
                            u64 t7 = t6 + l4;
                            u64 t8 = l3 - t6;
                            if ((u8*)l3 == (u8*)t6) {
                                m34 = t7;
                                m36 = (u64)m19;
                                goto tail1;
                            } else {
                                l3 = t8;
                                l4 = t7;
                                continue;
                            }
                        }
                    }
                    goto tail2;
                }
                tail1:;
                {
                    u64 v21 = self->mUnk30;
                    self->mUnk08 = m34;
                    self->mUnk30 = v21 + m36;
                }
                tail2:;
                m60 = l0;
                m61 = l1;
                goto tail3;
            }
            tail0:;
            {
                Pair2 p4 = MeasureValueDescs(self);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u64 m48;
                u64 m49;
                if (y4 != 0) {
                    u64 t10 = l1 + r4;  // cold
                    u64 t11 = -r4;  // cold
                    u64 t15 = ((t10 - 1) & t11) + y4;  // cold
                    m48 = (l0 > r4) ? l0 : r4;  // cold
                    m49 = t15;  // cold
                } else {
                    m48 = l0;
                    m49 = l1;
                }
                m60 = m48;
                m61 = m49;
            }
            tail3:;
            u32 t16 = (u32)l2 + 1;
            if (t16 == t0) {
                m72 = m60;
                m73 = m61;
                break;
            }
            l0 = m60;
            l1 = m61;
            l2 = (u64)t16;
        }
        m86 = m72;
        m87 = m73;
    }
    return Pair2{m86, m87};
}
