// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties4BBB84(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties4BBB84P16Properties4BBB84R12CInputStream");
void ReadProps76C5C4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps76C5C4P11Props76C5C4R12CInputStream");

struct Props76C320 {
    u8 _00[0x8];
    u8 mProps08[0x14];  // 0x08
    u8 mProps1C[0x8];   // 0x1C
    f32 mUnk24;         // 0x24
    bool mUnk28;        // 0x28
    bool mUnk29;        // 0x29
    bool mUnk2A;        // 0x2A
};

void ReadProps76C320(Props76C320* p, CInputStream& in, const LooseDataScope& scope);

// 0x710076C320
void ReadProps76C320(Props76C320* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xDECAB5EE:
            ReadProperties4BBB84(&p->mProps1C, in, scope);
            break;
        case 0x1C3663CE:
            p->mUnk2A = ReadBoolHot(in);
            break;
        case 0xD71B1FA3:
            ReadProps76C5C4(&p->mProps08, in, scope);
            break;
        case 0x3A1D0B42:
            ReadFloat(&p->mUnk24, in, scope);
            break;
        case 0x76303E11:
            ReadBool(&p->mUnk28, in, scope);
            break;
        case 0x1FC471B7:
            ReadBool(&p->mUnk29, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
