// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};

struct Props91BCE4 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob1 mUnk18;  // 0x18
    Blob1 mUnk19;  // 0x19
    Blob1 mUnk1A;  // 0x1A
    Blob1 mUnk1B;  // 0x1B
    Blob1 mUnk1C;  // 0x1C
    Blob1 mUnk1D;  // 0x1D
};

void Fn_710091BCE4(Props91BCE4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710091BCE4");

// 0x710091BCE4
void Fn_710091BCE4(Props91BCE4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x0FC0307F:
            Fn_ReadBool(&p->mUnk18, in, scope);
            break;
        case 0x0C42D0AF:
            Fn_ReadBool(&p->mUnk1A, in, scope);
            break;
        case 0xEA0C362F:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x2EBE77F5:
            Fn_ReadBool(&p->mUnk1C, in, scope);
            break;
        case 0x1CB43568:
            Fn_ReadBool(&p->mUnk1B, in, scope);
            break;
        case 0x29D3E71D:
            Fn_ReadBool(&p->mUnk1D, in, scope);
            break;
        case 0xDF4E4F46:
            Fn_ReadBool(&p->mUnk19, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
