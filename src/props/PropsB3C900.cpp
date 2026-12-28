// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList7A9510(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007A9510");
void Fn_7100851180(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100851180");
void ReadSharedList87A3A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A3A0");
void Fn_710087A570(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A570");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct PropsB3C900 {
    u8 _00[0x8];
    u8 mList08[0x20];     // 0x08
    u8 mUnk28[0x10];      // 0x28
    u8 mList38[0x20];     // 0x38
    u8 mUnk58[0x20];      // 0x58
    IdAndGuid mIdGuid78;  // 0x78
    u8 mProps8C[0x8];     // 0x8C
    f32 mUnk94;           // 0x94
    f32 mUnk98;           // 0x98
    f32 mUnk9C;           // 0x9C
    f32 mUnkA0;           // 0xA0
    f32 mUnkA4;           // 0xA4
    f32 mUnkA8;           // 0xA8
    f32 mUnkAC;           // 0xAC
    f32 mUnkB0;           // 0xB0
    f32 mUnkB4;           // 0xB4
    bool mUnkB8;          // 0xB8
};

void ReadPropsB3C900(PropsB3C900* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B3C900");

// 0x7100B3C900
void ReadPropsB3C900(PropsB3C900* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x78662EDA:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid78 = tmp;
            }
            break;
        case 0xB5CA9210:
            Fn_710087A570(&p->mUnk28, in, scope);
            break;
        case 0xEFDCA16E:
            ReadFloat(&p->mUnkA0, in, scope);
            break;
        case 0x9713D375:
            ReadSharedList7A9510(&p->mList38, in, scope);
            break;
        case 0x3B78BB5F:
            ReadProperties450F94(&p->mProps8C, in, scope);
            break;
        case 0xB215735B:
            ReadBool(&p->mUnkB8, in, scope);
            break;
        case 0x310E44C4:
            ReadFloat(&p->mUnkAC, in, scope);
            break;
        case 0xFD2F69C1:
            ReadFloat(&p->mUnkB0, in, scope);
            break;
        case 0x3A0D2995:
            ReadFloat(&p->mUnkA4, in, scope);
            break;
        case 0xA8790474:
            ReadFloat(&p->mUnk98, in, scope);
            break;
        case 0xC1301FA1:
            Fn_7100851180(&p->mUnk58, in, scope);
            break;
        case 0xDD9F1C2A:
            ReadSharedList87A3A0(&p->mList08, in, scope);
            break;
        case 0xE07C2109:
            ReadFloat(&p->mUnkB4, in, scope);
            break;
        case 0x82F72149:
            ReadFloat(&p->mUnkA8, in, scope);
            break;
        case 0x9859002B:
            ReadFloat(&p->mUnk9C, in, scope);
            break;
        case 0x2A34083A:
            ReadFloat(&p->mUnk94, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
