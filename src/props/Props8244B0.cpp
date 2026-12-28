// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71008246AC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008246AC");

struct Props8244B0 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mUnk18[0x1F0];     // 0x18
    f32 mUnk208;          // 0x208
};

void ReadProps8244B0(Props8244B0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71008244B0
void ReadProps8244B0(Props8244B0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x90DB66E3:
            Fn_71008246AC(&p->mUnk18, in, scope);
            break;
        case 0x8669B538:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x03EAB19F:
            ReadFloat(&p->mUnk208, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
