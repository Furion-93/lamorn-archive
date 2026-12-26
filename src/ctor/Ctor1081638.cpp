// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");

struct Obj1081638 {
    u8 mPad00[0x90];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
};

struct Ret1081638 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1081638 Init1081638(Obj1081638* self);

// 0x7101081638
Ret1081638 Init1081638(Obj1081638* self) {
    Ret1081638 ret;
    u32 v0 = self->mUnkA0;
    u64 m31;
    u64 m29;
    if (((v0 >> 31) & 1) != 0) {
        ADD_REF_COUNT(kEmptyOwner);  // cold
        ret.mUnk00 = 0;  // cold
        ret.mUnk08 = kEmptyOwner;  // cold
        ADD_REF_COUNT(kEmptyOwner);  // cold
        m31 = (u64)kEmptyOwner;  // cold
        m29 = (u64)self;  // cold
    } else {
        u32 v1 = self->mUnk90;
        u64 m24;
        u64 m22;
        if ((s32)v0 >= (s32)v1) {
            ADD_REF_COUNT(kEmptyOwner);  // cold
            ret.mUnk00 = 0;  // cold
            ret.mUnk08 = kEmptyOwner;  // cold
            ADD_REF_COUNT(kEmptyOwner);  // cold
            m24 = (u64)kEmptyOwner;  // cold
            m22 = (u64)self;  // cold
        } else {
            u64 v2 = self->mUnk98;
            u64 t16 = (u64)(v2 + ((u64)v0 << 4));
            u64 v3 = At<u64>(t16, 0);
            u64 v4 = At<u64>(t16, 0x8);
            ADD_REF_COUNT(v4);
            u64 m16;
            if (v3 == 0) {
                ret.mUnk00 = 0;  // cold
                ret.mUnk08 = kEmptyOwner;  // cold
                ADD_REF_COUNT(kEmptyOwner);  // cold
                m16 = v3;  // cold
            } else {
                new (&ret) Result(((Result (*)(u64))VtableEntry(v3, 0x98))(v3));
                m16 = v3;
            }
            m24 = v4;
            m22 = m16;
        }
        m31 = m24;
        m29 = m22;
    }
    if ((s32)DROP_REF_COUNT(m31) <= 0) {
        u64 v8 = At<u64>(At<u64>(m31, 0), 0x8);  // warm 1
        ((void (*)(u64, u64))v8)(m31, v8);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
