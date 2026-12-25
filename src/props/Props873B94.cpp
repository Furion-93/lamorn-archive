// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
u32 Fn_7100873DA0(CInputStream& in) __asm__("Fn_7100873DA0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props873B94 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob4 mUnk18;  // 0x18
    Blob4 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob1 mUnk24;  // 0x24
    Blob1 mUnk25;  // 0x25
    Blob1 mUnk26;  // 0x26
    Blob1 mUnk27;  // 0x27
    Blob1 mUnk28;  // 0x28
};

void Fn_7100873B94(Props873B94* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100873B94");

// 0x7100873B94
void Fn_7100873B94(Props873B94* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7245CCE2:
            p->mUnk08 = Fn_7100873DA0(in);
            break;
        case 0x1C4BC52B:
            Fn_71003628D0(&p->mUnk10, in, scope);
            break;
        case 0xE744C1D6:
            Fn_ReadBool(&p->mUnk25, in, scope);
            break;
        case 0x321284A5:
            Fn_71003628D0(&p->mUnk14, in, scope);
            break;
        case 0x51E25E8C:
            Fn_ReadBool(&p->mUnk26, in, scope);
            break;
        case 0xE781643C:
            Fn_71003628D0(&p->mUnk0C, in, scope);
            break;
        case 0x1113AFBD:
            Fn_ReadBool(&p->mUnk27, in, scope);
            break;
        case 0xAF841D32:
            Fn_ReadBool(&p->mUnk28, in, scope);
            break;
        case 0x39AB90D5:
            Fn_ReadBool(&p->mUnk24, in, scope);
            break;
        case 0x8B59A8C9:
            Fn_71003628D0(&p->mUnk18, in, scope);
            break;
        case 0x1D3F5175:
            Fn_71003628D0(&p->mUnk1C, in, scope);
            break;
        case 0xF67762E8:
            Fn_ReadProperty(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
