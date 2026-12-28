// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProps57ADB8(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps57ADB8P11Props57ADB8R12CInputStreamRK14LooseDataScope");
void ReadSharedById(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z14ReadSharedByIdP10TSharedPtrI12SharedObjectER12CInputStreamPv");

struct Props9763BC {
    u8 _00[0x8];
    u8 mProps08[0x18];  // 0x08
    u8 mUnk20[0x1];     // 0x20
};

void ReadProps9763BC(Props9763BC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009763BC");

// 0x71009763BC
[[gnu::cold]] void ReadProps9763BC(Props9763BC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x452100A2:
            ReadProps57ADB8(&p->mProps08, in, scope);  // count 1000
            break;  // count 1000
        case 0x858330C7:
            ReadSharedById(&p->mUnk20, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
