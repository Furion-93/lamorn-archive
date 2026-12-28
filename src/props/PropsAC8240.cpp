// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList914780(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100914780");
void ReadProps9637B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009637B0");

struct PropsAC8240 {
    u8 _00[0x8];
    u8 mProps08[0x1C8];  // 0x08
    u8 mList1D0[0x20];   // 0x1D0
    f32 mUnk1F0;         // 0x1F0
    bool mUnk1F4;        // 0x1F4
    bool mUnk1F5;        // 0x1F5
};

void ReadPropsAC8240(PropsAC8240* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AC8240");

// 0x7100AC8240
[[gnu::cold]] void ReadPropsAC8240(PropsAC8240* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4752
        u16 size = in.ReadShort();  // count 4752
        switch (id) {  // count 4752
        case 0xCD8B99B5:
            ReadProps9637B0(&p->mProps08, in, scope);  // count 2000
            break;  // count 2000
        case 0xE802F996:
            ReadBool(&p->mUnk1F4, in, scope);  // count 500
            break;  // count 500
        case 0x04870D7E:
            ReadSharedList914780(&p->mList1D0, in, scope);  // count 2000
            break;  // count 2000
        case 0xB98DA1D2:
            ReadBool(&p->mUnk1F5, in, scope);  // count 125
            break;  // count 125
        case 0xB939B68C:
            ReadFloat(&p->mUnk1F0, in, scope);  // count 125
            break;  // count 125
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
