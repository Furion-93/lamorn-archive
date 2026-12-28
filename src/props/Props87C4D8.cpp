// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710087C5A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087C5A0");
void ReadProps57ADB8(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps57ADB8P11Props57ADB8R12CInputStreamRK14LooseDataScope");

struct Props87C4D8 {
    u8 _00[0x8];
    u8 mProps08[0x18];  // 0x08
    u8 mUnk20[0x1];     // 0x20
};

void ReadProps87C4D8(Props87C4D8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087C4D8");

// 0x710087C4D8
[[gnu::cold]] void ReadProps87C4D8(Props87C4D8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x2E935D78:
            ReadProps57ADB8(&p->mProps08, in, scope);  // count 1000
            break;  // count 1000
        case 0x93B1A5C6:
            Fn_710087C5A0(&p->mUnk20, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
