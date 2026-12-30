// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void ReadSharedListA28290(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A28290");
void ReadPropsA281CC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsA281CCP11PropsA281CCR12CInputStreamRK14LooseDataScope");

struct PropsA28084 {
    u8 _00[0x8];
    u8 mList08[0x20];  // 0x08
    u8 mList28[0x20];  // 0x28
    u8 mProps48[0x8];  // 0x48
    u8 mUnk50[0x30];   // 0x50
    f32 mUnk80;        // 0x80
};

void ReadPropsA28084(PropsA28084* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A28084");

// 0x7100A28084
[[gnu::cold]] void ReadPropsA28084(PropsA28084* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 10000
        switch (id) {
        case 0xF2F60EDB:
            ReadSharedListA28290(&p->mList08, in, scope);  // count 300000000
            break;
        case 0x125DB925:
            ReadSharedListA28290(&p->mList28, in, scope);  // count 300000000
            break;
        case 0x0CFD871D:
            ReadFloat(&p->mUnk80, in, scope);  // count 5273437
            break;
        case 0xA638514A:
            ReadPropsA281CC(&p->mProps48, in, scope);  // count 300000000
            break;
        case 0x75E2BEE1:
            Fn_71004C7AD8(&p->mUnk50, in, scope);  // count 300000000
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
