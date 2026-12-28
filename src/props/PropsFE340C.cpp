// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
void ReadSharedListFE3560(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FE3560");

struct PropsFE340C {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u8 _1C[0x4];
    u8 mList20[0x20];     // 0x20
    u8 mList40[0x20];     // 0x40
    bool mUnk60;          // 0x60
};

void ReadPropsFE340C(PropsFE340C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FE340C");

// 0x7100FE340C
[[gnu::cold]] void ReadPropsFE340C(PropsFE340C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x36634024:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mIdGuid08 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x17414923:
            ReadSharedListFE3560(&p->mList20, in, scope);  // count 10000
            break;  // count 10000
        case 0xCF90CA29:
            ReadSharedList61A140(&p->mList40, in, scope);  // count 10000
            break;  // count 10000
        case 0xC76D380C:
            ReadBool(&p->mUnk60, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
