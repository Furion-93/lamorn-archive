// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct Props801150 {
    Blob1 mUnk00;  // 0x00
    Blob1 mUnk01;  // 0x01
    Blob1 mUnk02;  // 0x02
};

void ReadProps801150(Props801150* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100801150
void ReadProps801150(Props801150* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xBE268748:
            Fn_ReadBool(&p->mUnk00, in, scope);  // count 3333
            break;  // count 3333
        case 0xC01C3869:
            Fn_ReadBool(&p->mUnk01, in, scope);  // count 3334
            break;  // count 3334
        case 0xF9F11D10:
            Fn_ReadBool(&p->mUnk02, in, scope);  // count 370
            break;  // count 370
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
