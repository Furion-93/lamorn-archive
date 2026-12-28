// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsBE3DBC {
    u8 _00[0x8];
    StreamGuid mGuid08;   // 0x08
    IdAndGuid mIdGuid18;  // 0x18
    IdAndGuid mIdGuid2C;  // 0x2C
    StreamGuid mGuid40;   // 0x40
    f32 mUnk50;           // 0x50
    f32 mUnk54;           // 0x54
    bool mUnk58;          // 0x58
    bool mUnk59;          // 0x59
    bool mUnk5A;          // 0x5A
    bool mUnk5B;          // 0x5B
    bool mUnk5C;          // 0x5C
    bool mUnk5D;          // 0x5D
    bool mUnk5E;          // 0x5E
};

void ReadPropsBE3DBC(PropsBE3DBC* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100BE3DBC
void ReadPropsBE3DBC(PropsBE3DBC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE267B2C0:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid08 = tmp;
            }
            break;
        case 0x42FA8C55:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid18 = tmp;
            }
            break;
        case 0x0DB89F72:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid40 = tmp;
            }
            break;
        case 0xB01C6488:
            ReadBool(&p->mUnk59, in, scope);
            break;
        case 0xC190F9A3:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        case 0x04548A84:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid2C = tmp;
            }
            break;
        case 0xC48F170F:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        case 0x6B8D1BC7:
            ReadBool(&p->mUnk5D, in, scope);
            break;
        case 0x030F70CB:
            ReadBool(&p->mUnk5C, in, scope);
            break;
        case 0xA3804C06:
            ReadBool(&p->mUnk5A, in, scope);
            break;
        case 0xED63886A:
            ReadBool(&p->mUnk5B, in, scope);
            break;
        case 0xE864252D:
            ReadBool(&p->mUnk58, in, scope);
            break;
        case 0xE614B1A0:
            ReadBool(&p->mUnk5E, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
