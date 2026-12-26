// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71017B3260[] __asm__("g_71017B3260");

struct ObjB57744 {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
    u8 mPad70[0xD];
    u8 mUnk7D;  // 0x7D
};

struct Arg1_B57744 {
    u8 mPad00[0x2];
    u16 mUnk02;  // 0x02
};

u64 Fn_7100B57744(ObjB57744* self, Arg1_B57744* a1) __asm__("Fn_7100B57744");

// 0x7100B57744
u64 Fn_7100B57744(ObjB57744* self, Arg1_B57744* a1) {
    u32 v0 = self->mUnk48;
    u64 m14;
    if (v0 == 0) {
        self->mUnk50 = 0;
        self->mUnk58 = 0;
        m14 = (u64)self;
    } else {
        u64 v1 = (u64)(s16)a1->mUnk02;
        u64 t0 = (u64)a1 - v1;
        u32 v2 = At<u8>(t0, 0x1);
        u32 t1 = (s32)(u32)(v2 << 25) >> 25;
        u64 t2 = (u64)(G_71017B3260) + ((u64)(s32)t1 << 3);
        u64 r0 = ((u64 (*)(void*, u64))At<u64>(t2, 0))((u8*)self + 0x60, t0);
        u64 m2;
        if ((((u32)r0 >> 31) & 1) != 0) {
            m2 = 0;
        } else {
            u64 v4 = self->mUnk68;
            u32 v5 = At<u16>(v4, 0x3C);
            u64 m0;
            if ((s32)(u32)r0 >= (s32)v5) {
                m0 = 0;
            } else {
                u64 t3 = (u64)((u8*)At<u64>(v4, 0x48)) + ((u64)(u32)r0 << 3);
                m0 = At<u64>(t3, 0);
            }
            m2 = m0;
        }
        self->mUnk50 = m2;
        u32 v8 = At<u8>(t0, 0x1);
        self->mUnk7D = (u8)(v8 >> 7);
        u64 m10;
        if (((v8 >> 7) & 1) != 0) {
            self->mUnk58 = 0;
            m10 = m2;
        } else {
            u64 r1 = ((u64 (*)(u64))VtableEntry(m2, 0x30))(m2);
            u32 v11 = At<u16>(r1, 0x4);
            u32 t5 = v11 - 1;
            u64 v12 = self->mUnk40;
            u64 m9;
            u64 m7;
            if ((v12 == 0) || (v11 < 2)) {
                u64 t6 = (u64)(At<u64>(r1, 0x8) + ((u64)(s32)t5 << 3));
                m9 = t6;
            } else {
                u32 v16 = At<u16>(At<u64>(v12, 0x20), 0x14);
                u64 v17 = At<u64>(r1, 0x8);
                u64 m5;
                u64 l0 = (u64)t5;
                u64 l1 = v17;
                for (;;) {  // warm
                    u64 t8 = l0 - 1;  // warm 10
                    u64 nl1 = (u64)l1 + 0x8;  // warm 10
                    u32 v18 = At<u16>(l1, 0);  // warm 10
                    if (v16 == v18) {  // warm 10
                        m5 = l1;  // warm 10
                        break;  // warm 10
                    }
                    if (l0 == 1) {  // warm 10
                        u64 t9 = (u64)(At<u64>(r1, 0x8) + ((u64)(s32)t5 << 3));  // warm 10
                        m5 = t9;  // warm 10
                        break;  // warm 10
                    }
                    l0 = t8;  // warm 10
                    l1 = nl1;  // warm 10
                }
                m7 = m5;
                m9 = m7;
            }
            u64 v20 = self->mUnk68;
            u64 v21 = (u64)(s16)At<u16>(m9, 0x2);
            u64 v22 = At<u64>(v20, 0xB8);
            u64 t11 = (u64)((u8*)(v22 + (u64)At<u16>(v22, 0x8))) + (v21 << 3);
            self->mUnk58 = At<u64>(t11, 0);
            m10 = r1;
        }
        m14 = m10;
    }
    return m14;
}
