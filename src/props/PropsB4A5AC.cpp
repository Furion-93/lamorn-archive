// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_7100825110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100825110");
void Fn_71008611B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008611B0");
void Fn_7100B4A9E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B4A9E0");
void Fn_7100B4AA50(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B4AA50");
void Fn_7100B4AAC4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B4AAC4");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    u8 mData[12];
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
struct Blob320 {
    u8 mData[320];
};

struct PropsB4A5AC {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    u8 mPadUnk14[0x4];
    Blob24 mUnk18;  // 0x18
    Blob12 mUnk30;  // 0x30
    Blob12 mUnk3C;  // 0x3C
    Blob32 mUnk48;  // 0x48
    Blob32 mUnk68;  // 0x68
    Blob20 mUnk88;  // 0x88
    u8 mPadUnk9C[0x4];
    Blob320 mUnkA0;  // 0xA0
    Blob32 mUnk1E0;  // 0x1E0
    Blob32 mUnk200;  // 0x200
    Blob32 mUnk220;  // 0x220
    Blob32 mUnk240;  // 0x240
    Blob20 mUnk260;  // 0x260
    Blob4 mUnk274;  // 0x274
    Blob4 mUnk278;  // 0x278
    Blob4 mUnk27C;  // 0x27C
    Blob4 mUnk280;  // 0x280
    Blob4 mUnk284;  // 0x284
    Blob4 mUnk288;  // 0x288
    Blob4 mUnk28C;  // 0x28C
    Blob4 mUnk290;  // 0x290
    Blob4 mUnk294;  // 0x294
    Blob1 mUnk298;  // 0x298
};

void Fn_7100B4A5AC(PropsB4A5AC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B4A5AC");

// 0x7100B4A5AC
void Fn_7100B4A5AC(PropsB4A5AC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE67F110C:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk260 = tmp;
            }
            break;
        case 0xD3CEE1BC:
            Fn_7100B4AAC4(&p->mUnkA0, in, scope);
            break;
        case 0x752F0002:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x843131D8:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);
            break;
        case 0xA4B9C1DD:
            Fn_71008611B0(&p->mUnk240, in, scope);
            break;
        case 0x481744EC:
            Fn_71008611B0(&p->mUnk200, in, scope);
            break;
        case 0x600D7A27:
            Fn_7100825110(&p->mUnk48, in, scope);
            break;
        case 0x8B935D81:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk88 = tmp;
            }
            break;
        case 0xD3EFA6E6:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x7434C5A2:
            Fn_71003628D0(&p->mUnk280, in, scope);
            break;
        case 0x81EA3B82:
            Fn_71003628D0(&p->mUnk284, in, scope);
            break;
        case 0x928D82E8:
            Fn_ReadProperty(&p->mUnk290, in, scope);
            break;
        case 0x57170519:
            Fn_ReadProperty(&p->mUnk274, in, scope);
            break;
        case 0x8A1A4FF3:
            Fn_7100B4AA50(&p->mUnk1E0, in, scope);
            break;
        case 0xE4E61301:
            Fn_ReadBool(&p->mUnk298, in, scope);
            break;
        case 0x2C3038C2:
            Fn_71008611B0(&p->mUnk220, in, scope);
            break;
        case 0x37F02395:
            Fn_7100B4A9E0(&p->mUnk68, in, scope);
            break;
        case 0xC5A52364:
            Fn_ReadProperty(&p->mUnk294, in, scope);
            break;
        case 0x12CBF22A:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk3C = tmp;
            }
            break;
        case 0xD6735FBB:
            Fn_ReadProperty(&p->mUnk27C, in, scope);
            break;
        case 0x9EFBFFD0:
            Fn_ReadProperty(&p->mUnk278, in, scope);
            break;
        case 0xC282F3DA:
            Fn_71003628D0(&p->mUnk288, in, scope);
            break;
        case 0x79C4634A:
            Fn_ReadProperty(&p->mUnk28C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
