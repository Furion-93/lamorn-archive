// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// Status M: MP4_EQUIV_SRET=0 equiv EQUAL 100 %/99 % (the x8 the original leaves at its tail calls is no result
// address); --mutate 24: 23 different, 1 inconclusive.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71001D7AA0() __asm__("Fn_71001D7AA0") NOCAPTURE;
void Fn_71001D7D9C(void*) __asm__("Fn_71001D7D9C");
void Fn_71001D7EA8(void*) __asm__("Fn_71001D7EA8");
void Init1D6D30(u64, u64) __asm__("_Z10Init1D6D30P9Obj1D6D30m");
void PushSharedValue(void*,
                     u64) __asm__("_Z15PushSharedValueP12PolicyVectorI19SharedValueRecord1821TaggedUncheckedPolicyEOS0_");
void ReserveSharedValues(void*,
                         u64) __asm__("_Z19ReserveSharedValuesP12PolicyVectorI19SharedValueRecord1821TaggedUncheckedPolicyEm");

struct Obj1D6A54 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPad0D[0x3];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x5C];
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mUnk7C;  // 0x7C
    u8 mPad7D[0x3];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x64];
    u64 mUnkE8;  // 0xE8
};

struct Ret1D6A54 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret1D6A54 Fn_71001D6A54(Obj1D6A54* self) __asm__("Fn_71001D6A54");

// 0x71001D6A54
Ret1D6A54 Fn_71001D6A54(Obj1D6A54* self) {
    alignas(8) u8 loc8[0x18];
    alignas(16) u8 loc20[0x40];
    Ret1D6A54 ret;
    u32 v0 = self->mUnk08;
    if (v0 == 0) {
        u64 v1 = (u64)Got_7101822E08;
        At<void*>(loc20, 0x28) = &ret;
        ret.mUnk00 = 0;
        ret.mUnk08 = v1;
        ADD_REF_COUNT(v1);
        u8* v2 = At<u8*>(loc20, 0x28);
        At<u64>(v2, 0x10) = 1;
        new (loc20) Result(Fn_71001D7AA0());
        if (At<u64>(v2, 0) != At<u64>(loc20, 0)) {
            if ((s32)DROP_REF_COUNT(At<u64>(At<u8*>(loc20, 0x28), 0x8)) <= 0) {
                u64 v8 = At<u64>(At<u8*>(loc20, 0x28), 0x8);
                ((void (*)(u64))VtableEntry(v8, 0x8))(v8);
            }
            u64 v11 = At<u64>(loc20, 0);
            u64 v12 = At<u64>(loc20, 0x8);
            u8* v13 = At<u8*>(loc20, 0x28);
            At<u64>(loc20, 0) = 0;
            At<u64>(loc20, 0x8) = v1;
            At<u64>(v13, 0) = v11;
            At<u64>(v13, 0x8) = v12;
            ADD_REF_COUNT(v1);
        }
        ReleaseRefAtWarm1((u8*)loc20 + 0x8);
        Fn_71001D7EA8((u8*)self + 0x78);
        Init1D6D30((u64)((u64)self + 0x78), At<u64>(loc20, 0x28));
        return ret;
    }
    u64 v19 = self->mUnk70;
    u8* t17 = (u8*)((u64)(v19 + (u64)(s64)(s32)(v0 - 1) * (u64)(s64)(s32)0x18u));
    u64 v20 = At<u64>(t17, 0);
    u64 v21 = At<u64>(t17, 0x8);
    ret.mUnk00 = v20;
    ret.mUnk08 = v21;
    ADD_REF_COUNT(v21);
    u64 v22 = self->mUnkE8;
    u32 v23 = self->mUnk08;
    ret.mUnk10 = v22;
    self->mUnk08 = v23 - 1;
    u32 v24 = self->mUnk0C;
    At<void*>(self, 0xE8) = (u8*)v22 + 0x1;
    if (v24 != 0) {
        Fn_71001D7D9C((u8*)self + 0x60);
    } else {
        u64 v25 = (u64)(s32)self->mUnk10;
        u64 t23 = (u64)((u64)((u64)self + 0x10) + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0x18u);
        u8* t24 = (u8*)(t23 + 8);
        if ((s32)DROP_REF_COUNT(At<u64>(t23, -8)) <= 0) {
            u64 v27 = At<u64>(t24, -0x10);
            ((void (*)(u64))VtableEntry(v27, 0x8))(v27);
        }
        u32 v30 = self->mUnk10;
        self->mUnk10 = v30 - 1;
    }
    u8* v31 = (u8*)((u64)(s32)self->mUnk78);
    u32 v32 = self->mUnk7C;
    u32 m53;
    u64 m51;
    u64 m54;
    u64 m55;
    u64 m52;
    if (v32 != 0) {
        m53 = v32;
        m51 = (u64)self;
        m54 = (u64)&ret;
        m55 = (u64)((u64)self + 0x78);
        m52 = (u64)((u64)v31 + 0x1);
    } else {
        u32 m44;
        u64 m42;
        u64 m45;
        u64 m46;
        u64 m43;
        if ((u64)((u64)v31 + 0x1) >= 4) {
            At<void*>(loc8, 0x8) = (u8*)self + 0x78;
            At<void*>(loc20, 0x28) = &ret;
            self->mUnk7C = 1;
            At<void*>(loc8, 0) = v31 + 0x1;
            ReserveSharedValues((u8*)self + 0xD0, (u64)((u64)v31 + 0x1));
            u64 v33 = (u64)(s32)self->mUnk80;
            At<void*>(loc8, 0x10) = self;
            if ((u32)v33 != 0) {
                u64 v34 = At<u64>(loc8, 0x10);
                u64 l0 = (u64)v34 + 0x88;
                u64 l1 = (v33 + (v33 << 1)) << 3;
                for (;;) {
                    PushSharedValue((u8*)self + 0xD0, l0);
                    u64 t32 = l1 - 0x18ull;
                    if (l1 == 0x18ull) {
                        break;
                    }
                    l0 = (u64)l0 + 0x18;
                    l1 = t32;
                }
            }
            u64 v35 = At<u64>(loc8, 0x8);
            u64 v36 = At<u64>(loc8, 0x10);
            u64 v37 = At<u64>(loc8, 0);
            u64 v38 = At<u64>(v36, 0xD8);
            u32 v39 = At<u8>(v36, 0x7C);
            At<u64>(v36, 0xE0) = v38;
            u64 v40 = At<u64>(loc20, 0x28);
            m44 = v39;
            m42 = v36;
            m45 = v40;
            m46 = v35;
            m43 = v37;
        } else {
            m44 = v32;
            m42 = (u64)self;
            m45 = (u64)&ret;
            m46 = (u64)((u64)self + 0x78);
            m43 = (u64)((u64)v31 + 0x1);
        }
        m53 = m44;
        m51 = m42;
        m54 = m45;
        m55 = m46;
        m52 = m43;
    }
    u64 m64;
    u64 m63;
    if (m53 != 0) {
        ReserveSharedValues((u8*)m51 + 0xD0, m52);
        At<u64>(m51, 0xE0) = At<u64>(m51, 0xD8);
        m64 = m55;
        m63 = m54;
    } else {
        m64 = m55;
        m63 = m54;
    }
    Init1D6D30(m64, m63);
    return ret;
}
