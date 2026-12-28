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
    u8 mUnk08[0x4];  // 0x08
    u8 mUnk0C[0x4];  // 0x0C
    u8 mUnk10[0x4];  // 0x10
    u8 mUnk14[0x1];  // 0x14
};

void ReadPropsA4B0DC(PropsA4B0DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A4B0DC");

// 0x7100A4B0DC
[[gnu::cold]] void ReadPropsA4B0DC(PropsA4B0DC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFE00FF0C:
            ReadProperties34A9AC(&p->mUnk08, in, scope);
            break;
        case 0x768982C0:
            ReadProperties34A9AC(&p->mUnk10, in, scope);
            break;
        case 0xDAD9769F:
            ReadProperties34A6E4(&p->mUnk14, in, scope);
            break;
        case 0x76555056:
            ReadProperties34A6E4(&p->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
