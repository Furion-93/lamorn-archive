// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};

struct Props100EB60 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob24 mUnk20;  // 0x20
    Blob24 mUnk38;  // 0x38
    Blob24 mUnk50;  // 0x50
    Blob24 mUnk68;  // 0x68
    Blob24 mUnk80;  // 0x80
    Blob24 mUnk98;  // 0x98
    Blob24 mUnkB0;  // 0xB0
    Blob24 mUnkC8;  // 0xC8
    Blob1 mUnkE0;  // 0xE0
};

void Fn_710100EB60(Props100EB60* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710100EB60");

// 0x710100EB60
void Fn_710100EB60(Props100EB60* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x008FD8B3:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x98017093:
            Fn_ReadStringRefInto3E4060(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0x354696A1:
            Fn_ReadStringRefInto3E4060(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0x55F61135:
            Fn_ReadStringRefInto3E4060(&p->mUnk50, in, scope);  // count 10000
            break;  // count 10000
        case 0xB66DCD1B:
            Fn_ReadStringRefInto3E4060(&p->mUnk68, in, scope);  // count 10000
            break;  // count 10000
        case 0xC0743E4A:
            Fn_ReadStringRefInto3E4060(&p->mUnk80, in, scope);  // count 10000
            break;  // count 10000
        case 0xF5B2A8E1:
            Fn_ReadStringRefInto3E4060(&p->mUnk98, in, scope);  // count 10000
            break;  // count 10000
        case 0x6C8E24D7:
            Fn_ReadStringRefInto3E4060(&p->mUnkB0, in, scope);  // count 10000
            break;  // count 10000
        case 0xAA4EB649:
            Fn_ReadStringRefInto3E4060(&p->mUnkC8, in, scope);  // count 10000
            break;  // count 10000
        case 0x32D9FAE4:
            Fn_ReadStringRefInto3E4060(&p->mUnkE0, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 900
            break;  // count 900
        }
    }
}
