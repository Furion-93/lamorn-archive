// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void LoadProps804FB0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11Props804FB04LoadER12CInputStreamRK14LooseDataScope");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Props8D0C54 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;      // 0x08
    u8 mProps1C[0x8];         // 0x1C
    u8 mProps24[0x8];         // 0x24
    u8 mProps2C[0xC];         // 0x2C
    u8 mUnk38[0x108];         // 0x38
    u8 mProps140[0x8];        // 0x140
    StreamString mString148;  // 0x148
    f32 mUnk160;              // 0x160
    bool mUnk164;             // 0x164
    bool mUnk165;             // 0x165
    bool mUnk166;             // 0x166
    bool mUnk167;             // 0x167
    bool mUnk168;             // 0x168
    bool mUnk169;             // 0x169
    bool mUnk16A;             // 0x16A
};

void ReadProps8D0C54(Props8D0C54* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008D0C54");

// 0x71008D0C54
void ReadProps8D0C54(Props8D0C54* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFEC6E31F:
            ReadProperties450F94(&p->mProps24, in, scope);
            break;
        case 0xDEEC8EF2:
            ReadProperties450F94(&p->mProps1C, in, scope);
            break;
        case 0x338DF848:
            ReadBool(&p->mUnk168, in, scope);
            break;
        case 0x7A59EADD:
            ReadFloat(&p->mUnk160, in, scope);
            break;
        case 0x5A450FC6:
            ReadBool(&p->mUnk167, in, scope);
            break;
        case 0x315AB9EB:
            Fn_710034D318(&p->mUnk38, in, *(void* const*)&scope);
            break;
        case 0xA3D64539:
            ReadBool(&p->mUnk165, in, scope);
            break;
        case 0x79D79A7B:
            ReadBool(&p->mUnk164, in, scope);
            break;
        case 0x130831EA:
            ReadProperties450F94(&p->mProps140, in, scope);
            break;
        case 0x844ED43C:
            LoadProps804FB0(&p->mProps2C, in, scope);
            break;
        case 0xD5A96523:
            ReadBool(&p->mUnk169, in, scope);
            break;
        case 0x0F56E90F:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x470A718C:
            ReadBool(&p->mUnk16A, in, scope);
            break;
        case 0x656175C0:
            ReadBool(&p->mUnk166, in, scope);
            break;
        case 0xD27341EC:
            ReadString(&p->mString148, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
