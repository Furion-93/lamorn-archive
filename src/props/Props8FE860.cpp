// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71008FE990(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008FE990");

struct Props8FE860 {
    u8 _00[0x8];
    u8 mEntries[0x20];       // 0x08
    StreamString mString28;  // 0x28
    StreamString mString40;  // 0x40
    IdAndGuid mEnumSlot;     // 0x58
};

void ReadProps8FE860(Props8FE860* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008FE860");

// 0x71008FE860
[[gnu::cold]] void ReadProps8FE860(Props8FE860* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0x25C01D55:  // IndexedEntitySwitch.Entries
            Fn_71008FE990(&p->mEntries, in, scope);  // count 2000
            break;  // count 2000
        case 0xA02535DB:  // ffc315e1.EnumSlot
            {
                IdAndGuid tmp;  // count 2000
                ReadIdAndGuid(&tmp, in);  // count 2000
                p->mEnumSlot = tmp;  // count 2000
            }
            break;  // count 2000
        case 0x66E97A1D:
            ReadString(&p->mString40, in, scope);  // cold
            break;  // cold
        case 0x643744B3:
            ReadString(&p->mString28, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
