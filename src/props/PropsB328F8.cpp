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

struct PropsB328F8 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    u8 mPadUnk14[0x4];
    Blob48 mUnk18;  // 0x18
    Blob1 mUnk48;  // 0x48
};

void Fn_7100B328F8(PropsB328F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B328F8");

// 0x7100B328F8
[[gnu::cold]] void Fn_7100B328F8(PropsB328F8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0x3B0FF045:
            {
                Blob12 tmp;  // count 2
                Fn_ReadVector3(&tmp, in);  // count 2
                p->mUnk08.CopyFrom(tmp);  // count 2
            }
            break;  // count 2
        case 0xCE51A513:
            Fn_ReadBool(&p->mUnk48, in, scope);  // count 2
            break;  // count 2
        case 0x291FB57E:
            Fn_71001E2C20(&p->mUnk18, in, scope);  // count 8
            break;  // count 8
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
