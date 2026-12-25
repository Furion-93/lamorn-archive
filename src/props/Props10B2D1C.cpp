// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};

struct Props10B2D1C {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob1 mUnk68;  // 0x68
    Blob1 mUnk69;  // 0x69
};

void Fn_71010B2D1C(Props10B2D1C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010B2D1C");

// 0x71010B2D1C
[[gnu::cold]] void Fn_71010B2D1C(Props10B2D1C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x1E9460E2:
            Fn_71004C7AD8(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x2284569E:
            Fn_71004C7AD8(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0xCF56D06C:
            Fn_ReadBool(&p->mUnk68, in, scope);  // count 10000
            break;  // count 10000
        case 0x144DE2F5:
            Fn_ReadBool(&p->mUnk69, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
