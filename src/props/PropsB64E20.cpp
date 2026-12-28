// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnumC6AE20(CInputStream& in) __asm__("Fn_7100C6AE20");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");

struct PropsB64E20 {
    u8 _00[0x8];
    u8 mProps08[0x2C];  // 0x08
    u8 mProps34[0x8];   // 0x34
    u8 mProps3C[0x8];   // 0x3C
    u8 mProps44[0x8];   // 0x44
    f32 mUnk4C;         // 0x4C
    f32 mUnk50;         // 0x50
    f32 mUnk54;         // 0x54
    f32 mUnk58;         // 0x58
    f32 mUnk5C;         // 0x5C
    u32 mEnum60;        // 0x60
    bool mUnk64;        // 0x64
    bool mUnk65;        // 0x65
    bool mUnk66;        // 0x66
    bool mUnk67;        // 0x67
    bool mUnk68;        // 0x68
};

void ReadPropsB64E20(PropsB64E20* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B64E20");

// 0x7100B64E20
void ReadPropsB64E20(PropsB64E20* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD27CD5F7:
            ReadProperties450F94(&p->mProps34, in, scope);
            break;
        case 0x795FED1F:
            ReadProperties5D78BC(&p->mProps08, in, scope);
            break;
        case 0x94B290CB:
            ReadBool(&p->mUnk67, in, scope);
            break;
        case 0x0A6E61DB:
            p->mEnum60 = ReadEnumC6AE20(in);
            break;
        case 0xC42250A0:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        case 0x2D6188F5:
            ReadProperties450F94(&p->mProps3C, in, scope);
            break;
        case 0xA836C9A1:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0xD1D2F075:
            ReadBool(&p->mUnk68, in, scope);
            break;
        case 0x5FD7DD5A:
            ReadBool(&p->mUnk65, in, scope);
            break;
        case 0x98ACE151:
            ReadProperties450F94(&p->mProps44, in, scope);
            break;
        case 0xF8E362BF:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0xF18CA052:
            ReadFloat(&p->mUnk4C, in, scope);
            break;
        case 0xCEA4CF72:
            ReadBool(&p->mUnk64, in, scope);
            break;
        case 0x5B658F75:
            ReadBool(&p->mUnk66, in, scope);
            break;
        case 0x826E4457:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
