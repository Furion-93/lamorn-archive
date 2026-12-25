// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690
struct StreamVec3 {
    u32 x, y, z;
};
void ReadVector3(StreamVec3* out, CInputStream* in);  // 0x710011F49C

struct PropsBED96C {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    f32 mUnk14;  // 0x14
    bool mUnk18;  // 0x18
    bool mUnk19;  // 0x19
    bool mUnk1A;  // 0x1A
    bool mUnk1B;  // 0x1B
    bool mUnk1C;  // 0x1C
    bool mUnk1D;  // 0x1D

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100BED96C
};

// 0x7100BED96C
void PropsBED96C::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x87538409:
            ReadBool(&mUnk1B, &in);
            break;
        case 0x88B7642D:
            ReadBool(&mUnk1C, &in);
            break;
        case 0xA01BFFB5:
            ReadBool(&mUnk1A, &in);
            break;
        case 0xB596284F:
            ReadProperty(&mUnk14, in, scope);
            break;
        case 0xEE2016DC:
            ReadBool(&mUnk1D, &in);
            break;
        case 0x7D63503B:
            ReadBool(&mUnk19, &in);
            break;
        case 0x64BCC78B:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                mUnk08 = value;
            }
            break;
        case 0x3F9DDB85:
            ReadBool(&mUnk18, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
