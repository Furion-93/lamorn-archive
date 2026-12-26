// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Free(u64) __asm__("_Z4FreePv");
u64 ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct ObjD27CEC {
    u8 mPad00[0x8C];
    u32 mUnk8C;  // 0x8C
};

void InitD27CEC(ObjD27CEC* self, u64 a1, u8* a2);

// 0x7100D27CEC
void InitD27CEC(ObjD27CEC* self, u64 a1, u8* a2) {
    u32 v0 = self->mUnk8C;
    u64 m56;
    if ((u32)(v0 + 1) != 0) {
        u32 v1 = At<u32>(a2, 0);
        u64 m47;
        if (v1 == 0) {
            u32 v2 = At<u32>(a2, 0x4);
            At<u32>(a2, 0) = 0;
            u32 m11;
            u32 m10;
            u64 m8;
            if (v2 == 0) {
                u64 r0 = AllocTagged(4, 2, 1, 8, kAllocTag, G_710139F555);
                u64 v3 = At<u64>(a2, 0x8);
                u64 v4 = (u64)(s32)At<u32>(a2, 0);
                u64 m2;
                if ((u32)v4 != 0) {
                    u64 t0 = v4 << 2;
                    u64 l0 = v3;
                    u64 l1 = t0;
                    u64 l2 = r0;
                    for (;;) {
                        u64 t1 = l1 - 4;
                        At<u32>(l2, 0) = At<u32>(l0, 0);
                        if (l1 == 4) {
                            break;
                        }
                        l0 = (u64)l0 + 0x4;
                        l1 = t1;
                        l2 = (u64)l2 + 0x4;
                    }
                    m2 = At<u64>(a2, 0x8);
                } else {
                    m2 = v3;
                }
                u64 r1 = Free(m2);
                u32 v7 = At<u32>(a2, 0);
                At<u64>(a2, 0x8) = r0;
                At<u32>(a2, 0x4) = 1;
                m11 = v7;
                m10 = 1;
                m8 = r1;
            } else {
                m11 = 0;
                m10 = v2;
                m8 = (u64)self;
            }
            u32 m18;
            u64 m16;
            if ((s32)m11 >= (s32)m10) {
                u64 t3 = (u64)(s32)(m10 << 1);
                u64 r2 = ReserveU32HeapArray(a2, t3);
                m18 = At<u32>(a2, 0);
                m16 = r2;
            } else {
                m18 = m11;
                m16 = m8;
            }
            u32 t4 = m18 + 1;
            u8* v9 = At<u8*>(a2, 0x8);
            At<u32>(a2, 0) = t4;
            u32 v10 = self->mUnk8C;
            u8* t5 = (u8*)((u64)(v9) + ((u64)(s32)m18 << 2));
            At<u32>(t5, 0) = v10;
            m47 = m16;
        } else {
            u64 t6 = (u64)(s32)v1;
            u64 t7 = t6 + 1;
            u64 m39;
            if ((u32)(v1 + 1) == 0) {
                m39 = (u64)self;
            } else {
                u32 v11 = At<u32>(a2, 0x4);
                u32 m30;
                u64 m29;
                u64 m27;
                if (v11 < (u32)t7) {
                    u64 r3 = AllocTagged(t7 << 2, 2, 1, 8, kAllocTag, G_710139F555);
                    u64 v12 = (u64)(s32)At<u32>(a2, 0);
                    u64 v13 = At<u64>(a2, 0x8);
                    u64 m21;
                    if ((u32)v12 != 0) {
                        u64 l3 = v13;
                        u64 l4 = v12 << 2;
                        u64 l5 = r3;
                        for (;;) {
                            u64 t10 = l4 - 4;
                            At<u32>(l5, 0) = At<u32>(l3, 0);
                            if (l4 == 4) {
                                break;
                            }
                            l3 = (u64)l3 + 0x4;
                            l4 = t10;
                            l5 = (u64)l5 + 0x4;
                        }
                        m21 = At<u64>(a2, 0x8);
                    } else {
                        m21 = v13;
                    }
                    u64 r4 = Free(m21);
                    u32 v16 = At<u32>(a2, 0);
                    At<u64>(a2, 0x8) = r3;
                    At<u32>(a2, 0x4) = (u32)t7;
                    m30 = v16;
                    m29 = r3;
                    m27 = r4;
                } else {
                    u64 v17 = At<u64>(a2, 0x8);
                    m30 = v1;
                    m29 = v17;
                    m27 = (u64)self;
                }
                u64 t11 = t7 - (u64)(s32)m30;
                if (!((s64)t11 < (s64)1)) {
                    u64 t12 = (u64)(s32)m30;
                    u64 l6 = m29 + (t12 << 2);
                    u64 l7 = t11;
                    for (;;) {
                        u64 t14 = l7 - 1;
                        At<u32>(l6, 0) = self->mUnk8C;
                        if (l7 == 1) {
                            break;
                        }
                        l6 = (u64)l6 + 0x4;
                        l7 = t14;
                    }
                }
                m39 = m27;
            }
            At<u32>(a2, 0) = (u32)t7;
            m47 = m39;
        }
        m56 = m47;
    } else {
        m56 = (u64)self;
    }

}
