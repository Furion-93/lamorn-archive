// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 ReadEnum635510(CInputStream& in) __asm__("Fn_7100635510");
void ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");

struct Props635300 {
    u8 mProps00[0x48];  // 0x00
    u32 mEnum48;        // 0x48
};

void ReadProps635300(Props635300* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100635300
void ReadProps635300(Props635300* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x4E663754:
            p->mEnum48 = ReadEnum635510(in);
            break;
        case 0x5EED5D0A:
            ReadProps6BD6D0(&p->mProps00, in, scope);  // count 666
            break;  // count 666
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
