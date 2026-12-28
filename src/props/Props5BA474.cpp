// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100553934(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100553934");

struct Props5BA474 {
    IdAndGuid mEnumSlot;  // 0x00
    u8 _14[0x4];
    u8 mUnk18[0x30];      // 0x18
    u8 mUnk48[0x30];      // 0x48
    bool mUnk78;          // 0x78
};

void ReadProps5BA474(Props5BA474* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");

// 0x71005BA474
void ReadProps5BA474(Props5BA474* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xBC9B2695:  // 4fe57689.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mEnumSlot = tmp;
            }
            break;
        case 0x071A50CD:
            Fn_7100553934(&p->mUnk48, in, scope);
            break;
        case 0x7FA53D9D:
            Fn_7100553934(&p->mUnk18, in, scope);
            break;
        case 0xE4814FBF:
            p->mUnk78 = ReadBoolHot(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
