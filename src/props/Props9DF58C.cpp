// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedDirect69AFC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AFC0");
void ReadArray9DF720(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009DF720");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Props9DF58C {
    u8 _00[0x8];
    u8 mArray08[0x20];  // 0x08
    u8 mRef28[0x10];    // 0x28
    u8 mProps38[0x8];   // 0x38
    f32 mUnk40;         // 0x40
    f32 mUnk44;         // 0x44
    f32 mUnk48;         // 0x48
    bool mUnk4C;        // 0x4C
};

void ReadProps9DF58C(Props9DF58C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009DF58C");

// 0x71009DF58C
[[gnu::cold]] void ReadProps9DF58C(Props9DF58C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8000
        u16 size = in.ReadShort();  // count 8000
        switch (id) {  // count 8000
        case 0x3CECF32D:
            ReadArray9DF720(&p->mArray08, in, scope);
            break;
        case 0x1F7AE3D1:
            ReadFloat(&p->mUnk40, in, scope);  // count 16
            break;  // count 16
        case 0x0198DF33:
            ReadSharedDirect69AFC0(&p->mRef28, in, scope);
            break;
        case 0xE6F81C32:
            ReadFloat(&p->mUnk48, in, scope);  // count 8
            break;  // count 8
        case 0x71CF0031:
            ReadProperties450F94(&p->mProps38, in, scope);
            break;
        case 0x8162F1D0:
            ReadBool(&p->mUnk4C, in, scope);  // count 8
            break;  // count 8
        case 0x75EC78C9:
            ReadFloat(&p->mUnk44, in, scope);  // count 16
            break;  // count 16
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
