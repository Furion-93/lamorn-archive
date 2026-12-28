// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71005D7AB4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005D7AB4");
void Fn_71005D836C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005D836C");
void Fn_71008D4900(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008D4900");
void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void ReadProperties5D7D38(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D7D38P16Properties5D7D38R12CInputStreamRK14LooseDataScope");

struct PropsADDCEC {
    u8 _00[0x8];
    u8 mProps08[0x2C];    // 0x08
    u8 mProps34[0x20];    // 0x34
    IdAndGuid mIdGuid54;  // 0x54
    u8 mUnk68[0x10];      // 0x68
    u8 mUnk78[0x80];      // 0x78
    u8 mUnkF8[0x18];      // 0xF8
    f32 mUnk110;          // 0x110
    f32 mUnk114;          // 0x114
    f32 mUnk118;          // 0x118
    f32 mUnk11C;          // 0x11C
    bool mUnk120;         // 0x120
};

void ReadPropsADDCEC(PropsADDCEC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ADDCEC");

// 0x7100ADDCEC
void ReadPropsADDCEC(PropsADDCEC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xAA1D58ED:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid54 = tmp;
            }
            break;
        case 0x2AF7E0D4:
            Fn_71005D836C(&p->mUnk78, in, scope);
            break;
        case 0x98A16C26:
            ReadProperties5D78BC(&p->mProps08, in, scope);
            break;
        case 0xCCB8DE82:
            Fn_71008D4900(&p->mUnk68, in, scope);
            break;
        case 0xA6A6399F:
            Fn_71005D7AB4(&p->mUnkF8, in, scope);
            break;
        case 0xDB2267B5:
            ReadProperties5D7D38(&p->mProps34, in, scope);
            break;
        case 0x9691DBDE:
            ReadFloat(&p->mUnk11C, in, scope);
            break;
        case 0xD602A5CE:
            ReadFloat(&p->mUnk114, in, scope);
            break;
        case 0x9C5132D2:
            ReadBool(&p->mUnk120, in, scope);
            break;
        case 0x7E706A0C:
            ReadFloat(&p->mUnk110, in, scope);
            break;
        case 0xD04A5DB3:
            ReadFloat(&p->mUnk118, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
