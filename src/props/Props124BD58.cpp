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

struct Props124BD58 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob48 mUnk68;  // 0x68
    Blob1 mUnk98;  // 0x98
};

void Fn_710124BD58(Props124BD58* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710124BD58");

// 0x710124BD58
[[gnu::cold]] void Fn_710124BD58(Props124BD58* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x5297374B:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xD86FA697:
            Fn_71001E2C20(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0x291C4539:
            Fn_71001E2C20(&p->mUnk68, in, scope);  // count 10000
            break;  // count 10000
        case 0x079D7FE8:
            Fn_ReadProperty(&p->mUnk98, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
