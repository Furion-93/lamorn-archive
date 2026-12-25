// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};

struct Props11CAD38 {
    Blob48 mUnk00;  // 0x00
    Blob48 mUnk30;  // 0x30
    Blob48 mUnk60;  // 0x60
    Blob1 mUnk90;  // 0x90
};

void Fn_71011CAD38(Props11CAD38* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011CAD38");

// 0x71011CAD38
void Fn_71011CAD38(Props11CAD38* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x7E46C684:
            Fn_71001E2C20(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0x73C696DE:
            Fn_71001E2C20(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x5C97A8B2:
            Fn_71001E2C20(&p->mUnk60, in, scope);  // count 10000
            break;  // count 10000
        case 0xF9A18B91:
            Fn_71001E2C20(&p->mUnk90, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
