// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps6D48D8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6D48D8P11Props6D48D8R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob56 {
    u8 mData[56];
};

struct Props958DC0 {
    u8 mPadUnk00[0x8];
    Blob56 mUnk08;  // 0x08
    Blob1 mUnk40;  // 0x40
};

void Fn_7100958DC0(Props958DC0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100958DC0");

// 0x7100958DC0
void Fn_7100958DC0(Props958DC0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x5E124C31:
            Fn_ReadProps6D48D8(&p->mUnk08, in, scope);  // count 3333
            break;  // count 3333
        case 0xCFED4E39:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 1111
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
