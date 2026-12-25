// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_ReadEnum80C420(CInputStream& in) __asm__("_Z14ReadEnum80C420R12CInputStream");
void Fn_ReadProps80C460(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps80C460P11Props80C460R12CInputStreamRK14LooseDataScope");

struct Blob4 {
    u8 mData[4];
};

struct Props80C360 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

void Fn_710080C360(Props80C360* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710080C360");

// 0x710080C360
void Fn_710080C360(Props80C360* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x3BDD1EFF:
            Fn_ReadProps80C460(&p->mUnk08, in, scope);  // count 3333
            break;  // count 3333
        case 0xBA7B53CA:
            p->mUnk0C = Fn_ReadEnum80C420(in);  // count 1111
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
