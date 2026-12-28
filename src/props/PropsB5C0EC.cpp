// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void ReadArrayB5C240(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B5C240");

struct PropsB5C0EC {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mUnk18[0x20];      // 0x18
    u8 mArray38[0x20];    // 0x38
    bool mUnk58;          // 0x58
    bool mUnk59;          // 0x59
};

void ReadPropsB5C0EC(PropsB5C0EC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B5C0EC");

// 0x7100B5C0EC
void ReadPropsB5C0EC(PropsB5C0EC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8320156E:
            {
                IdAndGuid tmp;  // count 100
                ReadIdAndGuid(&tmp, in);  // count 100
                p->mIdGuid00 = tmp;  // count 100
            }
            break;  // count 100
        case 0xA19B5619:
            ReadBool(&p->mUnk58, in, scope);  // count 1
            break;  // count 1
        case 0xDA192B76:
            Fn_71006F2860(&p->mUnk18, in, scope);  // count 1
            break;  // count 1
        case 0x8A469E0F:
            ReadArrayB5C240(&p->mArray38, in, scope);  // count 1
            break;  // count 1
        case 0xB92BBBA3:
            ReadBool(&p->mUnk59, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
