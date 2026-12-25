// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    f32 mX, mY, mZ, mW;
    void CopyFrom(const Blob16& o) {
        f32 x = o.mX, y = o.mY, z = o.mZ, w = o.mW;
        mX = x;
        mY = y;
        mZ = z;
        mW = w;
    }
};

struct Props9CF080 {
    Blob16 mUnk00;  // 0x00
    Blob1 mUnk10;  // 0x10
};

void ReadProps9CF080(Props9CF080* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009CF080
void ReadProps9CF080(Props9CF080* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x93FC001A:
            {
                Blob16 tmp;  // count 3333
                Fn_ReadU32x4(&tmp, in);  // count 3333
                p->mUnk00.CopyFrom(tmp);  // count 3333
            }
            break;  // count 3333
        case 0x71144461:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 1111
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
