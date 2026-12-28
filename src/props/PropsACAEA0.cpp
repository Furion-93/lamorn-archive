// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");

struct PropsACAEA0 {
    u8 _00[0x8];
    u8 mProps08[0x2C];  // 0x08
    f32 mUnk34;         // 0x34
};

void ReadPropsACAEA0(PropsACAEA0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACAEA0");

// 0x7100ACAEA0
void ReadPropsACAEA0(PropsACAEA0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0x7B49C684:
            ReadFloat(&p->mUnk34, in, scope);  // count 8
            break;  // count 8
        case 0x1A962D4A:
            ReadProperties5D78BC(&p->mProps08, in, scope);  // count 32
            break;  // count 32
        default:
            in.Skip(size);  // count 4
            break;  // count 4
        }
    }
}
