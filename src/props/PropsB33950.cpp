// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_710061A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
void Fn_7100B33A90(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B33A90");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsB33950 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob32 mUnk28;  // 0x28
    Blob4 mUnk48;  // 0x48
    Blob1 mUnk4C;  // 0x4C
    Blob1 mUnk4D;  // 0x4D
};

void Fn_7100B33950(PropsB33950* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B33950");

// 0x7100B33950
void Fn_7100B33950(PropsB33950* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x2AAED4DB:
            Fn_710061A140(&p->mUnk08, in, scope);
            break;
        case 0xD980ABD1:
            Fn_ReadBool(&p->mUnk4D, in, scope);
            break;
        case 0x2F4016AF:
            Fn_ReadBool(&p->mUnk4C, in, scope);
            break;
        case 0xD09981C3:
            Fn_7100B33A90(&p->mUnk28, in, scope);
            break;
        case 0x72B70784:
            Fn_71003628D0(&p->mUnk48, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
