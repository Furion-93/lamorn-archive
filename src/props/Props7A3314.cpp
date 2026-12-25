// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u32 Fn_71007A34F0(CInputStream& in) __asm__("Fn_71007A34F0");
u32 Fn_71007A3530(CInputStream& in) __asm__("Fn_71007A3530");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct Props7A3314 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob4 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
};

void Fn_71007A3314(Props7A3314* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007A3314");

// 0x71007A3314
void Fn_71007A3314(Props7A3314* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);  // count 3117
        u16 size = ReadShortHot(in);  // count 3117
        switch (id) {  // count 3117
        case 0x6A0464D3:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 500
            break;  // count 500
        case 0x5FC35EC7:
            Fn_ReadProperty(&p->mUnk38, in, scope);  // count 2000
            break;  // count 2000
        case 0xA063CDA0:
            p->mUnk3C = Fn_71007A34F0(in);  // count 444
            break;  // count 444
        case 0xA5C11B71:
            p->mUnk44 = Fn_71007A3530(in);  // count 32
            break;  // count 32
        case 0x63DABFE4:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 125
            break;  // count 125
        default:
            in.Skip(size);  // count 16
            break;  // count 16
        }
    }
}
