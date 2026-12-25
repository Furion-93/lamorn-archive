// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};

struct Props8F5208 {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
};

void Fn_71008F5208(Props8F5208* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008F5208");

// 0x71008F5208
[[gnu::cold]] void Fn_71008F5208(Props8F5208* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort();  // cold
#pragma nounroll  // cold
    for (u32 i = 0; i < count; i++) {  // cold
        u32 id = in.ReadLong();  // cold
        u16 size = in.ReadShort();  // cold
        switch (id) {  // cold
        case 0x8A3A78BB:  // cold
            Fn_ReadProperty(&p->mUnk08, in, scope);  // cold
            break;  // cold
        default:  // cold
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
