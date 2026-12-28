// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");

struct Props91B4E4 {
    u8 _00[0x8];
    u8 mContexts[0x20];  // 0x08
    f32 mUnk28;          // 0x28
    bool mNoAutoApply;   // 0x2C
};

void ReadProps91B4E4(Props91B4E4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710091B4E4");

// 0x710091B4E4
void ReadProps91B4E4(Props91B4E4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x67A57AA0:  // InputBindingSet.Contexts
            Fn_71006F2860(&p->mContexts, in, scope);
            break;
        case 0x14D53E92:  // InputBindingSet.NoAutoApply
            ReadBool(&p->mNoAutoApply, in, scope);  // count 100
            break;  // count 100
        case 0x261ABBA3:
            ReadFloat(&p->mUnk28, in, scope);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
