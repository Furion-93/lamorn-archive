// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710061A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
void Fn_71008611B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008611B0");
u32 Fn_71008612A0(CInputStream& in) __asm__("Fn_71008612A0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties004BC00C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z22ReadProperties004BC00CP18Properties004BC00CR12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob32 {
    u8 mData[32];
};

struct Props860F6C {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob32 mUnk28;  // 0x28
    Blob12 mUnk48;  // 0x48
    u32 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob1 mUnk60;  // 0x60
    Blob1 mUnk61;  // 0x61
    Blob1 mUnk62;  // 0x62
    Blob1 mUnk63;  // 0x63
    Blob1 mUnk64;  // 0x64
    Blob1 mUnk65;  // 0x65
};

void Fn_7100860F6C(Props860F6C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100860F6C");

// 0x7100860F6C
void Fn_7100860F6C(Props860F6C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x921BA633:
            Fn_710061A140(&p->mUnk28, in, scope);
            break;
        case 0x3F7B580B:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0xF9B84747:
            Fn_71008611B0(&p->mUnk08, in, scope);
            break;
        case 0x417278A0:
            Fn_ReadProperties004BC00C(&p->mUnk48, in, scope);
            break;
        case 0x40372206:
            Fn_ReadBool(&p->mUnk63, in, scope);
            break;
        case 0x463ED47E:
            p->mUnk54 = Fn_71008612A0(in);
            break;
        case 0xA6902E79:
            Fn_ReadBool(&p->mUnk62, in, scope);
            break;
        case 0x1725E801:
            Fn_ReadBool(&p->mUnk61, in, scope);
            break;
        case 0x262B1F78:
            Fn_ReadBool(&p->mUnk65, in, scope);
            break;
        case 0x10970E99:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0x49B0E95F:
            Fn_ReadBool(&p->mUnk64, in, scope);
            break;
        case 0xE7BCC169:
            Fn_ReadBool(&p->mUnk60, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
