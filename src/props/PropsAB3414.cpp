// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_7100AB3750(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AB3750");
void Fn_7100AB37C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AB37C0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsAB3414 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob32 mUnk28;  // 0x28
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob4 mUnk60;  // 0x60
    Blob4 mUnk64;  // 0x64
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob4 mUnk70;  // 0x70
    Blob4 mUnk74;  // 0x74
    Blob4 mUnk78;  // 0x78
    Blob1 mUnk7C;  // 0x7C
    Blob1 mUnk7D;  // 0x7D
    Blob1 mUnk7E;  // 0x7E
    Blob1 mUnk7F;  // 0x7F
};

void Fn_7100AB3414(PropsAB3414* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AB3414");

// 0x7100AB3414
void Fn_7100AB3414(PropsAB3414* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x9F774337:
            Fn_71003628D0(&p->mUnk64, in, scope);
            break;
        case 0x1261B573:
            Fn_7100AB3750(&p->mUnk08, in, scope);
            break;
        case 0xC6C273CD:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        case 0x5BBFE35E:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        case 0xB13D6BD5:
            Fn_71003628D0(&p->mUnk68, in, scope);
            break;
        case 0xF8B80BDE:
            Fn_71003628D0(&p->mUnk74, in, scope);
            break;
        case 0x6BDDE1AA:
            Fn_ReadProperty(&p->mUnk60, in, scope);
            break;
        case 0x82918B8D:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0x04CDB163:
            Fn_71003628D0(&p->mUnk58, in, scope);
            break;
        case 0x0B745324:
            Fn_7100AB37C0(&p->mUnk28, in, scope);
            break;
        case 0xB0C233C3:
            Fn_ReadBool(&p->mUnk7C, in, scope);
            break;
        case 0xC7A74C4D:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        case 0xDD89878D:
            Fn_ReadBool(&p->mUnk7E, in, scope);
            break;
        case 0x17EE91FC:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0x709B28E1:
            Fn_ReadBool(&p->mUnk7F, in, scope);
            break;
        case 0xA1813B4A:
            Fn_ReadProperty(&p->mUnk78, in, scope);
            break;
        case 0xA405102C:
            Fn_ReadBool(&p->mUnk7D, in, scope);
            break;
        case 0xBCED04C8:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0xC960234E:
            Fn_ReadProperty(&p->mUnk70, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
