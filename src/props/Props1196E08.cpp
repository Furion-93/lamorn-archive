// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u8 Fn_71006352C0(CInputStream& in) __asm__("Fn_71006352C0");
void ReadSharedDirect69AFC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AFC0");
void Fn_7101196FD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101196FD0");
void ReadProps635300(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps635300P11Props635300R12CInputStreamRK14LooseDataScope");
void ReadProps6BD980(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD980P11Props6BD980R12CInputStreamRK14LooseDataScope");

struct Props1196E08 {
    u8 _00[0x8];
    u8 mProps08[0x28];  // 0x08
    u8 mUnk30[0x10];    // 0x30
    u8 mRef40[0x10];    // 0x40
    u8 mProps50[0x50];  // 0x50
    u8 mUnkA0;          // 0xA0
    u8 _A1[0x3];
    f32 mUnkA4;         // 0xA4
    f32 mUnkA8;         // 0xA8
};

void ReadProps1196E08(Props1196E08* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101196E08");

// 0x7101196E08
void ReadProps1196E08(Props1196E08* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x06F0A05C:
            ReadSharedDirect69AFC0(&p->mRef40, in, scope);
            break;
        case 0xEEF64D12:
            ReadFloat(&p->mUnkA8, in, scope);
            break;
        case 0x5215A7E4:
            ReadProps6BD980(&p->mProps08, in, scope);
            break;
        case 0xF8436A99:
            ReadFloat(&p->mUnkA4, in, scope);
            break;
        case 0xC1D91025:
            ReadProps635300(&p->mProps50, in, scope);
            break;
        case 0x389FB463:
            p->mUnkA0 = Fn_71006352C0(in);
            break;
        case 0xD9D26529:
            Fn_7101196FD0(&p->mUnk30, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
