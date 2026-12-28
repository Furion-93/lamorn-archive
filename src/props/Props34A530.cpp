// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProperties34A6E4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties34A6E4P16Properties34A6E4R12CInputStream");
void ReadProperties34A9AC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties34A9ACP16Properties34A9ACR12CInputStream");

struct Props34A530 {
    u8 mProps00[0x4];  // 0x00
    u8 mProps04[0x1];  // 0x04
};

void ReadProps34A530(Props34A530* p, CInputStream& in, const LooseDataScope& scope);

// 0x710034A530
[[gnu::cold]] void ReadProps34A530(Props34A530* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x3BD163BF:
            ReadProperties34A6E4(&p->mProps00, in, scope);
            break;
        case 0xE533A6EB:
            ReadProperties34A9AC(&p->mProps04, in, scope);
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
}
