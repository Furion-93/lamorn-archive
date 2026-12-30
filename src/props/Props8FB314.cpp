// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

// appends the entries of a counted list property (shape AppendCount)
void AppendList8FB460(void* list, CInputStream* in, const LooseDataScope* scope) __asm__("Fn_71008FB460");

struct Props8FB314 {
    u8 _00[0x8];
    u8 mUnk08[0x20];  // 0x08, list
    bool mUnk28;      // 0x28
    bool mUnk29;      // 0x29
    bool mUnk2A;      // 0x2A
    bool mUnk2B;      // 0x2B
    bool mUnk2C;      // 0x2C

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008FB314");  // 0x71008FB314
};

// 0x71008FB314
void Props8FB314::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 3
        switch (id) {
        case 0x44466DDA:
            ReadBool(&mUnk28, in, scope);  // count 85714285
            break;
        case 0x42544F06:
            ReadBool(&mUnk2B, in, scope);  // count 85714285
            break;
        case 0x2D7DB2C6:
            AppendList8FB460(mUnk08, &in, &scope);  // count 300000000
            break;
        case 0x5A050714:
            ReadBool(&mUnk2C, in, scope);  // count 85714285
            break;
        case 0x6DD7C5B2:
            ReadBool(&mUnk2A, in, scope);  // count 1285714
            break;
        case 0x83334DB3:
            ReadBool(&mUnk29, in, scope);  // count 85714285
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
