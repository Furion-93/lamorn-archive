// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/EnumMap.h"
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690
struct Properties46FA8C;
void ReadProperties46FA8C(Properties46FA8C* props, CInputStream& in, const LooseDataScope& scope);  // 0x710046FA8C

extern const EnumMapEntry kEnumMap3D3734[6];  // 0x71013D3734

struct Properties46F5C0 {
    u8 mUnk00[0x10];  // 0x00
    u32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    bool mUnk28;  // 0x28
    bool mUnk29;  // 0x29
    bool mUnk2A;  // 0x2A
    bool mUnk2B;  // 0x2B
    bool mUnk2C;  // 0x2C
};

void ReadProperties46F5C0(Properties46F5C0* props, CInputStream& in, const LooseDataScope& scope);  // 0x710046F5C0

// 0x710046F5C0
void ReadProperties46F5C0(Properties46F5C0* props, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x1287D8FE:
            ReadProperty(&props->mUnk18, in, scope);
            break;
        case 0x323B47FE:
            ReadProperty(&props->mUnk14, in, scope);
            break;
        case 0x1732A614:
            ReadProperty(&props->mUnk24, in, scope);
            break;
        case 0x9BA464AA:
            props->mUnk28 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xF47E286E:
            ReadBool(&props->mUnk29, &in);
            break;
        case 0xF01C5FBF:
            ReadBool(&props->mUnk2A, &in);
            break;
        case 0x3872B996:
            ReadProperties46FA8C((Properties46FA8C*)&props->mUnk00, in, scope);
            break;
        case 0x3775B17C:
            ReadProperty(&props->mUnk1C, in, scope);
            break;
        case 0x5F49BDBB:
            ReadProperty(&props->mUnk20, in, scope);
            break;
        case 0x7A0C1603:
            props->mUnk10 = LookupEnum(kEnumMap3D3734, in.ReadLongInline(), 4);  // inline ReadLongInline
            break;
        case 0x6F0FD6BD:
            props->mUnk2C = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x749408DE:
            props->mUnk2B = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
