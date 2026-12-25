// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct Props12AB7DC {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob4 mUnk68;  // 0x68
    Blob1 mUnk6C;  // 0x6C
};

void Fn_71012AB7DC(Props12AB7DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012AB7DC");

// 0x71012AB7DC
[[gnu::cold]] void Fn_71012AB7DC(Props12AB7DC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x55AEFD83:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x4760987E:
            Fn_71001E2C20(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0xFB49A294:
            Fn_ReadProperty(&p->mUnk68, in, scope);  // count 10000
            break;  // count 10000
        case 0x19D6C5D3:
            Fn_ReadProperty(&p->mUnk6C, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
