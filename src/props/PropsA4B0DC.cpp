// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProperties34A6E4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties34A6E4P16Properties34A6E4R12CInputStream");
void ReadProperties34A9AC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties34A9ACP16Properties34A9ACR12CInputStream");

struct PropsA4B0DC {
    u8 _00[0x8];
    u8 mProps08[0x4];  // 0x08
    u8 mProps0C[0x4];  // 0x0C
    u8 mProps10[0x4];  // 0x10
    u8 mProps14[0x1];  // 0x14
};

void ReadPropsA4B0DC(PropsA4B0DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A4B0DC");

// 0x7100A4B0DC
[[gnu::cold]] void ReadPropsA4B0DC(PropsA4B0DC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 10000
        switch (id) {
        case 0xFE00FF0C:
            ReadProperties34A9AC(&p->mProps08, in, scope);  // count 100
            break;
        case 0x76555056:
            ReadProperties34A6E4(&p->mProps0C, in, scope);  // count 100
            break;
        case 0x768982C0:
            ReadProperties34A9AC(&p->mProps10, in, scope);  // count 100
            break;
        case 0xDAD9769F:
            ReadProperties34A6E4(&p->mProps14, in, scope);  // count 100
            break;
        default:
            in.Skip(size);  // count 1
            break;
        }
    }
}
