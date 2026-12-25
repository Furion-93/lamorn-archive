// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
u32 Fn_ReadEnum5B99A0(CInputStream& in) __asm__("_Z14ReadEnum5B99A0R12CInputStream");

struct Blob16 {
    u8 mData[16];
};

struct Props5B9464 {
    Blob16 mUnk00;  // 0x00
    Blob16 mUnk10;  // 0x10
    Blob16 mUnk20;  // 0x20
    Blob16 mUnk30;  // 0x30
    Blob16 mUnk40;  // 0x40
    Blob16 mUnk50;  // 0x50
    Blob16 mUnk60;  // 0x60
    Blob16 mUnk70;  // 0x70
    Blob16 mUnk80;  // 0x80
    Blob16 mUnk90;  // 0x90
    Blob16 mUnkA0;  // 0xA0
    Blob16 mUnkB0;  // 0xB0
    Blob16 mUnkC0;  // 0xC0
    Blob16 mUnkD0;  // 0xD0
    Blob16 mUnkE0;  // 0xE0
    Blob16 mUnkF0;  // 0xF0
    Blob16 mUnk100;  // 0x100
    Blob16 mUnk110;  // 0x110
    Blob16 mUnk120;  // 0x120
    Blob16 mUnk130;  // 0x130
    u32 mUnk140;  // 0x140
};

void ReadProps5B9464(Props5B9464* p, CInputStream& in);

// 0x71005B9464
void ReadProps5B9464(Props5B9464* p, CInputStream& in) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xD3E1BA51:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x577C42EC:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        case 0xED5BCC7E:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0xAAB7BA5F:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk60 = tmp;
            }
            break;
        case 0x31944AB4:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk40 = tmp;
            }
            break;
        case 0x67C7FB63:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnkA0 = tmp;
            }
            break;
        case 0xCCDA4A9C:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnkE0 = tmp;
            }
            break;
        case 0x35D0A6CE:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk50 = tmp;
            }
            break;
        case 0x7FCD5BDE:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk110 = tmp;
            }
            break;
        case 0xB24EBBF4:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnkD0 = tmp;
            }
            break;
        case 0xEC194947:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnkB0 = tmp;
            }
            break;
        case 0x9640DA3C:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk90 = tmp;
            }
            break;
        case 0x108967BB:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk120 = tmp;
            }
            break;
        case 0x1EB3359D:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk100 = tmp;
            }
            break;
        case 0x663AC3EA:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0xB325DE46:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnkF0 = tmp;
            }
            break;
        case 0x32D6D5D3:
            p->mUnk140 = Fn_ReadEnum5B99A0(in);
            break;
        case 0x33A62237:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk70 = tmp;
            }
            break;
        case 0x71B5953B:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk80 = tmp;
            }
            break;
        case 0xB1EB63A9:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnkC0 = tmp;
            }
            break;
        case 0xE6892B6C:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk130 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
