// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj1080440 {
    u8 mPad00[0x90];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x20];
    u32 mUnkC0;  // 0xC0
};

struct Ret1080440 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1080440 Init1080440(Obj1080440* self);

// 0x7101080440
Ret1080440 Init1080440(Obj1080440* self) {
    Ret1080440 ret;
    u32 v0 = self->mUnkC0;
    u64 v1 = (u64)Got_7101822E08;
    u64 m31;
    u64 m29;
    if (((v0 >> 31) & 1) != 0) {
        ADD_REF_COUNT(v1);
        ret.mUnk00 = 0;
        ret.mUnk08 = v1;
        ADD_REF_COUNT(v1);
        m31 = v1;
        m29 = (u64)self;
    } else {
        u32 v2 = self->mUnk90;
        u64 m24;
        u64 m22;
        if ((s32)v0 >= (s32)v2) {
            ADD_REF_COUNT(v1);
            ret.mUnk00 = 0;
            ret.mUnk08 = v1;
            ADD_REF_COUNT(v1);
            m24 = v1;
            m22 = (u64)self;
        } else {
            u64 v3 = self->mUnk98;
            u64 t16 = (u64)(v3 + ((u64)v0 << 4));
            u64 v4 = At<u64>(t16, 0);
            u64 v5 = At<u64>(t16, 0x8);
            ADD_REF_COUNT(v5);
            u64 m16;
            if (v4 == 0) {
                ret.mUnk00 = 0;
                ret.mUnk08 = v1;
                ADD_REF_COUNT(v1);
                m16 = v4;
            } else {
                new (&ret) Result(((Result (*)(u64))VtableEntry(v4, 0x98))(v4));
                m16 = v4;
            }
            m24 = v5;
            m22 = m16;
        }
        m31 = m24;
        m29 = m22;
    }
    u32 m33;
    for (;;) {
        u32 t25 = __atomic_load_n(&At<u32>(m31, 0x8), __ATOMIC_ACQUIRE);
        u32 t26 = t25 - 1;
        u32 t27 = t25;
        u32 t28 = (u32)!__atomic_compare_exchange_n(&At<u32>(m31, 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t28 != 0) {
            continue;
        }
        m33 = t26;
        break;
    }
    if ((s32)m33 <= 0) {
        u64 v9 = At<u64>(At<u64>(m31, 0), 0x8);
        ((void (*)(u64, u64))v9)(m31, v9);
        return ret;
    }
    return ret;
}
