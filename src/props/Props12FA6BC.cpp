// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};

struct Props12FA6BC {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob8 mUnk10;  // 0x10
    Blob1 mUnk18;  // 0x18
    Blob1 mUnk19;  // 0x19
};

void Fn_71012FA6BC(Props12FA6BC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012FA6BC");

// 0x71012FA6BC
[[gnu::cold]] void Fn_71012FA6BC(Props12FA6BC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xEB1AF152:
            Fn_ReadProperties450F94(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xF7E9EF6A:
            Fn_ReadProperties450F94(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0x8D2234D4:
            Fn_ReadBool(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0x3B0F0245:
            Fn_ReadBool(&p->mUnk19, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
