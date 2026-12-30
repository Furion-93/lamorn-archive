// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710053AAFC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053AAFC");
void ReadProps94500C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710094500C");

struct PropsA5C6F0 {
    u8 _00[0x8];
    u8 mProps08[0xD0];        // 0x08
    u8 mPropsD8[0xD0];        // 0xD8
    StreamString mString1A8;  // 0x1A8
    u8 mUnk1C0[0x370];        // 0x1C0
    u8 mUnk530[0x1];          // 0x530
};

void ReadPropsA5C6F0(PropsA5C6F0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A5C6F0");

// 0x7100A5C6F0
[[gnu::cold]] void ReadPropsA5C6F0(PropsA5C6F0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 3385
        switch (id) {
        case 0x7BA6D919:
            ReadProps94500C(&p->mProps08, in, scope);
            break;
        case 0xFF1CCAFF:
            ReadProps94500C(&p->mPropsD8, in, scope);
            break;
        case 0xDDB21783:
            ReadString(&p->mString1A8, in, scope);  // count 70
            break;
        case 0xE53C74ED:
            Fn_710053AAFC(&p->mUnk1C0, in, scope);
            break;
        case 0xC6FD61E6:
            Fn_710053AAFC(&p->mUnk530, in, scope);
            break;
        default:
            in.Skip(size);  // count 11
            break;
        }
    }
}
