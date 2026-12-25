// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100096780(void*, u64, u64) __asm__("Fn_7100096780");
u64 Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_710026D8C4(void*, void*, void*) __asm__("Fn_710026D8C4");
u64 Fn_71003ECE4C(void*, void*, u64) __asm__("Fn_71003ECE4C");
void Fn_71003ED450(void*) __asm__("Fn_71003ED450");
void Fn_71003ED4AC(void*, void*) __asm__("Fn_71003ED4AC");

struct Obj3ECC40 {
    u8 mPad0[0x188];
    u64 mUnk188;  // 0x188
    u8 mPad190[0x468];
    u64 mUnk5F8;  // 0x5F8
    u8 mPad600[0x278];
    u64 mUnk878;  // 0x878
};

u64 Get3ECC40(Obj3ECC40* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5);

// 0x71003ECC40
u64 Get3ECC40(Obj3ECC40* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5) {
    alignas(4) u8 locC[0x4];
    u64 v0 = At<u64>(a5, 0x6F02B8);
    u64 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_710017316C(a5);
        u64 v1 = At<u64>(a5, 0x6F02B8);
        m6 = v1;
        m4 = r0;
    } else {
        m6 = v0;
        m4 = (u64)(u64)self;
    }
    u32 v2 = At<u32>(a2, 0x0);
    u64 m91;
    if (v2 == 0) {
        m91 = m4;
    } else {
        u64 v3 = At<u64>(a2, 0x40);
        u64 m82;
        u64 l0 = m4;
        u64 l1 = v3;
        for (;;) {
            u64 v4 = (u64)(s32)At<u32>((void*)l1, 0x0);
            u64 v5 = At<u64>(a2, 0x968);
            u64 t0 = (u64)(v5 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x90u);
            u32 v6 = At<u32>(a1, 0x0);
            u64 t1 = (u64)(v5 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x90u);
            u32 v7 = At<u32>((void*)t0, 0x30);
            u64 t3 = (u64)(t0);
            if (!((v7 != v6)))  // cold
                t3 = (u64)((u64)((u64)(t1 + 0x48ull)));  // cold
            u64 v8 = self->mUnk5F8;
            u64 v9 = At<u64>((void*)v8, 0x2C8);
            u64 m75;
            if (v9 == 0) {
                goto tail0;
            }
            {
                u32 v10 = At<u32>((void*)t3, 0x30);
                if ((u32)(v10 + 0x1u) == 0) {
                    goto tail0;
                }
                u64 t4 = (u64)((u64)v10 & 0x7FFull);
                u64 t5 = (u64)&((u64*)(m6 + 0x10))[t4];
                u64 v11 = At<u64>((void*)t5, 0x0);
                if (v11 == 0) {
                    goto tail0;
                }
                u32 v12 = At<u32>((void*)v11, 0x0);
                if (v12 != v10) {
                    goto tail0;
                }
                u64 v13 = At<u64>((void*)v11, 0x168);
                if (v13 == 0) {
                    goto tail0;
                }
                u64 v14 = At<u64>((void*)v9, 0x0);
                u64 t6 = (u64)(t3 + 0x1Cull);
                u64 v15 = At<u64>((void*)v14, 0x10);
                u64 r1 = ((u64 (*)(u64, u64, u64))v15)(v9, v13, t6);
                u64 m11;
                if ((((u32)r1 >> 0) & 1) != 0) {
                    goto tail5;
                } else {
                    goto tail0;
                }
                tail5:;
                {
                    u64 r2 = Fn_7100096780(a2, l1, a3);
                    m11 = r2;
                }
                m75 = m11;
                goto tail7;
            }
            tail0:;
            {
                u32 v16 = At<u32>((void*)t3, 0x34);
                u64 m68;
                if ((u32)(v16 + 0x1u) == 0) {
                    goto tail8;
                }
                {
                    u64 t7 = (u64)((u64)v16 & 0x1FFFFull);
                    u64 t9 = (u64)&((Elem10*)((u8*)a5 + 0x570160))[t7];
                    u64 v17 = At<u64>((void*)t9, 0x0);
                    if (v17 == 0) {
                        goto tail8;
                    }
                    u32 v18 = At<u32>((void*)v17, 0x18);
                    u64 m40;
                    if (v18 != v16) {
                        goto tail8;
                    }
                    {
                        u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                        u32 t10 = (u32)(v19 & 0x6u);
                        if (t10 != 0x2u) {
                            goto tail8;
                        }
                        u64 v20 = At<u64>((void*)v17, 0x20);
                        At<u32>(locC, 0x0) = v16;
                        if (v20 == 0) {
                            goto tail10;
                        }
                        u32 v21 = At<u32>((void*)v20, 0x18);
                        u64 r3 = Fn_71003ECE4C(self, a5, (u64)v21);
                        if (!((((u32)r3 >> 0) & 1) != 0)) {
                            goto tail10;
                        }
                        m40 = r3;
                        goto tail13;
                    }
                    tail10:;
                    {
                        u64 v22 = self->mUnk878;
                        u64 m33;
                        if (!(v22 != 0)) {
                            goto tail14;
                        }
                        {
                            u64 v23 = At<u64>((void*)v22, 0x0);
                            u64 v24 = At<u64>((void*)v23, 0x50);
                            u64 r4 = ((u64 (*)(u64, void*, void*, void*, u64))v24)(v22, a5, self, a2, l1);
                            u64 m25;
                            if ((u32)r4 == 0x2u) {
                                Fn_71003ED450((u8*)self + 0x810);
                                Fn_71003ED4AC((u8*)self + 0x810, (locC + 0x0));
                                u64 v25 = self->mUnk188;
                                if (!(v25 == 0)) {
                                    u64 v26 = At<u64>((void*)v25, 0x0);
                                    u64 v27 = At<u64>((void*)v26, 0x10);
                                    ((void (*)(u64, void*, u64))v27)(v25, (u8*)self + 0x180, 0x1);
                                }
                                u64 r8 = Fn_710026D8C4(self, a5, (locC + 0x0));
                                m25 = r8;
                            } else {
                                if ((u32)r4 != 0x1u) {
                                    goto tail14;
                                }
                                m25 = r4;
                            }
                            m33 = m25;
                            goto tail15;
                        }
                        tail14:;
                        {
                            u64 r9 = Fn_7100096780(a2, l1, a3);
                            m33 = r9;
                        }
                        tail15:;
                        m40 = m33;
                    }
                    tail13:;
                    m68 = m40;
                    goto tail16;
                }
                tail8:;
                {
                    At<u32>(locC, 0x0) = v16;
                    u64 v28 = self->mUnk878;
                    u64 m61;
                    if (!(v28 != 0)) {
                        goto tail17;
                    }
                    {
                        u64 v29 = At<u64>((void*)v28, 0x0);
                        u64 v30 = At<u64>((void*)v29, 0x50);
                        u64 r10 = ((u64 (*)(u64, void*, void*, void*, u64))v30)(v28, a5, self, a2, l1);
                        u64 m53;
                        if ((u32)r10 == 0x2u) {
                            Fn_71003ED450((u8*)self + 0x810);
                            Fn_71003ED4AC((u8*)self + 0x810, (locC + 0x0));
                            u64 v31 = self->mUnk188;
                            if (!(v31 == 0)) {
                                u64 v32 = At<u64>((void*)v31, 0x0);
                                u64 v33 = At<u64>((void*)v32, 0x10);
                                ((void (*)(u64, void*, u64))v33)(v31, (u8*)self + 0x180, 0x1);
                            }
                            u64 r14 = Fn_710026D8C4(self, a5, (locC + 0x0));
                            m53 = r14;
                        } else {
                            if ((u32)r10 != 0x1u) {
                                goto tail17;
                            }
                            m53 = r10;
                        }
                        m61 = m53;
                        goto tail18;
                    }
                    tail17:;
                    {
                        u64 r15 = Fn_7100096780(a2, l1, a3);
                        m61 = r15;
                    }
                    tail18:;
                    m68 = m61;
                }
                tail16:;
                m75 = m68;
            }
            tail7:;
            u64 v34 = At<u64>(a2, 0x40);
            u64 v35 = (u64)(s32)At<u32>(a2, 0x0);
            u64 t11 = (u64)&((u64*)(v34))[v35];
            if ((u64)(u64)((u8*)l1 + 0x8) != t11) {
                u64 nl0 = m75;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m82 = m75;
                break;
            }
        }
        m91 = m82;
    }
    return m91;
}
