// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Props87AA60 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    bool mUnk40;  // 0x40
    bool mUnk41;  // 0x41
    bool mUnk42;  // 0x42
    bool mUnk43;  // 0x43
    bool mUnk44;  // 0x44
    bool mUnk45;  // 0x45
    bool mUnk46;  // 0x46
    bool mUnk47;  // 0x47
    bool mUnk48;  // 0x48
    bool mUnk49;  // 0x49
    bool mUnk4A;  // 0x4A
    bool mUnk4B;  // 0x4B
    bool mUnk4C;  // 0x4C
    bool mUnk4D;  // 0x4D

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x710087AA60
};

// 0x710087AA60
void Props87AA60::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x3622EFD4:
            ReadBool(&mUnk4D, &in);
            break;
        case 0x37348B0A:
            ReadProperty(&mUnk10, in, scope);
            break;
        case 0x42849A9E:
            ReadProperty(&mUnk3C, in, scope);
            break;
        case 0x4783B4E7:
            ReadProperty(&mUnk2C, in, scope);
            break;
        case 0x4EB34370:
            ReadProperty(&mUnk18, in, scope);
            break;
        case 0x54FDB2E2:
            ReadProperty(&mUnk0C, in, scope);
            break;
        case 0x483DE57B:
            ReadProperty(&mUnk20, in, scope);
            break;
        case 0x5F7F5BAE:
            ReadBool(&mUnk44, &in);
            break;
        case 0x6D98AAFB:
            ReadBool(&mUnk4B, &in);
            break;
        case 0x7ED2E974:
            ReadBool(&mUnk46, &in);
            break;
        case 0x5CFD618B:
            ReadProperty(&mUnk14, in, scope);
            break;
        case 0x5B377C99:
            ReadProperty(&mUnk1C, in, scope);
            break;
        case 0x5A80271A:
            ReadProperty(&mUnk00, in, scope);
            break;
        case 0x82E95C83:
            ReadBool(&mUnk40, &in);
            break;
        case 0x9912C51D:
            ReadBool(&mUnk48, &in);
            break;
        case 0x86809A41:
            ReadBool(&mUnk4C, &in);
            break;
        case 0x9F7547AD:
            ReadBool(&mUnk4A, &in);
            break;
        case 0xA8ACA89A:
            ReadBool(&mUnk43, &in);
            break;
        case 0xAEBEF5BE:
            ReadProperty(&mUnk08, in, scope);
            break;
        case 0xAE3397D9:
            ReadBool(&mUnk41, &in);
            break;
        case 0xC2C06AF5:
            ReadBool(&mUnk42, &in);
            break;
        case 0xBF2E559D:
            ReadBool(&mUnk47, &in);
            break;
        case 0xC21944F1:
            ReadProperty(&mUnk34, in, scope);
            break;
        case 0xF1C0CBB5:
            ReadProperty(&mUnk28, in, scope);
            break;
        case 0xC4E89C50:
            ReadProperty(&mUnk38, in, scope);
            break;
        case 0x1845F14A:
            ReadBool(&mUnk49, &in);
            break;
        case 0x05952A9C:
            ReadBool(&mUnk45, &in);
            break;
        case 0x17694F81:
            ReadProperty(&mUnk04, in, scope);
            break;
        case 0xF1CE79DF:
            ReadProperty(&mUnk24, in, scope);
            break;
        case 0xF98419D8:
            ReadProperty(&mUnk30, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
