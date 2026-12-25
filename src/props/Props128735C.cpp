// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7101287460(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101287460");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob16 {
    u8 mData[16];
};

struct Props128735C {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    u8 mPadUnk14[0x4];
    Blob16 mUnk18;  // 0x18
    Blob1 mUnk28;  // 0x28
};

void Fn_710128735C(Props128735C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710128735C");

// 0x710128735C
void Fn_710128735C(Props128735C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x80C3EE02:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x8FB2AF9A:
            Fn_7101287460(&p->mUnk18, in, scope);
            break;
        case 0x5844616F:
            Fn_ReadBool(&p->mUnk28, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
