// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");
void ReadProps6BD980(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD980P11Props6BD980R12CInputStreamRK14LooseDataScope");

struct Props9A6044 {
    u8 _00[0x8];
    u8 mProps08[0x28];  // 0x08
    u8 mProps30[0x1];   // 0x30
};

void ReadProps9A6044(Props9A6044* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009A6044");

// 0x71009A6044
[[gnu::cold]] void ReadProps9A6044(Props9A6044* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x36282646:
            ReadProps6BD980(&p->mProps08, in, scope);  // count 1000
            break;  // count 1000
        case 0xA3DCA40F:
            ReadProps6BD6D0(&p->mProps30, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
