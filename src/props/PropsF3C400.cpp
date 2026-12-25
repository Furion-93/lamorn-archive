// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadMappedEnum1032B40(CInputStream& in) __asm__("_Z21ReadMappedEnum1032B40R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsF3C400 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob1 mUnk14;  // 0x14
    Blob1 mUnk15;  // 0x15
    Blob1 mUnk16;  // 0x16
    Blob1 mUnk17;  // 0x17
};

void Fn_7100F3C400(PropsF3C400* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F3C400");

// 0x7100F3C400
void Fn_7100F3C400(PropsF3C400* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x4EA15A89:
            Fn_ReadBool(&p->mUnk16, in, scope);
            break;
        case 0xF0FC8E1D:
            Fn_ReadBool(&p->mUnk14, in, scope);
            break;
        case 0x530E3F5D:
            p->mUnk08 = Fn_ReadMappedEnum1032B40(in);
            break;
        case 0xFA5482D8:
            Fn_ReadBool(&p->mUnk17, in, scope);
            break;
        case 0xA16BD207:
            Fn_ReadBool(&p->mUnk15, in, scope);
            break;
        case 0x60F12229:
            Fn_ReadProperty(&p->mUnk10, in, scope);
            break;
        case 0xD381FD27:
            Fn_ReadProperty(&p->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
