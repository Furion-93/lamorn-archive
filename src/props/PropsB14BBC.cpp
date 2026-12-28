// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps599F00(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps599F00P11Props599F00R12CInputStream");

struct PropsB14BBC {
    u8 _00[0x8];
    u8 mProps08[0x14];  // 0x08
    StreamVec3 mUnk1C;  // 0x1C
    bool mUnk28;        // 0x28
};

void ReadPropsB14BBC(PropsB14BBC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B14BBC");

// 0x7100B14BBC
[[gnu::cold]] void ReadPropsB14BBC(PropsB14BBC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 111
        u16 size = in.ReadShort();  // count 111
        switch (id) {  // count 111
        case 0x2F73708C:
            ReadProps599F00(&p->mProps08, in, scope);  // count 100
            break;  // count 100
        case 0xD0AF9FE2:
            {
                StreamVec3 tmp;  // count 10
                ReadVec3(&tmp, in);  // count 10
                p->mUnk1C.CopyFrom(tmp);  // count 10
            }
            break;  // count 10
        case 0x30D0A6C6:
            ReadBool(&p->mUnk28, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
