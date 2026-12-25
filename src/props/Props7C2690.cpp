// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct Props7C2690 {
    Blob1 mUnk00;  // 0x00
    Blob1 mUnk01;  // 0x01
    Blob1 mUnk02;  // 0x02
};

void ReadProps7C2690(Props7C2690* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007C2690
void ReadProps7C2690(Props7C2690* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1610
        u16 size = in.ReadShort();  // count 1610
        switch (id) {  // count 1610
        case 0x4AE4C042:
            Fn_ReadBool(&p->mUnk01, in, scope);  // count 500
            break;  // count 500
        case 0xD146B682:
            Fn_ReadBool(&p->mUnk02, in, scope);  // count 666
            break;  // count 666
        case 0xBBC1A4CD:
            Fn_ReadBool(&p->mUnk00, in, scope);  // count 444
            break;  // count 444
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
