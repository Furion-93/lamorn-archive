// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArrayAB3750(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AB3750");
void ReadArrayAB37C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AB37C0");

struct PropsAB3414 {
    u8 _00[0x8];
    u8 mArray08[0x20];  // 0x08
    u8 mArray28[0x20];  // 0x28
    f32 mUnk48;         // 0x48
    f32 mUnk4C;         // 0x4C
    f32 mUnk50;         // 0x50
    f32 mUnk54;         // 0x54
    u32 mUnk58;         // 0x58
    f32 mUnk5C;         // 0x5C
    f32 mUnk60;         // 0x60
    u32 mUnk64;         // 0x64
    u32 mUnk68;         // 0x68
    f32 mUnk6C;         // 0x6C
    f32 mUnk70;         // 0x70
    u32 mUnk74;         // 0x74
    f32 mUnk78;         // 0x78
    bool mUnk7C;        // 0x7C
    bool mUnk7D;        // 0x7D
    bool mUnk7E;        // 0x7E
    bool mUnk7F;        // 0x7F
};

void ReadPropsAB3414(PropsAB3414* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AB3414");

// 0x7100AB3414
void ReadPropsAB3414(PropsAB3414* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x9F774337:
            ReadLongValue(&p->mUnk64, in, scope);
            break;
        case 0x1261B573:
            ReadArrayAB3750(&p->mArray08, in, scope);
            break;
        case 0xC6C273CD:
            ReadFloat(&p->mUnk6C, in, scope);
            break;
        case 0x5BBFE35E:
            ReadFloat(&p->mUnk48, in, scope);
            break;
        case 0xB13D6BD5:
            ReadLongValue(&p->mUnk68, in, scope);
            break;
        case 0xF8B80BDE:
            ReadLongValue(&p->mUnk74, in, scope);
            break;
        case 0x6BDDE1AA:
            ReadFloat(&p->mUnk60, in, scope);
            break;
        case 0x82918B8D:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0x04CDB163:
            ReadLongValue(&p->mUnk58, in, scope);
            break;
        case 0x0B745324:
            ReadArrayAB37C0(&p->mArray28, in, scope);
            break;
        case 0xB0C233C3:
            ReadBool(&p->mUnk7C, in, scope);
            break;
        case 0xC7A74C4D:
            ReadFloat(&p->mUnk4C, in, scope);
            break;
        case 0xDD89878D:
            ReadBool(&p->mUnk7E, in, scope);
            break;
        case 0x17EE91FC:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        case 0x709B28E1:
            ReadBool(&p->mUnk7F, in, scope);
            break;
        case 0xA1813B4A:
            ReadFloat(&p->mUnk78, in, scope);
            break;
        case 0xA405102C:
            ReadBool(&p->mUnk7D, in, scope);
            break;
        case 0xBCED04C8:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        case 0xC960234E:
            ReadFloat(&p->mUnk70, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
