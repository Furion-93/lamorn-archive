// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_7100660CC0(CInputStream& in) __asm__("Fn_7100660CC0");
void Fn_7100660D00(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100660D00");

struct Props660908 {
    IdAndGuid mUnk00;  // 0x00
    IdAndGuid mUnk14;  // 0x14
    IdAndGuid mUnk28;  // 0x28
    u8 _3C[0x4];
    u8 mUnk40[0x78];   // 0x40
    u8 mUnkB8[0x78];   // 0xB8
    u32 mUnk130;       // 0x130
    bool mUnk134;      // 0x134
    bool mUnk135;      // 0x135
    bool mUnk136;      // 0x136
    bool mUnk137;      // 0x137
};

void ReadProps660908(Props660908* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100660908");

// 0x7100660908
void ReadProps660908(Props660908* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x2F02A28E:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0x346439A0:
            p->mUnk135 = ReadBoolHot(in);
            break;
        case 0x974B0834:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0x3211D060:
            Fn_7100660D00(&p->mUnk40, in, scope);
            break;
        case 0x20A74B5F:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x603EE2C9:
            p->mUnk136 = ReadBoolHot(in);
            break;
        case 0xC2DD8178:
            ReadBool(&p->mUnk137, in, scope);
            break;
        case 0x48DB7EDF:
            Fn_7100660D00(&p->mUnkB8, in, scope);
            break;
        case 0x2C35A8F8:
            ReadBool(&p->mUnk134, in, scope);
            break;
        case 0xD557CAEC:
            p->mUnk130 = Fn_7100660CC0(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
