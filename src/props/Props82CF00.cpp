// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710053A930(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053A930");

struct Props82CF00 {
    StreamGuid mGuid00;  // 0x00
    StreamGuid mGuid10;  // 0x10
    u8 mUnk20[0x20];     // 0x20
    u8 mUnk40[0x20];     // 0x40
    u8 mUnk60[0x20];     // 0x60
    f32 mUnk80;          // 0x80
    f32 mUnk84;          // 0x84
    f32 mUnk88;          // 0x88
    f32 mUnk8C;          // 0x8C
    f32 mUnk90;          // 0x90
    f32 mUnk94;          // 0x94
    f32 mUnk98;          // 0x98
    f32 mUnk9C;          // 0x9C
    bool mUnkA0;         // 0xA0
    bool mUnkA1;         // 0xA1
};

void ReadProps82CF00(Props82CF00* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710082CF00");

// 0x710082CF00
void ReadProps82CF00(Props82CF00* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xDD41447A:
            Fn_710053A930(&p->mUnk40, in, scope);
            break;
        case 0x1591533B:
            ReadFloat(&p->mUnk94, in, scope);
            break;
        case 0x10CD1814:
            Fn_710053A930(&p->mUnk20, in, scope);
            break;
        case 0x91697B08:
            ReadFloat(&p->mUnk9C, in, scope);
            break;
        case 0x61B632E6:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid10 = tmp;
            }
            break;
        case 0xA50FDDE8:
            Fn_710053A930(&p->mUnk60, in, scope);
            break;
        case 0x09805F4D:
            ReadFloat(&p->mUnk80, in, scope);
            break;
        case 0xD2F73E77:
            ReadFloat(&p->mUnk84, in, scope);
            break;
        case 0x840EB912:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid00 = tmp;
            }
            break;
        case 0x286F4C8C:
            ReadFloat(&p->mUnk98, in, scope);
            break;
        case 0x10B3943A:
            ReadFloat(&p->mUnk88, in, scope);
            break;
        case 0x58E977EF:
            ReadFloat(&p->mUnk8C, in, scope);
            break;
        case 0x8127F23C:
            ReadFloat(&p->mUnk90, in, scope);
            break;
        case 0x3B964207:
            ReadBool(&p->mUnkA1, in, scope);
            break;
        case 0x55A79322:
            ReadBool(&p->mUnkA0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
