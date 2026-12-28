// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");

struct Props12E3D4C {
    u8 _00[0x8];
    u8 mProps08[0x2C];  // 0x08
    u8 mProps34[0x8];   // 0x34
    f32 mUnk3C;         // 0x3C
    f32 mUnk40;         // 0x40
};

void ReadProps12E3D4C(Props12E3D4C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012E3D4C");

// 0x71012E3D4C
[[gnu::cold]] void ReadProps12E3D4C(Props12E3D4C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x6C8162EA:
            ReadProperties5D78BC(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0x2521BA96:
            ReadProperties450F94(&p->mProps34, in, scope);  // count 10000
            break;  // count 10000
        case 0x8B585D42:
            ReadFloat(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0x731F9704:
            ReadFloat(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
