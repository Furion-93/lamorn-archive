// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps57ADB8(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps57ADB8P11Props57ADB8R12CInputStreamRK14LooseDataScope");

struct Props864244 {
    u8 _00[0x8];
    u8 mProps08[0x18];  // 0x08
    bool mUnk20;        // 0x20
    bool mUnk21;        // 0x21
    bool mUnk22;        // 0x22
};

void ReadProps864244(Props864244* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100864244");

// 0x7100864244
[[gnu::cold]] void ReadProps864244(Props864244* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xBF2F518E:
            ReadProps57ADB8(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0x32B9B412:
            ReadBool(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0xE8FE76FC:
            ReadBool(&p->mUnk21, in, scope);  // count 10000
            break;  // count 10000
        case 0x6BA53102:
            ReadBool(&p->mUnk22, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
