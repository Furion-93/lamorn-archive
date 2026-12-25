// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100A9DE70(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A9DE70");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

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

struct PropsA9DD64 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob12 mUnk18;  // 0x18
    Blob12 mUnk24;  // 0x24
};

void Fn_7100A9DD64(PropsA9DD64* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A9DD64");

// 0x7100A9DD64
[[gnu::cold]] void Fn_7100A9DD64(PropsA9DD64* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2010
        u16 size = in.ReadShort();  // count 2010
        switch (id) {  // count 2010
        case 0x1FEE9ADB:
            Fn_7100A9DE70(&p->mUnk08, in, scope);
            break;
        case 0xC0932F5E:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk24.CopyFrom(tmp);
            }
            break;
        case 0x499948BA:
            {
                Blob12 tmp;  // count 10
                Fn_ReadVector3(&tmp, in);  // count 10
                p->mUnk18.CopyFrom(tmp);  // count 10
            }
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
