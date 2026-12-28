// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProperties34A6E4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties34A6E4P16Properties34A6E4R12CInputStream");
void ReadProperties34A9AC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties34A9ACP16Properties34A9ACR12CInputStream");

struct Props34A530 {
    u8 mUnk00[0x4];  // 0x00
    u8 mUnk04[0x1];  // 0x04
};

void ReadProps34A530(Props34A530* p, CInputStream& in, const LooseDataScope& scope);

// 0x710034A530
void ReadProps34A530(Props34A530* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x3BD163BF:
            ReadProperties34A6E4(&p->mUnk00, in, scope);
            break;
        case 0xE533A6EB:
            ReadProperties34A9AC(&p->mUnk04, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
