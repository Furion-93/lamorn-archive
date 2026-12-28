// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_7100AC76E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AC76E0");

struct PropsAC72C8 {
    u8 _00[0x8];
    u8 mProps08[0x80];    // 0x08
    u8 mUnk88[0x20];      // 0x88
    IdAndGuid mIdGuidA8;  // 0xA8
    f32 mUnkBC;           // 0xBC
    f32 mUnkC0;           // 0xC0
    f32 mUnkC4;           // 0xC4
    f32 mUnkC8;           // 0xC8
    f32 mUnkCC;           // 0xCC
    f32 mUnkD0;           // 0xD0
    f32 mUnkD4;           // 0xD4
    f32 mUnkD8;           // 0xD8
    f32 mUnkDC;           // 0xDC
    f32 mUnkE0;           // 0xE0
    f32 mUnkE4;           // 0xE4
    f32 mUnkE8;           // 0xE8
    f32 mUnkEC;           // 0xEC
    f32 mUnkF0;           // 0xF0
    f32 mUnkF4;           // 0xF4
    f32 mUnkF8;           // 0xF8
    f32 mUnkFC;           // 0xFC
    f32 mUnk100;          // 0x100
    f32 mUnk104;          // 0x104
    bool mUnk108;         // 0x108
    bool mUnk109;         // 0x109
    bool mUnk10A;         // 0x10A
    bool mUnk10B;         // 0x10B
};

void ReadPropsAC72C8(PropsAC72C8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AC72C8");

// 0x7100AC72C8
void ReadPropsAC72C8(PropsAC72C8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF3078AB0:
            ReadProps5BA474(&p->mProps08, in, scope);
            break;
        case 0xC03B5201:
            ReadBool(&p->mUnk10B, in, scope);
            break;
        case 0x719BC1A2:
            Fn_7100AC76E0(&p->mUnk88, in, scope);
            break;
        case 0xB5ED6513:
            ReadFloat(&p->mUnkD4, in, scope);
            break;
        case 0xA739B804:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuidA8 = tmp;
            }
            break;
        case 0xC3DAE697:
            ReadFloat(&p->mUnk104, in, scope);
            break;
        case 0x2C85F81C:
            ReadFloat(&p->mUnkBC, in, scope);
            break;
        case 0xA3946F4D:
            ReadFloat(&p->mUnkF4, in, scope);
            break;
        case 0xACF40997:
            ReadFloat(&p->mUnkFC, in, scope);
            break;
        case 0xF70592B7:
            ReadFloat(&p->mUnk100, in, scope);
            break;
        case 0xB3B1F7C4:
            ReadFloat(&p->mUnkC0, in, scope);
            break;
        case 0xC20B9460:
            ReadFloat(&p->mUnkF8, in, scope);
            break;
        case 0x75276150:
            ReadBool(&p->mUnk10A, in, scope);
            break;
        case 0x44266D32:
            ReadFloat(&p->mUnkF0, in, scope);
            break;
        case 0xEAB32E36:
            ReadFloat(&p->mUnkEC, in, scope);
            break;
        case 0x70E85992:
            ReadFloat(&p->mUnkD0, in, scope);
            break;
        case 0xA6BD3D55:
            ReadBool(&p->mUnk109, in, scope);
            break;
        case 0xEE83B38B:
            ReadFloat(&p->mUnkE0, in, scope);
            break;
        case 0x355468EE:
            ReadFloat(&p->mUnkDC, in, scope);
            break;
        case 0x5CB75C5E:
            ReadFloat(&p->mUnkC8, in, scope);
            break;
        case 0xA9B9CB0D:
            ReadBool(&p->mUnk108, in, scope);
            break;
        case 0xB0B8B24F:
            ReadFloat(&p->mUnkE4, in, scope);
            break;
        case 0x71930452:
            ReadFloat(&p->mUnkCC, in, scope);
            break;
        case 0xE0CAE6FE:
            ReadFloat(&p->mUnkD8, in, scope);
            break;
        case 0xA6B4ECD4:
            ReadFloat(&p->mUnkE8, in, scope);
            break;
        case 0xEE4B99B8:
            ReadFloat(&p->mUnkC4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
