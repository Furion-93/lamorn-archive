// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct PropsEFBA30 {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
    Blob1 mUnk09;  // 0x09
    Blob1 mUnk0A;  // 0x0A
    Blob1 mUnk0B;  // 0x0B
};

void Fn_7100EFBA30(PropsEFBA30* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100EFBA30");

// 0x7100EFBA30
void Fn_7100EFBA30(PropsEFBA30* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x0B2655F4:
            Fn_ReadBool(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x2F92E978:
            Fn_ReadBool(&p->mUnk09, in, scope);  // count 10000
            break;  // count 10000
        case 0x23D94287:
            Fn_ReadBool(&p->mUnk0A, in, scope);  // count 10000
            break;  // count 10000
        case 0x15262AE6:
            Fn_ReadBool(&p->mUnk0B, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
