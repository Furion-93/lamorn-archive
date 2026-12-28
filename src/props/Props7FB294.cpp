// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void ReadProps7FC2B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007FC2B0");
void Fn_71007FC530(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007FC530");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void ReadProps7FBC18(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7FBC18P11Props7FBC18R12CInputStreamRK14LooseDataScope");

struct Props7FB294 {
    u8 _00[0x8];
    u8 mProps08[0x80];  // 0x08
    u8 mProps88[0xB0];  // 0x88
    u8 mUnk138[0x20];   // 0x138
    u8 mProps158[0x8];  // 0x158
    u8 mUnk160[0x30];   // 0x160
    u8 mProps190[0x8];  // 0x190
    f32 mUnk198;        // 0x198
    f32 mUnk19C;        // 0x19C
    f32 mUnk1A0;        // 0x1A0
    f32 mUnk1A4;        // 0x1A4
    f32 mUnk1A8;        // 0x1A8
    f32 mUnk1AC;        // 0x1AC
    f32 mUnk1B0;        // 0x1B0
    f32 mUnk1B4;        // 0x1B4
    f32 mUnk1B8;        // 0x1B8
    f32 mUnk1BC;        // 0x1BC
    u32 mUnk1C0;        // 0x1C0
    u32 mUnk1C4;        // 0x1C4
    u32 mUnk1C8;        // 0x1C8
    u32 mUnk1CC;        // 0x1CC
    f32 mUnk1D0;        // 0x1D0
    f32 mUnk1D4;        // 0x1D4
    bool mUnk1D8;       // 0x1D8
    bool mUnk1D9;       // 0x1D9
    bool mUnk1DA;       // 0x1DA
    bool mUnk1DB;       // 0x1DB
    bool mUnk1DC;       // 0x1DC
    bool mUnk1DD;       // 0x1DD
    bool mUnk1DE;       // 0x1DE
    bool mUnk1DF;       // 0x1DF
    bool mUnk1E0;       // 0x1E0
    bool mUnk1E1;       // 0x1E1
    bool mUnk1E2;       // 0x1E2
    bool mUnk1E3;       // 0x1E3
    bool mUnk1E4;       // 0x1E4
    bool mUnk1E5;       // 0x1E5
    bool mUnk1E6;       // 0x1E6
    bool mUnk1E7;       // 0x1E7
    bool mUnk1E8;       // 0x1E8
    bool mUnk1E9;       // 0x1E9
    bool mUnk1EA;       // 0x1EA
    bool mUnk1EB;       // 0x1EB
    bool mUnk1EC;       // 0x1EC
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
            ReadBool(&p->mUnk1D8, in, scope);
            break;
        case 0xA4E3A784:
            p->mUnk1E2 = ReadBoolHot(in);
            break;
        case 0x0F5F4D64:
            ReadProperties450F94(&p->mProps158, in, scope);
            break;
        case 0xF1D16B6C:
            ReadProps7FBC18(&p->mProps08, in, scope);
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
            ReadBool(&p->mUnk1DF, in, scope);
            break;
        case 0x58F130F4:
            ReadProps7FC2B0(&p->mProps88, in, scope);
            break;
        case 0xE577FAD6:
            p->mUnk1C8 = ReadLongHot(in);
            break;
        case 0x4485ACCD:
            ReadBool(&p->mUnk1EC, in, scope);
            break;
        case 0x28AF1CEC:
            ReadBool(&p->mUnk1EB, in, scope);
            break;
        case 0x275E665A:
            ReadFloat(&p->mUnk198, in, scope);
            break;
        case 0xD7CC9E9D:
            ReadFloat(&p->mUnk1B0, in, scope);
            break;
        case 0x65C1F17E:
            ReadFloat(&p->mUnk1AC, in, scope);
            break;
        case 0x76889FB1:
            ReadBool(&p->mUnk1E0, in, scope);
            break;
        case 0xB5C5C91C:
            ReadFloat(&p->mUnk1B8, in, scope);
            break;
        case 0x5CAE706F:
            Fn_71007FC530(&p->mUnk138, in, scope);
            break;
        case 0x3BCA8655:
            ReadBool(&p->mUnk1DD, in, scope);
            break;
        case 0x7CE034B1:
            ReadFloat(&p->mUnk1D0, in, scope);
            break;
        case 0x332E9A6E:
            ReadBool(&p->mUnk1D9, in, scope);
            break;
        case 0x87C644C8:
            ReadProperties450F94(&p->mProps190, in, scope);
            break;
        case 0x4FC38DCA:
            ReadBool(&p->mUnk1E7, in, scope);
            break;
        case 0x2F3AB86A:
            ReadBool(&p->mUnk1E9, in, scope);
            break;
        case 0x65DA808C:
            ReadBool(&p->mUnk1E6, in, scope);
            break;
        case 0x79C160F9:
            ReadBool(&p->mUnk1E5, in, scope);
            break;
        case 0x894BB31A:
            Fn_71004C7AD8(&p->mUnk160, in, scope);
            break;
        case 0x0668B81D:
            ReadFloat(&p->mUnk1D4, in, scope);
            break;
        case 0x26345443:
            ReadBool(&p->mUnk1E3, in, scope);
            break;
        case 0xE38CDBAE:
            ReadFloat(&p->mUnk1BC, in, scope);
            break;
        case 0x589BDD04:
            ReadBool(&p->mUnk1EA, in, scope);
            break;
        case 0xF6860511:
            ReadBool(&p->mUnk1DB, in, scope);
            break;
        case 0x413B307B:
            ReadBool(&p->mUnk1DA, in, scope);
            break;
        case 0xAE072401:
            ReadFloat(&p->mUnk1A0, in, scope);
            break;
        case 0x7F7C322C:
            ReadFloat(&p->mUnk1B4, in, scope);
            break;
        case 0x1DB427F1:
            ReadBool(&p->mUnk1DC, in, scope);
            break;
        case 0x63CD9847:
            ReadFloat(&p->mUnk19C, in, scope);
            break;
        case 0x7ACC6894:
            ReadBool(&p->mUnk1DE, in, scope);
            break;
        case 0x373FF513:
            ReadFloat(&p->mUnk1A8, in, scope);
            break;
        case 0x2E98C35E:
            ReadFloat(&p->mUnk1A4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
