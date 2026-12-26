// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kSegmentBase[] __asm__("g_71013BFD50");
extern u8 G_71013CFA60[] __asm__("g_71013CFA60");  // "A_fSC"
Floats3f Direction(void*, u64) __asm__("Fn_7100372B80");
u64 Fn_71006E6160(void*, void*, u64) __asm__("Fn_71006E6160");
u64 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
Floats3f Get23DB30(void*, void*, void*) __asm__("_Z9Get23DB30P9Obj23DB30PhS1_");

struct Obj6E5F64 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

struct Arg1_6E5F64 {
    u8 mPad00[0x6F0268];
    u64 mUnk6F0268;  // 0x6F0268
    u8 mPad6F0270[0x28];
    u64 mUnk6F0298;  // 0x6F0298
};

struct Arg2_6E5F64 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

struct Arg3_6E5F64 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
};

u64 Fn_71006E5F64(Obj6E5F64* self, Arg1_6E5F64* a1, Arg2_6E5F64* a2, Arg3_6E5F64* a3) __asm__("Fn_71006E5F64");

// 0x71006E5F64
u64 Fn_71006E5F64(Obj6E5F64* self, Arg1_6E5F64* a1, Arg2_6E5F64* a2, Arg3_6E5F64* a3) {
    alignas(16) u8 frame[0x50];
    u32 v0 = a3->mUnk00;
    a2->mUnk14 = v0;
    u64 m34;
    if (v0 > 7) {
        m34 = (u64)self;
    } else {
        u64 m31;
        switch (v0) {
        case 5:
            {
                u64 r0 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x7698334B);
                a2->mUnk0C = (u32)r0;
                if (!((u32)((u32)r0 + 1) == 0)) {
                    u8* t1 = (u8*)((u64)((u64)a1 + ((u64)(u32)((u32)r0 & 0x1FFFFu) << 4)));
                    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
                    u8* v1 = At<u8*>(t2, 0);
                    if (v1 != 0) {
                        if (!(At<u32>(v1, 0x18) != (u32)r0)) {
                            if ((At<u8>(v1, 0x1C) & 6) == 2) {
                                u8* v4 = At<u8*>(v1, 0x20);
                                if (v4 != 0) {
                                    u8* v5 = At<u8*>(v4, 0x38);
                                    f32 v6 = At<f32>(v5, 0x8);
                                    f32 v7 = At<f32>(v5, 0x18);
                                    f32 v8 = At<f32>(v5, 0x28);
                                    a2->mUnk00 = v6;
                                    a2->mUnk04 = v7;
                                    a2->mUnk08 = v8;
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
                u32 v9 = a3->mUnk04;
                u32 v10 = a3->mUnk08;
                u64 m10;
                if (v9 == v10) {
                    m10 = (u64)self;
                } else {
                    a2->mUnk18 = v9;
                    a2->mUnk1C = a3->mUnk08;
                    u64 r1 = Fn_71006E6160(a1, self, (u64)a3->mUnk04);
                    if (!((u32)((u32)r1 + 1) == 0)) {
                        a2->mUnk0C = (u32)r1;
                    }
                    u64 r2 = Fn_71006E6160(a1, self, (u64)a3->mUnk08);
                    if (!((u32)((u32)r2 + 1) == 0)) {
                        a2->mUnk10 = (u32)r2;
                    }
                    u64 v14 = At<u64>(a2, 0);
                    u64 v15 = At<u64>(a2, 0x8);
                    At<u64>(frame, 0) = v14;
                    At<u64>(frame, 0x8) = v15;
                    u64 v16 = At<u64>(a2, 0x10);
                    u64 v17 = At<u64>(a2, 0x18);
                    At<u64>(frame, 0x10) = v16;
                    At<u64>(frame, 0x18) = v17;
                    Floats3f r3 = Get23DB30(a1, self, frame);
                    u64 xj3_0 = JUNK_X(0);
                    a2->mUnk00 = r3.f0;
                    a2->mUnk04 = r3.f1;
                    a2->mUnk08 = r3.f2;
                    m10 = xj3_0;
                }
                m31 = m10;
            }
            break;
        case 0:
            {
                u8* v19 = At<u8*>((u8*)self->mUnk20, 0x38);
                f32 v20 = At<f32>(v19, 0x8);
                f32 v21 = At<f32>(v19, 0x18);
                f32 v22 = At<f32>(v19, 0x28);
                a2->mUnk00 = v20;
                a2->mUnk04 = v21;
                a2->mUnk08 = v22;
                m31 = (u64)self;
            }
            break;
        case 4:
            {
                u8* v24 = At<u8*>((u8*)a1->mUnk6F0298, 0x8);
                u64 v25 = At<u64>(v24, 0x188);
                u64 m13;
                if (v25 != 0) {
                    m13 = (u64)((u64)v25 + 0x18);
                } else {
                    u64 v26 = At<u64>(v24, 0x190);
                    u64 t4 = (u64)((v26 == 0) ? (u64)((u64)v24 + 0x8) : (u64)((u64)v26 + 0x18));
                    m13 = t4;
                }
                u8* t6 = (u8*)((u64)((u64)a1 + (((u64)At<u32>(m13, 0) & 0x1FFFFull) << 4)));
                u8* t7 = (u8*)((u64)(t6) + 0x570160ull);
                u8* v29 = At<u8*>(At<u8*>(t7, 0), 0x38);
                f32 v30 = At<f32>(v29, 0x8);
                f32 v31 = At<f32>(v29, 0x18);
                f32 v32 = At<f32>(v29, 0x28);
                a2->mUnk00 = v30;
                a2->mUnk04 = v31;
                a2->mUnk08 = v32;
                m31 = (u64)self;
            }
            break;
        case 3:
            {
                u64 v34 = At<u64>((u8*)a1->mUnk6F0268, 0x20);
                u64 m19;
                if (v34 == 0) {
                    m19 = (u64)self;
                } else {
                    Floats3f r4 = Direction(a1, v34);
                    u64 xj4_0 = JUNK_X(0);
                    a2->mUnk00 = r4.f0;
                    a2->mUnk04 = r4.f1;
                    a2->mUnk08 = r4.f2;
                    m19 = xj4_0;
                }
                m31 = m19;
            }
            break;
        case 6:
            {
                u64 r5 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xCB915EA9);
                a2->mUnk0C = (u32)r5;
                if (!((u32)((u32)r5 + 1) == 0)) {
                    u8* t9 = (u8*)((u64)((u64)a1 + ((u64)(u32)((u32)r5 & 0x1FFFFu) << 4)));
                    u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
                    u8* v35 = At<u8*>(t10, 0);
                    if (v35 != 0) {
                        if (!(At<u32>(v35, 0x18) != (u32)r5)) {
                            if ((At<u8>(v35, 0x1C) & 6) == 2) {
                                u8* v38 = At<u8*>(v35, 0x20);
                                if (v38 != 0) {
                                    u8* v39 = At<u8*>(v38, 0x38);
                                    f32 v40 = At<f32>(v39, 0x8);
                                    f32 v41 = At<f32>(v39, 0x18);
                                    f32 v42 = At<f32>(v39, 0x28);
                                    a2->mUnk00 = v40;
                                    a2->mUnk04 = v41;
                                    a2->mUnk08 = v42;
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
                u64 v43 = At<u64>(kSegmentBase, 0);
                u32 v44 = At<u32>(kSegmentBase, 0x8);
                At<u64>(a2, 0) = v43;
                At<u32>(a2, 0x8) = v44;
                m31 = (u64)self;
            }
            break;
        case 2:
            {
                u8* v46 = At<u8*>((u8*)a1->mUnk6F0268, 0x20);
                if (v46 != 0) {
                    u8* v47 = At<u8*>(v46, 0x38);
                    f32 v48 = At<f32>(v47, 0x8);
                    f32 v49 = At<f32>(v47, 0x18);
                    f32 v50 = At<f32>(v47, 0x28);
                    a2->mUnk00 = v48;
                    a2->mUnk04 = v49;
                    a2->mUnk08 = v50;
                }
                m31 = (u64)self;
            }
            break;
        }
        m34 = m31;
    }
    return m34;
}
