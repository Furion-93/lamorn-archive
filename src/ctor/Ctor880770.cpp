// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");

struct Obj880770 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x230];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x6CBC];
    u64 mUnk6F28;  // 0x6F28
    u64 mUnk6F30;  // 0x6F30
    u64 mUnk6F38;  // 0x6F38
    u64 mUnk6F40;  // 0x6F40
    u64 mUnk6F48;  // 0x6F48
    u64 mUnk6F50;  // 0x6F50
};

Floats3f Get880770(Obj880770* self, u8* a1, u64 a2);

// 0x7100880770
Floats3f Get880770(Obj880770* self, u8* a1, u64 a2) {
    u64 v0 = self->mUnk30;
    u64 t0 = (u64)((u64)(u64)self + 0x730Cull);
    u64 v1 = self->mUnk6F48;
    u64 v2 = At<u64>((void*)v0, 0x64);
    u64 m34;
    u64 m38;
    u64 m37;
    if (!((u8*)v1 == (u8*)v2)) {
        goto tail0;
    }
    {
        u64 v3 = self->mUnk6F50;
        u64 v4 = At<u64>((void*)v0, 0x6C);
        if ((u8*)v3 != (u8*)v4) {
            goto tail0;
        }
        u32 v5 = (u32)At<u8>((void*)t0, 0xC);
        u64 m3;
        u64 m5;
        u64 m4;
        if (v5 == 0) {
            goto tail2;
        } else {
            u64 v6 = (u64)(s32)At<u32>((void*)v0, 0x98);
            if ((u32)v6 == 0) {
                goto tail0;
            } else {
                u64 v7 = At<u64>((void*)v0, 0xA0);
                u64 t1 = (u64)(v6 << 4);
                u64 v8 = self->mUnk6F38;
                u64 v9 = self->mUnk6F40;
                u64 l0 = t1;
                u64 l1 = (u64)(u64)(u8*)v7 + 0x8;
                for (;;) {
                    u64 v10 = At<u64>((void*)l1, -0x8);
                    if ((u8*)v10 == (u8*)v8) {
                        u64 v11 = At<u64>((void*)l1, 0x0);
                        if ((u8*)v11 != (u8*)v9) {
                            goto tail4;
                        } else {
                            goto tail2;
                        }
                    } else {
                        goto tail4;
                    }
                    tail4:;
                    {
                        u64 t2 = (u64)(l0 - 0x10ull);
                        if (l0 != 0x10ull) {
                            u64 nl0 = t2;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            goto tail0;
                        }
                    }
                }
            }
        }
        tail2:;
        {
            u64 v12 = At<u64>(a1, 0x10);
            u64 v13 = At<u64>((void*)v12, 0x8);
            u64 t3 = (u64)((u8*)v13) + 0x7F5D0ull;
            u64 v14 = At<u64>((void*)t3, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x1A0);
            u64 t4 = (u64)((v15 == 0x0ull) ? v14 : (u64)(u64)((u8*)v15 + 0x10));
            u64 t5 = (u64)(t4 + 0xCull);
            u64 t6 = (u64)(t4 + 0x1Cull);
            u64 t7 = (u64)(t4 + 0x2Cull);
            m3 = t7;
            m5 = t6;
            m4 = t5;
        }
        m34 = m3;
        m38 = m5;
        m37 = m4;
        goto tail7;
    }
    tail0:;
    {
        u64 m28;
        u64 m32;
        u64 m31;
        if ((u32)a2 == 0x1u) {
            goto tail8;
        }
        {
            u64 v16 = self->mUnk6F28;
            u32 m8;
            if ((u8*)v16 == (u8*)v2) {
                u64 v17 = self->mUnk6F30;
                u64 v18 = At<u64>((void*)v0, 0x6C);
                u32 t8 = (u32)(((u8*)v17 == (u8*)v18) ? 1 : 0);
                m8 = t8;
            } else {
                m8 = 0x0;
            }
            u32 v19 = At<u32>((void*)t0, 0x0);
            u32 v20 = At<u32>((void*)t0, 0x4);
            u64 v21 = (u64)(s32)self->mUnk268;
            u32 t9 = (u32)(((u32)(v20 + 0x1u) == 0) ? v19 : v20);
            if ((u32)v21 == 0) {
                goto tail8;
            }
            u64 v22 = self->mUnk6F30;
            u64 m16;
            u64 m19;
            u64 m24;
            u64 m23;
            if (((m8 >> 0) & 1) == 0) {
                u64 t10 = (u64)(v21 + (v21 << 3));
                u64 t11 = (u64)(t10 << 4);
                u64 l2 = (u64)(u64)(u8*)self + 0x270;
                u64 l3 = t11;
                for (;;) {
                    u32 v23 = (u32)At<u8>((void*)l2, 0x18);
                    if (v23 == 0) {
                        goto tail11;
                    } else {
                        u32 v24 = At<u32>((void*)l2, 0x4);
                        if (v24 != 0xDu) {
                            goto tail11;
                        } else {
                            u64 v25 = At<u64>((void*)l2, 0x78);
                            if ((u8*)v25 == (u8*)v16) {
                                u64 v26 = At<u64>((void*)l2, 0x80);
                                if ((u8*)v26 != (u8*)v22) {
                                    goto tail11;
                                } else {
                                    m16 = l2;
                                    goto tail10;
                                }
                            } else {
                                goto tail11;
                            }
                        }
                    }
                    tail11:;
                    {
                        u64 t12 = (u64)(l3 - 0x90ull);
                        if (l3 != 0x90ull) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x90;
                            u64 nl3 = t12;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            goto tail8;
                        }
                    }
                }
            }
            {
                u64 t13 = (u64)(v21 + (v21 << 3));
                u64 t14 = (u64)(t13 << 4);
                u64 m11;
                u64 m15;
                u64 m14;
                u64 l4 = 0x0;
                for (;;) {
                    u64 t15 = (u64)((u64)(u64)self + l4);
                    u32 v27 = (u32)At<u8>((void*)t15, 0x288);
                    if (v27 == 0) {
                        goto tail15;
                    } else {
                        u32 v28 = At<u32>((void*)t15, 0x274);
                        if (v28 == 0xEu) {
                            goto tail16;
                        } else {
                            if (v28 == 0xDu) {
                                u64 v29 = At<u64>((void*)t15, 0x2E8);
                                if ((u8*)v29 == (u8*)v16) {
                                    u64 v30 = At<u64>((void*)t15, 0x2F0);
                                    if ((u8*)v30 != (u8*)v22) {
                                        goto tail15;
                                    } else {
                                        u64 t16 = (u64)(t15 + 0x270ull);
                                        m16 = t16;
                                        goto tail10;
                                    }
                                } else {
                                    goto tail15;
                                }
                            } else {
                                if (v28 != 0x2u) {
                                    goto tail15;
                                } else {
                                    goto tail16;
                                }
                            }
                        }
                        tail16:;
                        {
                            u32 v31 = At<u32>((void*)t15, 0x2F8);
                            if (v31 != t9) {
                                goto tail15;
                            } else {
                                u64 t17 = (u64)(t15 + 0x278ull);
                                u64 t18 = (u64)(t15 + 0x27Cull);
                                u64 t19 = (u64)(t15 + 0x280ull);
                                m11 = t19;
                                m15 = t18;
                                m14 = t17;
                                break;
                            }
                        }
                    }
                    tail15:;
                    {
                        if (t14 != (u64)(u64)((u8*)l4 + 0x90)) {
                            l4 = (u64)(u64)(u8*)l4 + 0x90;
                            continue;
                        } else {
                            goto tail8;
                        }
                    }
                }
                m19 = m11;
                m24 = m15;
                m23 = m14;
                goto tail22;
            }
            tail10:;
            {
                m19 = (u64)(u64)(u8*)m16 + 0x10;
                m24 = (u64)(u64)(u8*)m16 + 0xC;
                m23 = (u64)(u64)(u8*)m16 + 0x8;
            }
            tail22:;
            m28 = m19;
            m32 = m24;
            m31 = m23;
            goto tail23;
        }
        tail8:;
        {
            m28 = (u64)(u64)(G_71013BFA7C + 0x8);
            m32 = (u64)(u64)(G_71013BFA7C + 0x4);
            m31 = (u64)(u64)G_71013BFA7C;
        }
        tail23:;
        m34 = m28;
        m38 = m32;
        m37 = m31;
    }
    tail7:;
    f32 v32 = At<f32>((void*)m34, 0x0);
    f32 v33 = At<f32>((void*)m38, 0x0);
    f32 v34 = At<f32>((void*)m37, 0x0);
    return {v34, v33, v32};
}
