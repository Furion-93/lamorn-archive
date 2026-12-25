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

struct Props13478BC {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob48 mUnk68;  // 0x68
    Blob1 mUnk98;  // 0x98
};

void Fn_71013478BC(Props13478BC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71013478BC");

// 0x71013478BC
[[gnu::cold]] void Fn_71013478BC(Props13478BC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xAF012D86:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xB8A41C10:
            Fn_71001E2C20(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0x0E407A66:
            Fn_71001E2C20(&p->mUnk68, in, scope);  // count 10000
            break;  // count 10000
        case 0x22C7F5EC:
            Fn_ReadBool(&p->mUnk98, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
