// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");

struct Props868E8C {
    u8 _00[0x8];
    u8 mProps08[0x2C];    // 0x08
    IdAndGuid mIdGuid34;  // 0x34
    IdAndGuid mIdGuid48;  // 0x48
    f32 mUnk5C;           // 0x5C
    f32 mUnk60;           // 0x60
    f32 mUnk64;           // 0x64
    f32 mUnk68;           // 0x68
    f32 mUnk6C;           // 0x6C
    f32 mUnk70;           // 0x70
    f32 mUnk74;           // 0x74
    f32 mUnk78;           // 0x78
    f32 mUnk7C;           // 0x7C
    f32 mUnk80;           // 0x80
    f32 mUnk84;           // 0x84
    bool mUnk88;          // 0x88
};

void ReadProps868E8C(Props868E8C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100868E8C");

// 0x7100868E8C
void ReadProps868E8C(Props868E8C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x5D756A1E:
            ReadProperties5D78BC(&p->mProps08, in, scope);
            break;
        case 0x8463D6FC:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid34 = tmp;
            }
            break;
        case 0x3937CF3F:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid48 = tmp;
            }
            break;
        case 0x0B357036:
            ReadFloat(&p->mUnk68, in, scope);
            break;
        case 0xA59D7FB5:
            ReadFloat(&p->mUnk64, in, scope);
            break;
        case 0x53A9660F:
            ReadBool(&p->mUnk88, in, scope);
            break;
        case 0x3A8B7DA6:
            ReadFloat(&p->mUnk70, in, scope);
            break;
        case 0x0F062432:
            ReadFloat(&p->mUnk6C, in, scope);
            break;
        case 0x4748092F:
            ReadFloat(&p->mUnk84, in, scope);
            break;
        case 0x772458DD:
            ReadFloat(&p->mUnk80, in, scope);
            break;
        case 0x1B34F319:
            ReadFloat(&p->mUnk74, in, scope);
            break;
        case 0x0EB22031:
            ReadFloat(&p->mUnk7C, in, scope);
            break;
        case 0x4423BCE7:
            ReadFloat(&p->mUnk78, in, scope);
            break;
        case 0x4BFE431D:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0x10CED034:
            ReadFloat(&p->mUnk60, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
