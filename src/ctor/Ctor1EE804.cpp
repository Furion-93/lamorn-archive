// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1EE804 {
    u8 mPad0[0x698];
    u32 mUnk698;  // 0x698
    u32 mUnk69C;  // 0x69C
    u32 mUnk6A0;  // 0x6A0
    u8 mPad6A4[0x40];
    u8 mUnk6E4;  // 0x6E4
    u8 mPad6E5[0x3];
    u32 mUnk6E8;  // 0x6E8
};

void* Init1EE804(Obj1EE804* self, u8* a1, u64 a2);

// 0x71001EE804
void* Init1EE804(Obj1EE804* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x60];
    u32 v0 = At<u32>(a1, 0x0);
    u32 v1 = (u32)At<u8>(a1, 0x4C);
    void* m22;
    if (((u32)(v0 + 0x1u) == 0) ? v1 == 0x0u : 0) {
        m22 = self;
    } else {
        At<u32>(frame, 0x4) = v0;
        At<u8>(frame, 0x50) = (u8)v1;
        u32 m7;
        if (v1 == 0) {
            m7 = v0;
        } else {
            u32 v2 = At<u32>(a1, 0x4);
            u32 v3 = At<u32>(a1, 0x8);
            u64 t0 = (u64)(s32)v3;
            At<u32>(frame, 0x8) = v2;
            At<u32>(frame, 0xC) = (u32)t0;
            u32 m5;
            if ((u32)t0 == 0) {
                m5 = v0;
            } else {
                u64 l0 = t0;
                u64 l1 = 0xC;
                for (;;) {
                    u64 t1 = (u64)((u64)(u64)a1 + l1);
                    u64 t2 = (u64)((u64)(u64)((frame + 0x4)) + l1);
                    u64 t3 = (u64)(l0 - 0x1ull);
                    u32 v4 = At<u32>((void*)t1, 0x0);
                    u32 v5 = At<u32>((void*)t1, 0x4);
                    At<u32>((void*)t2, 0x0) = v4;
                    At<u32>((void*)t2, 0x4) = v5;
                    if (l0 != 0x1ull) {
                        u64 nl0 = t3;
                        u64 nl1 = (u64)((u64)l1 + 0x8);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v6 = At<u32>(frame, 0x4);
                m5 = v6;
            }
            m7 = m5;
        }
        u32 v7 = At<u32>(a1, 0x50);
        self->mUnk698 = m7;
        At<u32>(frame, 0x58) = (u32)a2;
        At<u32>(frame, 0x5C) = 0x0;
        At<u32>(frame, 0x54) = v7;
        if (!((u64)((u64)self + 0x698) == (u64)(u64)((frame + 0x4)))) {
            u32 v8 = (u32)At<u8>(frame, 0x50);
            if (v8 == 0) {
                self->mUnk6E4 = (u8)v8;
            } else {
                u32 v9 = (u32)self->mUnk6E4;
                u32 v10 = At<u32>(frame, 0x8);
                self->mUnk69C = v10;
                if (v9 == 0) {
                    u64 v11 = (u64)(s32)At<u32>(frame, 0xC);
                    self->mUnk6A0 = (u32)v11;
                    if (!((s32)(u32)v11 < (s32)0x1u)) {
                        u64 l2 = (u64)((u64)self + 0x6A4);
                        u64 l3 = (u64)(u64)(frame + 0x10);
                        u64 l4 = v11;
                        for (;;) {
                            u32 v12 = At<u32>((void*)l3, 0x0);
                            u32 v13 = At<u32>((void*)l3, 0x4);
                            u64 t4 = (u64)(l4 - 0x1ull);
                            At<u32>((void*)l2, 0x0) = v12;
                            At<u32>((void*)l2, 0x4) = v13;
                            if (l4 != 0x1ull) {
                                u64 nl2 = (u64)((u64)l2 + 0x8);
                                u64 nl3 = (u64)((u64)l3 + 0x8);
                                u64 nl4 = t4;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    self->mUnk6E4 = 0x1;
                } else {
                    u64 v14 = (u64)(s32)At<u32>(frame, 0xC);
                    self->mUnk6A0 = (u32)v14;
                    if (!((u32)v14 == 0)) {
                        u64 t5 = (u64)((u64)(u64)((frame + 0x10)) + (v14 << 3));
                        u64 l5 = (u64)((u64)self + 0x6A4);
                        u64 l6 = (u64)(u64)(frame + 0x10);
                        for (;;) {
                            u32 v15 = At<u32>((void*)l6, 0x0);
                            u32 v16 = At<u32>((void*)l6, 0x4);
                            At<u32>((void*)l5, 0x0) = v15;
                            At<u32>((void*)l5, 0x4) = v16;
                            if ((u8*)((u64)l6 + 0x8) != (u8*)t5) {
                                u64 nl5 = (u64)((u64)l5 + 0x8);
                                u64 nl6 = (u64)((u64)l6 + 0x8);
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
        }
        u64 v17 = At<u64>(frame, 0x58);
        self->mUnk6E8 = v7;
        At<u64>(self, 0x6EC) = v17;
        m22 = self;
    }
    return m22;
}
