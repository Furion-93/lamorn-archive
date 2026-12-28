// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArrayA0ED20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A0ED20");
void ReadArrayA0EDA0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A0EDA0");

struct PropsA0EB80 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    StreamString mString20;  // 0x20
    IdAndGuid mEnumSlot;     // 0x38
    IdAndGuid mIdGuid4C;     // 0x4C
    u8 mValueLabels[0x20];   // 0x60
    u8 mValueEntries[0x1];   // 0x80
};

void ReadPropsA0EB80(PropsA0EB80* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A0EB80");

// 0x7100A0EB80
[[gnu::cold]] void ReadPropsA0EB80(PropsA0EB80* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x1F80BAB5:
            ReadString(&p->mString08, in, scope);  // cold
            break;  // cold
        case 0x82F605A4:  // 5e22f1bc.EnumSlot
            {
                IdAndGuid tmp;  // count 4000
                ReadIdAndGuid(&tmp, in);  // count 4000
                p->mEnumSlot = tmp;  // count 4000
            }
            break;  // count 4000
        case 0xABD3EFA0:  // 5e22f1bc.EnumSlot
            {
                IdAndGuid tmp;  // count 4000
                ReadIdAndGuid(&tmp, in);  // count 4000
                p->mIdGuid4C = tmp;  // count 4000
            }
            break;  // count 4000
        case 0xBEBD0F20:
            ReadString(&p->mString20, in, scope);  // cold
            break;  // cold
        case 0xD285E422:  // SettingEventTable.ValueLabels
            ReadArrayA0ED20(&p->mValueLabels, in, scope);  // count 4000
            break;  // count 4000
        case 0x8EBDEA45:  // SettingEventTable.ValueEntries
            ReadArrayA0EDA0(&p->mValueEntries, in, scope);  // count 4000
            break;  // count 4000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
