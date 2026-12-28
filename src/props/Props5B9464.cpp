// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum5B99A0(CInputStream& in) __asm__("_Z14ReadEnum5B99A0R12CInputStream");

struct Props5B9464 {
    StreamGuid mCAUDRef;  // 0x00
    StreamGuid mUnk10;    // 0x10
    StreamGuid mUnk20;    // 0x20
    StreamGuid mUnk30;    // 0x30
    StreamGuid mUnk40;    // 0x40
    StreamGuid mUnk50;    // 0x50
    StreamGuid mUnk60;    // 0x60
    StreamGuid mUnk70;    // 0x70
    StreamGuid mUnk80;    // 0x80
    StreamGuid mUnk90;    // 0x90
    StreamGuid mUnkA0;    // 0xA0
    StreamGuid mUnkB0;    // 0xB0
    StreamGuid mUnkC0;    // 0xC0
    StreamGuid mUnkD0;    // 0xD0
    StreamGuid mUnkE0;    // 0xE0
    StreamGuid mUnkF0;    // 0xF0
    StreamGuid mUnk100;   // 0x100
    StreamGuid mUnk110;   // 0x110
    StreamGuid mUnk120;   // 0x120
    StreamGuid mUnk130;   // 0x130
    u32 mUnk140;          // 0x140
};

void ReadProps5B9464(Props5B9464* p, CInputStream& in);

// 0x71005B9464
void ReadProps5B9464(Props5B9464* p, CInputStream& in) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xD3E1BA51:  // 6022e66c.CAUDRef
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mCAUDRef = tmp;
            }
            break;
        case 0x577C42EC:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk10 = tmp;
            }
            break;
        case 0xED5BCC7E:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk20 = tmp;
            }
            break;
        case 0xAAB7BA5F:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk60 = tmp;
            }
            break;
        case 0x31944AB4:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk40 = tmp;
            }
            break;
        case 0x67C7FB63:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnkA0 = tmp;
            }
            break;
        case 0xCCDA4A9C:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnkE0 = tmp;
            }
            break;
        case 0x35D0A6CE:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk50 = tmp;
            }
            break;
        case 0x7FCD5BDE:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk110 = tmp;
            }
            break;
        case 0xB24EBBF4:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnkD0 = tmp;
            }
            break;
        case 0xEC194947:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnkB0 = tmp;
            }
            break;
        case 0x9640DA3C:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk90 = tmp;
            }
            break;
        case 0x108967BB:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk120 = tmp;
            }
            break;
        case 0x1EB3359D:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk100 = tmp;
            }
            break;
        case 0x663AC3EA:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk30 = tmp;
            }
            break;
        case 0xB325DE46:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnkF0 = tmp;
            }
            break;
        case 0x32D6D5D3:
            p->mUnk140 = ReadEnum5B99A0(in);
            break;
        case 0x33A62237:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk70 = tmp;
            }
            break;
        case 0x71B5953B:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk80 = tmp;
            }
            break;
        case 0xB1EB63A9:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnkC0 = tmp;
            }
            break;
        case 0xE6892B6C:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mUnk130 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
