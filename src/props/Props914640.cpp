// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100914780(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100914780");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};

struct Props914640 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob1 mUnk30;  // 0x30
    Blob1 mUnk31;  // 0x31
};

void Fn_7100914640(Props914640* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100914640");

// 0x7100914640
[[gnu::cold]] void Fn_7100914640(Props914640* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3402
        u16 size = in.ReadShort();  // count 3402
        switch (id) {  // count 3402
        case 0xABBF1630:
            Fn_7100914780(&p->mUnk08, in, scope);
            break;
        case 0x24585328:
            Fn_ReadProperty(&p->mUnk2C, in, scope);
            break;
        case 0x58B24D83:
            Fn_ReadBool(&p->mUnk31, in, scope);  // count 41
            break;  // count 41
        case 0x7A42D626:
            Fn_ReadBool(&p->mUnk30, in, scope);  // count 1111
            break;  // count 1111
        case 0x15EA3288:
            Fn_ReadProperty(&p->mUnk28, in, scope);  // count 250
            break;  // count 250
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
