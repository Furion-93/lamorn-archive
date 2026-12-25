// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710061A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadSharedById(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z14ReadSharedByIdP10TSharedPtrI12SharedObjectER12CInputStreamPv");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};

struct Props713EF4 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob32 mUnk18;  // 0x18
    Blob1 mUnk38;  // 0x38
    Blob1 mUnk39;  // 0x39
};

void Fn_7100713EF4(Props713EF4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100713EF4");

// 0x7100713EF4
void Fn_7100713EF4(Props713EF4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1027
        u16 size = in.ReadShort();  // count 1027
        switch (id) {  // count 1027
        case 0x8A4B6F6B:
            Fn_ReadSharedById(&p->mUnk08, in, scope);
            break;
        case 0x5F67EA34:
            Fn_ReadBool(&p->mUnk38, in, scope);  // count 16
            break;  // count 16
        case 0x72DFE7BB:
            Fn_710061A140(&p->mUnk18, in, scope);  // count 10
            break;  // count 10
        case 0xFBC6CA16:
            Fn_ReadBool(&p->mUnk39, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
