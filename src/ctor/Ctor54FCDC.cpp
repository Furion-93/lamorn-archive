// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/ReserveArenaMoveDtorHeap.h"
#include "util/RawMemory.h"

u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_710054FB5C(void*) __asm__("Fn_710054FB5C");

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");
void Fn_7100002A38(u64) __asm__("_Z4FreePv");

struct Obj54FCDC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init54FCDC(Obj54FCDC* self, u64 a1);

// 0x710054FCDC
void Init54FCDC(Obj54FCDC* self, u64 a1) {
    u64 value;
    u64 field00;
    u64 end;
    u64 used;
    u64 field14 = (s64)(s32)self->mUnk14;
    if (field14 < (u64)a1) {
        u64 made = a1 << 4;
        u64 field08 = self->mUnk08;
        if (field08 == 0 && (field00 = self->mUnk00) != 0 &&
            (end = At<u64>(field00, 0x10), used = At<u64>(field00, 0x18), end - used >= made)) {
            u64 second = At<u64>(field00, 8);
            u64 inner = second + used;
            asm("" : "+r"(inner));
            u64 inner2 = inner + 3;
            asm volatile("" : "+r"(inner2));
            u64 made3 = used - inner;
            asm volatile("" : "+r"(made3));
            value = inner2 & 0xFFFFFFFFFFFFFFFC;
            u64 part = made3;
            u64 inner3 = made + part;
            u64 part2 = inner3;
            u64 inner4 = part2 + value;
            At<u64>(field00, 0x18) = inner4;
            self->mUnk08 = value;
        } else {
            u64 nothing = 0;  // warm 1
            u8* copy = (u8*)G_71013B3A56;  // warm 1
            u64 made4 = AllocArrayTagged(made, copy, nothing);  // warm 1
            value = made4;  // warm 1
        }
        u64 at = self->mUnk18;
        u64 field10 = (s64)(s32)self->mUnk10;
        if ((u32)field10 != 0) {
            u64 left = field10 << 4;  // cold
            u64 at2 = value;  // cold
            for (;;) {  // cold
                u64 first = At<u64>(at, 0);
                u64 second2 = At<u64>(at, 8);
                at = at + 16;
                u64 copy2 = left;
                left = left - 16;
                asm volatile("" : "+r"(left));
                At<u64>(at2, 0) = first;
                At<u64>(at2, 8) = second2;
                at2 = at2 + 16;
                if (copy2 == 16) {
                    break;
                }
            }
            at = self->mUnk18;
            u64 field102 = (s64)(s32)self->mUnk10;
            if ((u32)field102 != 0) {
                u64 left2 = field102 << 4;
                asm volatile("" : "+r"(left2));
                for (;;) {
                    u64 copy3 = at;
                    Fn_710054FB5C((void*)copy3);
                    u64 copy4 = left2;
                    at = at + 16;
                    left2 = left2 - 16;
                    if (copy4 == 16) {
                        break;
                    }
                }
                at = self->mUnk18;
            }
        }
        u64 field082 = self->mUnk08;
        if (field082 == at) {
            self->mUnk08 = (u64)self;  // count 400
        } else {
            u64 copy5 = at;  // warm 1
            Fn_7100002A38(copy5);  // warm 1
        }
        self->mUnk18 = value;
        self->mUnk14 = (u32)a1;
    }
}
