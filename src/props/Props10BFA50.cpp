// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct Props10BFA50 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob1 mUnk40;  // 0x40
    Blob1 mUnk41;  // 0x41
    Blob1 mUnk42;  // 0x42
    Blob1 mUnk43;  // 0x43
};

void Fn_71010BFA50(Props10BFA50* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010BFA50");

// 0x71010BFA50
void Fn_71010BFA50(Props10BFA50* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x284033E7:
            Fn_ReadProperty(&p->mUnk38, in, scope);
            break;
        case 0xF6ACB621:
            Fn_ReadBool(&p->mUnk41, in, scope);
            break;
        case 0x3F3A857B:
            Fn_ReadBool(&p->mUnk42, in, scope);
            break;
        case 0x1AE52C3E:
            Fn_ReadProperty(&p->mUnk3C, in, scope);
            break;
        case 0x9FD2CD1C:
            Fn_ReadBool(&p->mUnk43, in, scope);
            break;
        case 0x3D1CE411:
            Fn_ReadBool(&p->mUnk40, in, scope);
            break;
        case 0xF63258ED:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
