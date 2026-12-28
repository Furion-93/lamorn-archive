// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum5B99A0(CInputStream& in) __asm__("_Z14ReadEnum5B99A0R12CInputStream");

struct Props5B9464 {
    StreamGuid mCAUDRef;  // 0x00
    StreamGuid mGuid10;   // 0x10
    StreamGuid mGuid20;   // 0x20
    StreamGuid mGuid30;   // 0x30
    StreamGuid mGuid40;   // 0x40
    StreamGuid mGuid50;   // 0x50
    StreamGuid mGuid60;   // 0x60
    StreamGuid mGuid70;   // 0x70
    StreamGuid mGuid80;   // 0x80
    StreamGuid mGuid90;   // 0x90
    StreamGuid mGuidA0;   // 0xA0
    StreamGuid mGuidB0;   // 0xB0
    StreamGuid mGuidC0;   // 0xC0
    StreamGuid mGuidD0;   // 0xD0
    StreamGuid mGuidE0;   // 0xE0
    StreamGuid mGuidF0;   // 0xF0
    StreamGuid mGuid100;  // 0x100
    StreamGuid mGuid110;  // 0x110
    StreamGuid mGuid120;  // 0x120
    StreamGuid mGuid130;  // 0x130
    u32 mEnum140;         // 0x140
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
                p->mGuid10 = tmp;
            }
            break;
        case 0xED5BCC7E:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid20 = tmp;
            }
            break;
        case 0xAAB7BA5F:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid60 = tmp;
            }
            break;
        case 0x31944AB4:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid40 = tmp;
            }
            break;
        case 0x67C7FB63:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuidA0 = tmp;
            }
            break;
        case 0xCCDA4A9C:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuidE0 = tmp;
            }
            break;
        case 0x35D0A6CE:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid50 = tmp;
            }
            break;
        case 0x7FCD5BDE:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid110 = tmp;
            }
            break;
        case 0xB24EBBF4:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuidD0 = tmp;
            }
            break;
        case 0xEC194947:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuidB0 = tmp;
            }
            break;
        case 0x9640DA3C:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid90 = tmp;
            }
            break;
        case 0x108967BB:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid120 = tmp;
            }
            break;
        case 0x1EB3359D:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid100 = tmp;
            }
            break;
        case 0x663AC3EA:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid30 = tmp;
            }
            break;
        case 0xB325DE46:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuidF0 = tmp;
            }
            break;
        case 0x32D6D5D3:
            p->mEnum140 = ReadEnum5B99A0(in);
            break;
        case 0x33A62237:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid70 = tmp;
            }
            break;
        case 0x71B5953B:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid80 = tmp;
            }
            break;
        case 0xB1EB63A9:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuidC0 = tmp;
            }
            break;
        case 0xE6892B6C:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid130 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
