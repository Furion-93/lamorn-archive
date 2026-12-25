// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props99F748 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
    Blob1 mUnk11;  // 0x11
};

void Fn_710099F748(Props99F748* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710099F748");

// 0x710099F748
void Fn_710099F748(Props99F748* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xCB23FB5B:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 100
            break;  // count 100
        case 0x51C0ACF1:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // count 10
            break;  // count 10
        case 0x5FA11D66:
            Fn_ReadBool(&p->mUnk10, in, scope);  // count 1
            break;  // count 1
        case 0x81E5F529:
            Fn_ReadBool(&p->mUnk11, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
