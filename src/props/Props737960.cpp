// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100564C40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100564C40");
void LoadProps737B18(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11Props737B184LoadER12CInputStreamRK14LooseDataScope");

struct Props737960 {
    u8 _00[0x8];
    u8 mProps08[0x8];  // 0x08
    u8 mUnk10[0x1];    // 0x10
};

void ReadProps737960(Props737960* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100737960
[[gnu::cold]] void ReadProps737960(Props737960* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x3826B691:
            LoadProps737B18(&p->mProps08, in, scope);
            break;
        case 0xAE98C24C:
            Fn_7100564C40(&p->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
}
