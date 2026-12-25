// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob44 {
    u8 mData[44];
};

struct PropsACAEA0 {
    u8 mPadUnk00[0x8];
    Blob44 mUnk08;  // 0x08
    Blob1 mUnk34;  // 0x34
};

void Fn_7100ACAEA0(PropsACAEA0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACAEA0");

// 0x7100ACAEA0
void Fn_7100ACAEA0(PropsACAEA0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0x7B49C684:
            Fn_ReadProperty(&p->mUnk34, in, scope);  // count 8
            break;  // count 8
        case 0x1A962D4A:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);  // count 32
            break;  // count 32
        default:
            in.Skip(size);  // count 4
            break;  // count 4
        }
    }
}
