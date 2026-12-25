// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710075B0C4(u64, void*) __asm__("Fn_710075B0C4");

struct ObjCD8CBC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x1E4];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x5BC];
    u64 mUnk828;  // 0x828
};

u64 GetCD8CBC(ObjCD8CBC* self, u8* a1);

// 0x7100CD8CBC
u64 GetCD8CBC(ObjCD8CBC* self, u8* a1) {
    u32 v0 = (u32)self->mUnk1C;
    u64 v1 = self->mUnk48;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m8;
    if (v1 == 0) {
        m8 = v1;
    } else {
        u32 v2 = self->mUnk80;
        u32 v3 = self->mUnk268;
        u64 v4 = At<u64>((void*)v1, 0x0);
        u32 t1 = (u32)((((t0 == 0xD8u) ? v2 != 0x0u : 0) ? v3 != 0x0u : 0) ? 1 : 0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64, void*, u32))v5)(v1, (u8*)self + 0x40, (u64)t1);
        m8 = r0;
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0x90);
    u64 v8 = At<u64>((void*)v7, 0x4038);
    u64 v9 = At<u64>((void*)v7, 0x4030);
    __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 m47;
    u64 m142;
    u64 m27;
    if (v9 == 0) {
        if (t0 != 0xD8u) {  // cold
            m47 = m8;  // cold
            goto tail0;  // cold
        }
        m27 = m8;  // cold
    } else {
        u64 v10 = At<u64>((void*)v9, 0x8);  // warm 1
        u64 v11 = At<u64>((void*)v10, 0x88);  // warm 1
        u64 v12 = At<u64>((void*)v11, 0x38);  // warm 1
        u64 v13 = At<u64>((void*)v12, 0x2E0);  // warm 1
        if (!(t0 == 0xD8u)) {  // warm 1
            u64 v16 = At<u64>((void*)v13, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x38);
            u64 r2 = ((u64 (*)(u64, void*))v17)(v13, self);
            m47 = r2;
            goto tail0;
        }
        u64 v14 = At<u64>((void*)v13, 0x0);  // warm 1
        u64 v15 = At<u64>((void*)v14, 0x30);  // warm 1
        u64 r1 = ((u64 (*)(u64, void*, void*, u32))v15)(v13, (u8*)a1 + 0x38, self, 0x0);  // warm 1
        m27 = r1;  // warm 1
    }
    m142 = m27;
    goto tail1;
    tail0:;
    {
        u64 v18 = (u64)(s32)self->mUnk268;
        u64 t6 = (u64)(v18 << 2);
        u64 t7 = (u64)(t6 + 0xFull);
        u64 t8 = (u64)(t7 & 0xFFFFFFFFFFFFFFF0ull);
        u8* vla0 = (u8*)__builtin_alloca(t8);
        u64 m117;
        if ((u32)v18 == 0) {
            m117 = m47;
        } else {
            u64 t9 = (u64)(v18 & 0xFFFFFFFFull);
            u64 v19 = self->mUnk828;
            u64 l0 = t9;
            u64 l1 = v19;
            u64 l2 = (u64)(u64)vla0;
            for (;;) {
                u32 v20 = At<u32>((void*)l1, 0x0);
                u64 t10 = (u64)(l0 - 0x1ull);
                At<u32>((void*)l2, 0x0) = v20;
                if (l0 != 0x1ull) {
                    u64 nl0 = t10;
                    u64 nl1 = (u64)((u64)l1 + 0x48);
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 m103;
            u64 l3 = m47;
            u64 l4 = (u64)(u64)vla0;
            u64 l5 = t9;
            for (;;) {
                u32 v21 = At<u32>((void*)l4, 0x0);
                u64 m94;
                if ((u32)(v21 + 0x1u) == 0) {
                    m94 = l3;
                } else {
                    u64 t11 = (u64)((u64)v21 & 0x1FFFFull);
                    u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
                    u64 v22 = At<u64>((void*)t13, 0x0);
                    u64 m86;
                    if (v22 == 0) {
                        m86 = l3;
                    } else {
                        u32 v23 = At<u32>((void*)v22, 0x18);
                        u64 m78;
                        if (v23 != v21) {
                            m78 = l3;
                        } else {
                            u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                            u32 t14 = (u32)(v24 & 0x6u);
                            u64 m70;
                            if (t14 != 0x2u) {
                                m70 = l3;
                            } else {
                                u64 v25 = At<u64>((void*)v22, 0x0);
                                u64 v26 = At<u64>((void*)v25, 0x10);
                                u64 r3 = ((u64 (*)(u64))v26)(v22);
                                u64 m64;
                                if ((u32)r3 != 0xCB0DB5E2u) {
                                    m64 = r3;
                                } else {
                                    u64 r4 = Fn_710075B0C4(v22, a1);
                                    m64 = r4;
                                }
                                m70 = m64;
                            }
                            m78 = m70;
                        }
                        m86 = m78;
                    }
                    m94 = m86;
                }
                u64 t15 = (u64)(l5 - 0x1ull);
                if (l5 != 0x1ull) {
                    u64 nl3 = m94;
                    u64 nl4 = (u64)((u64)l4 + 0x4);
                    u64 nl5 = t15;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m103 = m94;
                    break;
                }
            }
            m117 = m103;
        }
        m142 = m117;
    }
    tail1:;
    u32 m159;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m159 = t17;
    if ((s32)m159 <= (s32)0x0u) {
        u64 v27 = At<u64>((void*)v8, 0x0);  // cold
        u64 v28 = At<u64>((void*)v27, 0x8);  // cold
        return ((u64 (*)(u64, u64))v28)(v8, v28);  // cold
    } else {
        return m142;
    }
}
