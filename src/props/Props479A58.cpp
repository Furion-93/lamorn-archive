// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_7100479B20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100479B20");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};

struct Props479A58 {
    Blob48 mUnk00;  // 0x00
    Blob1 mUnk30;  // 0x30
};

void ReadProps479A58(Props479A58* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100479A58
[[gnu::cold]] void ReadProps479A58(Props479A58* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x3ED55E4A:
            Fn_71001E2C20(&p->mUnk00, in, scope);  // count 1000
            break;  // count 1000
        case 0x63BBF39D:
            Fn_7100479B20(&p->mUnk30, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
