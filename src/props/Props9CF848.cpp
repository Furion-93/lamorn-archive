// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
u32 Fn_7101234A60(CInputStream& in) __asm__("Fn_7101234A60");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};

struct Props9CF848 {
    Blob16 mUnk00;  // 0x00
    Blob16 mUnk10;  // 0x10
    Blob16 mUnk20;  // 0x20
    Blob16 mUnk30;  // 0x30
    u32 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob1 mUnk48;  // 0x48
};

void ReadProps9CF848(Props9CF848* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009CF848
void ReadProps9CF848(Props9CF848* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x176A02D8:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x7EF3134C:
            Fn_ReadBool(&p->mUnk48, in, scope);
            break;
        case 0x64F525C6:
            p->mUnk40 = Fn_7101234A60(in);
            break;
        case 0x9245338C:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0xCF31D204:
            Fn_ReadProperty(&p->mUnk44, in, scope);
            break;
        case 0xFBA4B53B:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x799BF756:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
