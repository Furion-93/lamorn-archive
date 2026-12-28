// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties45CF6C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");

struct PropsFFEB5C {
    u8 _00[0x8];
    u8 mProps08[0x4];  // 0x08
    u32 mUnk0C;        // 0x0C
    f32 mUnk10;        // 0x10
    f32 mUnk14;        // 0x14
    f32 mUnk18;        // 0x18
    bool mUnk1C;       // 0x1C
    bool mUnk1D;       // 0x1D
    bool mUnk1E;       // 0x1E
};

void ReadPropsFFEB5C(PropsFFEB5C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FFEB5C");

// 0x7100FFEB5C
[[gnu::cold]] void ReadPropsFFEB5C(PropsFFEB5C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x612BF70C:
            ReadProperties45CF6C(&p->mProps08, in, scope);  // count 1000
            break;  // count 1000
        case 0xF1068D46:
            ReadLongValue(&p->mUnk0C, in, scope);  // count 1000
            break;  // count 1000
        case 0xFD270F30:
            ReadFloat(&p->mUnk10, in, scope);  // count 1000
            break;  // count 1000
        case 0xBCF6479D:
            ReadFloat(&p->mUnk14, in, scope);  // count 1000
            break;  // count 1000
        case 0x1F737211:
            ReadFloat(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        case 0xEDDB308D:
            ReadBool(&p->mUnk1C, in, scope);  // count 1000
            break;  // count 1000
        case 0xA183600C:
            ReadBool(&p->mUnk1D, in, scope);  // count 1000
            break;  // count 1000
        case 0x3C757A37:
            ReadBool(&p->mUnk1E, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
