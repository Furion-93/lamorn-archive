// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProps599F00(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps599F00P11Props599F00R12CInputStream");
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
struct Blob20 {
    u8 mData[20];
};

struct PropsB14BBC {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob12 mUnk1C;  // 0x1C
    Blob1 mUnk28;  // 0x28
};

void Fn_7100B14BBC(PropsB14BBC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B14BBC");

// 0x7100B14BBC
[[gnu::cold]] void Fn_7100B14BBC(PropsB14BBC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 111
        u16 size = in.ReadShort();  // count 111
        switch (id) {  // count 111
        case 0x2F73708C:
            Fn_ReadProps599F00(&p->mUnk08, in, scope);  // count 100
            break;  // count 100
        case 0xD0AF9FE2:
            {
                Blob12 tmp;  // count 10
                Fn_ReadVector3(&tmp, in);  // count 10
                p->mUnk1C.CopyFrom(tmp);  // count 10
            }
            break;  // count 10
        case 0x30D0A6C6:
            Fn_ReadBool(&p->mUnk28, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
