// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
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

struct Props84FCF0 {
    Blob48 mUnk00;  // 0x00
    Blob4 mUnk30;  // 0x30
    Blob4 mUnk34;  // 0x34
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    Blob1 mUnk44;  // 0x44
};

void ReadProps84FCF0(Props84FCF0* p, CInputStream& in, const LooseDataScope& scope);

// 0x710084FCF0
[[gnu::cold]] void ReadProps84FCF0(Props84FCF0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 250
        u16 size = in.ReadShort();  // count 250
        switch (id) {  // count 250
        case 0x9D46859F:
            Fn_ReadProperty(&p->mUnk30, in, scope);  // count 125
            break;  // count 125
        case 0xFF65C130:
            Fn_71001E2C20(&p->mUnk00, in, scope);  // count 96
            break;  // count 96
        case 0x12DE618F:
            Fn_ReadProperty(&p->mUnk38, in, scope);  // count 4
            break;  // count 4
        case 0x2E09F168:
            Fn_ReadProperty(&p->mUnk34, in, scope);  // count 69
            break;  // count 69
        case 0xF69D34CF:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 16
            break;  // count 16
        case 0xC4D6AC6E:
            Fn_ReadProperty(&p->mUnk3C, in, scope);  // count 64
            break;  // count 64
        case 0xFF8A263C:
            Fn_ReadProperty(&p->mUnk44, in, scope);  // count 97
            break;  // count 97
        default:
            in.Skip(size);  // count 16
            break;  // count 16
        }
    }
}
