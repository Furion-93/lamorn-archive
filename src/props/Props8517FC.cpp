// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71008518C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008518C0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob160 {
    u8 mData[160];
};

struct Props8517FC {
    u8 mPadUnk00[0x8];
    Blob160 mUnk08;  // 0x08
    Blob1 mUnkA8;  // 0xA8
};

void Fn_71008517FC(Props8517FC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008517FC");

// 0x71008517FC
void Fn_71008517FC(Props8517FC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (id) {  // count 1100
        case 0xAC1777C6:
            Fn_71008518C0(&p->mUnk08, in, scope);
            break;
        case 0x940C2A62:
            Fn_ReadBool(&p->mUnkA8, in, scope);  // count 100
            break;  // count 100
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
