// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71008F65AC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008F65AC");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob56 {
    u8 mData[56];
};

struct Props8F64EC {
    u8 mPadUnk00[0x8];
    Blob56 mUnk08;  // 0x08
    Blob1 mUnk40;  // 0x40
};

void Fn_71008F64EC(Props8F64EC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008F64EC");

// 0x71008F64EC
void Fn_71008F64EC(Props8F64EC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1004
        u16 size = in.ReadShort();  // count 1004
        switch (id) {  // count 1004
        case 0x2D7F6D81:
            Fn_71008F65AC(&p->mUnk08, in, scope);
            break;
        case 0x708CC7A9:
            Fn_ReadBool(&p->mUnk40, in, scope);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
