// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props76CC8C {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob1 mUnk0C;  // 0x0C
    Blob1 mUnk0D;  // 0x0D
};

void Fn_710076CC8C(Props76CC8C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710076CC8C");

// 0x710076CC8C
void Fn_710076CC8C(Props76CC8C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x34221C6D:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 333
            break;  // count 333
        case 0xD5403A32:
            Fn_ReadBool(&p->mUnk0D, in, scope);  // count 111
            break;  // count 111
        case 0xF96C80C6:
            Fn_ReadBool(&p->mUnk0C, in, scope);  // count 37
            break;  // count 37
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
