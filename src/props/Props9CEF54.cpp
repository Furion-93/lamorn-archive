// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProps9CF080(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps9CF080P11Props9CF080R12CInputStreamRK14LooseDataScope");

struct Props9CEF54 {
    u8 mProps00[0x14];  // 0x00
    u8 mProps14[0x14];  // 0x14
    u8 mProps28[0x14];  // 0x28
    u8 mProps3C[0x14];  // 0x3C
    u8 mProps50[0x1];   // 0x50
};

void ReadProps9CEF54(Props9CEF54* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009CEF54
void ReadProps9CEF54(Props9CEF54* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x531853F9:
            ReadProps9CF080(&p->mProps00, in, scope);  // count 10000
            break;  // count 10000
        case 0x7C0E6B34:
            ReadProps9CF080(&p->mProps14, in, scope);  // count 10000
            break;  // count 10000
        case 0x975A4F9D:
            ReadProps9CF080(&p->mProps28, in, scope);  // count 10000
            break;  // count 10000
        case 0xF4E10287:
            ReadProps9CF080(&p->mProps3C, in, scope);  // count 10000
            break;  // count 10000
        case 0x756EE568:
            ReadProps9CF080(&p->mProps50, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
