// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100562258(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100562258");
void ReadProperties5619F4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5619F4P16Properties5619F4R12CInputStreamRK14LooseDataScope");

struct Props5615E8 {
    u8 mProps00[0x10];  // 0x00
    u8 mUnk10[0x1];     // 0x10
};

void ReadProps5615E8(Props5615E8* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005615E8
[[gnu::cold]] void ReadProps5615E8(Props5615E8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x6B87EC24:
            ReadProperties5619F4(&p->mProps00, in, scope);
            break;
        case 0x002D7198:
            Fn_7100562258(&p->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
}
