// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedDirect69AFC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AFC0");
void Fn_71008C9E40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008C9E40");

struct PropsF5114C {
    u8 _00[0x8];
    u8 mUnk08[0x10];  // 0x08
    u8 mRef18[0x10];  // 0x18
    u32 mUnk28;       // 0x28
    u32 mUnk2C;       // 0x2C
    f32 mUnk30;       // 0x30
    f32 mUnk34;       // 0x34
    f32 mUnk38;       // 0x38
    f32 mUnk3C;       // 0x3C
    f32 mUnk40;       // 0x40
    f32 mUnk44;       // 0x44
    f32 mUnk48;       // 0x48
    bool mUnk4C;      // 0x4C
    bool mUnk4D;      // 0x4D
    bool mUnk4E;      // 0x4E
    bool mUnk4F;      // 0x4F
    bool mUnk50;      // 0x50
};

void ReadPropsF5114C(PropsF5114C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F5114C");

// 0x7100F5114C
[[gnu::cold]] void ReadPropsF5114C(PropsF5114C* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6741FECB:
            Fn_71008C9E40(&p->mUnk08, in, scope);  // count 20
            break;
        case 0x1E19E10C:
            ReadSharedDirect69AFC0(&p->mRef18, in, scope);  // count 20
            break;
        case 0x07743C37:
            ReadLongValue(&p->mUnk28, in, scope);  // count 20
            break;
        case 0xF213DCA1:
            ReadLongValue(&p->mUnk2C, in, scope);  // count 20
            break;
        case 0x45D32A8B:
            ReadFloat(&p->mUnk30, in, scope);  // count 20
            break;
        case 0x805FF65F:
            ReadFloat(&p->mUnk34, in, scope);  // count 20
            break;
        case 0x9210838B:
            ReadFloat(&p->mUnk38, in, scope);  // count 20
            break;
        case 0xD43375C4:
            ReadFloat(&p->mUnk3C, in, scope);  // count 20
            break;
        case 0x59BF65F1:
            ReadFloat(&p->mUnk40, in, scope);  // count 20
            break;
        case 0x949841B2:
            ReadFloat(&p->mUnk44, in, scope);  // count 20
            break;
        case 0xBD591000:
            ReadFloat(&p->mUnk48, in, scope);  // count 20
            break;
        case 0x13A3BA9C:
            ReadBool(&p->mUnk4C, in, scope);  // count 20
            break;
        case 0x48CFA6E2:
            ReadBool(&p->mUnk4D, in, scope);  // count 20
            break;
        case 0x19E969A5:
            ReadBool(&p->mUnk4E, in, scope);  // count 20
            break;
        case 0x18246C92:
            ReadBool(&p->mUnk4F, in, scope);  // count 20
            break;
        case 0xE4A3BFDB:
            ReadBool(&p->mUnk50, in, scope);  // count 20
            break;
        default:
            in.Skip(size);  // count 1
            break;
        }
    } while (--n != 0);
}
