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

struct PropsCA233C {
    Blob24 mUnk00;  // 0x00
    Blob24 mUnk18;  // 0x18
    Blob1 mUnk30;  // 0x30
};

void Fn_7100CA233C(PropsCA233C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CA233C");

// 0x7100CA233C
void Fn_7100CA233C(PropsCA233C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xC9A28DCA:
            Fn_ReadStringRefInto3E4060(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0x034CF774:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0xED37AEA4:
            Fn_ReadStringRefInto3E4060(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
