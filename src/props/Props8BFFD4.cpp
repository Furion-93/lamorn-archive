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

struct Props8BFFD4 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob1 mUnk68;  // 0x68
};

void Fn_71008BFFD4(Props8BFFD4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008BFFD4");

// 0x71008BFFD4
void Fn_71008BFFD4(Props8BFFD4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x3BD93401:
            Fn_ReadProperty(&p->mUnk68, in, scope);  // count 370
            break;  // count 370
        case 0x938138D0:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 4000
            break;  // count 4000
        case 0xF65C6F12:
            Fn_71001E2C20(&p->mUnk38, in, scope);  // count 4000
            break;  // count 4000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
