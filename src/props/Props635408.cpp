// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7100635550(CInputStream& in) __asm__("Fn_7100635550");
void Fn_ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");

struct Blob72 {
    u8 mData[72];
};

struct Props635408 {
    Blob72 mUnk00;  // 0x00
    u32 mUnk48;  // 0x48
};

void ReadProps635408(Props635408* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100635408
[[gnu::cold]] void ReadProps635408(Props635408* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0x60DF7D9D:
            Fn_ReadProps6BD6D0(&p->mUnk00, in, scope);  // count 2
            break;  // count 2
        case 0xA5DC8C08:
            p->mUnk48 = Fn_7100635550(in);  // count 2
            break;  // count 2
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
