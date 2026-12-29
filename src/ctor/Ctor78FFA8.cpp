// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"


extern u8 G_7101833118[] __asm__("g_7101833118");
u64 Fn_710005F030(void*, u32) __asm__("Fn_710005F030");

struct Obj78FFA8 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u64 Fn_710078FFA8(Obj78FFA8* self, f32 f0) __asm__("Fn_710078FFA8");

// 0x710078FFA8
u64 Fn_710078FFA8(Obj78FFA8* self, f32 f0) {
    alignas(4) u8 locC[0x4];
    u64 total10 = (u64)(s32)self->mUnk10;
    u64 result;
    if (total10 == 0) {
        result = (u64)self;
    } else {
        u64 begin = self->mUnk18;
        u64 end0 = (u64)&((u64*)(begin))[total10];
        u64 last;
        u64 answer = (u64)self;
        u64 item = begin;
        for (;;) {
            u8* group = At<u8*>(item, 0);
            u64 next;
            if (group == 0) {
                next = answer;
            } else {
                u64 handles = (u64)(s32)At<u32>(group, 0x68);
                u64 groupAnswer;
                if (handles == 0) {
                    groupAnswer = answer;
                } else {
                    u64 list = At<u64>(group, 0xA0);
                    u64 listEnd = (u64)&((f32*)(list))[handles];
                    u64 found;
                    u64 cursor = list;
                    for (;;) {
                        u32 first = At<u32>(cursor, 0);
                        if (first + 1 == 0) {
                            if (cursor + 4 == listEnd) {  // cold
                                found = answer;
                                break;
                            }
                            cursor = cursor + 4;
                            asm volatile("" : : : "memory");
                            continue;
                        }
                        u64 index = first & 0x7F;
                        u8* entry = (u8*)((u64)(G_7101833118 + (u64)index * 0x3B8));
                        u32 second = At<u32>(entry, 8);
                        if ((second != first) ? cursor + 4 != listEnd : 0) {
                            cursor = cursor + 4;
                            continue;
                        }
                        if (second == first) {
                            u64 lastAnswer;  // warm 10
                            u64 running = answer;  // warm 10
                            u32* handle = (u32*)(list);  // warm 10
                            u32* end = handle + (s64)(s32)handles;  // warm 10
                            u64 remaining = handles << 2;  // warm 10
                            for (;;) {  // warm 10
                                At<u32>(locC, 0) = At<u32>(handle, 0);
                                u64 answer2 = Fn_710005F030(locC, 0x11);
                                u64 left = remaining - 4;
                                if (handle + 1 == end) {
                                    lastAnswer = answer2;
                                    break;
                                }
                                running = answer2;
                                handle = handle + 1;
                                remaining = left;
                            }
                            At<u32>(group, 0x68) = 0;
                            At<u32>(group, 0x70) = 0;
                            At<u32>(group, 0x90) = 0;
                            found = lastAnswer;
                            break;
                        }
                        found = answer;
                        break;
                    }
                    groupAnswer = found;
                }
                next = groupAnswer;
            }
            if (item + 0x8 != end0) {
                answer = next;
                item = item + 8;
                continue;
            }
            last = next;
            break;
        }
        result = last;
    }
    return result;
}
