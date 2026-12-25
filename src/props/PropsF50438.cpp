// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710069AFC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AFC0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    f32 mX, mY, mZ;
    void CopyFrom(const Blob12& o) {
        mX = o.mX;
        mY = o.mY;
        mZ = o.mZ;
    }
};
struct Blob16 {
    u8 mData[16];
};

struct PropsF50438 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    u8 mPadUnk14[0x4];
    Blob16 mUnk18;  // 0x18
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob1 mUnk30;  // 0x30
};

void Fn_7100F50438(PropsF50438* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F50438");

// 0x7100F50438
[[gnu::cold]] void Fn_7100F50438(PropsF50438* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x54EDB2FB:
            Fn_710069AFC0(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0x44A31287:
            Fn_ReadProperty(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0x69E9153E:
            Fn_ReadProperty(&p->mUnk2C, in, scope);  // count 9998
            break;  // count 9998
        case 0x6177AD53:
            Fn_ReadBool(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x1F89F49C:
            {
                Blob12 tmp;  // count 10000
                Fn_ReadVector3(&tmp, in);  // count 10000
                p->mUnk08.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        default:
            in.Skip(size);  // count 9999
            break;  // count 9999
        }
    }
}
