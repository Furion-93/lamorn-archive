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

struct PropsB03868 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob1 mUnk38;  // 0x38
};

void Fn_7100B03868(PropsB03868* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B03868");

// 0x7100B03868
[[gnu::cold]] void Fn_7100B03868(PropsB03868* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x64FB403A:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xC3E49D79:
            Fn_ReadBool(&p->mUnk38, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
