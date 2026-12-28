// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadPropsA18648(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsA18648P11PropsA18648R12CInputStreamRK14LooseDataScope");

struct PropsFFD3B4 {
    u8 _00[0x8];
    u8 mProps08[0xC];  // 0x08
    f32 mUnk14;        // 0x14
    f32 mUnk18;        // 0x18
    bool mUnk1C;       // 0x1C
    bool mUnk1D;       // 0x1D
};

void ReadPropsFFD3B4(PropsFFD3B4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FFD3B4");

// 0x7100FFD3B4
[[gnu::cold]] void ReadPropsFFD3B4(PropsFFD3B4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xBA05D269:
            ReadPropsA18648(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0xB4E85B62:
            ReadFloat(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        case 0xAA1447F8:
            ReadFloat(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0x8D36AF8B:
            ReadBool(&p->mUnk1C, in, scope);  // count 10000
            break;  // count 10000
        case 0xC7B1A312:
            ReadBool(&p->mUnk1D, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
