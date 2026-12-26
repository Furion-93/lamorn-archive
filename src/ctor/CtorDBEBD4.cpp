// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDBEBD4 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xC];
    f32 mUnk28;  // 0x28
    u8 mPad2C[0xC];
    f32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    f32 mUnk48;  // 0x48
    u8 mPad4C[0xC];
    f32 mUnk58;  // 0x58
    u8 mPad5C[0xC];
    f32 mUnk68;  // 0x68
    u8 mPad6C[0xC];
    f32 mUnk78;  // 0x78
};

struct RetDBEBD4 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x14];
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
};

RetDBEBD4 InitDBEBD4(ObjDBEBD4* self);

// 0x7100DBEBD4
RetDBEBD4 InitDBEBD4(ObjDBEBD4* self) {
    RetDBEBD4 ret;
    u32 v0 = self->mUnk18;
    f32 m24;
    f32 m26;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m25;
    if ((s32)v0 > 0) {
        f32 v1 = self->mUnk28;
        f32 t0 = v1 + 0.0f;
        At<f32>(&ret, 0x4) = v1;
        f32 m16;
        f32 m18;
        f32 m13;
        f32 m14;
        f32 m15;
        f32 m17;
        if (v0 == 1) {
            At<u32>(&ret, 0x8) = 0;
            ret.mUnk00 = 2;
            At<u32>(&ret, 0xC) = 0;
            At<u32>(&ret, 0x10) = 0;
            At<u32>(&ret, 0x14) = 0;
            m16 = t0 + 0.0f;
            m18 = 0.0f;
            m13 = 0.0f;
            m14 = 0.0f;
            m15 = 0.0f;
            m17 = 0.0f;
        } else {
            f32 v2 = self->mUnk38;
            f32 t2 = t0 + v2;
            At<f32>(&ret, 0x8) = v2;
            f32 m10;
            f32 m12;
            f32 m8;
            f32 m9;
            f32 m11;
            if (v0 <= 2) {
                At<u32>(&ret, 0xC) = 0;
                At<u32>(&ret, 0x10) = 0;
                At<u32>(&ret, 0x14) = 0;
                m10 = t2 + 0.0f;
                m12 = 0.0f;
                m8 = 0.0f;
                m9 = 0.0f;
                m11 = 0.0f;
            } else {
                f32 v3 = self->mUnk48;
                f32 t4 = t2 + v3;
                At<f32>(&ret, 0xC) = v3;
                f32 m5;
                f32 m7;
                f32 m4;
                f32 m6;
                if (v0 == 3) {
                    At<u32>(&ret, 0x10) = 0;
                    At<u32>(&ret, 0x14) = 0;
                    m5 = t4 + 0.0f;
                    m7 = 0.0f;
                    m4 = 0.0f;
                    m6 = 0.0f;
                } else {
                    f32 v4 = self->mUnk58;
                    f32 t6 = t4 + v4;
                    At<f32>(&ret, 0x10) = v4;
                    f32 m1;
                    f32 m3;
                    f32 m2;
                    if (v0 <= 4) {
                        At<u32>(&ret, 0x14) = 0;
                        m1 = t6;
                        m3 = 0.0f;
                        m2 = 0.0f;
                    } else {
                        f32 v5 = self->mUnk68;
                        f32 t7 = t6 + v5;
                        At<f32>(&ret, 0x14) = v5;
                        f32 m0 = v0 == 5 ? 0.0f : self->mUnk78;
                        m1 = t7;
                        m3 = m0;
                        m2 = v5;
                    }
                    m5 = m1;
                    m7 = m3;
                    m4 = v4;
                    m6 = m2;
                }
                m10 = m5;
                m12 = m7;
                m8 = v3;
                m9 = m4;
                m11 = m6;
            }
            m16 = m10;
            m18 = m12;
            m13 = v2;
            m14 = m8;
            m15 = m9;
            m17 = m11;
        }
        m24 = m16;
        m26 = m18;
        m20 = v1;
        m21 = m13;
        m22 = m14;
        m23 = m15;
        m25 = m17;
    } else {
        At<u32>(&ret, 0x4) = 0;
        At<u32>(&ret, 0x8) = 0;
        ret.mUnk00 = 2;
        At<u32>(&ret, 0xC) = 0;
        At<u32>(&ret, 0x10) = 0;
        At<u32>(&ret, 0x14) = 0;
        m24 = 0.0f + 0.0f;
        m26 = 0.0f;
        m20 = 0.0f;
        m21 = 0.0f;
        m22 = 0.0f;
        m23 = 0.0f;
        m25 = 0.0f;
    }
    f32 t9 = m24 + m26;
    ret.mUnk18 = m26;
    ret.mUnk00 = 6;
    if (!(t9 > 0.0f)) {
    } else {
        At<f32>(&ret, 0x4) = m20 / t9;
        At<f32>(&ret, 0x8) = m21 / t9;
        At<f32>(&ret, 0xC) = m22 / t9;
        At<f32>(&ret, 0x10) = m23 / t9;
        f32 t14 = m25 / t9;
        f32 t15 = m26 / t9;
        At<f32>(&ret, 0x14) = t14;
        ret.mUnk18 = t15;
    }
    return ret;
}
