// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_71007852F0(CInputStream& in) __asm__("Fn_71007852F0");
void LoadProps9F89F0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11Props9F89F04LoadER12CInputStreamRK14LooseDataScope");

struct Props9F8904 {
    u8 _00[0x8];
    u8 mProps08[0x8];  // 0x08
    u32 mUnk10;        // 0x10
    bool mUnk14;       // 0x14
};

void ReadProps9F8904(Props9F8904* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009F8904");

// 0x71009F8904
[[gnu::cold]] void ReadProps9F8904(Props9F8904* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x951C6064:
            LoadProps9F89F0(&p->mProps08, in, scope);  // count 500
            break;  // count 500
        case 0x69099A65:
            p->mUnk10 = Fn_71007852F0(in);  // count 1
            break;  // count 1
        case 0x069535D2:
            ReadBool(&p->mUnk14, in, scope);  // count 500
            break;  // count 500
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
