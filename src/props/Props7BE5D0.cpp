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

struct Props7BE5D0 {
    Blob48 mUnk00;  // 0x00
    Blob48 mUnk30;  // 0x30
    Blob1 mUnk60;  // 0x60
};

void ReadProps7BE5D0(Props7BE5D0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007BE5D0
void ReadProps7BE5D0(Props7BE5D0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4078
        u16 size = in.ReadShort();  // count 4078
        switch (id) {  // count 4078
        case 0x3F1DB264:
            Fn_71001E2C20(&p->mUnk60, in, scope);  // count 3333
            break;  // count 3333
        case 0x8CD159F5:
            Fn_71001E2C20(&p->mUnk00, in, scope);  // count 250
            break;  // count 250
        case 0x7E6EB0B3:
            Fn_71001E2C20(&p->mUnk30, in, scope);  // count 370
            break;  // count 370
        default:
            in.Skip(size);  // count 125
            break;  // count 125
        }
    }
}
