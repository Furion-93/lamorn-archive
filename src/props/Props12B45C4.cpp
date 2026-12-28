// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71012B1040(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012B1040");

struct Props12B45C4 {
    u8 _00[0x8];
    u8 mUnk08[0x10];  // 0x08
    u8 mUnk18[0x10];  // 0x18
    u8 mUnk28[0x10];  // 0x28
    f32 mUnk38;       // 0x38
    f32 mUnk3C;       // 0x3C
    f32 mUnk40;       // 0x40
    f32 mUnk44;       // 0x44
    f32 mUnk48;       // 0x48
    f32 mUnk4C;       // 0x4C
    f32 mUnk50;       // 0x50
    f32 mUnk54;       // 0x54
    f32 mUnk58;       // 0x58
    f32 mUnk5C;       // 0x5C
    f32 mUnk60;       // 0x60
    f32 mUnk64;       // 0x64
    f32 mUnk68;       // 0x68
};

void ReadProps12B45C4(Props12B45C4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012B45C4");

// 0x71012B45C4
[[gnu::cold]] void ReadProps12B45C4(Props12B45C4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xCE581237:
            Fn_71012B1040(&p->mUnk08, in, scope);
            break;
        case 0x308891C7:
            Fn_71012B1040(&p->mUnk18, in, scope);
            break;
        case 0xC605C4A7:
            Fn_71012B1040(&p->mUnk28, in, scope);
            break;
        case 0xDA4E90CF:
            ReadFloat(&p->mUnk38, in, scope);
            break;
        case 0x8DF4BC93:
            ReadFloat(&p->mUnk3C, in, scope);
            break;
        case 0x879C632A:
            ReadFloat(&p->mUnk40, in, scope);
            break;
        case 0x5EA51667:
            ReadFloat(&p->mUnk44, in, scope);
            break;
        case 0x005C300B:
            ReadFloat(&p->mUnk48, in, scope);
            break;
        case 0xD5804B2A:
            ReadFloat(&p->mUnk4C, in, scope);
            break;
        case 0x53A4A328:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        case 0x7C52D839:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        case 0xEF1F7FDF:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0x5E776628:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0xB4413710:
            ReadFloat(&p->mUnk60, in, scope);
            break;
        case 0xA18DF252:
            ReadFloat(&p->mUnk64, in, scope);
            break;
        case 0x30BD0290:
            ReadFloat(&p->mUnk68, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    } while (--n != 0);
}
