// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};

struct Props955F98 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob1 mUnk68;  // 0x68
};

void Fn_7100955F98(Props955F98* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100955F98");

// 0x7100955F98
void Fn_7100955F98(Props955F98* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x77656C34:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xC76071D3:
            Fn_71001E2C20(&p->mUnk38, in, scope);  // count 1000
            break;  // count 1000
        case 0xC51F10BE:
            Fn_71001E2C20(&p->mUnk68, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
