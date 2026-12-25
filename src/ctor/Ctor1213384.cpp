// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1213384 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x70];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x8];
    u32 mUnkB4;  // 0xB4
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    u32 mUnkC0;  // 0xC0
};

u64 Init1213384(Obj1213384* self, u8* a1, u64 a2, u8* a3, u8* a4, u8* a5, u8* a6, u64 a7, u8* a8, u8* a9);

// 0x7101213384
u64 Init1213384(Obj1213384* self, u8* a1, u64 a2, u8* a3, u8* a4, u8* a5, u8* a6, u64 a7, u8* a8, u8* a9) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnkBC;
    At<u64>(frame, 0x8) = a7;
    void* m31;
    u32 m35;
    u64 m32;
    u64 m40;
    u32 m86;
    void* m54;
    void* m77;
    u64 m138;
    u64 m29;
    u64 m37;
    u64 m4;
    u64 m49;
    u64 m72;
    u64 m134;
    u64 m147;
    if ((u32)(v0 + 0x1u) == 0) {
        m4 = (u64)(u64)self;
        goto tail0;
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            m4 = (u64)(u64)self;
            goto tail0;
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            m4 = (u64)(u64)self;
            goto tail0;
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            m4 = (u64)(u64)self;
            goto tail0;
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0xA5194D9Eu) {
            m4 = r0;
            goto tail0;
        }
        u32 v6 = At<u32>((void*)v1, 0x5C);
        if (!((u32)(v6 + 0x1u) != 0)) {
            m4 = r0;
            goto tail0;
        }
        m147 = r0;
        goto tail10;
    }
    tail0:;
    {
        u32 v7 = self->mUnkC0;
        if ((u32)(v7 + 0x1u) == 0) {
            m54 = a1;
            m49 = m4;
            goto tail3;
        }
        u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
        u64 t5 = (u64)(t4 << 4);
        u64 t6 = (u64)((u8*)a1 + 0x570160) + t5;
        u64 v8 = At<u64>((void*)t6, 0x0);
        if (v8 == 0) {
            m54 = a1;
            m49 = m4;
            goto tail3;
        }
        u32 v9 = At<u32>((void*)v8, 0x18);
        if (v9 != v7) {
            m54 = a1;
            m49 = m4;
            goto tail3;
        }
        u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
        u32 t7 = (u32)(v10 & 0x6u);
        if (t7 != 0x2u) {
            m54 = a1;
            m49 = m4;
            goto tail3;
        }
        u64 v11 = At<u64>((void*)v8, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        u64 r1 = ((u64 (*)(u64))v12)(v8);
        if ((u32)r1 != 0xF29B7124u) {
            m54 = a1;
            m49 = r1;
            goto tail3;
        }
        u32 v13 = At<u32>((void*)v8, 0x160);
        if (!((u32)(v13 + 0x1u) != 0)) {
            m54 = a1;
            m49 = r1;
            goto tail3;
        }
        u64 t8 = (u64)((u64)v13 & 0x1FFFFull);
        u64 t9 = (u64)(t8 << 4);
        u64 t10 = (u64)((u8*)a1 + 0x570160) + t9;
        u64 v14 = At<u64>((void*)t10, 0x0);
        u64 m26;
        if (v14 == 0) {
            m26 = r1;
        } else {
            u32 v15 = At<u32>((void*)v14, 0x18);
            u64 m23;
            if (v15 != v13) {
                m23 = r1;
            } else {
                u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                u32 t11 = (u32)(v16 & 0x6u);
                u64 m20;
                if (t11 != 0x2u) {
                    m20 = r1;
                } else {
                    u64 v17 = At<u64>((void*)v14, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x10);
                    u64 r2 = ((u64 (*)(u64))v18)(v14);
                    if (!((u32)r2 != 0x157533DDu)) {
                        u32 v19 = (u32)At<u16>((void*)v14, 0x2D8);
                        if (!(((v19 >> 4) & 1) != 0)) {
                            At<u32>(a4, 0x0) = v13;
                            if (!((u64)((u64)v8 + 0x110) == (u64)a5)) {
                                u32 v20 = (u32)At<u8>((void*)v8, 0x11C);
                                if (!(v20 != 0)) {
                                    m31 = a5;
                                    m35 = 0x0;
                                    m32 = v14;
                                    m29 = r2;
                                    goto tail1;
                                }
                                u32 v21 = At<u32>((void*)v8, 0x118);
                                u64 v22 = At<u64>((void*)v8, 0x110);
                                At<u64>(a5, 0x0) = v22;
                                u32 v23 = (u32)At<u8>(a5, 0xC);
                                At<u32>(a5, 0x8) = v21;
                                if (!(v23 != 0)) {
                                    m31 = a5;
                                    m35 = 0x1;
                                    m32 = v14;
                                    m29 = r2;
                                    goto tail1;
                                }
                            }
                            m40 = v14;
                            m37 = r2;
                            goto tail2;
                        }
                    }
                    m20 = r2;
                }
                m23 = m20;
            }
            m26 = m23;
        }
        m147 = m26;
        goto tail10;
    }
    tail1:;
    {
        At<u8>((void*)m31, 0xC) = (u8)m35;
        m40 = m32;
        m37 = m29;
        goto tail2;
    }
    tail2:;
    {
        u64 v24 = At<u64>((void*)m40, 0x30);
        f32 v25 = At<f32>((void*)v24, 0x70);
        At<f32>(a6, 0x0) = v25;
        u64 v26 = At<u64>((void*)m40, 0x30);
        f32 v27 = At<f32>((void*)v26, 0x74);
        u64 v28 = At<u64>(frame, 0x8);
        At<f32>((void*)v28, 0x0) = v27;
        At<u8>(a8, 0x0) = 0x1;
        m147 = m37;
        goto tail10;
    }
    tail3:;
    {
        u32 v29 = self->mUnkA8;
        if (!((u32)(v29 + 0x1u) == 0)) {
            if (!((u64)a3 != 0)) {
                m86 = v29;
                m77 = m54;
                m72 = m49;
                goto tail4;
            }
            u64 v30 = self->mUnk30;
            u32 v31 = At<u32>(a3, 0x0);
            u32 v32 = At<u32>((void*)v30, 0x47C);
            if (!((u32)(v32 & v31) != 0)) {
                u32 v33 = (u32)At<u8>(a3, 0x27);
                if (!(v33 != 0)) {
                    m86 = v29;
                    m77 = m54;
                    m72 = m49;
                    goto tail4;
                }
            }
        }
        m147 = m49;
        goto tail10;
    }
    tail4:;
    {
        u64 t12 = (u64)((u64)m86 & 0x1FFFFull);
        u64 t13 = (u64)((u64)(u64)m77 + (t12 << 4));
        u64 t14 = (u64)((u8*)t13) + 0x570160ull;
        u64 v34 = At<u64>((void*)t14, 0x0);
        u64 m123;
        if (v34 == 0) {
            m123 = m72;
        } else {
            u32 v35 = At<u32>((void*)v34, 0x18);
            u64 m108;
            if (v35 != m86) {
                m108 = m72;
            } else {
                u32 v36 = (u32)At<u8>((void*)v34, 0x1C);
                u32 t15 = (u32)(v36 & 0x6u);
                u64 m93;
                if (t15 != 0x2u) {
                    m93 = m72;
                } else {
                    u64 v37 = At<u64>((void*)v34, 0x0);
                    u64 v38 = At<u64>((void*)v37, 0x10);
                    u64 r3 = ((u64 (*)(u64))v38)(v34);
                    if (!((u32)r3 != 0x157533DDu)) {
                        u32 v39 = self->mUnkA8;
                        At<u32>(a4, 0x0) = v39;
                        u64 v40 = At<u64>(self, 0xAC);
                        u32 v41 = self->mUnkB4;
                        At<u64>(a5, 0x0) = v40;
                        u32 v42 = (u32)At<u8>(a5, 0xC);
                        At<u32>(a5, 0x8) = v41;
                        if (!(v42 != 0)) {
                            At<u8>(a5, 0xC) = 0x1;
                        }
                        m138 = v34;
                        m134 = r3;
                        goto tail5;
                    }
                    m93 = r3;
                }
                m108 = m93;
            }
            m123 = m108;
        }
        m147 = m123;
        goto tail10;
    }
    tail5:;
    {
        u64 v43 = At<u64>((void*)m138, 0x30);
        f32 v44 = At<f32>((void*)v43, 0x70);
        At<f32>(a6, 0x0) = v44;
        u64 v45 = At<u64>((void*)m138, 0x30);
        f32 v46 = At<f32>((void*)v45, 0x74);
        u64 v47 = At<u64>(frame, 0x8);
        At<f32>((void*)v47, 0x0) = v46;
        At<u8>(a8, 0x0) = 0x1;
        u32 v48 = self->mUnkB8;
        At<u32>(a9, 0x0) = v48;
        m147 = m134;
        goto tail10;
    }
    tail10:;
    return m147;
}
