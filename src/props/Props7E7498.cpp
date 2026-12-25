// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71007E7558(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007E7558");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob168 {
    u8 mData[168];
};

struct Props7E7498 {
    u8 mPadUnk00[0x8];
    Blob168 mUnk08;  // 0x08
    Blob1 mUnkB0;  // 0xB0
};

void Fn_71007E7498(Props7E7498* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007E7498");

// 0x71007E7498
void Fn_71007E7498(Props7E7498* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xAA1F804C:
            Fn_71007E7558(&p->mUnk08, in, scope);
            break;
        case 0x912AC702:
            Fn_ReadBool(&p->mUnkB0, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
