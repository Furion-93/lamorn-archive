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

struct Props969DFC {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob4 mUnk18;  // 0x18
    Blob4 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob4 mUnk30;  // 0x30
    Blob1 mUnk34;  // 0x34
    Blob1 mUnk35;  // 0x35
    Blob1 mUnk36;  // 0x36
    Blob1 mUnk37;  // 0x37
    Blob1 mUnk38;  // 0x38
    Blob1 mUnk39;  // 0x39
    Blob1 mUnk3A;  // 0x3A
    Blob1 mUnk3B;  // 0x3B
};

void Fn_7100969DFC(Props969DFC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100969DFC");

// 0x7100969DFC
void Fn_7100969DFC(Props969DFC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x47FC4818:
            Fn_ReadProperty(&p->mUnk24, in, scope);
            break;
        case 0xCD9CF79B:
            Fn_ReadProperty(&p->mUnk1C, in, scope);
            break;
        case 0xE045DD9E:
            Fn_ReadBool(&p->mUnk36, in, scope);
            break;
        case 0xA014447B:
            Fn_71003628D0(&p->mUnk14, in, scope);
            break;
        case 0x77ED84A2:
            Fn_ReadBool(&p->mUnk39, in, scope);
            break;
        case 0x17B6B252:
            Fn_ReadBool(&p->mUnk3A, in, scope);
            break;
        case 0xD597F898:
            Fn_71003628D0(&p->mUnk0C, in, scope);
            break;
        case 0x686FF308:
            Fn_ReadBool(&p->mUnk35, in, scope);
            break;
        case 0x7707D2EE:
            Fn_71003628D0(&p->mUnk2C, in, scope);
            break;
        case 0x2D03D09C:
            Fn_ReadBool(&p->mUnk37, in, scope);
            break;
        case 0x5645E18A:
            Fn_71003628D0(&p->mUnk28, in, scope);
            break;
        case 0xAB9FD4BF:
            Fn_71003628D0(&p->mUnk30, in, scope);
            break;
        case 0x0D3F736A:
            Fn_71003628D0(&p->mUnk08, in, scope);
            break;
        case 0x75ED5791:
            Fn_ReadBool(&p->mUnk3B, in, scope);
            break;
        case 0x19817100:
            Fn_71003628D0(&p->mUnk20, in, scope);
            break;
        case 0x7F27D703:
            Fn_ReadBool(&p->mUnk34, in, scope);
            break;
        case 0x88F45D1A:
            Fn_71003628D0(&p->mUnk10, in, scope);
            break;
        case 0xEDED13D2:
            Fn_ReadBool(&p->mUnk38, in, scope);
            break;
        case 0x71085BC6:
            Fn_71003628D0(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
