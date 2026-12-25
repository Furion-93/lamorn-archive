// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71008611B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008611B0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps9C5094(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps9C5094P11Props9C5094R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps9C5180(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps9C5180P11Props9C5180R12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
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
struct Blob64 {
    u8 mData[64];
};
struct Blob240 {
    u8 mData[240];
};

struct Props9C4C5C {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob24 mUnk20;  // 0x20
    Blob24 mUnk38;  // 0x38
    Blob24 mUnk50;  // 0x50
    Blob32 mUnk68;  // 0x68
    Blob240 mUnk88;  // 0x88
    Blob48 mUnk178;  // 0x178
    Blob240 mUnk1A8;  // 0x1A8
    Blob48 mUnk298;  // 0x298
    Blob48 mUnk2C8;  // 0x2C8
    Blob48 mUnk2F8;  // 0x2F8
    Blob48 mUnk328;  // 0x328
    Blob64 mUnk358;  // 0x358
    Blob64 mUnk398;  // 0x398
    Blob4 mUnk3D8;  // 0x3D8
    Blob4 mUnk3DC;  // 0x3DC
    Blob4 mUnk3E0;  // 0x3E0
    Blob4 mUnk3E4;  // 0x3E4
    Blob4 mUnk3E8;  // 0x3E8
    Blob4 mUnk3EC;  // 0x3EC
    Blob4 mUnk3F0;  // 0x3F0
    Blob4 mUnk3F4;  // 0x3F4
    Blob1 mUnk3F8;  // 0x3F8
    Blob1 mUnk3F9;  // 0x3F9
    Blob1 mUnk3FA;  // 0x3FA
};

void Fn_71009C4C5C(Props9C4C5C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009C4C5C");

// 0x71009C4C5C
void Fn_71009C4C5C(Props9C4C5C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x70234500:
            Fn_ReadProperty(&p->mUnk3F0, in, scope);
            break;
        case 0xD74ED9E6:
            Fn_ReadBool(&p->mUnk3FA, in, scope);
            break;
        case 0x576AA237:
            Fn_ReadProps9C5094(&p->mUnk398, in, scope);
            break;
        case 0x8E5492A1:
            Fn_ReadProperty(&p->mUnk3EC, in, scope);
            break;
        case 0xEE56001D:
            Fn_71001E2C20(&p->mUnk328, in, scope);
            break;
        case 0x5E8B14BB:
            Fn_ReadBool(&p->mUnk3F9, in, scope);
            break;
        case 0xFD131CEB:
            Fn_71001E2C20(&p->mUnk178, in, scope);
            break;
        case 0xB88FFCBA:
            Fn_71001E2C20(&p->mUnk298, in, scope);
            break;
        case 0x00553ED4:
            Fn_ReadProps9C5180(&p->mUnk1A8, in, scope);
            break;
        case 0x5EF11896:
            Fn_71008611B0(&p->mUnk68, in, scope);
            break;
        case 0x6E48E7E4:
            Fn_ReadProps9C5094(&p->mUnk358, in, scope);
            break;
        case 0xCE0E412B:
            Fn_ReadProperty(&p->mUnk3F4, in, scope);
            break;
        case 0xD067ED78:
            Fn_ReadProperty(&p->mUnk3DC, in, scope);
            break;
        case 0x8AFFB2D8:
            Fn_71001E2C20(&p->mUnk2F8, in, scope);
            break;
        case 0xDDEDD623:
            Fn_71001E2C20(&p->mUnk2C8, in, scope);
            break;
        case 0x5E3B0BA8:
            Fn_ReadProperty(&p->mUnk3E8, in, scope);
            break;
        case 0xEE9BC9FD:
            Fn_ReadProps9C5180(&p->mUnk88, in, scope);
            break;
        case 0x91E85091:
            Fn_ReadProperty(&p->mUnk3E0, in, scope);
            break;
        case 0x5C77E0D0:
            Fn_ReadBool(&p->mUnk3F8, in, scope);
            break;
        case 0x4A24CF8C:
            Fn_ReadProperty(&p->mUnk3E4, in, scope);
            break;
        case 0x8925702C:
            Fn_ReadStringRefInto3E4060(&p->mUnk20, in, scope);
            break;
        case 0xE4094D42:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);
            break;
        case 0x54AB3BA6:
            Fn_ReadProperty(&p->mUnk3D8, in, scope);
            break;
        case 0x03BABCE8:
            Fn_ReadStringRefInto3E4060(&p->mUnk50, in, scope);
            break;
        case 0x30EEC6B4:
            Fn_ReadStringRefInto3E4060(&p->mUnk38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
