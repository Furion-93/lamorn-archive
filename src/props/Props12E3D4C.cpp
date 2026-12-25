// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob44 {
    u8 mData[44];
};

struct Props12E3D4C {
    u8 mPadUnk00[0x8];
    Blob44 mUnk08;  // 0x08
    Blob8 mUnk34;  // 0x34
    Blob4 mUnk3C;  // 0x3C
    Blob1 mUnk40;  // 0x40
};

void Fn_71012E3D4C(Props12E3D4C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012E3D4C");

// 0x71012E3D4C
[[gnu::cold]] void Fn_71012E3D4C(Props12E3D4C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x6C8162EA:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x2521BA96:
            Fn_ReadProperties450F94(&p->mUnk34, in, scope);  // count 10000
            break;  // count 10000
        case 0x8B585D42:
            Fn_ReadProperty(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0x731F9704:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
