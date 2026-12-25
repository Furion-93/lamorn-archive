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

struct Props8AADF4 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob4 mUnk38;  // 0x38
    Blob1 mUnk3C;  // 0x3C
};

void Fn_71008AADF4(Props8AADF4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008AADF4");

// 0x71008AADF4
void Fn_71008AADF4(Props8AADF4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xBB54A5DB:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0x828744F9:
            Fn_ReadProperty(&p->mUnk38, in, scope);  // count 100
            break;  // count 100
        case 0xD3565062:
            Fn_ReadProperty(&p->mUnk3C, in, scope);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
