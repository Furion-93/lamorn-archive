// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_710092DD70(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710092DD70");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob48 {
    u8 mData[48];
};

struct Props10C25DC {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob48 mUnk18;  // 0x18
    Blob4 mUnk48;  // 0x48
    Blob1 mUnk4C;  // 0x4C
};

void Fn_71010C25DC(Props10C25DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010C25DC");

// 0x71010C25DC
void Fn_71010C25DC(Props10C25DC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDD9598F7:
            Fn_710092DD70(&p->mUnk08, in, scope);
            break;
        case 0x36C8F489:
            Fn_ReadBool(&p->mUnk4C, in, scope);
            break;
        case 0xC61F6C3B:
            Fn_71004C7AD8(&p->mUnk18, in, scope);
            break;
        case 0x1C1E645E:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
