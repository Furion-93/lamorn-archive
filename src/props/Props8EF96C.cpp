// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum8EFA60(CInputStream& in) __asm__("Fn_71008EFA60");
void ReadProps6F26F4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6F26F4P11Props6F26F4R12CInputStreamRK14LooseDataScope");

struct Props8EF96C {
    u8 _00[0x8];
    u8 mProps08[0x28];  // 0x08
    u32 mFlags30;       // 0x30
    u32 mEnum34;        // 0x34
};

void ReadProps8EF96C(Props8EF96C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008EF96C");

// 0x71008EF96C
void ReadProps8EF96C(Props8EF96C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xD58E0278:
            ReadProps6F26F4(&p->mProps08, in, scope);
            break;
        case 0x0EC91192:
            p->mEnum34 = ReadEnum8EFA60(in);  // count 100
            break;  // count 100
        case 0x1304C76D:
            {
                u32 tmp;  // count 10
                ReadByteFlags(&tmp, in);  // count 10
                p->mFlags30 = tmp;  // count 10
            }
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
