// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct Props7B44D8 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob4 mUnk38;  // 0x38
    Blob1 mUnk3C;  // 0x3C
    Blob1 mUnk3D;  // 0x3D
};

void Fn_71007B44D8(Props7B44D8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B44D8");

// 0x71007B44D8
[[gnu::cold]] void Fn_71007B44D8(Props7B44D8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 64
        u16 size = in.ReadShort();  // count 64
        switch (id) {  // count 64
        case 0xA90703A9:
            Fn_ReadBool(&p->mUnk3D, in, scope);  // count 8
            break;  // count 8
        case 0xEC6B94AF:
            Fn_ReadProperty(&p->mUnk38, in, scope);  // count 4
            break;  // count 4
        case 0x77364CEA:
            Fn_71004C7AD8(&p->mUnk08, in, scope);  // count 2000
            break;  // count 2000
        case 0x3C6DE552:
            Fn_ReadBool(&p->mUnk3C, in, scope);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
