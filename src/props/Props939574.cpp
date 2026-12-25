// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};

struct Props939574 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob48 mUnk68;  // 0x68
    Blob1 mUnk98;  // 0x98
};

void Fn_7100939574(Props939574* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100939574");

// 0x7100939574
[[gnu::cold]] void Fn_7100939574(Props939574* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x98B57D04:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xD85998D0:
            Fn_71001E2C20(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0x0F586A26:
            Fn_71001E2C20(&p->mUnk68, in, scope);  // count 10000
            break;  // count 10000
        case 0xC5962E5A:
            Fn_ReadProperty(&p->mUnk98, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
