// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71011D2178(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D2178");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob12 {
    u8 mData[12];
};

struct Props10AB794 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    Blob1 mUnk14;  // 0x14
    Blob1 mUnk15;  // 0x15
};

void Fn_71010AB794(Props10AB794* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010AB794");

// 0x71010AB794
void Fn_71010AB794(Props10AB794* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE695F0E1:
            Fn_71011D2178(&p->mUnk08, in, scope);
            break;
        case 0x05D91B7A:
            Fn_ReadBool(&p->mUnk14, in, scope);
            break;
        case 0xC4DB6454:
            Fn_ReadBool(&p->mUnk15, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
