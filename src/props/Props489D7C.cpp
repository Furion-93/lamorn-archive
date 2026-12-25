// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u8 Fn_ReadEnum48BB20(CInputStream& in) __asm__("_Z14ReadEnum48BB20R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob4 {
    u8 mData[4];
};

struct Props489D7C {
    Blob4 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mUnk05;  // 0x05
};

void ReadProps489D7C(Props489D7C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100489D7C
void ReadProps489D7C(Props489D7C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x4E33FB57:
            p->mUnk05 = Fn_ReadEnum48BB20(in);  // count 333
            break;  // count 333
        case 0x762851D8:
            p->mUnk04 = Fn_ReadEnum48BB20(in);  // count 111
            break;  // count 111
        case 0xC4DC3BBC:
            Fn_ReadProperty(&p->mUnk00, in, scope);  // count 37
            break;  // count 37
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
