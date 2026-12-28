// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList87A3A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A3A0");
void Fn_710087A570(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A570");

struct PropsABCC8C {
    u8 _00[0x8];
    u8 mList08[0x20];  // 0x08
    u8 mUnk28[0x10];   // 0x28
    u8 mList38[0x20];  // 0x38
    u8 mUnk58[0x10];   // 0x58
    u8 mList68[0x20];  // 0x68
    u8 mUnk88[0x10];   // 0x88
    f32 mUnk98;        // 0x98
    f32 mUnk9C;        // 0x9C
    f32 mUnkA0;        // 0xA0
    f32 mUnkA4;        // 0xA4
    f32 mUnkA8;        // 0xA8
    f32 mUnkAC;        // 0xAC
    f32 mUnkB0;        // 0xB0
    f32 mUnkB4;        // 0xB4
    f32 mUnkB8;        // 0xB8
    f32 mUnkBC;        // 0xBC
    bool mUnkC0;       // 0xC0
    bool mUnkC1;       // 0xC1
    bool mUnkC2;       // 0xC2
};

void ReadPropsABCC8C(PropsABCC8C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ABCC8C");

// 0x7100ABCC8C
void ReadPropsABCC8C(PropsABCC8C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x2BE56AF6:
            Fn_710087A570(&p->mUnk28, in, scope);
            break;
        case 0x82CD18B7:
            Fn_710087A570(&p->mUnk58, in, scope);
            break;
        case 0x190052AF:
            ReadFloat(&p->mUnk98, in, scope);
            break;
        case 0x13BB7ECC:
            ReadFloat(&p->mUnkAC, in, scope);
            break;
        case 0x287F5121:
            ReadFloat(&p->mUnkBC, in, scope);
            break;
        case 0x1752BA18:
            Fn_710087A570(&p->mUnk88, in, scope);
            break;
        case 0xC4DB84FE:
            ReadSharedList87A3A0(&p->mList08, in, scope);
            break;
        case 0xBFB531F9:
            ReadFloat(&p->mUnkA8, in, scope);
            break;
        case 0xE9B2DB30:
            ReadBool(&p->mUnkC1, in, scope);
            break;
        case 0x8AF1B75D:
            ReadFloat(&p->mUnkB0, in, scope);
            break;
        case 0x301D16C2:
            ReadSharedList87A3A0(&p->mList38, in, scope);
            break;
        case 0x82140957:
            ReadBool(&p->mUnkC2, in, scope);
            break;
        case 0x252A5437:
            ReadFloat(&p->mUnk9C, in, scope);
            break;
        case 0xA60A672E:
            ReadFloat(&p->mUnkB4, in, scope);
            break;
        case 0xB3D97B76:
            ReadFloat(&p->mUnkB8, in, scope);
            break;
        case 0x898DC9EA:
            ReadFloat(&p->mUnkA4, in, scope);
            break;
        case 0x2D719BD3:
            ReadSharedList87A3A0(&p->mList68, in, scope);
            break;
        case 0x2E1E1BCB:
            ReadFloat(&p->mUnkA0, in, scope);
            break;
        case 0x1FA08B74:
            ReadBool(&p->mUnkC0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
