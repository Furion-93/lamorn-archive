// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedListB045F0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B045F0");
void Fn_7100B04770(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B04770");

struct PropsB044C8 {
    u8 _00[0x8];
    u8 mList08[0x20];  // 0x08
    u8 mUnk28[0x10];   // 0x28
    u32 mUnk38;        // 0x38
    u32 mUnk3C;        // 0x3C
};

void ReadPropsB044C8(PropsB044C8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B044C8");

// 0x7100B044C8
[[gnu::cold]] void ReadPropsB044C8(PropsB044C8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xDBE47BFA:
            ReadSharedListB045F0(&p->mList08, in, scope);  // count 10000
            break;  // count 10000
        case 0x690DBAE5:
            Fn_7100B04770(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0x29EFE008:
            ReadLongValue(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0xBC141022:
            ReadLongValue(&p->mUnk38, in, scope);  // count 500
            break;  // count 500
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
