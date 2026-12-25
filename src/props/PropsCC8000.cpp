// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsCC8000 {
    Blob48 mUnk00;  // 0x00
    Blob48 mUnk30;  // 0x30
    Blob48 mUnk60;  // 0x60
    Blob4 mUnk90;  // 0x90
    Blob4 mUnk94;  // 0x94
    Blob4 mUnk98;  // 0x98
    Blob4 mUnk9C;  // 0x9C
    Blob4 mUnkA0;  // 0xA0
    Blob4 mUnkA4;  // 0xA4
    Blob4 mUnkA8;  // 0xA8
    Blob4 mUnkAC;  // 0xAC
    Blob4 mUnkB0;  // 0xB0
    Blob4 mUnkB4;  // 0xB4
    Blob1 mUnkB8;  // 0xB8
};

void Fn_7100CC8000(PropsCC8000* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CC8000");

// 0x7100CC8000
void Fn_7100CC8000(PropsCC8000* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDC45D298:
            Fn_71001E2C20(&p->mUnk60, in, scope);
            break;
        case 0xA494346B:
            Fn_71001E2C20(&p->mUnk30, in, scope);
            break;
        case 0x32C3842E:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        case 0xD1417C6B:
            Fn_71001E2C20(&p->mUnk00, in, scope);
            break;
        case 0x00332E7F:
            Fn_ReadProperty(&p->mUnk90, in, scope);
            break;
        case 0x93D0B560:
            Fn_ReadProperty(&p->mUnkA0, in, scope);
            break;
        case 0x1A714BB0:
            Fn_ReadBool(&p->mUnkB8, in, scope);
            break;
        case 0x6F04EDB8:
            Fn_ReadProperty(&p->mUnkA8, in, scope);
            break;
        case 0xC192BE9C:
            Fn_ReadProperty(&p->mUnkAC, in, scope);
            break;
        case 0xF6046D83:
            Fn_ReadProperty(&p->mUnk9C, in, scope);
            break;
        case 0x970EA81E:
            Fn_ReadProperty(&p->mUnkA4, in, scope);
            break;
        case 0x351EA69F:
            Fn_ReadProperty(&p->mUnkB4, in, scope);
            break;
        case 0xBB2E45A3:
            Fn_ReadProperty(&p->mUnk94, in, scope);
            break;
        case 0xF472BC4D:
            Fn_ReadProperty(&p->mUnkB0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
