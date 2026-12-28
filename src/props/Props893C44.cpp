// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps599B20(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps599B20P11Props599B20R12CInputStreamRK14LooseDataScope");

struct Props893C44 {
    u8 _00[0x8];
    u8 mProps08[0x1C];  // 0x08
    bool mUnk24;        // 0x24
};

void ReadProps893C44(Props893C44* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100893C44");

// 0x7100893C44
void ReadProps893C44(Props893C44* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1004
        u16 size = in.ReadShort();  // count 1004
        switch (id) {  // count 1004
        case 0x3101A0D6:
            ReadProps599B20(&p->mProps08, in, scope);
            break;
        case 0xA440CB5A:
            ReadBool(&p->mUnk24, in, scope);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
