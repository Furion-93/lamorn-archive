// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
u32 Fn_71011D4E30(CInputStream& in) __asm__("Fn_71011D4E30");
u32 Fn_71011D4E70(CInputStream& in) __asm__("Fn_71011D4E70");
u32 Fn_71011D4EC0(CInputStream& in) __asm__("Fn_71011D4EC0");
u32 Fn_71011D4F00(CInputStream& in) __asm__("Fn_71011D4F00");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};

struct Props11D4BB8 {
    Blob16 mUnk00;  // 0x00
    Blob16 mUnk10;  // 0x10
    Blob16 mUnk20;  // 0x20
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    Blob4 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
};

void Fn_71011D4BB8(Props11D4BB8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D4BB8");

// 0x71011D4BB8
void Fn_71011D4BB8(Props11D4BB8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA68B9B68:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        case 0xE121CDEF:
            p->mUnk30 = Fn_71011D4E30(in);
            break;
        case 0xCC1F256E:
            Fn_71003628D0(&p->mUnk38, in, scope);
            break;
        case 0x6440477E:
            p->mUnk3C = Fn_71011D4EC0(in);
            break;
        case 0x9DC78224:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xD08135EF:
            p->mUnk34 = Fn_71011D4E70(in);
            break;
        case 0xA7BB1BBA:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0x370915E1:
            p->mUnk40 = Fn_71011D4F00(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
