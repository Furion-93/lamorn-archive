// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_710082D480(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710082D480");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};

struct Props82D244 {
    Blob16 mUnk00;  // 0x00
    Blob16 mUnk10;  // 0x10
    Blob32 mUnk20;  // 0x20
    Blob4 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob4 mUnk48;  // 0x48
    Blob1 mUnk4C;  // 0x4C
};

void ReadProps82D244(Props82D244* p, CInputStream& in, const LooseDataScope& scope);

// 0x710082D244
void ReadProps82D244(Props82D244* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xDE52CBE7:
            Fn_71003628D0(&p->mUnk40, in, scope);
            break;
        case 0x9801A40E:
            Fn_71003628D0(&p->mUnk44, in, scope);
            break;
        case 0x04B23A38:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xB3CE4D90:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        case 0x1DF2A985:
            Fn_71003628D0(&p->mUnk48, in, scope);
            break;
        case 0x85DBB45A:
            Fn_710082D480(&p->mUnk20, in, scope);
            break;
        case 0x8B4B5422:
            Fn_71003628D0(&p->mUnk4C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
