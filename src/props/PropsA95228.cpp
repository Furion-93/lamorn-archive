// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");

struct PropsA95228 {
    u8 _00[0x8];
    u8 mProps08[0x2C];    // 0x08
    IdAndGuid mIdGuid34;  // 0x34
    f32 mUnk48;           // 0x48
    f32 mUnk4C;           // 0x4C
    u32 mUnk50;           // 0x50
    f32 mUnk54;           // 0x54
    f32 mUnk58;           // 0x58
    f32 mUnk5C;           // 0x5C
    f32 mUnk60;           // 0x60
    f32 mUnk64;           // 0x64
    f32 mUnk68;           // 0x68
    f32 mUnk6C;           // 0x6C
    f32 mUnk70;           // 0x70
    f32 mUnk74;           // 0x74
    f32 mUnk78;           // 0x78
    bool mUnk7C;          // 0x7C
};

void ReadPropsA95228(PropsA95228* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A95228");

// 0x7100A95228
void ReadPropsA95228(PropsA95228* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3A3ED022:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0x13EEDEA2:
            ReadFloat(&p->mUnk64, in, scope);
            break;
        case 0x5FFDA220:
            ReadFloat(&p->mUnk60, in, scope);
            break;
        case 0xD3EB98A4:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid34 = tmp;
            }
            break;
        case 0x4B9C0034:
            ReadFloat(&p->mUnk6C, in, scope);
            break;
        case 0x1CADBF26:
            ReadFloat(&p->mUnk74, in, scope);
            break;
        case 0x737E7320:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        case 0xDFD54CA8:
            ReadFloat(&p->mUnk4C, in, scope);
            break;
        case 0x34FED31D:
            ReadFloat(&p->mUnk48, in, scope);
            break;
        case 0x0F15D78F:
            ReadFloat(&p->mUnk68, in, scope);
            break;
        case 0x5738F0BC:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0xC49CF803:
            ReadBool(&p->mUnk7C, in, scope);
            break;
        case 0x40CE38E9:
            ReadFloat(&p->mUnk70, in, scope);
            break;
        case 0x16F1375C:
            ReadProperties5D78BC(&p->mProps08, in, scope);
            break;
        case 0x66C3F751:
            ReadLongValue(&p->mUnk50, in, scope);
            break;
        case 0xF4B4C0B9:
            ReadFloat(&p->mUnk78, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
