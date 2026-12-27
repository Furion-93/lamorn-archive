// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 ProvideF6(void*, u64, f32) __asm__("Fn_71002C3AA0");

struct Obj2C3970 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad08[0xF10];
    u64 mUnkF18;  // 0xF18
    u64 mUnkF20;  // 0xF20
    u32 mUnkF28;  // 0xF28
    u8 mPadF2C[0x4];
    u64 mUnkF30;  // 0xF30
};

struct Ret2C3970 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret2C3970 Init2C3970(Obj2C3970* self, f32 f0);

// 0x71002C3970
Ret2C3970 Init2C3970(Obj2C3970* self, f32 f0) {
    alignas(16) u8 frame[0x10];
    Ret2C3970 ret;
    u64 v0 = (u64)Got_7101822E08;
    ret.mUnk00 = 0;
    ret.mUnk08 = v0;
    ADD_REF_COUNT(v0);
    u64 v1 = self->mUnkF30;
    u64 m32;
    if (v1 == 0) {
        m32 = (u64)self;
    } else {
        u64 r0 = ProvideF6(frame, v1, f0);
        u64 v2 = ret.mUnk00;
        u64 v3 = At<u64>(frame, 0);
        u64 m16;
        if (v2 == v3) {
            m16 = r0;
        } else {
            u32 m3 = DROP_REF_COUNT(ret.mUnk08);
            u64 m8;
            if ((s32)m3 <= 0) {
                u64 v5 = ret.mUnk08;  // cold
                u64 r1 = ((u64 (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
                m8 = r1;  // cold
            } else {
                m8 = r0;
            }
            u64 v8 = At<u64>(frame, 0);
            u64 v9 = At<u64>(frame, 0x8);
            At<u64>(frame, 0) = 0;
            At<u64>(frame, 0x8) = v0;
            ret.mUnk00 = v8;
            ret.mUnk08 = v9;
            ADD_REF_COUNT(v0);
            m16 = m8;
        }
        u32 m21 = DROP_REF_COUNT(At<u64>(frame, 0x8));
        u64 m26;
        if ((s32)m21 <= 0) {
            u64 v11 = At<u64>(frame, 0x8);  // cold
            u64 r2 = ((u64 (*)(u64))VtableEntry(v11, 0x8))(v11);  // cold
            m26 = r2;  // cold
        } else {
            m26 = m16;
        }
        u64 v14 = ret.mUnk00;
        if (v14 != 0) {
            At<u32>(v14, 0x8) = self->mUnk00;
            At<u32>(v14, 0xC) = self->mUnk04;
            u64 v17 = self->mUnkF18;
            u64 v18 = self->mUnkF20;
            At<u32>(v14, 0x20) = self->mUnkF28;
            At<u64>(v14, 0x10) = v17;
            At<u64>(v14, 0x18) = v18;
        }
        m32 = m26;
    }
    return ret;
}
