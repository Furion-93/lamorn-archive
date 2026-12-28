// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100562FF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100562FF0");

struct Props562D00 {
    u8 mUnk00[0x50];   // 0x00
    u8 mUnk50[0x50];   // 0x50
    u8 mUnkA0[0x50];   // 0xA0
    u8 mUnkF0[0x50];   // 0xF0
    u8 mUnk140[0x50];  // 0x140
    u8 mUnk190[0x50];  // 0x190
    u8 mUnk1E0[0x50];  // 0x1E0
    u8 mUnk230[0x50];  // 0x230
    u8 mUnk280[0x50];  // 0x280
    u8 mUnk2D0[0x50];  // 0x2D0
    u8 mUnk320[0x1];   // 0x320
};

void ReadProps562D00(Props562D00* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100562D00");

// 0x7100562D00
void ReadProps562D00(Props562D00* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x324788AB:
            Fn_7100562FF0(&p->mUnkA0, in, scope);
            break;
        case 0x1630E0AB:
            Fn_7100562FF0(&p->mUnk190, in, scope);
            break;
        case 0x6BAF373C:
            Fn_7100562FF0(&p->mUnk320, in, scope);
            break;
        case 0xD108A8E5:
            Fn_7100562FF0(&p->mUnk00, in, scope);
            break;
        case 0x1C2BB4E7:
            Fn_7100562FF0(&p->mUnk1E0, in, scope);
            break;
        case 0x1DA706D0:
            Fn_7100562FF0(&p->mUnk230, in, scope);
            break;
        case 0x51F7AF7E:
            Fn_7100562FF0(&p->mUnk280, in, scope);
            break;
        case 0x69BEF1DD:
            Fn_7100562FF0(&p->mUnk50, in, scope);
            break;
        case 0xFFEBA713:
            Fn_7100562FF0(&p->mUnkF0, in, scope);
            break;
        case 0x9040A10B:
            Fn_7100562FF0(&p->mUnk140, in, scope);
            break;
        case 0xDB44F169:
            Fn_7100562FF0(&p->mUnk2D0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
