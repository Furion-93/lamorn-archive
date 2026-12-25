// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob44 {
    u8 mData[44];
};

struct Props6C63EC {
    u8 mPadUnk00[0x8];
    Blob44 mUnk08;  // 0x08
    Blob1 mUnk34;  // 0x34
};

void Fn_71006C63EC(Props6C63EC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006C63EC");

// 0x71006C63EC
void Fn_71006C63EC(Props6C63EC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (id) {  // count 1100
        case 0xE0E714CA:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);
            break;
        case 0xC3167C66:
            Fn_ReadBool(&p->mUnk34, in, scope);  // count 100
            break;  // count 100
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
