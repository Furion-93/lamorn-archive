// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct Props7E2684 {
    Blob1 mUnk00;  // 0x00
    Blob1 mUnk01;  // 0x01
};

void ReadProps7E2684(Props7E2684* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007E2684
void ReadProps7E2684(Props7E2684* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x1E50D67F:
            Fn_ReadBool(&p->mUnk00, in, scope);
            break;
        case 0xF6FF0B7B:
            Fn_ReadBool(&p->mUnk01, in, scope);  // count 666
            break;  // count 666
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
