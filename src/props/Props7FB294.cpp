// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_71007FC2B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007FC2B0");
void Fn_71007FC530(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007FC530");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps7FBC18(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7FBC18P11Props7FBC18R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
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
struct Blob176 {
    u8 mData[176];
};

struct Props7FB294 {
    u8 mPadUnk00[0x8];
    Blob128 mUnk08;  // 0x08
    Blob176 mUnk88;  // 0x88
    Blob32 mUnk138;  // 0x138
    Blob8 mUnk158;  // 0x158
    Blob48 mUnk160;  // 0x160
    Blob8 mUnk190;  // 0x190
    Blob4 mUnk198;  // 0x198
    Blob4 mUnk19C;  // 0x19C
    Blob4 mUnk1A0;  // 0x1A0
    Blob4 mUnk1A4;  // 0x1A4
    Blob4 mUnk1A8;  // 0x1A8
    Blob4 mUnk1AC;  // 0x1AC
    Blob4 mUnk1B0;  // 0x1B0
    Blob4 mUnk1B4;  // 0x1B4
    Blob4 mUnk1B8;  // 0x1B8
    Blob4 mUnk1BC;  // 0x1BC
    u32 mUnk1C0;  // 0x1C0
    u32 mUnk1C4;  // 0x1C4
    u32 mUnk1C8;  // 0x1C8
    u32 mUnk1CC;  // 0x1CC
    Blob4 mUnk1D0;  // 0x1D0
    Blob4 mUnk1D4;  // 0x1D4
    Blob1 mUnk1D8;  // 0x1D8
    Blob1 mUnk1D9;  // 0x1D9
    Blob1 mUnk1DA;  // 0x1DA
    Blob1 mUnk1DB;  // 0x1DB
    Blob1 mUnk1DC;  // 0x1DC
    Blob1 mUnk1DD;  // 0x1DD
    Blob1 mUnk1DE;  // 0x1DE
    Blob1 mUnk1DF;  // 0x1DF
    Blob1 mUnk1E0;  // 0x1E0
    bool mUnk1E1;  // 0x1E1
    bool mUnk1E2;  // 0x1E2
    Blob1 mUnk1E3;  // 0x1E3
    bool mUnk1E4;  // 0x1E4
    Blob1 mUnk1E5;  // 0x1E5
    Blob1 mUnk1E6;  // 0x1E6
    Blob1 mUnk1E7;  // 0x1E7
    bool mUnk1E8;  // 0x1E8
    Blob1 mUnk1E9;  // 0x1E9
    Blob1 mUnk1EA;  // 0x1EA
    Blob1 mUnk1EB;  // 0x1EB
    Blob1 mUnk1EC;  // 0x1EC
};

void ReadProps7FB294(Props7FB294* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007FB294
void ReadProps7FB294(Props7FB294* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xBCF91B42:
            p->mUnk1E4 = ReadBoolHot(in);
            break;
        case 0x5C70D280:
            Fn_ReadBool(&p->mUnk1D8, in, scope);
            break;
        case 0xA4E3A784:
            p->mUnk1E2 = ReadBoolHot(in);
            break;
        case 0x0F5F4D64:
            Fn_ReadProperties450F94(&p->mUnk158, in, scope);
            break;
        case 0xF1D16B6C:
            Fn_ReadProps7FBC18(&p->mUnk08, in, scope);
            break;
        case 0x94C1A648:
            p->mUnk1C4 = ReadLongHot(in);
            break;
        case 0x7B9A7046:
            p->mUnk1CC = ReadLongHot(in);
            break;
        case 0x135D5728:
            p->mUnk1C0 = ReadLongHot(in);
            break;
        case 0x95B3282C:
            p->mUnk1E8 = ReadBoolHot(in);
            break;
        case 0x9F8FD789:
            p->mUnk1E1 = ReadBoolHot(in);
            break;
        case 0xC945B0AC:
            Fn_ReadBool(&p->mUnk1DF, in, scope);
            break;
        case 0x58F130F4:
            Fn_71007FC2B0(&p->mUnk88, in, scope);
            break;
        case 0xE577FAD6:
            p->mUnk1C8 = ReadLongHot(in);
            break;
        case 0x4485ACCD:
            Fn_ReadBool(&p->mUnk1EC, in, scope);
            break;
        case 0x28AF1CEC:
            Fn_ReadBool(&p->mUnk1EB, in, scope);
            break;
        case 0x275E665A:
            Fn_ReadProperty(&p->mUnk198, in, scope);
            break;
        case 0xD7CC9E9D:
            Fn_ReadProperty(&p->mUnk1B0, in, scope);
            break;
        case 0x65C1F17E:
            Fn_ReadProperty(&p->mUnk1AC, in, scope);
            break;
        case 0x76889FB1:
            Fn_ReadBool(&p->mUnk1E0, in, scope);
            break;
        case 0xB5C5C91C:
            Fn_ReadProperty(&p->mUnk1B8, in, scope);
            break;
        case 0x5CAE706F:
            Fn_71007FC530(&p->mUnk138, in, scope);
            break;
        case 0x3BCA8655:
            Fn_ReadBool(&p->mUnk1DD, in, scope);
            break;
        case 0x7CE034B1:
            Fn_ReadProperty(&p->mUnk1D0, in, scope);
            break;
        case 0x332E9A6E:
            Fn_ReadBool(&p->mUnk1D9, in, scope);
            break;
        case 0x87C644C8:
            Fn_ReadProperties450F94(&p->mUnk190, in, scope);
            break;
        case 0x4FC38DCA:
            Fn_ReadBool(&p->mUnk1E7, in, scope);
            break;
        case 0x2F3AB86A:
            Fn_ReadBool(&p->mUnk1E9, in, scope);
            break;
        case 0x65DA808C:
            Fn_ReadBool(&p->mUnk1E6, in, scope);
            break;
        case 0x79C160F9:
            Fn_ReadBool(&p->mUnk1E5, in, scope);
            break;
        case 0x894BB31A:
            Fn_71004C7AD8(&p->mUnk160, in, scope);
            break;
        case 0x0668B81D:
            Fn_ReadProperty(&p->mUnk1D4, in, scope);
            break;
        case 0x26345443:
            Fn_ReadBool(&p->mUnk1E3, in, scope);
            break;
        case 0xE38CDBAE:
            Fn_ReadProperty(&p->mUnk1BC, in, scope);
            break;
        case 0x589BDD04:
            Fn_ReadBool(&p->mUnk1EA, in, scope);
            break;
        case 0xF6860511:
            Fn_ReadBool(&p->mUnk1DB, in, scope);
            break;
        case 0x413B307B:
            Fn_ReadBool(&p->mUnk1DA, in, scope);
            break;
        case 0xAE072401:
            Fn_ReadProperty(&p->mUnk1A0, in, scope);
            break;
        case 0x7F7C322C:
            Fn_ReadProperty(&p->mUnk1B4, in, scope);
            break;
        case 0x1DB427F1:
            Fn_ReadBool(&p->mUnk1DC, in, scope);
            break;
        case 0x63CD9847:
            Fn_ReadProperty(&p->mUnk19C, in, scope);
            break;
        case 0x7ACC6894:
            Fn_ReadBool(&p->mUnk1DE, in, scope);
            break;
        case 0x373FF513:
            Fn_ReadProperty(&p->mUnk1A8, in, scope);
            break;
        case 0x2E98C35E:
            Fn_ReadProperty(&p->mUnk1A4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
