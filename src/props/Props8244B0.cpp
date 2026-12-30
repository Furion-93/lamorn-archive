// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

void Fn_71008246AC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008246AC");

struct Props8244B0 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mUnk18[0x1F0];     // 0x18
    f32 mUnk208;          // 0x208
};

void ReadProps8244B0(Props8244B0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71008244B0
[[gnu::cold]] void ReadProps8244B0(Props8244B0* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadCountRare(in);
    if (0 == n)
        return;
#pragma nounroll  // count 300
    do {  // count 300
        u32 id = ReadLongRareLast(in);
        u16 size = ReadShortRareLast(in);
        switch (id) {
        case 0x90DB66E3:
            Fn_71008246AC(&p->mUnk18, in, scope);  // count 100000
            break;
        case 0x8669B538:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 100000
                p->mIdGuid00 = tmp;  // count 100000
            }
            break;
        case 0x03EAB19F:
            ReadFloat(&p->mUnk208, in, scope);  // count 8333
            break;
        default:
            in.Skip(size);  // count 999
            break;
        }
    } while (--n != 0);
}  // count 999
