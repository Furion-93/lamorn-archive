// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperties34A6E4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties34A6E4P16Properties34A6E4R12CInputStream");
void Fn_ReadProperties34A9AC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties34A9ACP16Properties34A9ACR12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsA4B0DC {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob1 mUnk14;  // 0x14
};

void Fn_7100A4B0DC(PropsA4B0DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A4B0DC");

// 0x7100A4B0DC
[[gnu::cold]] void Fn_7100A4B0DC(PropsA4B0DC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFE00FF0C:
            Fn_ReadProperties34A9AC(&p->mUnk08, in, scope);
            break;
        case 0x768982C0:
            Fn_ReadProperties34A9AC(&p->mUnk10, in, scope);
            break;
        case 0xDAD9769F:
            Fn_ReadProperties34A6E4(&p->mUnk14, in, scope);
            break;
        case 0x76555056:
            Fn_ReadProperties34A6E4(&p->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
