// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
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

struct PropsD0AC6C {
    Blob24 mUnk00;  // 0x00
    Blob12 mUnk18;  // 0x18
    Blob1 mUnk24;  // 0x24
};

void Fn_7100D0AC6C(PropsD0AC6C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100D0AC6C");

// 0x7100D0AC6C
void Fn_7100D0AC6C(PropsD0AC6C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3110
        u16 size = in.ReadShort();  // count 3110
        switch (id) {  // count 3110
        case 0x0AB4F260:
            Fn_ReadStringRefInto3E4060(&p->mUnk00, in, scope);  // count 2000
            break;  // count 2000
        case 0xD859A75B:
            Fn_ReadProperty(&p->mUnk24, in, scope);  // count 666
            break;  // count 666
        case 0x3FFB710C:
            {
                Blob12 tmp;  // count 444
                Fn_ReadVector3(&tmp, in);  // count 444
                p->mUnk18.CopyFrom(tmp);  // count 444
            }
            break;  // count 444
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
