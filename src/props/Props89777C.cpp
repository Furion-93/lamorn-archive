// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100897984(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100897984");
void Fn_7100897C14(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100897C14");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob56 {
    u8 mData[56];
};
struct Blob696 {
    u8 mData[696];
};

struct Props89777C {
    u8 mPadUnk00[0x8];
    Blob696 mUnk08;  // 0x08
    Blob56 mUnk2C0;  // 0x2C0
    Blob1 mUnk2F8;  // 0x2F8
    Blob1 mUnk2F9;  // 0x2F9
};

void ReadProps89777C(Props89777C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710089777C
void ReadProps89777C(Props89777C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xBF268605:
            Fn_7100897984(&p->mUnk2C0, in, scope);
            break;
        case 0x6D15946E:
            Fn_7100897C14(&p->mUnk08, in, scope);
            break;
        case 0xCEF063C0:
            Fn_ReadBool(&p->mUnk2F8, in, scope);
            break;
        case 0xDC73749C:
            Fn_ReadBool(&p->mUnk2F9, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
