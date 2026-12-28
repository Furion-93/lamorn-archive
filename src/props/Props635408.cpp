// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 ReadEnum635550(CInputStream& in) __asm__("Fn_7100635550");
void ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");

struct Props635408 {
    u8 mProps00[0x48];  // 0x00
    u32 mEnum48;        // 0x48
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
            ReadProps6BD6D0(&p->mProps00, in, scope);  // count 2
            break;  // count 2
        case 0xA5DC8C08:
            p->mEnum48 = ReadEnum635550(in);  // count 2
            break;  // count 2
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
