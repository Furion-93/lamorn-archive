// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE81F8C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

void InitE81F8C(ObjE81F8C* self, u8* a1);

// 0x7100E81F8C
void InitE81F8C(ObjE81F8C* self, u8* a1) {
    u32 v0 = self->mUnk00;
    if (v0 != 0) {
        u64 v1 = self->mUnk08;
        u64 l0 = v1;
        u64 l1 = v1;
        u64 l2 = (u64)v0;
        for (;;) {
            u64 v2 = At<u64>(a1, 0x8);
            u64 v3 = (u64)(s32)At<u32>(a1, 0);
            u8* v4 = At<u8*>(l1, 0);
            u64 m8;
            u64 m11;
            if ((u32)v3 == 0) {
                u64 m0;
                u64 m1;
                if (v2 == (v2 + (v3 << 4))) {
                    m0 = l0;  // cold
                    m1 = l2;  // cold
                } else {
                    At<u32>(v4, 0x8) = 1;
                    u32 v6 = self->mUnk00;
                    m0 = self->mUnk08;
                    m1 = (u64)v6;
                }
                m8 = m0;
                m11 = m1;
            } else {
                u8* v7 = At<u8*>(v4, 0);
                u64 v8 = At<u64>(v7, 0);
                u64 m2;
                u64 m7;
                u64 l3 = v2;
                u64 l4 = v3 << 4;
                for (;;) {
                    if (At<u64>(l3, 0) == v8) {
                        if (At<u64>(l3, 0x8) != At<u64>(v7, 0x8)) {
                            u64 t2 = l4 - 0x10ull;
                            if (l4 != 0x10ull) {
                                u64 nl3 = (u64)l3 + 0x10;
                                u64 nl4 = t2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            }
                            m2 = l0;
                            m7 = l2;
                            break;
                        }
                        if (l3 == (v2 + (v3 << 4))) {
                            m2 = l0;
                            m7 = l2;
                            break;
                        }
                        At<u32>(v4, 0x8) = 1;
                        u64 v12 = self->mUnk08;
                        u32 v13 = self->mUnk00;
                        m2 = v12;
                        m7 = (u64)v13;
                        break;
                    }
                    u64 t4 = l4 - 0x10ull;
                    if (l4 == 0x10ull) {
                        m2 = l0;
                        m7 = l2;
                        break;
                    }
                    u64 nl3 = (u64)l3 + 0x10;
                    u64 nl4 = t4;
                    l3 = nl3;
                    l4 = nl4;
                }
                m8 = m2;
                m11 = m7;
            }
            u64 t5 = (u64)(m8 + ((u64)(s32)(u32)m11 << 4));
            if ((u64)((u8*)l1 + 0x10) != t5) {
                l0 = m8;
                l1 = (u64)l1 + 0x10;
                l2 = m11;
                continue;
            }
            break;
        }
    }
}
