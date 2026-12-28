// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void ReadProperties5D7D38(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D7D38P16Properties5D7D38R12CInputStreamRK14LooseDataScope");

struct Props90C4B0 {
    u8 _00[0x8];
    u8 mProps08[0x2C];  // 0x08
    u8 mProps34[0x20];  // 0x34
    f32 mUnk54;         // 0x54
    f32 mUnk58;         // 0x58
    f32 mUnk5C;         // 0x5C
    f32 mUnk60;         // 0x60
    f32 mUnk64;         // 0x64
    bool mUnk68;        // 0x68
    bool mUnk69;        // 0x69
    bool mUnk6A;        // 0x6A
};

void ReadProps90C4B0(Props90C4B0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710090C4B0");

// 0x710090C4B0
void ReadProps90C4B0(Props90C4B0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x588147CF:
            ReadFloat(&p->mUnk60, in, scope);
            break;
        case 0xBE0178E1:
            ReadProperties5D7D38(&p->mProps34, in, scope);
            break;
        case 0x73429D6B:
            ReadProperties5D78BC(&p->mProps08, in, scope);
            break;
        case 0x89ABE655:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        case 0xAD720CAD:
            ReadBool(&p->mUnk68, in, scope);
            break;
        case 0x23671DB1:
            ReadFloat(&p->mUnk64, in, scope);
            break;
        case 0x6DABB166:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0x184D464F:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0xB70E9F1D:
            ReadBool(&p->mUnk69, in, scope);
            break;
        case 0xCAAA3491:
            ReadBool(&p->mUnk6A, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
