// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

void Fn_710053AAFC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053AAFC");
void ReadProps53A160(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps53A160P11Props53A160R12CInputStreamRK14LooseDataScope");

struct PropsC280A8 {
    u8 _00[0x8];
    u8 mUnk08[0x370];     // 0x08
    u8 mUnk378[0x370];    // 0x378
    u8 mProps6E8[0x6E8];  // 0x6E8
    bool mUnkDD0;         // 0xDD0
    bool mUnkDD1;         // 0xDD1
    bool mUnkDD2;         // 0xDD2
    bool mUnkDD3;         // 0xDD3
    bool mUnkDD4;         // 0xDD4
    bool mUnkDD5;         // 0xDD5
    bool mUnkDD6;         // 0xDD6
    bool mUnkDD7;         // 0xDD7
};

void ReadPropsC280A8(PropsC280A8* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C280A8
[[gnu::cold]] void ReadPropsC280A8(PropsC280A8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {  // count 3999
        u32 id = ReadLongRareLast(in);  // count 3000000000
        u16 size = ReadShortRareLast(in);  // count 250000000
        switch (id) {  // count 3999
        case 0x94C17883:
            ReadBool(&p->mUnkDD2, in, scope);  // count 1670378
            break;
        case 0xE0BDA879:
            Fn_710053AAFC(&p->mUnk378, in, scope);  // count 3000000000
            break;
        case 0xDDCFA33B:
            Fn_710053AAFC(&p->mUnk08, in, scope);  // count 1503340757
            break;
        case 0xF3870388:
            p->mUnkDD0 = ReadBoolRare(in);  // count 801781737
            break;
        case 0x9514E49A:
            ReadProps53A160(&p->mProps6E8, in, scope);  // count 811804008
            break;
        case 0x630DEDF3:
            ReadBool(&p->mUnkDD3, in, scope);  // count 334075723
            break;
        case 0x5875B773:
            ReadBool(&p->mUnkDD4, in, scope);  // count 334075723
            break;
        case 0x7B3B2559:
            ReadBool(&p->mUnkDD7, in, scope);  // count 15033407
            break;
        case 0xC14A78EE:
            ReadBool(&p->mUnkDD5, in, scope);  // count 10022271
            break;
        case 0x1637DD47:
            ReadBool(&p->mUnkDD6, in, scope);  // count 3340757
            break;
        case 0x7E918327:
            ReadBool(&p->mUnkDD1, in, scope);  // count 1670378
            break;
        default:
            in.Skip(size);  // count 1670378
            break;
        }
    }
}  // count 1999
