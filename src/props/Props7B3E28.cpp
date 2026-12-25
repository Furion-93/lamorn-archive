// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71005EB58C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005EB58C");
u32 Fn_710079C590(CInputStream& in) __asm__("Fn_710079C590");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob12 {
    u8 mData[12];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};

struct Props7B3E28 {
    Blob16 mUnk00;  // 0x00
    Blob12 mUnk10;  // 0x10
    u8 mPadUnk1C[0x4];
    Blob32 mUnk20;  // 0x20
    u32 mUnk40;  // 0x40
};

void ReadProps7B3E28(Props7B3E28* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007B3E28
void ReadProps7B3E28(Props7B3E28* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x2FD76980:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xD1B8957E:
            Fn_71005EB58C(&p->mUnk20, in, scope);
            break;
        case 0x12A5DB66:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        case 0xE1C57A4A:
            p->mUnk40 = Fn_710079C590(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
