// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProps7FFF98(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7FFF98P11Props7FFF98R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob136 {
    u8 mData[136];
};

struct Props7FFED8 {
    u8 mPadUnk00[0x8];
    Blob136 mUnk08;  // 0x08
    Blob1 mUnk90;  // 0x90
};

void Fn_71007FFED8(Props7FFED8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007FFED8");

// 0x71007FFED8
void Fn_71007FFED8(Props7FFED8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF83332E5:
            Fn_ReadProps7FFF98(&p->mUnk08, in, scope);
            break;
        case 0x15D0900C:
            Fn_ReadBool(&p->mUnk90, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
