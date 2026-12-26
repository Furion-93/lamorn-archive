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

u64 Init33F8D0(Obj33F8D0* self, u8* a1);

// 0x710033F8D0
u64 Init33F8D0(Obj33F8D0* self, u8* a1) {
    self->mUnkDE8 = (u8)At<u8>(a1, 0xDE8);
    u32 v1 = At<u8>(a1, 0xDE8);
    u64 m3;
    if (v1 != 0) {
        u64 v2 = (u64)(s32)At<u32>(a1, 0);
        self->mUnk00 = (u32)v2;
        if ((u32)v2 != 0) {
            u64 l0 = (u64)a1 + 0x4;
            u64 l1 = v2;
            u64 l2 = (u64)self + 0x4;
            for (;;) {  // warm
                u64 t0 = l1 - 1;  // warm
                At<u32>(l2, 0) = At<u32>(l0, 0);  // warm
                if (l1 == 1) {  // warm
                    break;  // warm
                }
                l0 = (u64)l0 + 0x4;  // cold
                l1 = t0;  // cold
                l2 = (u64)l2 + 0x4;  // cold
            }
        }
        self->mUnk20C = 0;
        self->mUnk210 = 0;
        self->mUnk238 = 0;
        self->mUnk208 = 0;
        self->mUnk240 = 0;
        self->mUnk248 = (u8*)self + 0x214;
        u64 v4 = At<u64>(a1, 0x248);
        u64 v5 = (u64)(s32)At<u32>(a1, 0x208);
        Insert((u8*)self + 0x208, (u8*)self + 0x214, v4, v4 + (v5 << 3));
        self->mUnk250 = 0;
        self->mUnk254 = 0;
        self->mUnk258 = 0;
        self->mUnkB60 = 0;
        self->mUnkB68 = 0;
        self->mUnkB70 = (u8*)self + 0x25C;
        u64 v6 = At<u64>(a1, 0xB70);
        u64 v7 = (u64)(s32)At<u32>(a1, 0x250);
        u64 t2 = v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x90u;
        Fn_7100039660((u8*)self + 0x250, (u8*)self + 0x25C, v6, t2);
        self->mUnkB7C = 0;
        self->mUnkB80 = 0;
        self->mUnkDC8 = 0;
        self->mUnkB78 = 0;
        self->mUnkDD0 = 0;
        self->mUnkDD8 = (u8*)self + 0xB84;
        u64 v8 = At<u64>(a1, 0xDD8);
        u64 v9 = (u64)(s32)At<u32>(a1, 0xB78);
        u64 t3 = v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0xCu;
        u64 r2 = Fn_7100039914((u8*)self + 0xB78, (u8*)self + 0xB84, v8, t3);
        self->mUnkDE0 = At<u32>(a1, 0xDE0);
        m3 = r2;
    } else {
        m3 = (u64)self;
    }
    return m3;
}
