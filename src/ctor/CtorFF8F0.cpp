// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct ObjFF8F0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

bool InitFF8F0(ObjFF8F0* self, u32 a1, u32 a2, u64 a3, f32 f0);

// 0x71000FF8F0
bool InitFF8F0(ObjFF8F0* self, u32 a1, u32 a2, u64 a3, f32 f0) {
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 locC[0x4];
    alignas(8) u8 loc28[0x8];
    bool m36;
    if ((u32)a1 != 2) {
        bool m23;
        if ((u32)a1 != 4) {
            bool m10;
            if ((u32)a1 != 8) {
                m10 = 0;
            } else {
                if ((u32)a2 != 0) {
                    f32 l0 = f0;
                    u64 l1 = (u64)self;
                    u64 l2 = a3;
                    u64 l3 = (u64)(u32)a2;
                    for (;;) {
                        u32 v0 = self->mUnk29;
                        At<u64>(loc28, 0) = 0;
                        u64 m1;
                        u64 m0;
                        if (v0 == 0) {
                            u64 r0 = CInputStream_Read(self, loc28, 8, 0);
                            m1 = At<u64>(loc28, 0);
                            m0 = r0;
                        } else {
                            u8* v2 = (u8*)self->mUnk20;
                            u64 v3 = self->mUnk08;
                            u8* t0 = (u8*)((u64)(v2) + v3);
                            u64 v4 = At<u64>(t0, 0);
                            At<void*>(self, 0x8) = (u8*)v3 + 0x8;
                            At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x8;
                            m1 = v4;
                            m0 = l1;
                        }
                        u32 v6 = self->mUnk38;
                        u64 m2;
                        if (v6 == 0) {
                            m2 = (u64)__builtin_bswap64(m1);
                        } else {
                            m2 = m1;
                        }
                        u64 t2 = l3 - 1;
                        At<u64>(l2, 0) = m2;
                        if (l3 == 1) {
                            break;
                        }
                        l1 = m0;
                        l2 = (u64)l2 + 0x8;
                        l3 = t2;
                    }
                }
                m10 = 1;
            }
            m23 = m10;
        } else {
            if ((u32)a2 != 0) {
                f32 l4 = f0;
                u64 l5 = (u64)self;
                u64 l6 = a3;
                u64 l7 = (u64)(u32)a2;
                for (;;) {
                    u32 v7 = self->mUnk29;
                    At<u32>(locC, 0) = 0;
                    u32 m14;
                    u64 m13;
                    if (v7 == 0) {
                        u64 r1 = CInputStream_Read(self, locC, 4, 0);
                        m14 = At<u32>(locC, 0);
                        m13 = r1;
                    } else {
                        u8* v9 = (u8*)self->mUnk20;
                        u64 v10 = self->mUnk08;
                        u8* t3 = (u8*)((u64)(v9) + v10);
                        u32 v11 = At<u32>(t3, 0);
                        At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                        At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x4;
                        m14 = v11;
                        m13 = l5;
                    }
                    u32 v13 = self->mUnk38;
                    u32 m15;
                    if (v13 == 0) {
                        m15 = (u32)__builtin_bswap32(m14);
                    } else {
                        m15 = m14;
                    }
                    u64 t5 = l7 - 1;
                    At<u32>(l6, 0) = m15;
                    if (l7 == 1) {
                        break;
                    }
                    l5 = m13;
                    l6 = (u64)l6 + 0x4;
                    l7 = t5;
                }
            }
            m23 = 1;
        }
        m36 = m23;
    } else {
        if ((u32)a2 != 0) {
            f32 l8 = f0;
            u64 l9 = (u64)self;
            u64 l10 = a3;
            u64 l11 = (u64)(u32)a2;
            for (;;) {
                u32 v14 = self->mUnk29;
                At<u16>(loc8, 0) = 0;
                u32 m27;
                u64 m26;
                if (v14 == 0) {
                    u64 r2 = CInputStream_Read(self, loc8, 2, 0);
                    m27 = At<u16>(loc8, 0);
                    m26 = r2;
                } else {
                    u8* v16 = (u8*)self->mUnk20;
                    u64 v17 = self->mUnk08;
                    u8* t6 = (u8*)((u64)(v16) + v17);
                    u32 v18 = At<u16>(t6, 0);
                    At<void*>(self, 0x8) = (u8*)v17 + 0x2;
                    At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x2;
                    m27 = v18;
                    m26 = l9;
                }
                u32 v20 = self->mUnk38;
                u32 m28;
                if (v20 == 0) {
                    u32 t7 = (u32)(((m27 >> 8) & 0x00FF00FF) | ((m27 & 0x00FF00FF) << 8));
                    m28 = t7;
                } else {
                    m28 = m27;
                }
                u64 t8 = l11 - 1;
                At<u16>(l10, 0) = (u16)m28;
                if (l11 == 1) {
                    break;
                }
                l9 = m26;
                l10 = (u64)l10 + 0x2;
                l11 = t8;
            }
        }
        m36 = 1;
    }
    return m36;
}
