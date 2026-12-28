// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_7100AA0ED0(CInputStream& in) __asm__("Fn_7100AA0ED0");
void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");

struct PropsAA0C14 {
    u8 _00[0x8];
    u8 mProps08[0x2C];  // 0x08
    u32 mUnk34;         // 0x34
    f32 mUnk38;         // 0x38
    f32 mUnk3C;         // 0x3C
    f32 mUnk40;         // 0x40
    f32 mUnk44;         // 0x44
    f32 mUnk48;         // 0x48
    f32 mUnk4C;         // 0x4C
    f32 mUnk50;         // 0x50
    f32 mUnk54;         // 0x54
    f32 mUnk58;         // 0x58
    f32 mUnk5C;         // 0x5C
    bool mUnk60;        // 0x60
    bool mUnk61;        // 0x61
    bool mUnk62;        // 0x62
    bool mUnk63;        // 0x63
    bool mUnk64;        // 0x64
};

void ReadPropsAA0C14(PropsAA0C14* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AA0C14");

// 0x7100AA0C14
void ReadPropsAA0C14(PropsAA0C14* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x63CBF741:
            ReadFloat(&p->mUnk40, in, scope);
            break;
        case 0x8B2C9696:
            ReadProperties5D78BC(&p->mProps08, in, scope);
            break;
        case 0xE03AE2A8:
            p->mUnk34 = Fn_7100AA0ED0(in);
            break;
        case 0x2D1D0B07:
            ReadFloat(&p->mUnk3C, in, scope);
            break;
        case 0x5DE37029:
            ReadFloat(&p->mUnk38, in, scope);
            break;
        case 0x0D0242EC:
            ReadFloat(&p->mUnk48, in, scope);
            break;
        case 0xBC914BCD:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0x2E7FDFF5:
            ReadBool(&p->mUnk61, in, scope);
            break;
        case 0xBE6349A9:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0x0C12D66B:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        case 0xA9EE0EF8:
            ReadBool(&p->mUnk63, in, scope);
            break;
        case 0x142A32BA:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        case 0xEB6EF103:
            ReadBool(&p->mUnk60, in, scope);
            break;
        case 0xBFB8F259:
            ReadBool(&p->mUnk62, in, scope);
            break;
        case 0x7AEB50E0:
            ReadFloat(&p->mUnk4C, in, scope);
            break;
        case 0x9387B281:
            ReadFloat(&p->mUnk44, in, scope);
            break;
        case 0x3AF8D5C9:
            ReadBool(&p->mUnk64, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
