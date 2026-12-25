// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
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

struct Props91FAF0 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    Blob1 mUnk14;  // 0x14
    Blob1 mUnk15;  // 0x15
};

void Fn_710091FAF0(Props91FAF0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710091FAF0");

// 0x710091FAF0
void Fn_710091FAF0(Props91FAF0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xED446ED8:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk08.CopyFrom(tmp);
            }
            break;
        case 0x3B431EA6:
            Fn_ReadBool(&p->mUnk14, in, scope);  // cold
            break;  // cold
        case 0x883D49A6:
            Fn_ReadBool(&p->mUnk15, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
