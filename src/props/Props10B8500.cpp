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

struct Props10B8500 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob1 mUnk0C;  // 0x0C
    Blob1 mUnk0D;  // 0x0D
};

void Fn_71010B8500(Props10B8500* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010B8500");

// 0x71010B8500
void Fn_71010B8500(Props10B8500* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xCC6C7350:
            Fn_ReadProperty(&p->mUnk08, in, scope);
            break;
        case 0xD8BE6FE1:
            Fn_ReadBool(&p->mUnk0C, in, scope);
            break;
        case 0xA3F69626:
            Fn_ReadBool(&p->mUnk0D, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
