// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690
// nested property block (src/props/Props9CEC40.cpp)
struct Props9CEC40 {
    u8 _00[0x2C];
    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x71009CEC40
};

struct PropsA7BFC0 {
    Props9CEC40 mUnk00;  // 0x00
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    f32 mUnk78;  // 0x78

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100A7BFC0
};

// 0x7100A7BFC0
void PropsA7BFC0::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x92F26583:
            ReadProperty(&mUnk58, in, scope);
            break;
        case 0x8AD486C0:
            ReadProperty(&mUnk50, in, scope);
            break;
        case 0x99F26AAD:
            ReadProperty(&mUnk78, in, scope);
            break;
        case 0xA7F72E32:
            ReadProperty(&mUnk54, in, scope);
            break;
        case 0xBBA8C010:
            ReadProperty(&mUnk5C, in, scope);
            break;
        case 0xAFC5B22B:
            ReadProperty(&mUnk6C, in, scope);
            break;
        case 0x0A479C4D:
            ReadProperty(&mUnk70, in, scope);
            break;
        case 0x126EE386:
            ReadProperty(&mUnk30, in, scope);
            break;
        case 0x1E0D818E:
            ReadProperty(&mUnk64, in, scope);
            break;
        case 0x27560A4A:
            ReadProperty(&mUnk40, in, scope);
            break;
        case 0x370ECCFB:
            ReadProperty(&mUnk44, in, scope);
            break;
        case 0x4CD58F91:
            ReadProperty(&mUnk2C, in, scope);
            break;
        case 0x4E6A2345:
            ReadProperty(&mUnk38, in, scope);
            break;
        case 0x73DBAF58:
            ReadProperty(&mUnk3C, in, scope);
            break;
        case 0x75F0D535:
            ReadProperty(&mUnk74, in, scope);
            break;
        case 0xCE923C26:
            ReadProperty(&mUnk68, in, scope);
            break;
        case 0xD2F62875:
            ReadProperty(&mUnk48, in, scope);
            break;
        case 0xD90F2E44:
            ReadProperty(&mUnk34, in, scope);
            break;
        case 0x07F67802:
            mUnk00.Load(in, scope);
            break;
        case 0xE2FF07C8:
            ReadProperty(&mUnk4C, in, scope);
            break;
        case 0xECEB7FDE:
            ReadProperty(&mUnk60, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
