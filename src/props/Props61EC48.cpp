// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100556318(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100556318");
void ReadProperties61EEF0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties61EEF0P16Properties61EEF0R12CInputStreamRK14LooseDataScope");

struct Props61EC48 {
    u8 mProps00[0x10];     // 0x00
    u8 mUnk10[0x68];       // 0x10
    u8 mUnk78[0x68];       // 0x78
    u8 mUnkE0[0x68];       // 0xE0
    StreamGuid mAsset148;  // 0x148
    f32 mUnk158;           // 0x158
    f32 mUnk15C;           // 0x15C
    u32 mUnk160;           // 0x160
};

void ReadProps61EC48(Props61EC48* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061EC48");

// 0x710061EC48
void ReadProps61EC48(Props61EC48* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xD00004ED:
            Fn_7100556318(&p->mUnkE0, in, scope);
            break;
        case 0xB0509263:
            ReadProperties61EEF0(&p->mProps00, in, scope);
            break;
        case 0xBED681B0:
            Fn_7100556318(&p->mUnk78, in, scope);
            break;
        case 0xA5CC074F:
            Fn_7100556318(&p->mUnk10, in, scope);
            break;
        case 0x550FEF0E:
            ReadFloat(&p->mUnk158, in, scope);
            break;
        case 0x2C48DEBA:
            ReadFloat(&p->mUnk15C, in, scope);
            break;
        case 0xAF806C3A:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset148 = tmp;
            }
            break;
        case 0x1BAC2DCB:
            ReadLongValue(&p->mUnk160, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
