// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProps57ADB8(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps57ADB8P11Props57ADB8R12CInputStreamRK14LooseDataScope");

struct Props57AC30 {
    u8 _00[0x8];
    u8 mProps08[0x1];  // 0x08
};

void ReadProps57AC30(Props57AC30* p, CInputStream& in, const LooseDataScope& scope);

// 0x710057AC30
[[gnu::cold]] void ReadProps57AC30(Props57AC30* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x9D7E257E:
            ReadProps57ADB8(&p->mProps08, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;
        }
    }
}
