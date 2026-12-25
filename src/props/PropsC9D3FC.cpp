// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100556970(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100556970");
void Fn_ReadProps5560B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps5560B0P11Props5560B0R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};

struct PropsC9D3FC {
    Blob16 mUnk00;  // 0x00
    Blob1 mUnk10;  // 0x10
};

void Fn_7100C9D3FC(PropsC9D3FC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C9D3FC");

// 0x7100C9D3FC
[[gnu::cold]] void Fn_7100C9D3FC(PropsC9D3FC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x1341CACD:
            Fn_7100556970(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0x986ED393:
            Fn_ReadProps5560B0(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
