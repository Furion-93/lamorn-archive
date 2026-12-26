// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
void Advance(void*, void*, u64, void*) __asm__("Fn_7100065950") NOCAPTURE;
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct Obj3DD130 {
    u64 mUnk00;  // 0x00
};

struct Ret3DD130 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
    u8 mPad31[0x2F];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    void* mUnk78;  // 0x78
    u8 mPad80[0x18];
    u8 mUnk98;  // 0x98
    u8 mPad99[0x7];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x24];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x18];
};

Ret3DD130 Fn_71003DD130(Obj3DD130* self) __asm__("Fn_71003DD130");

// 0x71003DD130
Ret3DD130 Fn_71003DD130(Obj3DD130* self) {
    alignas(4) u8 locC[0xA4];
    Ret3DD130 ret;
    u8* v0 = (u8*)self->mUnk00;
    At<u8>(locC, 0x54) = 0;
    At<u32>(locC, 0x5C) = 0xFFFFFFFF;
    At<u64>(locC, 0x64) = 0;
    At<u64>(locC, 0x6C) = 0;
    u64 v1 = At<u64>(v0, 0x18);
    u64 v2 = (u64)(s32)At<u32>(v0, 0x10);
    At<u32>(locC, 0x84) = 0xFFFFFFFF;
    u64 t0 = v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u;
    At<u64>(locC, 0x24) = v1;
    At<u64>(locC, 0x74) = 0;
    At<u64>(locC, 0x7C) = 0;
    At<u64>(locC, 0x2C) = t0;
    At<void*>(locC, 0x34) = self;
    u64 m6;
    u64 m7;
    u32 m8;
    if ((u32)v2 == 0) {
        m6 = 0;
        m7 = v1;
        m8 = 0;
    } else {
        Advance(self, locC + 0x24, t0, locC + 0x3C);
        u8* v3 = (u8*)self->mUnk00;
        u64 v4 = At<u64>(v3, 0x18);
        u64 v5 = (u64)(s32)At<u32>(v3, 0x10);
        u32 v6 = At<u8>(locC, 0x54);
        m6 = v5;
        m7 = v4;
        m8 = v6;
    }
    u64 v7 = At<u64>(locC, 0x24);
    u64 v8 = At<u64>(locC, 0x2C);
    u64 t1 = m7 + (u64)(s64)(s32)(u32)m6 * (u64)(s64)(s32)0x30u;
    u64 v9 = At<u64>(locC, 0x34);
    ret.mUnk30 = (u8)m8;
    At<u64>(locC, 0x14) = 0;
    At<u64>(locC, 0x1C) = 0;
    ret.mUnk10 = v9;
    At<u64>(locC, 0x4) = 0;
    At<u64>(locC, 0xC) = 0;
    ret.mUnk00 = v7;
    ret.mUnk08 = v8;
    if (m8 != 0) {
        u64 v10 = At<u64>(locC, 0x3C);
        u64 v11 = At<u64>(locC, 0x44);
        ret.mUnk18 = v10;
        ret.mUnk20 = v11;
        ret.mUnk28 = At<u64>(locC, 0x4C);
    }
    Fn_memcpy((u8*)&ret + 0x38, locC + 0x5C, 0x2C);
    ret.mUnk78 = self;
    ret.mUnk68 = t1;
    ret.mUnk70 = t1;
    ret.mUnk98 = 0;
    ret.mUnkA0 = 0xFFFFFFFF;
    u64 r2 = Fn_memcpy((u8*)&ret + 0xA4, locC, 0x24);
    u64 v13 = ret.mUnk00;
    u64 v14 = ret.mUnk08;
    ret.mUnkD0 = 0;
    ret.mUnkC8 = 0xFFFFFFFF;
    ret.mUnkD8 = 0;
    ret.mUnkE0 = 0;
    ret.mUnkE8 = 0;
    ret.mUnkF0 = 0;
    At<u64>(&ret, 0x108) = 0;
    At<u64>(&ret, 0xF8) = 0;
    At<u64>(&ret, 0x100) = 0;
    if (v13 != v14) {
        u64 v15 = At<u64>(v13, 0);
        u64 v16 = At<u64>(v13, 0x8);
        u64 v17 = At<u64>(v13, 0x20);
        At<u64>(locC, 0x8C) = v15;
        At<u64>(locC, 0x94) = v16;
        u64 v18 = At<u64>(v13, 0x10);
        u64 v19 = At<u64>(v13, 0x18);
        At<u64>(locC, 0x9C) = v18;
        ADD_REF_COUNT(v17);
        u32 v20 = At<u8>(v13, 0x28);
        u64 v21 = At<u64>(locC, 0x8C);
        u64 v22 = At<u64>(locC, 0x94);
        ret.mUnkD0 = v21;
        ret.mUnkD8 = v22;
        u64 v23 = At<u64>(locC, 0x9C);
        u32 v24 = ret.mUnk60;
        ret.mUnkE0 = v23;
        u32 v25 = At<u8>(&ret, 0x100);
        u64 m39;
        if (v25 != 0) {
            u64 m27;
            if (ret.mUnkE8 == v19) {
                m27 = v17;
            } else {
                if ((s32)DROP_REF_COUNT(ret.mUnkF0) <= 0) {
                    u64 v28 = ret.mUnkF0;
                    ((void (*)(u64))VtableEntry(v28, 0x8))(v28);
                }
                ret.mUnkE8 = v19;
                ret.mUnkF0 = v17;
                __atomic_add_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
                m27 = (u64)kEmptyOwner;
            }
            At<u8>(&ret, 0xF8) = (u8)v20;
            m39 = m27;
        } else {
            ret.mUnkE8 = v19;
            ret.mUnkF0 = v17;
            __atomic_add_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
            At<u8>(&ret, 0xF8) = (u8)v20;
            At<u8>(&ret, 0x100) = 1;
            m39 = (u64)Got_7101822E08;
        }
        if (At<u8>(&ret, 0x10C) == 0) {
            At<u8>(&ret, 0x10C) = 1;
        }
        At<u32>(&ret, 0x108) = v24;
        if ((s32)DROP_REF_COUNT(m39) > 0) {
        } else {
            u64 r4 = ((u64 (*)(u64))VtableEntry(m39, 0x8))(m39);
        }
    }
    return ret;
}
