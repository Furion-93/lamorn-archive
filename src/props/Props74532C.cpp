// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7100745410(CInputStream& in) __asm__("Fn_7100745410");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props74532C {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
};

void Fn_710074532C(Props74532C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710074532C");

// 0x710074532C
void Fn_710074532C(Props74532C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 120
        u16 size = in.ReadShort();  // count 120
        switch (id) {  // count 120
        case 0xA278479E:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 100
            break;  // count 100
        case 0x46CC6867:
            Fn_ReadBool(&p->mUnk10, in, scope);  // count 10
            break;  // count 10
        case 0x3F18711A:
            p->mUnk0C = Fn_7100745410(in);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
