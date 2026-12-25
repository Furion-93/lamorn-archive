// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct Props9A39F0 {
    Blob1 mUnk00;  // 0x00
    Blob1 mUnk01;  // 0x01
    Blob1 mUnk02;  // 0x02
    Blob1 mUnk03;  // 0x03
};

void ReadProps9A39F0(Props9A39F0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009A39F0
void ReadProps9A39F0(Props9A39F0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x04C1F6DA:
            Fn_ReadBool(&p->mUnk03, in, scope);  // count 1
            break;  // count 1
        case 0xB65C70A1:
            Fn_ReadBool(&p->mUnk02, in, scope);
            break;
        case 0xCC30E5DD:
            Fn_ReadBool(&p->mUnk00, in, scope);  // cold
            break;  // cold
        case 0xEF8452D4:
            Fn_ReadBool(&p->mUnk01, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
