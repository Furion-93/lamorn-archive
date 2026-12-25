// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps7FBC18(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7FBC18P11Props7FBC18R12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob128 {
    u8 mData[128];
};

struct Props12C61BC {
    u8 mPadUnk00[0x8];
    Blob128 mUnk08;  // 0x08
    Blob8 mUnk88;  // 0x88
    Blob48 mUnk90;  // 0x90
    Blob24 mUnkC0;  // 0xC0
    Blob24 mUnkD8;  // 0xD8
    Blob8 mUnkF0;  // 0xF0
    Blob8 mUnkF8;  // 0xF8
    Blob8 mUnk100;  // 0x100
    Blob4 mUnk108;  // 0x108
    Blob4 mUnk10C;  // 0x10C
    Blob4 mUnk110;  // 0x110
    Blob4 mUnk114;  // 0x114
    Blob4 mUnk118;  // 0x118
    Blob4 mUnk11C;  // 0x11C
    Blob4 mUnk120;  // 0x120
    Blob4 mUnk124;  // 0x124
    Blob4 mUnk128;  // 0x128
    Blob4 mUnk12C;  // 0x12C
    Blob4 mUnk130;  // 0x130
    Blob1 mUnk134;  // 0x134
    Blob1 mUnk135;  // 0x135
    Blob1 mUnk136;  // 0x136
};

void Fn_71012C61BC(Props12C61BC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012C61BC");

// 0x71012C61BC
void Fn_71012C61BC(Props12C61BC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDEAE2A56:
            Fn_ReadProperty(&p->mUnk110, in, scope);
            break;
        case 0x495B6033:
            Fn_ReadProperties450F94(&p->mUnk100, in, scope);
            break;
        case 0xC376702F:
            Fn_ReadProperty(&p->mUnk124, in, scope);
            break;
        case 0x2B53F069:
            Fn_ReadProperty(&p->mUnk10C, in, scope);
            break;
        case 0x00B30974:
            Fn_ReadProperties450F94(&p->mUnkF8, in, scope);
            break;
        case 0x73D47E1F:
            Fn_71001E2C20(&p->mUnk90, in, scope);
            break;
        case 0x8BD6BD9D:
            Fn_ReadProperty(&p->mUnk114, in, scope);
            break;
        case 0x0CF4BDB0:
            Fn_ReadBool(&p->mUnk134, in, scope);
            break;
        case 0xC4468FCA:
            Fn_ReadBool(&p->mUnk136, in, scope);
            break;
        case 0xC934AB89:
            Fn_ReadProps7FBC18(&p->mUnk08, in, scope);
            break;
        case 0x376DF51B:
            Fn_ReadProperty(&p->mUnk108, in, scope);
            break;
        case 0x37AD0680:
            Fn_ReadProperty(&p->mUnk130, in, scope);
            break;
        case 0x8C399C2F:
            Fn_ReadProperty(&p->mUnk128, in, scope);
            break;
        case 0xBC0CFA04:
            Fn_ReadProperties450F94(&p->mUnk88, in, scope);
            break;
        case 0x145BB679:
            Fn_ReadProperty(&p->mUnk118, in, scope);
            break;
        case 0x14E8E496:
            Fn_ReadProperty(&p->mUnk120, in, scope);
            break;
        case 0xF413C993:
            Fn_ReadProperties450F94(&p->mUnkF0, in, scope);
            break;
        case 0xFEE9CC32:
            Fn_ReadStringRefInto3E4060(&p->mUnkD8, in, scope);
            break;
        case 0x5863D2BF:
            Fn_ReadProperty(&p->mUnk11C, in, scope);
            break;
        case 0x71012CB7:
            Fn_ReadProperty(&p->mUnk12C, in, scope);
            break;
        case 0x8688B00D:
            Fn_ReadStringRefInto3E4060(&p->mUnkC0, in, scope);
            break;
        case 0x03991681:
            Fn_ReadBool(&p->mUnk135, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
