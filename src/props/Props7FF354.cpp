// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperties45CF6C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");
void Fn_ReadProps6F26F4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6F26F4P11Props6F26F4R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob40 {
    u8 mData[40];
};

struct Props7FF354 {
    u8 mPadUnk00[0x8];
    Blob40 mUnk08;  // 0x08
    Blob1 mUnk30;  // 0x30
};

void Fn_71007FF354(Props7FF354* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007FF354");

// 0x71007FF354
[[gnu::cold]] void Fn_71007FF354(Props7FF354* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xD5DC1153:
            Fn_ReadProps6F26F4(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x99449465:
            Fn_ReadProperties45CF6C(&p->mUnk30, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
