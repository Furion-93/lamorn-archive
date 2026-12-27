// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 ProvideF6(void*, u64, f32) __asm__("Fn_71002C3AA0");

struct ObjF02280 {
    u8 mPad00[0x140];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u32 mUnk150;  // 0x150
    u8 mPad154[0x4];
    u64 mUnk158;  // 0x158
};

struct RetF02280 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetF02280 InitF02280(ObjF02280* self, f32 f0);

// 0x7100F02280
RetF02280 InitF02280(ObjF02280* self, f32 f0) {
    alignas(16) u8 frame[0x10];
    RetF02280 ret;
    u64 v0 = (u64)Got_7101822E08;
    ret.mUnk00 = 0;
    ret.mUnk08 = v0;
    ADD_REF_COUNT(v0);
    u64 v1 = self->mUnk158;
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
            u64 v15 = self->mUnk140;
            u64 v16 = self->mUnk148;
            At<u32>(v14, 0x20) = self->mUnk150;
            At<u64>(v14, 0x10) = v15;
            At<u64>(v14, 0x18) = v16;
        }
        m32 = m26;
    }
    return ret;
}
