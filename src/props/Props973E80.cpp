// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100973F70(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100973F70");
void Fn_7100973FF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100973FF0");

struct Props973E80 {
    u8 _00[0x8];
    u8 mSeriesTable[0x20];     // 0x08
    u8 mCharacterTable[0x20];  // 0x28
    u8 mFigureTable[0x1];      // 0x48
};

void ReadProps973E80(Props973E80* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100973E80");

// 0x7100973E80
[[gnu::cold]] void ReadProps973E80(Props973E80* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC58F44BB:  // AmiiboScanController.SeriesTable
            Fn_7100973F70(&p->mSeriesTable, in, scope);
            break;
        case 0xBA969315:  // AmiiboScanController.CharacterTable
            Fn_7100973FF0(&p->mCharacterTable, in, scope);
            break;
        case 0x635870BC:  // AmiiboScanController.FigureTable
            Fn_7100973F70(&p->mFigureTable, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
