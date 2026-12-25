// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_LinkChainNode_Collect(u64, void*, void*) __asm__("_ZNK13LinkChainNode7CollectEP11ObjectTablePi");

struct ObjC376C {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
};

void InitC376C(ObjC376C* self, u8* a1, u8* a2);

// 0x71000C376C
void InitC376C(ObjC376C* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0x1C];
    u32 v0 = self->mUnk08;
    if (!((u32)(v0 + 0x1u) == 0)) {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (!(v1 == 0)) {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (!(v2 != v0)) {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (!(t3 != 0x2u)) {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    if (!((u32)r0 != 0x5453C979u)) {
                        At<u32>(loc4, 0x0) = 0x0;
                        Floats4f r1 = Fn_LinkChainNode_Collect(v1, a1, (loc4 + 0x0));
                        u32 v6 = At<u32>(loc4, 0x0);
                        if (v6 != 0) {
                            f32 l0 = r1.f0;  // count 400
                            f32 l1 = r1.f1;  // count 400
                            f32 l2 = r1.f2;  // count 400
                            f32 l3 = r1.f3;  // count 400
                            u64 l4 = 0x0;  // count 400
                            u64 l5 = (u64)(u64)(loc4 + 0x4);  // count 400
                            for (;;) {  // count 400
                                u32 v7 = At<u32>((void*)l5, 0x0);
                                u64 m7;
                                if ((u32)(v7 + 0x1u) == 0) {
                                    m7 = l4;
                                } else {
                                    u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
                                    u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                                    u64 v8 = At<u64>((void*)t6, 0x0);
                                    u64 m5;
                                    if (v8 == 0) {
                                        m5 = l4;
                                    } else {
                                        u32 v9 = At<u32>((void*)v8, 0x18);
                                        u64 m3;
                                        if (v9 != v7) {
                                            m3 = l4;
                                        } else {
                                            u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                                            u32 t7 = (u32)(v10 & 0x6u);
                                            u64 m1;
                                            if (t7 != 0x2u) {
                                                m1 = l4;
                                            } else {
                                                u64 v11 = At<u64>((void*)v8, 0x0);
                                                u64 v12 = At<u64>((void*)v11, 0x10);
                                                Pair2 p2 = ((Pair2 (*)(u64))v12)(v8);
                                                u64 r2 = p2.x;
                                                u64 y2 = p2.y;
                                                if (!((u32)r2 != 0x5453C979u)) {
                                                    u64 v13 = (u64)(s32)At<u32>(a2, 0x0);
                                                    u64 t8 = (u64)((u64)(u64)a2 + (v13 << 3));
                                                    u64 v14 = At<u64>((void*)v8, 0x38);
                                                    At<u64>((void*)t8, 0x8) = v14;
                                                    u32 v15 = At<u32>(a2, 0x0);
                                                    u32 t9 = (u32)(v15 + 0x1u);
                                                    At<u32>(a2, 0x0) = t9;
                                                }
                                                m1 = y2;
                                            }
                                            m3 = m1;
                                        }
                                        m5 = m3;
                                    }
                                    m7 = m5;
                                }
                                u64 v16 = (u64)(s32)At<u32>(loc4, 0x0);
                                u64 t10 = (u64)((u64)(u64)((loc4 + 0x4)) + (v16 << 2));
                                if ((u8*)((u8*)l5 + 0x4) == (u8*)t10) {
                                    break;
                                } else {
                                    u64 nl4 = m7;
                                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
