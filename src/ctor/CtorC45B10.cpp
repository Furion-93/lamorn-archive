// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC45B10 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA0];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x78];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x38];
    u8 mUnk184;  // 0x184
    u8 mUnk185;  // 0x185
    u8 mPad186[0x2];
    u8 mUnk188;  // 0x188
    u8 mUnk189;  // 0x189
    u8 mUnk18A;  // 0x18A
};

u64 InitC45B10(ObjC45B10* self, u64 a1);

// 0x7100C45B10
u64 InitC45B10(ObjC45B10* self, u64 a1) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = (u32)self->mUnk18A;
    u64 m50;
    if (v0 != 0) {
        u64 v1 = self->mUnk20;
        self->mUnk18A = 0x0;
        u32 v2 = self->mUnk18;
        At<u32>(loc8, 0x0) = v2;
        u64 v3 = At<u64>((void*)v1, 0x38);
        At<u8>(loc8, 0x34) = 0x1;
        u64 r0 = Fn_memcpy((loc8 + 0x4), v3, 0x30);
        At<u64>(loc8, 0x38) = 0x0;
        At<void*>(loc8, 0x40) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v4 = self->mUnk10;
        u64 v5 = (u64)(s32)At<u32>((void*)v4, 0x30);
        u64 m21;
        if ((u32)v5 == 0) {
            m21 = r0;
        } else {
            u64 v6 = At<u64>((void*)v4, 0x38);
            u64 t4 = (u64)(v5 << 6);
            u64 m13;
            u64 l0 = v6;
            u64 l1 = t4;
            for (;;) {
                u32 v7 = At<u32>((void*)l0, 0x0);
                u64 m6;
                if (v7 == 0x43464C8u) {
                    u64 r1 = Fn_FireConnection(self, a1, l0, (loc8 + 0x38), (loc8 + 0x0));
                    m6 = r1;
                } else {
                    m6 = 0x0;
                }
                u64 t5 = (u64)(l1 - 0x40ull);
                if (l1 != 0x40ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x40);
                    u64 nl1 = t5;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m13 = m6;
                    break;
                }
            }
            m21 = m13;
        }
        u64 v8 = At<u64>(loc8, 0x40);
        u32 m31;
        u32 t7 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m31 = t7;
        u64 m36;
        if ((s32)m31 > (s32)0x0u) {
            m36 = m21;
        } else {
            u64 v9 = At<u64>(loc8, 0x40);
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x8);
            u64 r2 = ((u64 (*)(u64))v11)(v9);
            m36 = r2;
        }
        m50 = m36;
    } else {
        m50 = (u64)(u64)self;
    }
    u32 v12 = (u32)self->mUnk189;
    u64 m115;
    if (v12 != 0) {
        u64 v13 = self->mUnk20;
        self->mUnk189 = 0x0;
        u32 v14 = self->mUnk18;
        At<u32>(loc8, 0x0) = v14;
        u64 v15 = At<u64>((void*)v13, 0x38);
        At<u8>(loc8, 0x34) = 0x1;
        u64 r3 = Fn_memcpy((loc8 + 0x4), v15, 0x30);
        At<u64>(loc8, 0x38) = 0x0;
        At<void*>(loc8, 0x40) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v16 = self->mUnk10;
        u64 v17 = (u64)(s32)At<u32>((void*)v16, 0x30);
        u64 m86;
        if ((u32)v17 == 0) {
            m86 = r3;
        } else {
            u64 v18 = At<u64>((void*)v16, 0x38);
            u64 t14 = (u64)(v17 << 6);
            u64 m78;
            u64 l2 = v18;
            u64 l3 = t14;
            for (;;) {
                u32 v19 = At<u32>((void*)l2, 0x0);
                u64 m71;
                if (v19 == 0x36FE6A25u) {
                    u64 r4 = Fn_FireConnection(self, a1, l2, (loc8 + 0x38), (loc8 + 0x0));
                    m71 = r4;
                } else {
                    m71 = 0x0;
                }
                u64 t15 = (u64)(l3 - 0x40ull);
                if (l3 != 0x40ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x40);
                    u64 nl3 = t15;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m78 = m71;
                    break;
                }
            }
            m86 = m78;
        }
        u64 v20 = At<u64>(loc8, 0x40);
        u32 m96;
        u32 t17 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m96 = t17;
        u64 m101;
        if ((s32)m96 > (s32)0x0u) {
            m101 = m86;
        } else {
            u64 v21 = At<u64>(loc8, 0x40);
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x8);
            u64 r5 = ((u64 (*)(u64))v23)(v21);
            m101 = r5;
        }
        m115 = m101;
    } else {
        m115 = m50;
    }
    u32 v24 = (u32)self->mUnk185;
    if (v24 != 0) {
        goto tail0;
    } else {
        u32 v25 = (u32)self->mUnk188;
        if (v25 != 0) {
            goto tail0;
        } else {
            u32 v26 = (u32)self->mUnk184;
            if (v26 == 0) {
                goto tail2;
            } else {
                goto tail0;
            }
            tail2:;
            {
                u64 v27 = self->mUnkC8;
                if (v27 == 0) {
                    return v27;
                } else {
                    u64 v28 = At<u64>((void*)v27, 0x0);
                    u64 v29 = At<u64>((void*)v28, 0x10);
                    return ((u64 (*)(u64, void*, u64, u64))v29)(v27, (u8*)self + 0xC0, 0x0, v29);
                }
            }
        }
    }
    tail0:;
    {
        u32 v30 = (u32)self->mUnk1C;
        u32 t20 = (u32)(v30 & 0xF8u);
        if (t20 != 0xD8u) {
            goto tail5;
        } else {
            u32 v31 = self->mUnk148;
            if (v31 == 0) {
                goto tail5;
            } else {
                goto tail6;
            }
            tail6:;
            {
                return m115;
            }
        }
        tail5:;
        {
            u64 v32 = self->mUnkC8;
            if (v32 == 0) {
                return v32;
            } else {
                u64 v33 = At<u64>((void*)v32, 0x0);
                u64 v34 = At<u64>((void*)v33, 0x10);
                return ((u64 (*)(u64, void*, u64, u64))v34)(v32, (u8*)self + 0xC0, 0x0, v34);
            }
        }
    }
}
