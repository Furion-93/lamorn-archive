// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};

struct Props87A71C {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob4 mUnk10;  // 0x10
    Blob1 mUnk14;  // 0x14
};

void Fn_710087A71C(Props87A71C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A71C");

// 0x710087A71C
void Fn_710087A71C(Props87A71C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x0F93A710:
            Fn_ReadProperties450F94(&p->mUnk08, in, scope);
            break;
        case 0x4229044F:
            Fn_ReadProperty(&p->mUnk14, in, scope);  // cold
            break;  // cold
        case 0xEAED4583:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
