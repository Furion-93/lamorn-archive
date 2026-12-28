// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProps9D9508(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps9D9508P11Props9D9508R12CInputStream");

struct Props9D9404 {
    u8 mProps00[0x60];  // 0x00
    u8 mProps60[0x60];  // 0x60
    u8 mPropsC0[0x60];  // 0xC0
    u8 mProps120[0x1];  // 0x120
};

void ReadProps9D9404(Props9D9404* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009D9404
void ReadProps9D9404(Props9D9404* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x72B64732:
            ReadProps9D9508(&p->mProps60, in, scope);  // count 10000
            break;  // count 10000
        case 0xBC442E87:
            ReadProps9D9508(&p->mPropsC0, in, scope);  // count 10000
            break;  // count 10000
        case 0xAB16927A:
            ReadProps9D9508(&p->mProps00, in, scope);  // count 10000
            break;  // count 10000
        case 0x0F8D64C6:
            ReadProps9D9508(&p->mProps120, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
