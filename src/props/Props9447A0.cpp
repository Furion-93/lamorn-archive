// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct Props9447A0 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob4 mUnk70;  // 0x70
    Blob1 mUnk74;  // 0x74
};

void Fn_71009447A0(Props9447A0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009447A0");

// 0x71009447A0
[[gnu::cold]] void Fn_71009447A0(Props9447A0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x18F8C1F0:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);  // count 4000
            break;  // count 4000
        case 0x67F1F17E:
            Fn_71001E2C20(&p->mUnk38, in, scope);  // count 4444
            break;  // count 4444
        case 0x645948E1:
            Fn_ReadProperty(&p->mUnk68, in, scope);  // count 4000
            break;  // count 4000
        case 0xE2037515:
            Fn_ReadProperty(&p->mUnk6C, in, scope);  // count 4000
            break;  // count 4000
        case 0x8186C7E5:
            Fn_ReadProperty(&p->mUnk70, in, scope);  // count 4000
            break;  // count 4000
        case 0xA05BF916:
            Fn_ReadBool(&p->mUnk74, in, scope);  // count 1316
            break;  // count 1316
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
