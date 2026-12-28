// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100A15850(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A15850");

struct PropsA1570C {
    u8 _00[0x8];
    u8 mEntries[0x20];              // 0x08
    f32 mViewHeight;                // 0x28
    f32 mUnk2C;                     // 0x2C
    f32 mUnk30;                     // 0x30
    f32 mScrollSpeedJapanese;       // 0x34
    f32 mScrollSpeedChineseKorean;  // 0x38
};

void ReadPropsA1570C(PropsA1570C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A1570C");

// 0x7100A1570C
[[gnu::cold]] void ReadPropsA1570C(PropsA1570C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 16
        u16 size = in.ReadShort();  // count 16
        switch (id) {  // count 16
        case 0xBC800C8F:  // CreditsRoll.Entries
            Fn_7100A15850(&p->mEntries, in, scope);  // count 2000
            break;  // count 2000
        case 0x49BF7869:  // CreditsRoll.ViewHeight
            ReadFloat(&p->mViewHeight, in, scope);  // count 2000
            break;  // count 2000
        case 0xD45D07B2:  // CreditsRoll.ScrollSpeedChineseKorean
            ReadFloat(&p->mScrollSpeedChineseKorean, in, scope);  // count 8
            break;  // count 8
        case 0x800793FF:  // CreditsRoll.ScrollSpeedJapanese
            ReadFloat(&p->mScrollSpeedJapanese, in, scope);  // count 16
            break;  // count 16
        case 0x75BEF606:
            ReadFloat(&p->mUnk2C, in, scope);  // count 16
            break;  // count 16
        case 0x763A0531:
            ReadFloat(&p->mUnk30, in, scope);  // count 8
            break;  // count 8
        default:
            in.Skip(size);  // count 16
            break;  // count 16
        }
    }
}
