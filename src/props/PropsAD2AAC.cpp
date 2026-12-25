// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsAD2AAC {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
};

void Fn_7100AD2AAC(PropsAD2AAC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AD2AAC");

// 0x7100AD2AAC
void Fn_7100AD2AAC(PropsAD2AAC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8
        u16 size = in.ReadShort();  // count 8
        switch (id) {  // count 8
        case 0xAFE362A5:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x59DC91F7:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // count 666
            break;  // count 666
        case 0x23E06F7B:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 444
            break;  // count 444
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
