// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");
void ReadProps6BD980(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD980P11Props6BD980R12CInputStreamRK14LooseDataScope");

struct Props1194EA4 {
    u8 _00[0x8];
    u8 mUnk08[0x28];  // 0x08
    u8 mUnk30[0x48];  // 0x30
    u8 mUnk78[0x1];   // 0x78
};

void ReadProps1194EA4(Props1194EA4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101194EA4");

// 0x7101194EA4
void ReadProps1194EA4(Props1194EA4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7C876A59:
            ReadProps6BD980(&p->mUnk08, in, scope);
            break;
        case 0x34DC32A3:
            ReadProps6BD6D0(&p->mUnk30, in, scope);
            break;
        case 0xDAEF4A33:
            ReadProps6BD6D0(&p->mUnk78, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
