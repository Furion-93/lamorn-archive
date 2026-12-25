// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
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

struct Props8F8C28 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob12 mUnk68;  // 0x68
    Blob1 mUnk74;  // 0x74
    Blob1 mUnk75;  // 0x75
    Blob1 mUnk76;  // 0x76
    Blob1 mUnk77;  // 0x77
};

void Fn_71008F8C28(Props8F8C28* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008F8C28");

// 0x71008F8C28
void Fn_71008F8C28(Props8F8C28* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1139
        u16 size = in.ReadShort();  // count 1139
        switch (id) {  // count 1139
        case 0x69476EEC:
            Fn_ReadBool(&p->mUnk74, in, scope);
            break;
        case 0x4391BCB2:
            Fn_ReadBool(&p->mUnk77, in, scope);  // count 125
            break;  // count 125
        case 0x1BDC683B:
            Fn_ReadBool(&p->mUnk76, in, scope);  // count 10
            break;  // count 10
        case 0xCBB3FA18:
            Fn_ReadBool(&p->mUnk75, in, scope);  // count 1
            break;  // count 1
        case 0x3ADC9E04:
            {
                Blob12 tmp;  // count 1
                Fn_ReadVector3(&tmp, in);  // count 1
                p->mUnk68.CopyFrom(tmp);  // count 1
            }
            break;  // count 1
        case 0x9FF94E86:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 1
            break;  // count 1
        case 0xB7F6CE9C:
            Fn_71001E2C20(&p->mUnk38, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
