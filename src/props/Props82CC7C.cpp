// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps82CF00(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710082CF00");
void ReadProps82D244(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710082D244");

struct Props82CC7C {
    u8 mUnk00[0xA8];     // 0x00
    u8 mUnkA8[0xA8];     // 0xA8
    u8 mUnk150[0x50];    // 0x150
    StreamGuid mUnk1A0;  // 0x1A0
    StreamGuid mUnk1B0;  // 0x1B0
    StreamGuid mUnk1C0;  // 0x1C0
    StreamGuid mUnk1D0;  // 0x1D0
    StreamGuid mUnk1E0;  // 0x1E0
};

void ReadProps82CC7C(Props82CC7C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710082CC7C");

// 0x710082CC7C
void ReadProps82CC7C(Props82CC7C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xBA91DE94:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk1E0 = tmp;
            }
            break;
        case 0x3FD9CE79:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk1B0 = tmp;
            }
            break;
        case 0xE3645A94:
            ReadProps82CF00(&p->mUnk00, in, scope);
            break;
        case 0x7C796801:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk1C0 = tmp;
            }
            break;
        case 0xAB0329F9:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk1D0 = tmp;
            }
            break;
        case 0x23DF968A:
            ReadProps82D244(&p->mUnk150, in, scope);
            break;
        case 0xCBCD8CF0:
            ReadProps82CF00(&p->mUnkA8, in, scope);
            break;
        case 0x5AA02D5D:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk1A0 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
