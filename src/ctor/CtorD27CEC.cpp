// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct ObjD27CEC {
    u8 mPad0[0x8C];
    u32 mUnk8C;  // 0x8C
};

void InitD27CEC(ObjD27CEC* self, u64 a1, u8* a2);

// 0x7100D27CEC
void InitD27CEC(ObjD27CEC* self, u64 a1, u8* a2) {
    u32 v0 = self->mUnk8C;
    u64 m56;
    if ((u32)(v0 + 0x1u) != 0) {
        u32 v1 = At<u32>(a2, 0x0);
        u64 m47;
        if (v1 == 0) {
            u32 v2 = At<u32>(a2, 0x4);
            At<u32>(a2, 0x0) = 0x0;
            u32 m11;
            u32 m10;
            u64 m8;
            if (v2 == 0) {
                u64 r0 = Fn_AllocTagged(0x4, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u64 v3 = At<u64>(a2, 0x8);
                u64 v4 = (u64)(s32)At<u32>(a2, 0x0);
                u64 m2;
                if ((u32)v4 != 0) {
                    u64 t0 = (u64)(v4 << 2);
                    u64 l0 = v3;
                    u64 l1 = t0;
                    u64 l2 = r0;
                    for (;;) {
                        u32 v5 = At<u32>((void*)l0, 0x0);
                        u64 t1 = (u64)(l1 - 0x4ull);
                        At<u32>((void*)l2, 0x0) = v5;
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t1;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v6 = At<u64>(a2, 0x8);
                    m2 = v6;
                } else {
                    m2 = v3;
                }
                u64 r1 = Fn_Free(m2);
                u32 v7 = At<u32>(a2, 0x0);
                At<u64>(a2, 0x8) = r0;
                At<u32>(a2, 0x4) = 0x1;
                m11 = v7;
                m10 = 0x1;
                m8 = r1;
            } else {
                m11 = 0x0;
                m10 = v2;
                m8 = (u64)(u64)self;
            }
            u32 m18;
            u64 m16;
            if ((s32)m11 >= (s32)m10) {
                u32 t2 = (u32)(m10 << 1);
                u64 t3 = (u64)(s32)t2;
                u64 r2 = Fn_ReserveU32HeapArray(a2, t3);
                u32 v8 = At<u32>(a2, 0x0);
                m18 = v8;
                m16 = r2;
            } else {
                m18 = m11;
                m16 = m8;
            }
            u32 t4 = (u32)(m18 + 0x1u);
            u64 v9 = At<u64>(a2, 0x8);
            At<u32>(a2, 0x0) = t4;
            u32 v10 = self->mUnk8C;
            u64 t5 = (u64)((u8*)v9) + ((u64)(s32)m18 << 2);
            At<u32>((void*)t5, 0x0) = v10;
            m47 = m16;
        } else {
            u64 t6 = (u64)(s32)v1;
            u64 t7 = (u64)(t6 + 0x1ull);
            u64 m39;
            if ((u32)(v1 + 0x1u) == 0) {
                m39 = (u64)(u64)self;
            } else {
                u32 v11 = At<u32>(a2, 0x4);
                u32 m30;
                u64 m29;
                u64 m27;
                if (v11 < (u32)t7) {
                    u64 t8 = (u64)(t7 << 2);
                    u64 r3 = Fn_AllocTagged(t8, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                    u64 v12 = (u64)(s32)At<u32>(a2, 0x0);
                    u64 v13 = At<u64>(a2, 0x8);
                    u64 m21;
                    if ((u32)v12 != 0) {
                        u64 t9 = (u64)(v12 << 2);
                        u64 l3 = v13;
                        u64 l4 = t9;
                        u64 l5 = r3;
                        for (;;) {
                            u32 v14 = At<u32>((void*)l3, 0x0);
                            u64 t10 = (u64)(l4 - 0x4ull);
                            At<u32>((void*)l5, 0x0) = v14;
                            if (l4 != 0x4ull) {
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                                u64 nl4 = t10;
                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v15 = At<u64>(a2, 0x8);
                        m21 = v15;
                    } else {
                        m21 = v13;
                    }
                    u64 r4 = Fn_Free(m21);
                    u32 v16 = At<u32>(a2, 0x0);
                    At<u64>(a2, 0x8) = r3;
                    At<u32>(a2, 0x4) = (u32)t7;
                    m30 = v16;
                    m29 = r3;
                    m27 = r4;
                } else {
                    u64 v17 = At<u64>(a2, 0x8);
                    m30 = v1;
                    m29 = v17;
                    m27 = (u64)(u64)self;
                }
                u64 t11 = (u64)(t7 - (u64)(s32)m30);
                if (!((s64)t11 < (s64)0x1ull)) {
                    u64 t12 = (u64)(s32)m30;
                    u64 t13 = (u64)(m29 + (t12 << 2));
                    u64 l6 = t13;
                    u64 l7 = t11;
                    for (;;) {
                        u32 v18 = self->mUnk8C;
                        u64 t14 = (u64)(l7 - 0x1ull);
                        At<u32>((void*)l6, 0x0) = v18;
                        if (l7 != 0x1ull) {
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                            u64 nl7 = t14;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m39 = m27;
            }
            At<u32>(a2, 0x0) = (u32)t7;
            m47 = m39;
        }
        m56 = m47;
    } else {
        m56 = (u64)(u64)self;
    }

}
