// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71008CE4CC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CE4CC");
void Fn_71008CE74C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CE74C");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob168 {
    u8 mData[168];
};
struct Blob568 {
    u8 mData[568];
};

struct Props8CE308 {
    u8 mPadUnk00[0x8];
    Blob568 mUnk08;  // 0x08
    Blob568 mUnk240;  // 0x240
    Blob168 mUnk478;  // 0x478
    Blob1 mUnk520;  // 0x520
};

void Fn_71008CE308(Props8CE308* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CE308");

// 0x71008CE308
void Fn_71008CE308(Props8CE308* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x5A9B2F92:
            Fn_71008CE74C(&p->mUnk08, in, scope);
            break;
        case 0x2ACA9280:
            Fn_71008CE4CC(&p->mUnk478, in, scope);
            break;
        case 0x2E85696E:
            Fn_71008CE74C(&p->mUnk240, in, scope);
            break;
        case 0x0078D067:
            Fn_ReadBool(&p->mUnk520, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
