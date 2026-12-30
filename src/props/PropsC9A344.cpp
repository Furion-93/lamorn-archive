// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps57ADB8(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps57ADB8P11Props57ADB8R12CInputStreamRK14LooseDataScope");

struct PropsC9A344 {
    u8 _00[0x8];
    u8 mProps08[0x18];  // 0x08
    u32 mUnk20;         // 0x20
    bool mUnk24;        // 0x24
};

void ReadPropsC9A344(PropsC9A344* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C9A344
[[gnu::cold]] void ReadPropsC9A344(PropsC9A344* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xD5510F90:
            p->mUnk20 = ReadLongRare2(in);  // count 2564796905
            break;
        case 0xEAB937BE:
            ReadProps57ADB8(&p->mProps08, in, scope);  // count 3000000000
            break;
        case 0x1EDD9D10:
            ReadBool(&p->mUnk24, in, scope);
            break;
        default:
            in.Skip(size);  // count 250000000
            break;
        }
    }
}
