// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps52B35C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps52B35CP11Props52B35CR12CInputStreamRK14LooseDataScope");

struct Props897084 {
    u8 _00[0x8];
    u8 mStruct[0x38];      // 0x08
    u32 mLowThresholdDb;   // 0x40
    f32 mHighThresholdDb;  // 0x44
    f32 mRiseTime;         // 0x48
    f32 mHoldTime;         // 0x4C
    f32 mFallTime;         // 0x50
    bool mUseGlobalTable;  // 0x54
};

void ReadProps897084(Props897084* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100897084");

// 0x7100897084
void ReadProps897084(Props897084* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xDC4D1F16:  // 99dc9c6e.Struct
            ReadProps52B35C(&p->mStruct, in, scope);
            break;
        case 0x7162E8BE:  // GlobalLevelFader.UseGlobalTable
            ReadBool(&p->mUseGlobalTable, in, scope);
            break;
        case 0xAF2C5DB9:  // GlobalLevelFader.HoldTime
            ReadFloat(&p->mHoldTime, in, scope);
            break;
        case 0x6EABEC97:  // GlobalLevelFader.FallTime
            ReadFloat(&p->mFallTime, in, scope);
            break;
        case 0x2276A0F6:  // GlobalLevelFader.LowThresholdDb
            ReadLongValue(&p->mLowThresholdDb, in, scope);
            break;
        case 0x1BF02353:  // GlobalLevelFader.RiseTime
            ReadFloat(&p->mRiseTime, in, scope);
            break;
        case 0xD2224466:  // GlobalLevelFader.HighThresholdDb
            ReadFloat(&p->mHighThresholdDb, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
