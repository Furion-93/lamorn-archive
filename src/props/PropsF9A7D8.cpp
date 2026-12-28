// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps8F65AC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps8F65ACP11Props8F65ACR12CInputStreamRK14LooseDataScope");

struct PropsF9A7D8 {
    u8 _00[0x8];
    u8 mProps08[0x38];  // 0x08
    u8 mProps40[0x38];  // 0x40
    u8 mProps78[0x38];  // 0x78
    bool mUnkB0;        // 0xB0
    bool mUnkB1;        // 0xB1
    bool mUnkB2;        // 0xB2
};

void ReadPropsF9A7D8(PropsF9A7D8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F9A7D8");

// 0x7100F9A7D8
[[gnu::cold]] void ReadPropsF9A7D8(PropsF9A7D8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x1C304BE6:
            ReadProps8F65AC(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0xBD760C87:
            ReadProps8F65AC(&p->mProps40, in, scope);  // count 10000
            break;  // count 10000
        case 0x26D4EF75:
            ReadProps8F65AC(&p->mProps78, in, scope);  // count 10000
            break;  // count 10000
        case 0xCE76F5DC:
            ReadBool(&p->mUnkB0, in, scope);  // count 10000
            break;  // count 10000
        case 0x59A199CF:
            ReadBool(&p->mUnkB1, in, scope);  // count 10000
            break;  // count 10000
        case 0x3C8EDAB1:
            ReadBool(&p->mUnkB2, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
