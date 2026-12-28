// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray838830(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100838830");

struct Props8386BC {
    u8 _00[0x8];
    u8 mValues[0x20];          // 0x08
    IdAndGuid mEnumSlot;       // 0x28
    IdAndGuid mIdGuid3C;       // 0x3C
    bool mReportOnActivate;    // 0x50
    bool mReportOnDeactivate;  // 0x51
};

void ReadProps8386BC(Props8386BC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008386BC");

// 0x71008386BC
void ReadProps8386BC(Props8386BC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1627
        u16 size = in.ReadShort();  // count 1627
        switch (id) {  // count 1627
        case 0x077B209E:  // EnumSelector.Values
            ReadArray838830(&p->mValues, in, scope);
            break;
        case 0xC8DB76EE:  // 5445f685.EnumSlot
            {
                IdAndGuid tmp;  // count 500
                ReadIdAndGuid(&tmp, in);  // count 500
                p->mEnumSlot = tmp;  // count 500
            }
            break;  // count 500
        case 0x34A273C4:  // 5445f685.EnumSlot
            {
                IdAndGuid tmp;  // count 125
                ReadIdAndGuid(&tmp, in);  // count 125
                p->mIdGuid3C = tmp;  // count 125
            }
            break;  // count 125
        case 0xA5CB80EF:  // EnumSelector.ReportOnActivate
            ReadBool(&p->mReportOnActivate, in, scope);  // count 1
            break;  // count 1
        case 0x18EA6854:  // EnumSelector.ReportOnDeactivate
            ReadBool(&p->mReportOnDeactivate, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
