// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob264 {
    u8 mData[264];
};

struct Props9F8374 {
    u8 mPadUnk00[0x8];
    Blob264 mUnk08;  // 0x08
    Blob264 mUnk110;  // 0x110
    Blob1 mUnk218;  // 0x218
    Blob1 mUnk219;  // 0x219
};

void Fn_71009F8374(Props9F8374* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009F8374");

// 0x71009F8374
[[gnu::cold]] void Fn_71009F8374(Props9F8374* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x04517A9D:
            Fn_ReadBool(&p->mUnk219, in, scope);  // count 123
            break;  // count 123
        case 0x72A25464:
            Fn_710034D318(&p->mUnk08, in, *(void* const*)&scope);  // count 3332
            break;  // count 3332
        case 0x9F2C5287:
            Fn_710034D318(&p->mUnk110, in, *(void* const*)&scope);  // count 370
            break;  // count 370
        case 0xFEB66C34:
            Fn_ReadBool(&p->mUnk218, in, scope);  // count 3333
            break;  // count 3333
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
