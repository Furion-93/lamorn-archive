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
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3999
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x7FA53D9D:
            Fn_7100553934(&p->mUnk18, in, scope);  // count 14814814
            break;
        case 0xE4814FBF:
            p->mUnk78 = ReadBoolRare(in);  // count 14814814
            break;
        case 0xBC9B2695:  // 4fe57689.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 500000000
                p->mEnumSlot = tmp;
            }
            break;
        case 0x071A50CD:
            Fn_7100553934(&p->mUnk48, in, scope);  // count 14814814
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
}
