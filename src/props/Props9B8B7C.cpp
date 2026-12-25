// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob48 {
    u8 mData[48];
};

struct Props9B8B7C {
    Blob48 mUnk00;  // 0x00
    Blob8 mUnk30;  // 0x30
    Blob1 mUnk38;  // 0x38
};

void Fn_71009B8B7C(Props9B8B7C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009B8B7C");

// 0x71009B8B7C
void Fn_71009B8B7C(Props9B8B7C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xD05F6157:
            Fn_ReadProperties450F94(&p->mUnk30, in, scope);
            break;
        case 0x3CE0F288:
            Fn_71001E2C20(&p->mUnk00, in, scope);  // cold
            break;  // cold
        case 0x752F13A7:
            Fn_ReadBool(&p->mUnk38, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
