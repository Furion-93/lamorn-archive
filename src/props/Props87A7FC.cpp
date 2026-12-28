// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void LoadProps87AA60(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11Props87AA604LoadER12CInputStreamRK14LooseDataScope");
void ReadProps87AF6C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps87AF6CP11Props87AF6CR12CInputStreamRK14LooseDataScope");

struct Props87A7FC {
    u8 _00[0x8];
    u8 mProps08[0x6C];  // 0x08
    u8 mProps74[0x50];  // 0x74
    bool mUnkC4;        // 0xC4
    bool mUnkC5;        // 0xC5
    bool mUnkC6;        // 0xC6
    bool mUnkC7;        // 0xC7
    bool mUnkC8;        // 0xC8
};

void ReadProps87A7FC(Props87A7FC* p, CInputStream& in, const LooseDataScope& scope);

// 0x710087A7FC
void ReadProps87A7FC(Props87A7FC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x14CD9110:
            ReadBool(&p->mUnkC7, in, scope);
            break;
        case 0x704C144B:
            LoadProps87AA60(&p->mProps74, in, scope);
            break;
        case 0x2856DC5C:
            ReadBool(&p->mUnkC5, in, scope);
            break;
        case 0x2D8A9EDF:
            ReadProps87AF6C(&p->mProps08, in, scope);
            break;
        case 0x0982AB5B:
            ReadBool(&p->mUnkC6, in, scope);
            break;
        case 0xC346DE35:
            ReadBool(&p->mUnkC4, in, scope);
            break;
        case 0x6B20B2FC:
            ReadBool(&p->mUnkC8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
