// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDC23A8 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
};

void* InitDC23A8(ObjDC23A8* self, u64 a1);

// 0x7100DC23A8
void* InitDC23A8(ObjDC23A8* self, u64 a1) {
    void* m22;
    if ((u64)a1 == 0) {
        m22 = self;
    } else {
        u64 v0 = self->mUnk10;
        u64 v1 = (u64)(s32)self->mUnk08;
        if ((u32)v1 != 0) {
            u64 l0 = v0;
            u64 l1 = v1 << 3;
            for (;;) {
                if (At<u64>(l0, 0) == (u64)a1) {
                    u64 t1 = v0 + (v1 << 3);
                    if (l0 == t1) {
                        break;
                    } else {
                        u64 t3 = (s64)(l0 - v0) >> 3;
                        u64 m5;
                        if (t1 != (u64)((u64)l0 + 0x8)) {
                            u64 l2 = (u64)l0 + 0x8;
                            u64 l3 = t3;
                            for (;;) {
                                u64 v3 = At<u64>(l2, 0);
                                u64 t4 = (u64)((u8*)v0) + (l3 << 3);
                                At<u64>(t4, 0) = v3;
                                u64 v4 = self->mUnk10;
                                u64 v5 = (u64)(s32)self->mUnk08;
                                if ((u64)((u64)l2 + 0x8) == (v4 + (v5 << 3))) {
                                    break;
                                } else {
                                    l2 = (u64)l2 + 0x8;
                                    l3 = (u64)l3 + 0x1;
                                    continue;
                                }
                            }
                            m5 = (u64)((u64)l3 + 0x1);
                        } else {
                            m5 = t3;
                        }
                        self->mUnk08 = (u32)m5;
                        break;
                    }
                } else {
                    u64 t6 = l1 - 8;
                    if (l1 == 8) {
                        break;
                    } else {
                        l0 = (u64)l0 + 0x8;
                        l1 = t6;
                        continue;
                    }
                }
            }
        } else {
            u64 t7 = v0 + (v1 << 3);
            if (v0 != t7) {
                u64 t9 = (s64)(v0 - v0) >> 3;
                u64 m15;
                if (t7 != (u64)((u64)v0 + 0x8)) {
                    u64 l4 = (u64)v0 + 0x8;
                    u64 l5 = t9;
                    for (;;) {
                        u64 v6 = At<u64>(l4, 0);
                        u64 t10 = (u64)((u8*)v0) + (l5 << 3);
                        At<u64>(t10, 0) = v6;
                        u64 v7 = self->mUnk10;
                        u64 v8 = (u64)(s32)self->mUnk08;
                        if ((u64)((u64)l4 + 0x8) == (v7 + (v8 << 3))) {
                            break;
                        } else {
                            l4 = (u64)l4 + 0x8;
                            l5 = (u64)l5 + 0x1;
                            continue;
                        }
                    }
                    m15 = (u64)((u64)l5 + 0x1);
                } else {
                    m15 = t9;
                }
                self->mUnk08 = (u32)m15;
            }
        }
        m22 = self;
    }
    return m22;
}
