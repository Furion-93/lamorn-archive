// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
extern u8 G_71013CFA60[] __asm__("g_71013CFA60");  // "A_fSC"
Floats3f Fn_7100372B80(void*, u64) __asm__("Fn_7100372B80");
u64 Fn_71006E6160(void*, void*, u64) __asm__("Fn_71006E6160");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
Floats3f Fn_Get23DB30(void*, void*, void*) __asm__("_Z9Get23DB30P9Obj23DB30PhS1_");

struct Obj6E5F64 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_71006E5F64(Obj6E5F64* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_71006E5F64");

// 0x71006E5F64
u64 Fn_71006E5F64(Obj6E5F64* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x50];
    u32 v0 = At<u32>(a3, 0x0);
    At<u32>(a2, 0x14) = v0;
    u64 m34;
    if (v0 > 0x7u) {
        m34 = (u64)(u64)self;
    } else {
        u64 m31;
        switch (v0) {
        case 5:
            {
                u64 r0 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x7698334B);
                At<u32>(a2, 0xC) = (u32)r0;
                if (!((u32)((u32)r0 + 0x1u) == 0)) {
                    u32 t0 = (u32)((u32)r0 & 0x1FFFFu);
                    u64 t1 = (u64)((u64)(u64)a1 + ((u64)(u32)t0 << 4));
                    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
                    u64 v1 = At<u64>((void*)t2, 0x0);
                    if (!(v1 == 0)) {
                        u32 v2 = At<u32>((void*)v1, 0x18);
                        if (!(v2 != (u32)r0)) {
                            u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                            u32 t3 = (u32)(v3 & 0x6u);
                            if (!(t3 != 0x2u)) {
                                u64 v4 = At<u64>((void*)v1, 0x20);
                                if (!(v4 == 0)) {
                                    u64 v5 = At<u64>((void*)v4, 0x38);
                                    f32 v6 = At<f32>((void*)v5, 0x8);
                                    f32 v7 = At<f32>((void*)v5, 0x18);
                                    f32 v8 = At<f32>((void*)v5, 0x28);
                                    At<f32>(a2, 0x0) = v6;
                                    At<f32>(a2, 0x4) = v7;
                                    At<f32>(a2, 0x8) = v8;
                                }
                            }
                        }
                    }
                }
                m31 = r0;
            }
            break;
        case 7:
            {
                u32 v9 = At<u32>(a3, 0x4);
                u32 v10 = At<u32>(a3, 0x8);
                u64 m10;
                if (v9 == v10) {
                    m10 = (u64)(u64)self;
                } else {
                    At<u32>(a2, 0x18) = v9;
                    u32 v11 = At<u32>(a3, 0x8);
                    At<u32>(a2, 0x1C) = v11;
                    u32 v12 = At<u32>(a3, 0x4);
                    u64 r1 = Fn_71006E6160(a1, self, (u64)v12);
                    if (!((u32)((u32)r1 + 0x1u) == 0)) {
                        At<u32>(a2, 0xC) = (u32)r1;
                    }
                    u32 v13 = At<u32>(a3, 0x8);
                    u64 r2 = Fn_71006E6160(a1, self, (u64)v13);
                    if (!((u32)((u32)r2 + 0x1u) == 0)) {
                        At<u32>(a2, 0x10) = (u32)r2;
                    }
                    u64 v14 = At<u64>(a2, 0x0);
                    u64 v15 = At<u64>(a2, 0x8);
                    At<u64>(frame, 0x0) = v14;
                    At<u64>(frame, 0x8) = v15;
                    u64 v16 = At<u64>(a2, 0x10);
                    u64 v17 = At<u64>(a2, 0x18);
                    At<u64>(frame, 0x10) = v16;
                    At<u64>(frame, 0x18) = v17;
                    Floats3f r3 = Fn_Get23DB30(a1, self, (frame + 0x0));
                    u64 xj3_0 = JUNK_X(0);
                    At<f32>(a2, 0x0) = r3.f0;
                    At<f32>(a2, 0x4) = r3.f1;
                    At<f32>(a2, 0x8) = r3.f2;
                    m10 = xj3_0;
                }
                m31 = m10;
            }
            break;
        case 0:
            {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>((void*)v18, 0x38);
                f32 v20 = At<f32>((void*)v19, 0x8);
                f32 v21 = At<f32>((void*)v19, 0x18);
                f32 v22 = At<f32>((void*)v19, 0x28);
                At<f32>(a2, 0x0) = v20;
                At<f32>(a2, 0x4) = v21;
                At<f32>(a2, 0x8) = v22;
                m31 = (u64)(u64)self;
            }
            break;
        case 4:
            {
                u64 v23 = At<u64>(a1, 0x6F0298);
                u64 v24 = At<u64>((void*)v23, 0x8);
                u64 v25 = At<u64>((void*)v24, 0x188);
                u64 m13;
                if (v25 != 0) {
                    m13 = (u64)((u64)v25 + 0x18);
                } else {
                    u64 v26 = At<u64>((void*)v24, 0x190);
                    u64 t4 = (u64)((v26 == 0x0ull) ? (u64)((u64)v24 + 0x8) : (u64)((u64)v26 + 0x18));
                    m13 = t4;
                }
                u32 v27 = At<u32>((void*)m13, 0x0);
                u64 t5 = (u64)((u64)v27 & 0x1FFFFull);
                u64 t6 = (u64)((u64)(u64)a1 + (t5 << 4));
                u64 t7 = (u64)((u8*)t6) + 0x570160ull;
                u64 v28 = At<u64>((void*)t7, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x38);
                f32 v30 = At<f32>((void*)v29, 0x8);
                f32 v31 = At<f32>((void*)v29, 0x18);
                f32 v32 = At<f32>((void*)v29, 0x28);
                At<f32>(a2, 0x0) = v30;
                At<f32>(a2, 0x4) = v31;
                At<f32>(a2, 0x8) = v32;
                m31 = (u64)(u64)self;
            }
            break;
        case 3:
            {
                u64 v33 = At<u64>(a1, 0x6F0268);
                u64 v34 = At<u64>((void*)v33, 0x20);
                u64 m19;
                if (v34 == 0) {
                    m19 = (u64)(u64)self;
                } else {
                    Floats3f r4 = Fn_7100372B80(a1, v34);
                    u64 xj4_0 = JUNK_X(0);
                    At<f32>(a2, 0x0) = r4.f0;
                    At<f32>(a2, 0x4) = r4.f1;
                    At<f32>(a2, 0x8) = r4.f2;
                    m19 = xj4_0;
                }
                m31 = m19;
            }
            break;
        case 6:
            {
                u64 r5 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xCB915EA9);
                At<u32>(a2, 0xC) = (u32)r5;
                if (!((u32)((u32)r5 + 0x1u) == 0)) {
                    u32 t8 = (u32)((u32)r5 & 0x1FFFFu);
                    u64 t9 = (u64)((u64)(u64)a1 + ((u64)(u32)t8 << 4));
                    u64 t10 = (u64)((u8*)t9) + 0x570160ull;
                    u64 v35 = At<u64>((void*)t10, 0x0);
                    if (!(v35 == 0)) {
                        u32 v36 = At<u32>((void*)v35, 0x18);
                        if (!(v36 != (u32)r5)) {
                            u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
                            u32 t11 = (u32)(v37 & 0x6u);
                            if (!(t11 != 0x2u)) {
                                u64 v38 = At<u64>((void*)v35, 0x20);
                                if (!(v38 == 0)) {
                                    u64 v39 = At<u64>((void*)v38, 0x38);
                                    f32 v40 = At<f32>((void*)v39, 0x8);
                                    f32 v41 = At<f32>((void*)v39, 0x18);
                                    f32 v42 = At<f32>((void*)v39, 0x28);
                                    At<f32>(a2, 0x0) = v40;
                                    At<f32>(a2, 0x4) = v41;
                                    At<f32>(a2, 0x8) = v42;
                                }
                            }
                        }
                    }
                }
                m31 = r5;
            }
            break;
        case 1:
            {
                u64 v43 = At<u64>(G_71013BFD50, 0);
                u32 v44 = At<u32>(G_71013BFD50, 0x8);
                At<u64>(a2, 0x0) = v43;
                At<u32>(a2, 0x8) = v44;
                m31 = (u64)(u64)self;
            }
            break;
        case 2:
            {
                u64 v45 = At<u64>(a1, 0x6F0268);
                u64 v46 = At<u64>((void*)v45, 0x20);
                if (!(v46 == 0)) {
                    u64 v47 = At<u64>((void*)v46, 0x38);
                    f32 v48 = At<f32>((void*)v47, 0x8);
                    f32 v49 = At<f32>((void*)v47, 0x18);
                    f32 v50 = At<f32>((void*)v47, 0x28);
                    At<f32>(a2, 0x0) = v48;
                    At<f32>(a2, 0x4) = v49;
                    At<f32>(a2, 0x8) = v50;
                }
                m31 = (u64)(u64)self;
            }
            break;
        }
        m34 = m31;
    }
    return m34;
}
