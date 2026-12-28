// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710053AAFC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053AAFC");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct PropsBD7314 {
    u8 _00[0x8];
    u8 mUnk08[0x370];         // 0x08
    u8 mUnk378[0x370];        // 0x378
    u8 mProps6E8[0x8];        // 0x6E8
    StreamGuid mGuid6F0;      // 0x6F0
    StreamGuid mGuid700;      // 0x700
    IdAndGuid mIdGuid710;     // 0x710
    IdAndGuid mIdGuid724;     // 0x724
    IdAndGuid mIdGuid738;     // 0x738
    u8 _74C[0x4];
    StreamString mString750;  // 0x750
    f32 mUnk768;              // 0x768
    u32 mUnk76C;              // 0x76C
    f32 mUnk770;              // 0x770
    bool mUnk774;             // 0x774
};

void ReadPropsBD7314(PropsBD7314* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100BD7314
void ReadPropsBD7314(PropsBD7314* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x6A1BA15E:
            Fn_710053AAFC(&p->mUnk08, in, scope);
            break;
        case 0x8CDFA9EF:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid724 = tmp;
            }
            break;
        case 0x7CE44F00:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid738 = tmp;
            }
            break;
        case 0x3E22D616:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid700 = tmp;
            }
            break;
        case 0xF5CAA637:
            Fn_710053AAFC(&p->mUnk378, in, scope);
            break;
        case 0x84B09200:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid710 = tmp;
            }
            break;
        case 0x4AF332F5:
            ReadProperties450F94(&p->mProps6E8, in, scope);
            break;
        case 0x6EFE89FD:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid6F0 = tmp;
            }
            break;
        case 0x5F4C20D1:
            ReadString(&p->mString750, in, scope);
            break;
        case 0x810DAEF9:
            ReadFloat(&p->mUnk770, in, scope);
            break;
        case 0x7BF168FE:
            ReadBool(&p->mUnk774, in, scope);
            break;
        case 0x0848107E:
            ReadFloat(&p->mUnk768, in, scope);
            break;
        case 0x9588437C:
            ReadLongValue(&p->mUnk76C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
