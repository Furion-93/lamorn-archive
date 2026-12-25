// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");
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
struct Blob24 {
    u8 mData[24];
};

struct PropsA1BE04 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    u8 mPadUnk14[0x4];
    Blob24 mUnk18;  // 0x18
    Blob1 mUnk30;  // 0x30
};

void Fn_7100A1BE04(PropsA1BE04* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A1BE04");

// 0x7100A1BE04
void Fn_7100A1BE04(PropsA1BE04* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1008
        u16 size = in.ReadShort();  // count 1008
        switch (id) {  // count 1008
        case 0x75ADA4BD:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);
            break;
        case 0x0A848C86:
            {
                Blob12 tmp;  // count 4
                Fn_ReadVector3(&tmp, in);  // count 4
                p->mUnk08.CopyFrom(tmp);  // count 4
            }
            break;  // count 4
        case 0xBDE855B4:
            Fn_ReadBool(&p->mUnk30, in, scope);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
