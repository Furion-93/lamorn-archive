// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob48 {
    u8 mData[48];
};

struct Props829044 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob24 mUnk38;  // 0x38
    Blob1 mUnk50;  // 0x50
};

void Fn_7100829044(Props829044* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100829044");

// 0x7100829044
[[gnu::cold]] void Fn_7100829044(Props829044* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8
        u16 size = in.ReadShort();  // count 8
        switch (id) {  // count 8
        case 0x51F0E6A0:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x4FEC19C2:
            Fn_ReadStringRefInto3E4060(&p->mUnk38, in, scope);  // count 666
            break;  // count 666
        case 0x9D7E1A7D:
            Fn_ReadProperty(&p->mUnk50, in, scope);  // count 444
            break;  // count 444
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
