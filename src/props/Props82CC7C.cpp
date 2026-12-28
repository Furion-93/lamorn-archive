// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps82CF00(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710082CF00");
void ReadProps82D244(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710082D244");

struct Props82CC7C {
    u8 mProps00[0xA8];   // 0x00
    u8 mPropsA8[0xA8];   // 0xA8
    u8 mProps150[0x50];  // 0x150
    StreamGuid mUnk1A0;  // 0x1A0
    StreamGuid mUnk1B0;  // 0x1B0
    StreamGuid mUnk1C0;  // 0x1C0
    StreamGuid mUnk1D0;  // 0x1D0
    StreamGuid mUnk1E0;  // 0x1E0
};

void ReadProps82CC7C(Props82CC7C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710082CC7C");

// 0x710082CC7C
[[gnu::cold]] void ReadProps82CC7C(Props82CC7C* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xCBCD8CF0:
            ReadProps82CF00(&p->mPropsA8, in, scope);  // count 623456789
            break;
        case 0xBA91DE94:
            {
                alignas(8) StreamGuid tmp;
                ReadAssetId(&tmp, in);
                CopyByWord(&p->mUnk1E0, tmp);  // count 623456789
            }
            break;
        case 0x7C796801:
            {
                alignas(8) StreamGuid tmp;
                ReadAssetId(&tmp, in);
                CopyByWord(&p->mUnk1C0, tmp);  // count 623456789
            }
            break;
        case 0xE3645A94:
            ReadProps82CF00(&p->mProps00, in, scope);  // count 623456789
            break;
        case 0x5AA02D5D:
            {
                alignas(8) StreamGuid tmp;
                ReadAssetId(&tmp, in);
                CopyByWord(&p->mUnk1A0, tmp);  // count 623456789
            }
            break;
        case 0x3FD9CE79:
            {
                alignas(8) StreamGuid tmp;
                ReadAssetId(&tmp, in);
                CopyByWord(&p->mUnk1B0, tmp);  // count 623456789
            }
            break;
        case 0xAB0329F9:
            {
                alignas(8) StreamGuid tmp;
                ReadAssetId(&tmp, in);
                CopyByWord(&p->mUnk1D0, tmp);  // count 623456789
            }
            break;
        case 0x23DF968A:
            ReadProps82D244(&p->mProps150, in, scope);  // count 623456789
            break;
        default:
            in.Skip(size);  // count 10000000
            break;
        }
    } while (--n != 0);
}
