// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void LoadProps88A2EC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11Props88A2EC4LoadER12CInputStreamRK14LooseDataScope");

struct Props88A20C {
    u8 _00[0x8];
    u8 mProps08[0x10];  // 0x08
    bool mUnk18;        // 0x18
    bool mUnk19;        // 0x19
};

void ReadProps88A20C(Props88A20C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710088A20C");

// 0x710088A20C
void ReadProps88A20C(Props88A20C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xDDAA3D18:
            LoadProps88A2EC(&p->mProps08, in, scope);
            break;
        case 0x52CAD064:
            ReadBool(&p->mUnk19, in, scope);  // cold
            break;  // cold
        case 0xE609140B:
            ReadBool(&p->mUnk18, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
