// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_710079C590(CInputStream& in) __asm__("Fn_710079C590");
void Fn_7100924830(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100924830");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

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

struct PropsA2B16C {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    u8 mPadUnk14[0x4];
    Blob32 mUnk18;  // 0x18
    u32 mUnk38;  // 0x38
};

void Fn_7100A2B16C(PropsA2B16C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A2B16C");

// 0x7100A2B16C
void Fn_7100A2B16C(PropsA2B16C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xCAE355E9:
            Fn_7100924830(&p->mUnk18, in, scope);
            break;
        case 0xF8E50E2F:
            {
                Blob12 tmp;  // cold
                Fn_ReadVector3(&tmp, in);  // cold
                p->mUnk08.CopyFrom(tmp);  // cold
            }
            break;  // cold
        case 0x7623B3B6:
            p->mUnk38 = Fn_710079C590(in);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
