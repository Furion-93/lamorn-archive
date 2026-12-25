// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710011F8E0(u64, u64) __asm__("Fn_710011F8E0");
u64 Fn_710019FB2C(u64, u64, void*, void*, void*, u64, u64, f32) __asm__("Fn_710019FB2C") NOCAPTURE;
u64 Fn_71002CEEA0(u64, u64, void*, u64) __asm__("Fn_71002CEEA0");
u64 Fn_Init55D7B0(u64, u64, void*, f32) __asm__("_Z10Init55D7B0P9Obj55D7B0mPhf") NOCAPTURE;

struct Obj55D42C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x3D8];
    u64 mUnk410;  // 0x410
    u32 mUnk418;  // 0x418
    u8 mUnk41C;  // 0x41C
    u8 mPad41D[0x2B];
    u32 mUnk448;  // 0x448
    u32 mUnk44C;  // 0x44C
    u8 mPad450[0x8];
    u32 mUnk458;  // 0x458
    u8 mPad45C[0x4];
    u32 mUnk460;  // 0x460
    u8 mPad464[0x10];
    u16 mUnk474;  // 0x474
};

u64 Init55D42C(Obj55D42C* self, u64 a1, f32 f0);

// 0x710055D42C
u64 Init55D42C(Obj55D42C* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk44C;
    u64 m32;
    u64 m8;
    u64 m28;
    if ((u32)(v0 + 0x1u) == 0) {
        m8 = (u64)(u64)self;  // cold
        goto tail0;  // cold
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            m8 = (u64)(u64)self;  // warm 1
            goto tail0;  // warm 1
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            m8 = (u64)(u64)self;  // warm 2
            goto tail0;  // warm 2
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            m8 = (u64)(u64)self;  // warm 3
            goto tail0;  // warm 3
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0xD5DCB013u) {
            m8 = r0;  // warm 4
            goto tail0;  // warm 4
        }
        m32 = v1;
        m28 = r0;
        goto tail2;
    }
    tail0:;
    {
        m32 = 0x0;
        m28 = m8;
    }
    tail2:;
    u32 v6 = (u32)self->mUnk41C;
    u64 m132;
    if (v6 == 0) {
        m132 = m28;
    } else {
        u32 v7 = At<u32>((void*)m32, 0xBC);
        u64 m112;
        if ((u32)(v7 + 0x1u) == 0) {
            m112 = m28;
        } else {
            u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
            u64 t6 = (u64)((u8*)t5) + 0x570160ull;
            u64 v8 = At<u64>((void*)t6, 0x0);
            u64 m93;
            if (v8 == 0) {
                m93 = m28;
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                u64 m74;
                if (v9 != v7) {
                    m74 = m28;
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t7 = (u32)(v10 & 0x6u);
                    u64 m55;
                    if (t7 != 0x2u) {
                        m55 = m28;
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u64 r1 = ((u64 (*)(u64))v12)(v8);
                        u64 m44;
                        if ((u32)r1 != 0x5BA03233u) {
                            m44 = r1;
                        } else {
                            u32 v13 = At<u32>((void*)m32, 0x18);
                            u64 r2 = Fn_71002CEEA0(v8, a1, (u8*)self + 0x410, (u64)v13);
                            m44 = r2;
                        }
                        m55 = m44;
                    }
                    m74 = m55;
                }
                m93 = m74;
            }
            m112 = m93;
        }
        m132 = m112;
    }
    u32 v14 = (u32)self->mUnk474;
    u64 m186;
    if ((u32)(v14 & 0x201u) != 0) {
        m186 = m132;
    } else {
        u64 v15 = self->mUnk20;
        u64 v16 = At<u64>((void*)v15, 0x38);
        u64 v17 = At<u64>((void*)v16, 0x3C);
        u32 v18 = At<u32>((void*)v16, 0x44);
        At<u64>(frame, 0x0) = v17;
        u32 v19 = self->mUnk460;
        At<u32>(frame, 0x8) = v18;
        u64 t8 = (u64)((u64)v19 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v20 = At<u64>((void*)t10, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x0);
        u64 v22 = At<u64>((void*)v21, 0x10);
        ((void (*)(u64))v22)(v20);
        u64 v23 = At<u64>((void*)v20, 0xA8);
        At<u32>(frame, 0xC) = 0x0;
        u32 v24 = At<u32>((void*)v23, 0x10);
        if (!((u32)(v24 + 0x1u) == 0)) {
            u64 v25 = At<u64>((void*)v23, 0x0);
            u64 v26 = (u64)(s32)At<u32>((void*)v25, 0x0);
            if (!((u32)v26 == 0)) {
                u64 v27 = At<u64>((void*)v25, 0x8);
                u64 t11 = (u64)(v26 << 3);
                u64 l0 = t11;
                u64 l1 = v27;
                for (;;) {
                    u64 v28 = At<u64>((void*)l1, 0x0);
                    u64 t12 = (u64)((u8*)v28) + 0x23624ull;
                    u32 v29 = At<u32>((void*)t12, 0x0);
                    if (v29 == v24) {
                        u64 r4 = Fn_710019FB2C(v23, v28, (frame + 0x0), (frame + 0xC), (u8*)v23 + 0xBF0, 0x1, 0x0, 0.0f);
                        if ((u32)r4 != 0) {
                            break;
                        } else {
                            f32 v30 = At<f32>(frame, 0xC);
                            f32 v31 = At<f32>(frame, 0x4);
                            f32 t13 = v31 - v30;
                            At<f32>(frame, 0x4) = t13;
                            break;
                        }
                    } else {
                        u64 t14 = (u64)(l0 - 0x8ull);
                        if (l0 != 0x8ull) {
                            u64 nl0 = t14;
                            u64 nl1 = (u64)((u64)l1 + 0x8);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
        u64 v32 = self->mUnk30;
        f32 v33 = At<f32>((void*)v32, 0x5C);
        u64 r5 = Fn_Init55D7B0(m32, a1, (frame + 0x0), v33);
        u64 v34 = At<u64>(frame, 0x0);
        self->mUnk410 = v34;
        u32 v35 = (u32)self->mUnk41C;
        u32 v36 = At<u32>(frame, 0x8);
        self->mUnk418 = v36;
        if (!(v35 != 0)) {
            self->mUnk41C = 0x1;
        }
        m186 = r5;
    }
    u32 v37 = self->mUnk448;
    u64 m230;
    u64 m206;
    u64 m226;
    if ((u32)(v37 + 0x1u) == 0) {
        m206 = m186;  // warm 5
        goto tail3;  // warm 5
    }
    {
        u64 t15 = (u64)((u64)v37 & 0x1FFFFull);
        u64 t16 = (u64)((Stride<16>*)(u64)a1 + t15);
        u64 t17 = (u64)((u8*)t16) + 0x570160ull;
        u64 v38 = At<u64>((void*)t17, 0x0);
        if (v38 == 0) {
            m206 = m186;  // warm 6
            goto tail3;  // warm 6
        }
        u32 v39 = At<u32>((void*)v38, 0x18);
        if (v39 != v37) {
            m206 = m186;  // warm 7
            goto tail3;  // warm 7
        }
        u32 v40 = (u32)At<u8>((void*)v38, 0x1C);
        u32 t18 = (u32)(v40 & 0x6u);
        if (t18 != 0x2u) {
            m206 = m186;  // warm 8
            goto tail3;  // warm 8
        }
        u64 v41 = At<u64>((void*)v38, 0x0);
        u64 v42 = At<u64>((void*)v41, 0x10);
        u64 r6 = ((u64 (*)(u64))v42)(v38);
        if ((u32)r6 != 0x228A335Du) {
            m206 = r6;  // warm 9
            goto tail3;  // warm 9
        }
        m230 = v38;
        m226 = r6;
        goto tail5;
    }
    tail3:;
    {
        m230 = 0x0;
        m226 = m206;
    }
    tail5:;
    u32 v43 = self->mUnk458;
    u64 m270;
    u64 m246;
    u64 m266;
    if ((u32)(v43 + 0x1u) == 0) {
        m246 = m226;  // warm 10
        goto tail6;  // warm 10
    }
    {
        u64 t19 = (u64)((u64)v43 & 0x1FFFFull);
        u64 t20 = (u64)((Stride<16>*)(u64)a1 + t19);
        u64 t21 = (u64)((u8*)t20) + 0x570160ull;
        u64 v44 = At<u64>((void*)t21, 0x0);
        if (v44 == 0) {
            m246 = m226;  // warm 11
            goto tail6;  // warm 11
        }
        u32 v45 = At<u32>((void*)v44, 0x18);
        if (v45 != v43) {
            m246 = m226;  // warm 12
            goto tail6;  // warm 12
        }
        u32 v46 = (u32)At<u8>((void*)v44, 0x1C);
        u32 t22 = (u32)(v46 & 0x6u);
        if (t22 != 0x2u) {
            m246 = m226;  // warm 13
            goto tail6;  // warm 13
        }
        u64 v47 = At<u64>((void*)v44, 0x0);
        u64 v48 = At<u64>((void*)v47, 0x10);
        u64 r7 = ((u64 (*)(u64))v48)(v44);
        if ((u32)r7 != 0x29CFC9F0u) {
            m246 = r7;  // warm 14
            goto tail6;  // warm 14
        }
        m270 = v44;
        m266 = r7;
        goto tail8;
    }
    tail6:;
    {
        m270 = 0x0;
        m266 = m246;
    }
    tail8:;
    u32 v49 = (u32)At<u8>((void*)m230, 0x554);
    u64 m299;
    u64 m319;
    if (v49 == 0) {
        m299 = m266;
        goto tail9;
    }
    {
        u64 r8 = Fn_710011F8E0(m230, a1);
        if ((((u32)r8 >> 0) & 1) == 0) {
            m299 = r8;
            goto tail9;
        }
        {
            u32 v50 = At<u32>(self, 0x47C);
            if (v50 == 0x1u) {
                u32 v51 = At<u32>((void*)m270, 0x38);  // warm 15
                if (v51 != 0) {  // warm 15
                    goto tail10;  // warm 15
                }
                f32 v52 = At<f32>(self, 0x480);  // warm 16
                if (!(v52 < 2.0f)) {  // warm 16
                    At<u32>((void*)m270, 0x38) = 0xFFFFFFFF;  // warm 16
                    goto tail10;  // warm 16
                }
                f32 t23 = v52 + f0;  // warm 17
                At<f32>(self, 0x480) = t23;  // warm 17
            } else {
                if (v50 != 0) {
                    goto tail10;
                }
                u32 v53 = At<u32>((void*)m270, 0x38);
                if (!(v53 != 0)) {
                    At<u64>(self, 0x47C) = 0x1;
                }
            }
            goto tail12;
        }
        tail10:;
        {
            At<u64>(self, 0x47C) = 0x0;
        }
        tail12:;
        m319 = r8;
        goto tail13;
    }
    tail9:;
    {
        u32 v54 = At<u32>(self, 0x47C);
        if (!(v54 == 0)) {
            At<u64>(self, 0x47C) = 0x0;
        }
        m319 = m299;
    }
    tail13:;
    return m319;
}
