// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void ReadProps7F1D4C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7F1D4CP11Props7F1D4CR12CInputStreamRK14LooseDataScope");

struct Props949A4C {
    u8 _00[0x8];
    u8 mProps08[0x18];  // 0x08
    u8 mProps20[0x80];  // 0x20
    f32 mUnkA0;         // 0xA0
    f32 mUnkA4;         // 0xA4
};

void ReadProps949A4C(Props949A4C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100949A4C");

// 0x7100949A4C
[[gnu::cold]] void ReadProps949A4C(Props949A4C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xDBCE68BE:
            ReadProps7F1D4C(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0x8E75CBBE:
            ReadProps5BA474(&p->mProps20, in, scope);  // count 10000
            break;  // count 10000
        case 0xA0862274:
            ReadFloat(&p->mUnkA0, in, scope);  // count 10000
            break;  // count 10000
        case 0x64A26AA4:
            ReadFloat(&p->mUnkA4, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
