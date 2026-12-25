// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProps57ADB8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps57ADB8P11Props57ADB8R12CInputStreamRK14LooseDataScope");
void Fn_ReadSharedById(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z14ReadSharedByIdP10TSharedPtrI12SharedObjectER12CInputStreamPv");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};

struct Props9763BC {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob1 mUnk20;  // 0x20
};

void Fn_71009763BC(Props9763BC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009763BC");

// 0x71009763BC
[[gnu::cold]] void Fn_71009763BC(Props9763BC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x452100A2:
            Fn_ReadProps57ADB8(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x858330C7:
            Fn_ReadSharedById(&p->mUnk20, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
