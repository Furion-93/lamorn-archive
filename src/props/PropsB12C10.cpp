// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_7100B13040(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B13040");
void Fn_7100B130B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B130B0");
void Fn_7100B131E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B131E0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsB13124(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsB13124P11PropsB13124R12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob128 {
    u8 mData[128];
};

struct PropsB12C10 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
    Blob20 mUnk30;  // 0x30
    u8 mPadUnk44[0x4];
    Blob32 mUnk48;  // 0x48
    Blob32 mUnk68;  // 0x68
    Blob32 mUnk88;  // 0x88
    Blob32 mUnkA8;  // 0xA8
    Blob24 mUnkC8;  // 0xC8
    Blob24 mUnkE0;  // 0xE0
    Blob128 mUnkF8;  // 0xF8
    Blob48 mUnk178;  // 0x178
    Blob16 mUnk1A8;  // 0x1A8
    Blob48 mUnk1B8;  // 0x1B8
    Blob48 mUnk1E8;  // 0x1E8
    Blob32 mUnk218;  // 0x218
    Blob32 mUnk238;  // 0x238
    Blob4 mUnk258;  // 0x258
    Blob4 mUnk25C;  // 0x25C
    Blob4 mUnk260;  // 0x260
    Blob4 mUnk264;  // 0x264
    Blob4 mUnk268;  // 0x268
    Blob4 mUnk26C;  // 0x26C
    Blob4 mUnk270;  // 0x270
    Blob1 mUnk274;  // 0x274
};

void Fn_7100B12C10(PropsB12C10* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B12C10");

// 0x7100B12C10
void Fn_7100B12C10(PropsB12C10* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x89973065:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk1A8 = tmp;
            }
            break;
        case 0x53767582:
            Fn_ReadPropsB13124(&p->mUnk1E8, in, scope);
            break;
        case 0xC75F6A0A:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x7A1E4035:
            Fn_ReadBool(&p->mUnk274, in, scope);
            break;
        case 0x9581D036:
            Fn_7100B130B0(&p->mUnkA8, in, scope);
            break;
        case 0x272C2A8A:
            Fn_7100B130B0(&p->mUnk48, in, scope);
            break;
        case 0xE5F26BA5:
            Fn_71006F2860(&p->mUnk68, in, scope);
            break;
        case 0x5905E0E8:
            Fn_7100B13040(&p->mUnk238, in, scope);
            break;
        case 0xC1D84AC2:
            Fn_ReadStringRefInto3E4060(&p->mUnkC8, in, scope);
            break;
        case 0x831E8AC6:
            Fn_71006F2860(&p->mUnk88, in, scope);
            break;
        case 0x85A5B67E:
            Fn_71003628D0(&p->mUnk258, in, scope);
            break;
        case 0x42634F23:
            Fn_7100B131E0(&p->mUnk218, in, scope);
            break;
        case 0x4E8365D3:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0xC3ECC71C:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xC69316CB:
            Fn_ReadProperty(&p->mUnk264, in, scope);
            break;
        case 0x5D609EB3:
            Fn_71005BA474(&p->mUnkF8, in, scope);
            break;
        case 0x5D9D0FFB:
            Fn_71001E2C20(&p->mUnk178, in, scope);
            break;
        case 0xE9AD3249:
            Fn_ReadProperty(&p->mUnk26C, in, scope);
            break;
        case 0xD8B32F9F:
            Fn_ReadPropsB13124(&p->mUnk1B8, in, scope);
            break;
        case 0x54A20976:
            Fn_ReadStringRefInto3E4060(&p->mUnkE0, in, scope);
            break;
        case 0xCB5E1239:
            Fn_ReadProperty(&p->mUnk270, in, scope);
            break;
        case 0x8DE0A9B1:
            Fn_ReadProperty(&p->mUnk260, in, scope);
            break;
        case 0xAD6A476F:
            Fn_ReadProperty(&p->mUnk25C, in, scope);
            break;
        case 0x23AD283F:
            Fn_ReadProperty(&p->mUnk268, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
