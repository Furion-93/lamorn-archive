// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_710077DE90(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710077DE90");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};

struct Props6DA8FC {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob32 mUnk18;  // 0x18
    Blob1 mUnk38;  // 0x38
    Blob1 mUnk39;  // 0x39
    Blob1 mUnk3A;  // 0x3A
};

void Fn_71006DA8FC(Props6DA8FC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006DA8FC");

// 0x71006DA8FC
void Fn_71006DA8FC(Props6DA8FC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x787F3276:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x3867B764:
            Fn_ReadBool(&p->mUnk38, in, scope);
            break;
        case 0xD56D9CF3:
            Fn_ReadBool(&p->mUnk39, in, scope);
            break;
        case 0x303116AF:
            Fn_710077DE90(&p->mUnk18, in, scope);
            break;
        case 0x8D29C38B:
            Fn_ReadBool(&p->mUnk3A, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
