// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u32 Fn_71007B04C0(CInputStream& in) __asm__("Fn_71007B04C0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob12 {
    f32 mX, mY, mZ;
    void CopyFrom(const Blob12& o) {
        mX = o.mX;
        mY = o.mY;
        mZ = o.mZ;
    }
};
struct Blob48 {
    u8 mData[48];
};

struct PropsB5D320 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob8 mUnk68;  // 0x68
    Blob12 mUnk70;  // 0x70
    Blob12 mUnk7C;  // 0x7C
    u32 mUnk88;  // 0x88
    Blob1 mUnk8C;  // 0x8C
    Blob1 mUnk8D;  // 0x8D
};

void Fn_7100B5D320(PropsB5D320* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B5D320");

// 0x7100B5D320
void Fn_7100B5D320(PropsB5D320* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x8AFFFEBB:
            {
                Blob12 tmp;  // count 137
                Fn_ReadVector3(&tmp, in);  // count 137
                p->mUnk70.CopyFrom(tmp);  // count 137
            }
            break;  // count 137
        case 0x73173467:
            p->mUnk88 = Fn_71007B04C0(in);  // count 357
            break;  // count 357
        case 0xA6635704:
            {
                Blob12 tmp;  // count 135
                Fn_ReadVector3(&tmp, in);  // count 135
                p->mUnk7C.CopyFrom(tmp);  // count 135
            }
            break;  // count 135
        case 0x5AEBB714:
            Fn_71001E2C20(&p->mUnk38, in, scope);  // count 136
            break;  // count 136
        case 0xA98D23F2:
            Fn_ReadBool(&p->mUnk8D, in, scope);  // count 194
            break;  // count 194
        case 0xBBFB9468:
            Fn_ReadProperties450F94(&p->mUnk68, in, scope);  // count 250
            break;  // count 250
        case 0xD91582EB:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 358
            break;  // count 358
        case 0x3706ADFA:
            Fn_ReadBool(&p->mUnk8C, in, scope);  // count 195
            break;  // count 195
        default:
            in.Skip(size);  // count 124
            break;  // count 124
        }
    }
}
