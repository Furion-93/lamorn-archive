// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71008333A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008333A0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob32 {
    u8 mData[32];
};

struct Props807FE0 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob1 mUnk28;  // 0x28
};

void Fn_7100807FE0(Props807FE0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100807FE0");

// 0x7100807FE0
void Fn_7100807FE0(Props807FE0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3CAC468D:
            Fn_71008333A0(&p->mUnk08, in, scope);
            break;
        case 0x5D4D731F:
            Fn_ReadBool(&p->mUnk28, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
