// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");
void ReadProps6BD980(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD980P11Props6BD980R12CInputStreamRK14LooseDataScope");

struct Props118E664 {
    u8 _00[0x8];
    u8 mProps08[0x28];  // 0x08
    u8 mProps30[0x48];  // 0x30
    u8 mProps78[0x1];   // 0x78
};

void ReadProps118E664(Props118E664* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710118E664");

// 0x710118E664
[[gnu::cold]] void ReadProps118E664(Props118E664* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF71B0893:
            ReadProps6BD980(&p->mProps08, in, scope);  // count 5
            break;
        case 0x45DBE277:
            ReadProps6BD6D0(&p->mProps30, in, scope);  // count 5
            break;
        case 0x34242E60:
            ReadProps6BD6D0(&p->mProps78, in, scope);  // count 5
            break;
        default:
            in.Skip(size);  // count 5
            break;
        }
    } while (--n != 0);
}
