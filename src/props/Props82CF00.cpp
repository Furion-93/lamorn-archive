// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_710053A930(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053A930");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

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

struct Props82CF00 {
    Blob16 mUnk00;  // 0x00
    Blob16 mUnk10;  // 0x10
    Blob32 mUnk20;  // 0x20
    Blob32 mUnk40;  // 0x40
    Blob32 mUnk60;  // 0x60
    Blob4 mUnk80;  // 0x80
    Blob4 mUnk84;  // 0x84
    Blob4 mUnk88;  // 0x88
    Blob4 mUnk8C;  // 0x8C
    Blob4 mUnk90;  // 0x90
    Blob4 mUnk94;  // 0x94
    Blob4 mUnk98;  // 0x98
    Blob4 mUnk9C;  // 0x9C
    Blob1 mUnkA0;  // 0xA0
    Blob1 mUnkA1;  // 0xA1
};

void Fn_710082CF00(Props82CF00* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710082CF00");

// 0x710082CF00
void Fn_710082CF00(Props82CF00* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xDD41447A:
            Fn_710053A930(&p->mUnk40, in, scope);
            break;
        case 0x1591533B:
            Fn_ReadProperty(&p->mUnk94, in, scope);
            break;
        case 0x10CD1814:
            Fn_710053A930(&p->mUnk20, in, scope);
            break;
        case 0x91697B08:
            Fn_ReadProperty(&p->mUnk9C, in, scope);
            break;
        case 0x61B632E6:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        case 0xA50FDDE8:
            Fn_710053A930(&p->mUnk60, in, scope);
            break;
        case 0x09805F4D:
            Fn_ReadProperty(&p->mUnk80, in, scope);
            break;
        case 0xD2F73E77:
            Fn_ReadProperty(&p->mUnk84, in, scope);
            break;
        case 0x840EB912:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x286F4C8C:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        case 0x10B3943A:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        case 0x58E977EF:
            Fn_ReadProperty(&p->mUnk8C, in, scope);
            break;
        case 0x8127F23C:
            Fn_ReadProperty(&p->mUnk90, in, scope);
            break;
        case 0x3B964207:
            Fn_ReadBool(&p->mUnkA1, in, scope);
            break;
        case 0x55A79322:
            Fn_ReadBool(&p->mUnkA0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
