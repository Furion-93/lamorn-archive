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

struct Props8E2E80 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob1 mUnk40;  // 0x40
};

void Fn_71008E2E80(Props8E2E80* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008E2E80");

// 0x71008E2E80
[[gnu::cold]] void Fn_71008E2E80(Props8E2E80* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x8BFFC8C1:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x6F50CD2F:
            Fn_ReadProperty(&p->mUnk38, in, scope);  // count 1000
            break;  // count 1000
        case 0xCBF76CB1:
            Fn_ReadProperty(&p->mUnk3C, in, scope);  // count 1000
            break;  // count 1000
        case 0xD2255C78:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 64
            break;  // count 64
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
