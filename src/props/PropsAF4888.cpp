// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");

struct PropsAF4888 {
    u8 _00[0x8];
    u8 mList08[0x20];   // 0x08
    u8 mProps28[0x80];  // 0x28
    f32 mUnkA8;         // 0xA8
    f32 mUnkAC;         // 0xAC
    bool mUnkB0;        // 0xB0
};

void ReadPropsAF4888(PropsAF4888* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AF4888");

// 0x7100AF4888
[[gnu::cold]] void ReadPropsAF4888(PropsAF4888* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8000
        u16 size = in.ReadShort();  // count 8000
        switch (id) {  // count 8000
        case 0x6CA79583:
            ReadBool(&p->mUnkB0, in, scope);  // count 72
            break;  // count 72
        case 0xB52B6915:
            ReadSharedList61A140(&p->mList08, in, scope);  // count 1002
            break;  // count 1002
        case 0xC4F6F234:
            ReadProps5BA474(&p->mProps28, in, scope);
            break;
        case 0x8D0325E9:
            ReadFloat(&p->mUnkAC, in, scope);  // count 73
            break;  // count 73
        case 0xB1EF3DBE:
            ReadFloat(&p->mUnkA8, in, scope);  // count 2000
            break;  // count 2000
        default:
            in.Skip(size);  // count 32
            break;  // count 32
        }
    }
}
