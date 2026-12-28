// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710072B720(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072B720");
void Fn_71007B6390(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B6390");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void ReadProperties45CF6C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");

struct PropsAE8D30 {
    u8 _00[0x8];
    u8 mProps08[0x8];  // 0x08
    u8 mProps10[0x8];  // 0x10
    u8 mUnk18[0x10];   // 0x18
    u8 mUnk28[0x20];   // 0x28
    f32 mUnk48;        // 0x48
    f32 mUnk4C;        // 0x4C
    f32 mUnk50;        // 0x50
    f32 mUnk54;        // 0x54
    f32 mUnk58;        // 0x58
    f32 mUnk5C;        // 0x5C
    f32 mUnk60;        // 0x60
    bool mUnk64;       // 0x64
    bool mUnk65;       // 0x65
    bool mUnk66;       // 0x66
    bool mUnk67;       // 0x67
    bool mUnk68;       // 0x68
    bool mUnk69;       // 0x69
};

void ReadPropsAE8D30(PropsAE8D30* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AE8D30");

// 0x7100AE8D30
void ReadPropsAE8D30(PropsAE8D30* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7DC22BEC:
            ReadProperties450F94(&p->mProps08, in, scope);
            break;
        case 0x8535CA7F:
            ReadBool(&p->mUnk66, in, scope);
            break;
        case 0xD8250C93:
            Fn_710072B720(&p->mUnk18, in, scope);
            break;
        case 0xC4F91736:
            ReadBool(&p->mUnk65, in, scope);
            break;
        case 0x42A4FAE2:
            ReadProperties45CF6C(&p->mProps10, in, scope);
            break;
        case 0xB548E5DF:
            Fn_71007B6390(&p->mUnk28, in, scope);
            break;
        case 0x7CF575C6:
            ReadFloat(&p->mUnk60, in, scope);
            break;
        case 0x3986CD2D:
            ReadBool(&p->mUnk69, in, scope);
            break;
        case 0xC782D8EE:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        case 0x82BD68FC:
            ReadFloat(&p->mUnk48, in, scope);
            break;
        case 0xCB599944:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0xBBCA02C2:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0x755580B9:
            ReadBool(&p->mUnk68, in, scope);
            break;
        case 0x86AFBA20:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        case 0x7774D2D7:
            ReadBool(&p->mUnk64, in, scope);
            break;
        case 0x32EEF79B:
            ReadBool(&p->mUnk67, in, scope);
            break;
        case 0xC706015F:
            ReadFloat(&p->mUnk4C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
