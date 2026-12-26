// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 BucketsB41080_LargestBlock(void*) __asm__("_ZNK13BucketsB4108012LargestBlockEv");
u64 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjB40F40 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0xC0];
    u64 mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
    u8 mPad124[0x4];
    u64 mUnk128;  // 0x128
    u32 mUnk130;  // 0x130
    u32 mUnk134;  // 0x134
    u64 mUnk138;  // 0x138
    u32 mUnk140;  // 0x140
    u32 mUnk144;  // 0x144
    u64 mUnk148;  // 0x148
    u32 mUnk150;  // 0x150
    u32 mUnk154;  // 0x154
};

struct RetB40F40 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
};

RetB40F40 InitB40F40(ObjB40F40* self, u32 a1);

// 0x7100B40F40
RetB40F40 InitB40F40(ObjB40F40* self, u32 a1) {
    RetB40F40 ret;
    u64 r0 = RawMemcpy(&ret, (u8*)self + 0x100, 0x58);
    u32 t0 = (u32)a1 & 0xFFu;
    if ((((u32)a1 >> 0) & 1) != 0) {
        u64 v0 = self->mUnk118;
        self->mUnk134 = 0;
        self->mUnk128 = v0;
        self->mUnk130 = self->mUnk120;
    }
    if (((t0 >> 1) & 1) != 0) {
        u64 v2 = self->mUnk118;
        self->mUnk144 = 0;
        self->mUnk138 = v2;
        self->mUnk140 = self->mUnk120;
    }
    if (((t0 >> 2) & 1) != 0) {
        u64 v4 = self->mUnk118;
        self->mUnk154 = 0;
        self->mUnk148 = v4;
        self->mUnk150 = self->mUnk120;
    }
    if (((t0 >> 3) & 1) != 0) {
        u64 r1 = BucketsB41080_LargestBlock(self);
        ret.mUnk10 = r1;
    }
    if (((t0 >> 5) & 1) != 0) {
        u64 v6 = ret.mUnk08;
        u64 m9;
        u64 l0 = 0x13;
        u64 l1 = 0;
        for (;;) {
            u8* t1 = (u8*)((u64)((u64)self + (l0 << 3)));
            u64 v7 = At<u64>(t1, 0x60);
            u64 m8;
            if (v7 == 0) {
                m8 = l1;
            } else {
                u64 m6;
                u64 l2 = v7;
                u64 l3 = l1;
                for (;;) {
                    u64 v8 = At<u64>(l2, 0x8);
                    u64 t2 = v8 - l2;
                    u64 v9 = At<u64>(l2, 0x18);
                    u64 t4 = ((v8 == 0) ? 0x10ull : t2) + l3;
                    if (v9 == 0) {
                        m6 = t4;
                        break;
                    }
                    l2 = v9;
                    l3 = t4;
                }
                m8 = m6;
            }
            if (l0 == 0) {
                m9 = m8;
                break;
            }
            l0 = (u64)l0 - 1;
            l1 = m8;
        }
        ret.mUnk18 = v6 - m9;
    }
    if (((t0 >> 6) & 1) != 0) {
        u64 v10 = self->mUnk48;
        u64 v11 = self->mUnk50;
        u32 m13;
        if (v10 == v11) {
            m13 = 0;
        } else {
            u32 m10;
            u64 l4 = 0;
            u64 l5 = v10;
            for (;;) {
                u32 t6 = At<u32>(l5, 0) & 1;
                u64 v13 = At<u64>(l5, 0x8);
                u32 t7 = t6 + (u32)l4;
                if ((u8*)v11 != (u8*)v13) {
                    l4 = (u64)t7;
                    l5 = v13;
                    continue;
                }
                m10 = t7;
                break;
            }
            m13 = m10;
        }
        ret.mUnk20 = m13;
    }
    return ret;
}
