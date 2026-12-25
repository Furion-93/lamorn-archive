// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct PropsFA0E34 {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
    Blob1 mUnk09;  // 0x09
};

void Fn_7100FA0E34(PropsFA0E34* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FA0E34");

// 0x7100FA0E34
void Fn_7100FA0E34(PropsFA0E34* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xC74853E3:
            Fn_ReadBool(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xFFCD9108:
            Fn_ReadBool(&p->mUnk09, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
