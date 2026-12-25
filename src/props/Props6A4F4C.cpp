// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};

struct Props6A4F4C {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob1 mUnk38;  // 0x38
    Blob1 mUnk39;  // 0x39
};

void Fn_71006A4F4C(Props6A4F4C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006A4F4C");

// 0x71006A4F4C
void Fn_71006A4F4C(Props6A4F4C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x67B0FB4A:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 8000
            break;  // count 8000
        case 0x2CC1D702:
            Fn_ReadBool(&p->mUnk39, in, scope);  // count 1
            break;  // count 1
        case 0x264D8FC4:
            Fn_ReadBool(&p->mUnk38, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
