// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71006F5840(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F5840");

struct Props6F56CC {
    u8 _00[0x8];
    u8 mUnk08[0x20];  // 0x08
    f32 mUnk28;       // 0x28
};

void ReadProps6F56CC(Props6F56CC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F56CC");

// 0x71006F56CC
void ReadProps6F56CC(Props6F56CC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x033F2E2C:
            Fn_71006F5840(&p->mUnk08, in, scope);
            break;
        case 0xA8E016D1:
            ReadFloat(&p->mUnk28, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
