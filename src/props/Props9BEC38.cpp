// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};

struct Props9BEC38 {
    Blob48 mUnk00;  // 0x00
    Blob48 mUnk30;  // 0x30
    Blob48 mUnk60;  // 0x60
    Blob48 mUnk90;  // 0x90
    Blob48 mUnkC0;  // 0xC0
    Blob1 mUnkF0;  // 0xF0
};

void Fn_71009BEC38(Props9BEC38* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009BEC38");

// 0x71009BEC38
void Fn_71009BEC38(Props9BEC38* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x932849FC:
            Fn_71004C7AD8(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x3EDFBB8A:
            Fn_71004C7AD8(&p->mUnk60, in, scope);  // count 10000
            break;  // count 10000
        case 0x4FA83001:
            Fn_71004C7AD8(&p->mUnk90, in, scope);  // count 10000
            break;  // count 10000
        case 0xCF64E8BE:
            Fn_71004C7AD8(&p->mUnkC0, in, scope);  // count 10000
            break;  // count 10000
        case 0x1A2E86DC:
            Fn_71004C7AD8(&p->mUnkF0, in, scope);  // count 10000
            break;  // count 10000
        case 0x7BFDFC43:
            Fn_71004C7AD8(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
