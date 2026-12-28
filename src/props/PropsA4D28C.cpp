// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_710076EAF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710076EAF0");
void Fn_7100A4D560(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A4D560");

struct PropsA4D28C {
    u8 _00[0x8];
    IdAndGuid mUnk08;     // 0x08
    u8 _1C[0x4];
    u8 mUnk20[0x20];      // 0x20
    u8 mUnk40[0x20];      // 0x40
    IdAndGuid mUnk60;     // 0x60
    IdAndGuid mUnk74;     // 0x74
    IdAndGuid mUnk88;     // 0x88
    u8 _9C[0x4];
    StreamString mUnkA0;  // 0xA0
    u8 mUnkB8[0x10];      // 0xB8
    u8 mUnkC8[0x80];      // 0xC8
    u32 mUnk148;          // 0x148
    u8 _14C[0x4];
    StreamCurve mUnk150;  // 0x150
    f32 mUnk180;          // 0x180
};

void ReadPropsA4D28C(PropsA4D28C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A4D28C");

// 0x7100A4D28C
void ReadPropsA4D28C(PropsA4D28C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xCAF5EF9D:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mUnk148 = tmp;
            }
            break;
        case 0x533CA41D:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x05D63417:
            Fn_710076EAF0(&p->mUnkB8, in, scope);
            break;
        case 0x1DC56B13:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk60 = tmp;
            }
            break;
        case 0x8C48D2A8:
            Fn_7100A4D560(&p->mUnk40, in, scope);
            break;
        case 0xA3063467:
            Fn_7100A4D560(&p->mUnk20, in, scope);
            break;
        case 0x5EC5D6F8:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk88 = tmp;
            }
            break;
        case 0x5C9D722D:
            ReadCurveInto(&p->mUnk150, in, scope);
            break;
        case 0xD475E610:
            ReadProps5BA474(&p->mUnkC8, in, scope);
            break;
        case 0x1AF963D6:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk74 = tmp;
            }
            break;
        case 0x1232D136:
            ReadFloat(&p->mUnk180, in, scope);
            break;
        case 0x2EFAF723:
            ReadString(&p->mUnkA0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
