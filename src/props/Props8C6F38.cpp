// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void ReadProperties5D7D38(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D7D38P16Properties5D7D38R12CInputStreamRK14LooseDataScope");

struct Props8C6F38 {
    u8 _00[0x8];
    u8 mProps08[0x2C];  // 0x08
    StreamVec3 mUnk34;  // 0x34
    u8 mProps40[0x20];  // 0x40
    StreamVec3 mUnk60;  // 0x60
    f32 mUnk6C;         // 0x6C
    f32 mUnk70;         // 0x70
    f32 mUnk74;         // 0x74
    f32 mUnk78;         // 0x78
    f32 mUnk7C;         // 0x7C
    f32 mUnk80;         // 0x80
    bool mUnk84;        // 0x84
    bool mUnk85;        // 0x85
    bool mUnk86;        // 0x86
    bool mUnk87;        // 0x87
    bool mUnk88;        // 0x88
};

void ReadProps8C6F38(Props8C6F38* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008C6F38");

// 0x71008C6F38
void ReadProps8C6F38(Props8C6F38* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xFD371D34:
            ReadFloat(&p->mUnk70, in, scope);
            break;
        case 0x99154FCA:
            ReadBool(&p->mUnk88, in, scope);
            break;
        case 0xDA12E6C6:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk60 = tmp;
            }
            break;
        case 0x46F02E0E:
            ReadProperties5D78BC(&p->mProps08, in, scope);
            break;
        case 0xF20AE6A8:
            ReadBool(&p->mUnk86, in, scope);
            break;
        case 0x320BC34F:
            ReadBool(&p->mUnk87, in, scope);
            break;
        case 0x9260F43B:
            ReadFloat(&p->mUnk78, in, scope);
            break;
        case 0xD4E7E791:
            ReadFloat(&p->mUnk80, in, scope);
            break;
        case 0xED96B5C6:
            ReadFloat(&p->mUnk74, in, scope);
            break;
        case 0xD2BE1D6C:
            ReadProperties5D7D38(&p->mProps40, in, scope);
            break;
        case 0x4D7C51F1:
            ReadBool(&p->mUnk84, in, scope);
            break;
        case 0xC51465E0:
            ReadFloat(&p->mUnk6C, in, scope);
            break;
        case 0xB1530E90:
            ReadFloat(&p->mUnk7C, in, scope);
            break;
        case 0x1D0E29B1:
            ReadBool(&p->mUnk85, in, scope);
            break;
        case 0xB4560682:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk34 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
