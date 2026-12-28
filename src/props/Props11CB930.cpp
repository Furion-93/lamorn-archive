// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71007071B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007071B0");

struct Props11CB930 {
    StreamString mString00;   // 0x00
    u8 mUnk18[0x80];          // 0x18
    u8 mUnk98[0x80];          // 0x98
    StreamString mString118;  // 0x118
};

void ReadProps11CB930(Props11CB930* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011CB930");

// 0x71011CB930
[[gnu::cold]] void ReadProps11CB930(Props11CB930* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x45BB99B9:
            Fn_71007071B0(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0x29099040:
            ReadString(&p->mString00, in, scope);  // count 9000
            break;  // count 9000
        case 0xDB5F0B7C:
            Fn_71007071B0(&p->mUnk98, in, scope);  // count 10000
            break;  // count 10000
        case 0x0820A641:
            ReadString(&p->mString118, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
