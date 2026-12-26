// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 AddHandle(void*, void*) __asm__("Fn_7100264778");
void Fn_7100270110(void*, u64) __asm__("Fn_7100270110");

struct ObjBD21D0 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x64];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    void* mUnk80;  // 0x80
};

void InitBD21D0(ObjBD21D0* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x7100BD21D0
void InitBD21D0(ObjBD21D0* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    self->mUnk00 = 0;
    self->mUnk80 = (u8*)self + 0xC;
    u32 v0 = At<u32>(a4, 0);
    self->mUnk04 = 0;
    self->mUnk08 = 0;
    self->mUnk70 = 0;
    self->mUnk78 = 0;
    At<u32>(locC, 0) = v0;
    u64 r0 = AddHandle(self, locC);
    u64 v1 = At<u64>(a1, 0);
    u64 v2 = (u64)(s32)At<u32>(a2, 0);
    u64 t0 = (u64)((u64)((u64)a2 + 0x4) + (v2 << 2));
    if ((u64)((u64)v1 + 0x4) == t0) {
    } else {
        u32 v3 = At<u32>(a4, 0x4);
        u64 l0 = 0;
        u64 l1 = (u64)v1 + 0x4;
        u64 l2 = v2;
        for (;;) {
            u32 v4 = At<u32>(l1, 0);
            u64 m98;
            u64 m95;
            if ((u32)(v4 + 1) == 0) {
                m98 = l2;
                m95 = l0;
            } else {
                u8* t2 = (u8*)((u64)&((u64*)(a3 + 0x10))[((u64)v4 & 0x7FFull)]);
                u8* v5 = At<u8*>(t2, 0);
                u64 m84;
                u64 m82;
                if (v5 == 0) {
                    m84 = l2;
                    m82 = l0;
                } else {
                    u32 v6 = At<u32>(v5, 0);
                    u64 m71;
                    u64 m69;
                    if (v6 != v4) {
                        m71 = l2;
                        m69 = l0;
                    } else {
                        u32 v7 = At<u32>(v5, 0x4);
                        u64 m58;
                        u64 m56;
                        if (v3 == v7) {
                            u64 v8 = At<u64>(self, 0x80);
                            u64 v9 = (u64)(s32)self->mUnk00;
                            u64 m0;
                            u32 m33;
                            u64 m45;
                            u64 m1;
                            u64 m43;
                            if ((u32)v9 == 0) {
                                m0 = v8;  // cold
                                m1 = l0;  // cold
                                goto tail0;  // cold
                            } else {
                                u64 l3 = v8;
                                u64 l4 = v9 << 2;
                                for (;;) {  // warm 10
                                    u32 v10 = At<u32>(l3, 0);  // warm 10
                                    if (v10 == v4) {  // warm 10
                                        m0 = l3;  // warm 10
                                        m1 = l4;  // warm 10
                                        goto tail0;  // warm 10
                                    } else {
                                        u64 t4 = l4 - 4;  // warm 10
                                        if (l4 != 4) {  // warm 10
                                            l3 = (u64)l3 + 0x4;  // cold
                                            l4 = t4;  // cold
                                            continue;  // cold
                                        }
                                        goto tail1;  // warm 10
                                    }
                                }
                            }
                            tail0:;
                            {
                                u64 t5 = (u64)&((f32*)(v8))[v9];
                                if (m0 == t5) {
                                    goto tail1;
                                }
                                m45 = l2;
                                m43 = m1;
                                goto tail3;
                            }
                            tail1:;
                            {
                                u32 v11 = self->mUnk04;
                                u32 v12 = At<u32>(self, 0x74);
                                u32 t6 = (v11 == 0) ? 0x19u : v12;
                                u32 m20;
                                if ((u64)((u64)v9 + 0x1) > (u64)(s32)t6) {
                                    u32 t7 = t6 << 1;  // cold
                                    u64 t9 = (u64)(s32)((t7 > 1) ? t7 : 0 + 1);  // cold
                                    u64 l5 = t9;  // cold
                                    for (;;) {  // cold
                                        u64 t10 = l5 << 1;  // cold
                                        if (l5 < (u64)((u64)v9 + 0x1)) {  // cold
                                            l5 = t10;  // cold
                                            continue;
                                        }
                                        break;
                                    }
                                    Fn_7100270110(self, l5);  // cold
                                    m20 = At<u32>(v5, 0);  // cold
                                } else {
                                    m20 = v4;
                                }
                                m33 = m20;
                                goto tail2;
                            }
                            tail2:;
                            {
                                At<u32>(loc8, 0) = m33;
                                u64 r2 = AddHandle(self, loc8);
                                u32 v14 = At<u32>(a2, 0);
                                m45 = (u64)v14;
                                m43 = 0;
                                goto tail3;
                            }
                            tail3:;
                            m58 = m45;
                            m56 = m43;
                        } else {
                            m58 = l2;
                            m56 = l0;
                        }
                        m71 = m58;
                        m69 = m56;
                    }
                    m84 = m71;
                    m82 = m69;
                }
                m98 = m84;
                m95 = m82;
            }
            u64 t11 = (u64)((u64)((u64)a2 + 0x4) + ((u64)(s32)(u32)m98 << 2));
            if ((u64)l1 + 0x4 != t11) {
                l0 = m95;
                l1 = (u64)l1 + 0x4;
                l2 = m98;
                continue;
            }
            break;
        }
    }
}
