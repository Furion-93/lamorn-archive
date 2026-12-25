// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100660908(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100660908");
void Fn_7101110070(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101110070");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob312 {
    u8 mData[312];
};

struct Props110FF08 {
    u8 mPadUnk00[0x8];
    Blob312 mUnk08;  // 0x08
    Blob32 mUnk140;  // 0x140
    Blob24 mUnk160;  // 0x160
    Blob24 mUnk178;  // 0x178
    Blob1 mUnk190;  // 0x190
};

void Fn_710110FF08(Props110FF08* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710110FF08");

// 0x710110FF08
[[gnu::cold]] void Fn_710110FF08(Props110FF08* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xA930E67A:
            Fn_7100660908(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xD8055C3C:
            Fn_7101110070(&p->mUnk140, in, scope);  // count 10000
            break;  // count 10000
        case 0x28F43B12:
            Fn_ReadStringRefInto3E4060(&p->mUnk160, in, scope);  // count 10000
            break;  // count 10000
        case 0xDE0C0EB3:
            Fn_ReadStringRefInto3E4060(&p->mUnk178, in, scope);  // count 10000
            break;  // count 10000
        case 0x362425A8:
            Fn_ReadBool(&p->mUnk190, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
