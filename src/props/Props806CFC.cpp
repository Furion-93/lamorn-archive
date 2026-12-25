// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100553934(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100553934");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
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

struct Props806CFC {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    u8 mPadUnk14[0x4];
    Blob48 mUnk18;  // 0x18
    Blob1 mUnk48;  // 0x48
    Blob1 mUnk49;  // 0x49
    Blob1 mUnk4A;  // 0x4A
    Blob1 mUnk4B;  // 0x4B
    Blob1 mUnk4C;  // 0x4C
};

void Fn_7100806CFC(Props806CFC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100806CFC");

// 0x7100806CFC
void Fn_7100806CFC(Props806CFC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 499
        u16 size = in.ReadShort();  // count 499
        switch (id) {  // count 499
        case 0x000AACBF:
            Fn_ReadBool(&p->mUnk48, in, scope);  // count 333
            break;  // count 333
        case 0xE61407A9:
            Fn_7100553934(&p->mUnk18, in, scope);  // count 111
            break;  // count 111
        case 0x7FB16C5D:
            Fn_ReadBool(&p->mUnk4C, in, scope);  // count 37
            break;  // count 37
        case 0xD7DA85B3:
            Fn_ReadBool(&p->mUnk49, in, scope);  // count 12
            break;  // count 12
        case 0xD0162489:
            Fn_ReadBool(&p->mUnk4A, in, scope);  // count 4
            break;  // count 4
        case 0x44B9ADC6:
            Fn_ReadBool(&p->mUnk4B, in, scope);  // count 1
            break;  // count 1
        case 0xB5531402:
            {
                Blob12 tmp;  // count 1
                Fn_ReadVector3(&tmp, in);  // count 1
                p->mUnk08.CopyFrom(tmp);  // count 1
            }
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
