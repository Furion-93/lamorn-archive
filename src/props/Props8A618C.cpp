// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps6BD980(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD980P11Props6BD980R12CInputStreamRK14LooseDataScope");

struct Props8A618C {
    u8 _00[0x8];
    u8 mProps08[0x24];  // 0x08
    StreamVec3 mUnk2C;  // 0x2C
};

void ReadProps8A618C(Props8A618C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008A618C");

// 0x71008A618C
void ReadProps8A618C(Props8A618C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x74C4CB2D:
            ReadProps6BD980(&p->mProps08, in, scope);  // count 3333
            break;  // count 3333
        case 0x6B36F700:
            {
                StreamVec3 tmp;  // count 1111
                ReadVec3(&tmp, in);  // count 1111
                p->mUnk2C.CopyFrom(tmp);  // count 1111
            }
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
