// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob48 {
    u8 mData[48];
};

struct Props7E7558 {
    Blob16 mUnk00;  // 0x00
    Blob48 mUnk10;  // 0x10
    Blob48 mUnk40;  // 0x40
    Blob48 mUnk70;  // 0x70
    Blob1 mUnkA0;  // 0xA0
};

void ReadProps7E7558(Props7E7558* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007E7558
void ReadProps7E7558(Props7E7558* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8000
        u16 size = in.ReadShort();  // count 8000
        switch (id) {  // count 8000
        case 0x13D57890:
            Fn_71001E2C20(&p->mUnk10, in, scope);  // count 500
            break;  // count 500
        case 0x0D28AC5D:
            Fn_71001E2C20(&p->mUnk40, in, scope);  // count 666
            break;  // count 666
        case 0x0B06D9D8:
            Fn_71001E2C20(&p->mUnk70, in, scope);
            break;
        case 0x91B94311:
            {
                Blob16 tmp;  // count 296
                Fn_710018F598(&tmp, in);  // count 296
                p->mUnk00 = tmp;  // count 296
            }
            break;  // count 296
        case 0xFE051B38:
            Fn_ReadBool(&p->mUnkA0, in, scope);  // count 197
            break;  // count 197
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
