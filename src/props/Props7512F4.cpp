// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710061A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
u8 Fn_7100751420(CInputStream& in) __asm__("Fn_7100751420");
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
struct Blob32 {
    u8 mData[32];
};

struct Props7512F4 {
    Blob12 mUnk00;  // 0x00
    u8 mPadUnk0C[0x4];
    Blob32 mUnk10;  // 0x10
    u8 mUnk30;  // 0x30
    Blob1 mUnk31;  // 0x31
};

void ReadProps7512F4(Props7512F4* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007512F4
void ReadProps7512F4(Props7512F4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x18B98B84:
            p->mUnk30 = Fn_7100751420(in);  // count 333
            break;  // count 333
        case 0xCAB5D2A1:
            Fn_710061A140(&p->mUnk10, in, scope);  // count 111
            break;  // count 111
        case 0x2B030735:
            {
                Blob12 tmp;  // count 37
                Fn_ReadVector3(&tmp, in);  // count 37
                p->mUnk00.CopyFrom(tmp);  // count 37
            }
            break;  // count 37
        case 0x8175E158:
            Fn_ReadBool(&p->mUnk31, in, scope);  // count 12
            break;  // count 12
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
