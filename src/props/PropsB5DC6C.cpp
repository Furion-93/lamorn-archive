// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");

struct PropsB5DC6C {
    u8 _00[0x8];
    u8 mProps08[0x80];    // 0x08
    IdAndGuid mIdGuid88;  // 0x88
    IdAndGuid mIdGuid9C;  // 0x9C
    f32 mUnkB0;           // 0xB0
    f32 mUnkB4;           // 0xB4
    f32 mUnkB8;           // 0xB8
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
};

void ReadPropsB5DC6C(PropsB5DC6C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B5DC6C");

// 0x7100B5DC6C
void ReadPropsB5DC6C(PropsB5DC6C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB33AFC32:
            ReadFloat(&p->mUnkF0, in, scope);
            break;
        case 0x33809C3F:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid9C = tmp;
            }
            break;
        case 0xAA360AE1:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid88 = tmp;
            }
            break;
        case 0x2204EDD1:
            ReadProps5BA474(&p->mProps08, in, scope);
            break;
        case 0xC150535E:
            ReadFloat(&p->mUnkC8, in, scope);
            break;
        case 0x414D86D7:
            ReadFloat(&p->mUnkD8, in, scope);
            break;
        case 0xD700BFB4:
            ReadFloat(&p->mUnkDC, in, scope);
            break;
        case 0x7B0B15D1:
            ReadFloat(&p->mUnk100, in, scope);
            break;
        case 0x9AE32023:
            ReadFloat(&p->mUnkF4, in, scope);
            break;
        case 0x2B413A9B:
            ReadFloat(&p->mUnkF8, in, scope);
            break;
        case 0x8F0C8A7B:
            ReadFloat(&p->mUnkBC, in, scope);
            break;
        case 0x919D213B:
            ReadFloat(&p->mUnkD4, in, scope);
            break;
        case 0x96A1B714:
            ReadFloat(&p->mUnkB0, in, scope);
            break;
        case 0xD9B30E71:
            ReadFloat(&p->mUnkFC, in, scope);
            break;
        case 0xFCB7C360:
            ReadFloat(&p->mUnkEC, in, scope);
            break;
        case 0x1841363C:
            ReadFloat(&p->mUnkE8, in, scope);
            break;
        case 0xB15F7B40:
            ReadFloat(&p->mUnkE4, in, scope);
            break;
        case 0x3E8440DF:
            ReadFloat(&p->mUnkC4, in, scope);
            break;
        case 0xC3B82E06:
            ReadFloat(&p->mUnkCC, in, scope);
            break;
        case 0x50CD5F52:
            ReadFloat(&p->mUnkB8, in, scope);
            break;
        case 0xD850144E:
            ReadFloat(&p->mUnkC0, in, scope);
            break;
        case 0x7EDD592C:
            ReadFloat(&p->mUnkD0, in, scope);
            break;
        case 0xAAF22BA8:
            ReadFloat(&p->mUnkB4, in, scope);
            break;
        case 0x19B0E2D5:
            ReadFloat(&p->mUnkE0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
