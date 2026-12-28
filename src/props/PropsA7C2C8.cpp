// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710050AAD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710050AAD0");
u32 Fn_7100A7C520(CInputStream& in) __asm__("Fn_7100A7C520");
u32 Fn_7100A7C560(CInputStream& in) __asm__("Fn_7100A7C560");
void ReadProperties509580(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties509580P16Properties509580R12CInputStreamRK14LooseDataScope");
void ReadPropsA7C5A0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsA7C5A0P11PropsA7C5A0R12CInputStreamRK14LooseDataScope");
void ReadPropsA7C66C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsA7C66CP11PropsA7C66CR12CInputStreamRK14LooseDataScope");

struct PropsA7C2C8 {
    u8 _00[0x8];
    StreamGuid mUnk08;    // 0x08
    StreamString mUnk18;  // 0x18
    u8 mUnk30[0x20];      // 0x30
    u8 mUnk50[0x4];       // 0x50
    u8 mUnk54[0x4];       // 0x54
    u8 mUnk58[0xC];       // 0x58
    u32 mUnk64;           // 0x64
    u32 mUnk68;           // 0x68
    f32 mUnk6C;           // 0x6C
    f32 mUnk70;           // 0x70
    bool mUnk74;          // 0x74
};

void ReadPropsA7C2C8(PropsA7C2C8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A7C2C8");

// 0x7100A7C2C8
void ReadPropsA7C2C8(PropsA7C2C8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB6AAF8D4:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xB1208585:
            ReadString(&p->mUnk18, in, scope);
            break;
        case 0xD4AEAE9E:
            ReadPropsA7C5A0(&p->mUnk54, in, scope);
            break;
        case 0xD45901ED:
            ReadPropsA7C66C(&p->mUnk58, in, scope);
            break;
        case 0x8AC73100:
            p->mUnk68 = Fn_7100A7C520(in);
            break;
        case 0x9B23FE06:
            ReadProperties509580(&p->mUnk50, in, scope);
            break;
        case 0x510EB1C9:
            p->mUnk64 = Fn_7100A7C560(in);
            break;
        case 0xFF4ADED6:
            Fn_710050AAD0(&p->mUnk30, in, scope);
            break;
        case 0xC57F43A4:
            ReadFloat(&p->mUnk6C, in, scope);
            break;
        case 0xD093A267:
            ReadBool(&p->mUnk74, in, scope);
            break;
        case 0xD63474C1:
            ReadFloat(&p->mUnk70, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
