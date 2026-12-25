// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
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

struct Props136CA0C {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob4 mUnk28;  // 0x28
    Blob1 mUnk2C;  // 0x2C
};

void Fn_710136CA0C(Props136CA0C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710136CA0C");

// 0x710136CA0C
void Fn_710136CA0C(Props136CA0C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE6C594DB:
            Fn_71006F2860(&p->mUnk08, in, scope);
            break;
        case 0x218839CD:
            Fn_ReadProperty(&p->mUnk2C, in, scope);
            break;
        case 0x248E3177:
            Fn_ReadProperty(&p->mUnk28, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
