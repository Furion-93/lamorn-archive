// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps11D6F24(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D6F24");
void ReadProps801E6C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps801E6CP11Props801E6CR12CInputStreamRK14LooseDataScope");

struct Props115A94C {
    u8 _00[0x8];
    u8 mProps08[0x18];  // 0x08
    StreamVec3 mUnk20;  // 0x20
    u8 mProps2C[0x4];   // 0x2C
    f32 mUnk30;         // 0x30
    f32 mUnk34;         // 0x34
};

void ReadProps115A94C(Props115A94C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710115A94C");

// 0x710115A94C
[[gnu::cold]] void ReadProps115A94C(Props115A94C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xB346B8ED:
            ReadProps801E6C(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0x7FB12749:
            ReadProps11D6F24(&p->mProps2C, in, scope);  // count 10000
            break;  // count 10000
        case 0x78796093:
            ReadFloat(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x78959FAC:
            {
                StreamVec3 tmp;  // count 10000
                ReadVec3(&tmp, in);  // count 10000
                p->mUnk20.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        case 0x2E5156B1:
            ReadFloat(&p->mUnk34, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
