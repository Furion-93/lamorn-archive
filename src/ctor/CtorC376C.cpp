// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Floats4f LinkChainNode_Collect(u64, void*, void*) __asm__("_ZNK13LinkChainNode7CollectEP11ObjectTablePi");

struct ObjC376C {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
};

void InitC376C(ObjC376C* self, u8* a1, u8* a2);

// 0x71000C376C
void InitC376C(ObjC376C* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0x1C];
    u32 v0 = self->mUnk08;
    if (!((u32)(v0 + 1) == 0)) {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
        u64 v1 = At<u64>(t2, 0);
        if (v1 != 0) {
            if (At<u32>((void*)v1, 0x18) == v0) {
                u32 t3 = (u32)(((u32)At<u8>((void*)v1, 0x1C)) & 6);
                if (t3 == 2) {
                    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x10)))(v1);
                    if (!((u32)r0 != 0x5453C979u)) {
                        At<u32>(loc4, 0) = 0;
                        Floats4f r1 = LinkChainNode_Collect(v1, a1, (loc4 + 0));
                        if (At<u32>(loc4, 0) != 0) {
                            f32 l0 = r1.f0;  // count 400
                            f32 l1 = r1.f1;  // count 400
                            f32 l2 = r1.f2;  // count 400
                            f32 l3 = r1.f3;  // count 400
                            u64 l4 = 0;  // count 400
                            u64 l5 = (u64)(loc4 + 0x4);  // count 400
                            for (;;) {  // count 400
                                u32 v7 = At<u32>((void*)l5, 0);
                                u64 m7;
                                if ((u32)(v7 + 1) == 0) {
                                    m7 = l4;
                                } else {
                                    u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
                                    u8* t6 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t4]);
                                    u64 v8 = At<u64>(t6, 0);
                                    u64 m5;
                                    if (v8 == 0) {
                                        m5 = l4;
                                    } else {
                                        u32 v9 = At<u32>((void*)v8, 0x18);
                                        u64 m3;
                                        if (v9 != v7) {
                                            m3 = l4;
                                        } else {
                                            u32 t7 = (u32)(((u32)At<u8>((void*)v8, 0x1C)) & 6);
                                            u64 m1;
                                            if (t7 != 2) {
                                                m1 = l4;
                                            } else {
                                                u64 v12 = (u64)VtableEntry(v8, 0x10);
                                                Pair2 p2 = ((Pair2 (*)(u64))v12)(v8);
                                                u64 y2 = p2.y;
                                                if (!((u32)p2.x != 0x5453C979u)) {
                                                    u64 v13 = (u64)(s32)At<u32>(a2, 0);
                                                    u8* t8 = (u8*)((u64)((u64)a2 + (v13 << 3)));
                                                    At<u64>(t8, 0x8) = At<u64>((void*)v8, 0x38);
                                                    u32 t9 = (u32)(At<u32>(a2, 0) + 1);
                                                    At<u32>(a2, 0) = t9;
                                                }
                                                m1 = y2;
                                            }
                                            m3 = m1;
                                        }
                                        m5 = m3;
                                    }
                                    m7 = m5;
                                }
                                u64 v16 = (u64)(s32)At<u32>(loc4, 0);
                                u8* t10 = (u8*)((u64)((u64)((loc4 + 0x4)) + (v16 << 2)));
                                if ((u8*)((u8*)l5 + 0x4) == t10) {
                                    break;
                                }
                                l4 = m7;
                                l5 = (u64)(u8*)l5 + 0x4;
                            }
                        }
                    }
                }
            }
        }
    }
}
