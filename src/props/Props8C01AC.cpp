// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void ReadProperties5D7D38(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D7D38P16Properties5D7D38R12CInputStreamRK14LooseDataScope");

struct Props8C01AC {
    u8 _00[0x8];
    u8 mProps08[0x2C];  // 0x08
    u8 mProps34[0x8];   // 0x34
    u8 mProps3C[0x8];   // 0x3C
    u8 mProps44[0x20];  // 0x44
    f32 mUnk64;         // 0x64
    f32 mUnk68;         // 0x68
    f32 mUnk6C;         // 0x6C
    u32 mUnk70;         // 0x70
    f32 mUnk74;         // 0x74
    bool mUnk78;        // 0x78
    bool mUnk79;        // 0x79
    bool mUnk7A;        // 0x7A
};

void ReadProps8C01AC(Props8C01AC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008C01AC");

// 0x71008C01AC
void ReadProps8C01AC(Props8C01AC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x67E932EC:
            ReadProperties5D78BC(&p->mProps08, in, scope);
            break;
        case 0xD973AB7E:
            ReadLongValue(&p->mUnk70, in, scope);
            break;
        case 0x102DDA2E:
            ReadFloat(&p->mUnk64, in, scope);
            break;
        case 0xFE8FFC27:
            ReadFloat(&p->mUnk74, in, scope);
            break;
        case 0x31A592BB:
            ReadBool(&p->mUnk7A, in, scope);
            break;
        case 0xDF9AEBD9:
            ReadProperties5D7D38(&p->mProps44, in, scope);
            break;
        case 0xC7724052:
            ReadProperties450F94(&p->mProps34, in, scope);
            break;
        case 0xFFEF10E1:
            ReadProperties450F94(&p->mProps3C, in, scope);
            break;
        case 0x78AB6BA2:
            ReadBool(&p->mUnk79, in, scope);
            break;
        case 0x2D41AAFE:
            ReadFloat(&p->mUnk68, in, scope);
            break;
        case 0x806F2B30:
            ReadBool(&p->mUnk78, in, scope);
            break;
        case 0x718185B4:
            ReadFloat(&p->mUnk6C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
