// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj1300BDC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

struct Ret1300BDC {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret1300BDC Init1300BDC(Obj1300BDC* self, u64 a1, u8* a2, u64 a3);

// 0x7101300BDC
Ret1300BDC Init1300BDC(Obj1300BDC* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x20];
    Ret1300BDC ret;
    u64 v0 = At<u64>(a2, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a2, 0xE8);
    u64 m3;
    u64 m9;
    if ((u32)v1 == 0) {
        m3 = v0;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v1 << 2);
        u64 l0 = v0;
        u64 l1 = t0;
        for (;;) {
            u32 v2 = At<u32>((void*)l0, 0x0);
            if (v2 == 0x77E8FA5Cu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m9 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v0))[v1];
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>(a2, 0xB0);
            u64 t3 = (u64)(m3 - v0);
            u64 t4 = (u64)(v3 + t3);
            m6 = t4;
        }
        m9 = m6;
    }
    tail1:;
    u32 v4 = At<u32>((void*)m9, 0x0);
    u64 m33;
    if ((u32)(v4 + 0x1u) == 0) {
        m33 = (u64)(u64)self;  // cold
        goto tail2;  // cold
    } else {
        u64 t5 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v5 = At<u64>((void*)t7, 0x0);
        f32 m16;
        f32 m17;
        f32 m18;
        f32 m19;
        if (v5 == 0) {
            m33 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        } else {
            u32 v6 = At<u32>((void*)v5, 0x18);
            if (v6 != v4) {
                m33 = (u64)(u64)self;  // cold
                goto tail2;  // cold
            } else {
                u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                u32 t8 = (u32)(v7 & 0x6u);
                if (t8 != 0x2u) {
                    m33 = (u64)(u64)self;  // cold
                    goto tail2;  // cold
                } else {
                    u64 v8 = At<u64>((void*)v5, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x10);
                    u64 r0 = ((u64 (*)(u64))v9)(v5);
                    if ((u32)r0 != 0x77E8FA5Cu) {
                        m33 = r0;  // cold
                        goto tail2;  // cold
                    } else {
                        u64 v10 = At<u64>((void*)v5, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x10);
                        u64 r1 = ((u64 (*)(u64))v11)(v5);
                        if ((u32)r1 != 0x77E8FA5Cu) {
                            m33 = r1;  // cold
                            goto tail2;  // cold
                        } else {
                            u32 v12 = (u32)At<u8>((void*)v5, 0xDBE);
                            if (((v12 >> 3) & 1) != 0) {
                                u64 v13 = self->mUnk20;  // cold
                                f32 v14 = At<f32>((void*)v5, 0xDD0);  // cold
                                u64 v15 = At<u64>((void*)v13, 0x0);  // cold
                                u64 v16 = At<u64>((void*)v15, 0x18);  // cold
                                new ((frame + 0x10)) Result(((Result (*)(u64, u64, void*, u64, u32))v16)(v13, a1, a2, (u64)(u32)a3, 0x0));  // cold
                                u32 v17 = (u32)At<u8>(frame, 0x1C);  // cold
                                if (v17 == 0) {  // cold
                                    m33 = 0x0;  // cold
                                    goto tail2;  // cold
                                }
                                u64 v18 = self->mUnk30;  // cold
                                u64 v19 = At<u64>((void*)v18, 0x0);  // cold
                                u64 v20 = At<u64>((void*)v19, 0x18);  // cold
                                new ((frame + 0x0)) Result(((Result (*)(u64, u64, void*, u64, u32))v20)(v18, a1, a2, (u64)(u32)a3, 0x0));  // cold
                                u32 v21 = (u32)At<u8>(frame, 0xC);  // cold
                                if (v21 == 0) {  // cold
                                    m33 = 0x0;  // cold
                                    goto tail2;  // cold
                                }
                                f32 v22 = At<f32>(frame, 0x0);  // cold
                                f32 v23 = At<f32>(frame, 0x4);  // cold
                                f32 v24 = At<f32>(frame, 0x10);  // cold
                                f32 v25 = At<f32>(frame, 0x14);  // cold
                                f32 v26 = At<f32>(frame, 0x8);  // cold
                                ret.mUnk0C = 0x1;  // cold
                                f32 t9 = 1.0f - v14;  // cold
                                f32 t10 = v14 * v23;  // cold
                                f32 t11 = v14 * v22;  // cold
                                f32 t12 = v14 * v26;  // cold
                                f32 t13 = __builtin_elementwise_fma(v24, t9, t11);  // cold
                                f32 v27 = At<f32>(frame, 0x18);  // cold
                                f32 t14 = __builtin_elementwise_fma(v25, t9, t10);  // cold
                                f32 t15 = __builtin_elementwise_fma(v27, t9, t12);  // cold
                                ret.mUnk00 = t13;  // cold
                                ret.mUnk04 = t14;  // cold
                                ret.mUnk08 = t15;  // cold
                                m16 = t15;  // cold
                                m17 = t13;  // cold
                                m18 = t14;  // cold
                                m19 = v26;  // cold
                                goto tail3;  // cold
                            } else {
                                u32 v28 = At<u32>((void*)v5, 0xD38);
                                u64 m15;
                                if ((u32)(v28 + 0x1u) != 0) {
                                    u64 v29 = self->mUnk30;  // warm 1
                                    m15 = v29;  // warm 1
                                } else {
                                    u64 v30 = self->mUnk20;
                                    m15 = v30;
                                }
                                u64 v31 = At<u64>((void*)m15, 0x0);
                                u64 v32 = At<u64>((void*)v31, 0x18);
                                new (&ret) Result(((Result (*)(u64, u64, void*, u64, u32, u64))v32)(m15, a1, a2, (u64)(u32)a3, 0x0, v32));
                                return ret;
                            }
                        }
                    }
                }
            }
        }
        tail3:;
        {
            return ret;
        }
    }
    tail2:;
    {
        ret.mUnk0C = 0x0;
        return ret;
    }
}
