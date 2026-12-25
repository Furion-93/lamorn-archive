// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsB0DF90 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob1 mUnk14;  // 0x14
    Blob1 mUnk15;  // 0x15
    Blob1 mUnk16;  // 0x16
};

void Fn_7100B0DF90(PropsB0DF90* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B0DF90");

// 0x7100B0DF90
void Fn_7100B0DF90(PropsB0DF90* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3E2D0344:
            Fn_ReadProperty(&p->mUnk0C, in, scope);
            break;
        case 0x5CE846E8:
            Fn_ReadBool(&p->mUnk16, in, scope);
            break;
        case 0x3C64C142:
            Fn_ReadProperty(&p->mUnk08, in, scope);
            break;
        case 0x450319F5:
            Fn_71003628D0(&p->mUnk10, in, scope);
            break;
        case 0xBEE73437:
            Fn_ReadBool(&p->mUnk14, in, scope);
            break;
        case 0x47088E9C:
            Fn_ReadBool(&p->mUnk15, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
