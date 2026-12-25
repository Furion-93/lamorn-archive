// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};

struct Props98BE10 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    Blob1 mUnk0C;  // 0x0C
};

void Fn_710098BE10(Props98BE10* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710098BE10");

// 0x710098BE10
[[gnu::cold]] void Fn_710098BE10(Props98BE10* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x924758D3:
            p->mUnk08 = Fn_ReadEnum5D5A50(in);  // count 1000
            break;  // count 1000
        case 0x32DA63C8:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
