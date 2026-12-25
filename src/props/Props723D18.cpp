// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005489CC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005489CC");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};

struct Props723D18 {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob1 mUnk10;  // 0x10
};

void Fn_7100723D18(Props723D18* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100723D18");

// 0x7100723D18
void Fn_7100723D18(Props723D18* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (id) {  // count 1100
        case 0xE1351BF0:
            Fn_71005489CC(&p->mUnk08, in, scope);
            break;
        case 0xA4FE409E:
            Fn_ReadBool(&p->mUnk10, in, scope);  // count 100
            break;  // count 100
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
