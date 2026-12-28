// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71007CB680(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007CB680");
void ReadProps57ADB8(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps57ADB8P11Props57ADB8R12CInputStreamRK14LooseDataScope");

struct Props7CB4C8 {
    u8 _00[0x8];
    u8 mProps08[0x18];  // 0x08
    u8 mUnk20[0x1];     // 0x20
};

void ReadProps7CB4C8(Props7CB4C8* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007CB4C8
[[gnu::cold]] void ReadProps7CB4C8(Props7CB4C8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x0F926198:
            ReadProps57ADB8(&p->mProps08, in, scope);  // count 123456789
            break;
        case 0x7BDEB68A:
            Fn_71007CB680(&p->mUnk20, in, scope);  // count 123456789
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
}
