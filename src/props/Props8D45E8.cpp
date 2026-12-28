// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71005D836C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005D836C");
void Fn_71008D4900(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008D4900");
void ReadProperties5D7D38(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D7D38P16Properties5D7D38R12CInputStreamRK14LooseDataScope");

struct Props8D45E8 {
    u8 _00[0x8];
    u8 mProps08[0x20];  // 0x08
    u8 mUnk28[0x80];    // 0x28
    u8 mUnkA8[0x10];    // 0xA8
    f32 mUnkB8;         // 0xB8
    f32 mUnkBC;         // 0xBC
    f32 mUnkC0;         // 0xC0
    f32 mUnkC4;         // 0xC4
    f32 mUnkC8;         // 0xC8
    f32 mUnkCC;         // 0xCC
    f32 mUnkD0;         // 0xD0
    f32 mUnkD4;         // 0xD4
    bool mUnkD8;        // 0xD8
    bool mUnkD9;        // 0xD9
};

void ReadProps8D45E8(Props8D45E8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008D45E8");

// 0x71008D45E8
void ReadProps8D45E8(Props8D45E8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB76882E7:
            ReadFloat(&p->mUnkC8, in, scope);
            break;
        case 0x573CC792:
            ReadFloat(&p->mUnkBC, in, scope);
            break;
        case 0xE329E9A4:
            ReadBool(&p->mUnkD8, in, scope);
            break;
        case 0x78147E1D:
            ReadProperties5D7D38(&p->mProps08, in, scope);
            break;
        case 0x1175AAD9:
            Fn_71005D836C(&p->mUnk28, in, scope);
            break;
        case 0xDCD5857E:
            ReadFloat(&p->mUnkB8, in, scope);
            break;
        case 0x0B6D05F9:
            ReadFloat(&p->mUnkCC, in, scope);
            break;
        case 0x6BAC2920:
            Fn_71008D4900(&p->mUnkA8, in, scope);
            break;
        case 0x5D72BABB:
            ReadBool(&p->mUnkD9, in, scope);
            break;
        case 0x51FBF23C:
            ReadFloat(&p->mUnkC0, in, scope);
            break;
        case 0x7CC26D49:
            ReadFloat(&p->mUnkD4, in, scope);
            break;
        case 0xBC415674:
            ReadFloat(&p->mUnkC4, in, scope);
            break;
        case 0x118B36DD:
            ReadFloat(&p->mUnkD0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
