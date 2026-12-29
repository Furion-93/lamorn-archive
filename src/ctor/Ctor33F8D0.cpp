// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Insert(void*, void*, u64, u64) __asm__("Fn_7100039430");
void Fn_7100039660(void*, void*, u64, u64) __asm__("Fn_7100039660");
u64 Fn_7100039914(void*, void*, u64, u64) __asm__("Fn_7100039914");

struct Obj33F8D0 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x204];
    u32 mUnk208;  // 0x208
    u8 mUnk20C;  // 0x20C
    u8 mPad20D[0x3];
    u32 mUnk210;  // 0x210
    u8 mPad214[0x24];
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    void* mUnk248;  // 0x248
    u32 mUnk250;  // 0x250
    u8 mUnk254;  // 0x254
    u8 mPad255[0x3];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x904];
    u64 mUnkB60;  // 0xB60
    u64 mUnkB68;  // 0xB68
    void* mUnkB70;  // 0xB70
    u32 mUnkB78;  // 0xB78
    u8 mUnkB7C;  // 0xB7C
    u8 mPadB7D[0x3];
    u32 mUnkB80;  // 0xB80
    u8 mPadB84[0x244];
    u64 mUnkDC8;  // 0xDC8
    u64 mUnkDD0;  // 0xDD0
    void* mUnkDD8;  // 0xDD8
    u32 mUnkDE0;  // 0xDE0
    u8 mPadDE4[0x4];
    u8 mUnkDE8;  // 0xDE8
};

void Init33F8D0(Obj33F8D0* self, u8* a1);

// 0x710033F8D0
void Init33F8D0(Obj33F8D0* self, u8* a1) {
    u32 last;
    self->mUnkDE8 = (u8)At<u8>(a1, 0xDE8);
    if (At<u8>(a1, 0xDE8) != 0) {
        u64 left = (s64)(s32)At<u32>(a1, 0);  // cold
        self->mUnk00 = (u32)left;  // cold
        if ((u32)left != 0) {  // cold
            u64 at = (u64)((u8*)self + 4);
            u64 at2 = (u64)(a1 + 4);
            for (;;) {
                u32 first = At<u32>(at2, 0);
                at2 = at2 + 4;
                u64 copy = left;
                left = left - 1;
                At<u32>(at, 0) = first;
                at = at + 4;
                if (copy == 1) {
                    break;
                }
            }
        }
        u8* at208 = (u8*)self + 0x208;
        asm volatile("" : "+r"(at208));
        self->mUnk20C = 0;
        u8* copy2 = at208;
        asm volatile("" : "+r"(copy2));
        self->mUnk210 = 0;
        u8* copy3 = at208;
        asm volatile("" : "+r"(copy3));
        self->mUnk238 = 0;
        At<u32>(copy2, 0) = 0;
        u8* inner = copy2 + 12;
        self->mUnk240 = 0;
        At<u64>(self, 0x248) = (u64)inner;
        u64 value248 = At<u64>(a1, 0x248);
        u64 inner2 = value248 + (((s64)(s32)At<u32>(a1, 0x208)) << 3);
        Insert(copy3, inner, value248, inner2);
        u8* inner3 = at208 + 0x54;
        self->mUnk250 = 0;
        self->mUnk254 = 0;
        self->mUnk258 = 0;
        self->mUnkB60 = 0;
        self->mUnkB68 = 0;
        At<u64>(self, 0xB70) = (u64)inner3;
        u64 valueB70 = At<u64>(a1, 0xB70);
        u64 inner4 = valueB70 + (s64)(s32)(u32)((s64)(s32)At<u32>(a1, 0x250)) * (s64)(s32)0x90;
        Fn_7100039660((u8*)self + 0x250, inner3, valueB70, inner4);
        self->mUnkB7C = 0;
        u8* atB78 = (u8*)self + 0xB78;
        asm volatile("" : "+r"(atB78));
        self->mUnkB80 = 0;
        self->mUnkDC8 = 0;
        At<u32>(atB78, 0) = 0;
        u8* inner5 = atB78 + 12;
        self->mUnkDD0 = 0;
        At<u64>(self, 0xDD8) = (u64)inner5;
        u64 valueDD8 = At<u64>(a1, 0xDD8);
        u64 inner6 = valueDD8 + (s64)(s32)(u32)((s64)(s32)At<u32>(a1, 0xB78)) * (s64)(s32)0xC;
        Fn_7100039914((u8*)self + 0xB78, inner5, valueDD8, inner6);
        self->mUnkDE0 = At<u32>(a1, 0xDE0);
    } else {
        last = (u32)(u64)self;
    }
}
