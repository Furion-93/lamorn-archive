// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum873DA0(CInputStream& in) __asm__("Fn_7100873DA0");

struct Props873B94 {
    u8 _00[0x8];
    u32 mLayoutMode;         // 0x08
    u32 mGridColumns;        // 0x0C
    u32 mGridRows;           // 0x10
    u32 mVisibleSlotCount;   // 0x14
    u32 mUnk18;              // 0x18
    u32 mUnk1C;              // 0x1C
    f32 mUnk20;              // 0x20
    bool mBuildOnInit;       // 0x24
    bool mStartHidden;       // 0x25
    bool mWrapNavigation;    // 0x26
    bool mEnableScrolling;   // 0x27
    bool mUseInputCooldown;  // 0x28
};

void ReadProps873B94(Props873B94* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100873B94");

// 0x7100873B94
void ReadProps873B94(Props873B94* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7245CCE2:  // ListController.LayoutMode
            p->mLayoutMode = ReadEnum873DA0(in);
            break;
        case 0x1C4BC52B:  // ListController.GridRows
            ReadLongValue(&p->mGridRows, in, scope);
            break;
        case 0xE744C1D6:  // ListController.StartHidden
            ReadBool(&p->mStartHidden, in, scope);
            break;
        case 0x321284A5:  // ListController.VisibleSlotCount
            ReadLongValue(&p->mVisibleSlotCount, in, scope);
            break;
        case 0x51E25E8C:  // ListController.WrapNavigation
            ReadBool(&p->mWrapNavigation, in, scope);
            break;
        case 0xE781643C:  // ListController.GridColumns
            ReadLongValue(&p->mGridColumns, in, scope);
            break;
        case 0x1113AFBD:  // ListController.EnableScrolling
            ReadBool(&p->mEnableScrolling, in, scope);
            break;
        case 0xAF841D32:  // ListController.UseInputCooldown
            ReadBool(&p->mUseInputCooldown, in, scope);
            break;
        case 0x39AB90D5:  // ListController.BuildOnInit
            ReadBool(&p->mBuildOnInit, in, scope);
            break;
        case 0x8B59A8C9:
            ReadLongValue(&p->mUnk18, in, scope);
            break;
        case 0x1D3F5175:
            ReadLongValue(&p->mUnk1C, in, scope);
            break;
        case 0xF67762E8:
            ReadFloat(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
