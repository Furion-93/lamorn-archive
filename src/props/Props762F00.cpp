// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProps763014(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps763014P11Props763014R12CInputStream");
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

struct Props762F00 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob12 mUnk0C;  // 0x0C
    Blob1 mUnk18;  // 0x18
    Blob1 mUnk19;  // 0x19
};

void Fn_7100762F00(Props762F00* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100762F00");

// 0x7100762F00
void Fn_7100762F00(Props762F00* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1101
        u16 size = in.ReadShort();  // count 1101
        switch (id) {  // count 1101
        case 0x12F82EB1:
            Fn_ReadProps763014(&p->mUnk08, in, scope);
            break;
        case 0xAE07F5CA:
            {
                Blob12 tmp;  // count 100
                Fn_ReadVector3(&tmp, in);  // count 100
                p->mUnk0C.CopyFrom(tmp);  // count 100
            }
            break;  // count 100
        case 0xF900F438:
            Fn_ReadBool(&p->mUnk18, in, scope);  // cold
            break;  // cold
        case 0x9FB83F8F:
            Fn_ReadBool(&p->mUnk19, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
