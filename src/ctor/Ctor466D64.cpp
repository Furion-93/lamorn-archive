// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100466E8C(void*, u64, u64, u64) __asm__("Fn_7100466E8C");

struct Obj466D64 {
    u8 mPad00[0x6F0260];
    u64 mUnk6F0260;  // 0x6F0260
};

u32 Fn_7100466D64(Obj466D64* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100466D64");

// 0x7100466D64
u32 Fn_7100466D64(Obj466D64* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    u64 shared = (u64)Got_7101822E08;
    asm volatile("" : : : "memory");
    u32 result;
    u64 current = a3;
    for (;;) {
        u32 found = Fn_7100466E8C(self, a1, a2, current);
        if (found + 1 != 0) {
            result = found;
            break;
        } else {
            u64 owner = At<u64>(current, 0x78);
            u64 key;
            if (owner == 0) {
                key = current + 0x3CD0;  // cold
            } else {
                key = owner + 0xC8;
            }
            u64 registry = self->mUnk6F0260;  // count 5000
            u64 end = At<u64>(registry, 0x38);  // count 5000
            u64 begin = At<u64>(registry, 0x30);  // count 5000
            void* refs;  // count 5000
            u64 holder;  // count 5000
            u64 next;  // count 5000
            if (begin == end) {  // count 5000
                refs = (u8*)shared + 8;  // count 700
                asm volatile("" : : : "memory");  // count 700
                holder = shared;  // count 700
                next = 0;  // count 700
            } else {
                u64 first = At<u64>(key, 0);
                void* innerCount;
                u64 innerHolder;
                u64 innerNext;
                u64 node = begin;
                for (;;) {
                    u64 third = At<u64>(node, 0x10);
                    if (At<u64>(third, 0x10) == first) {
                        if (At<u64>(third, 0x18) != At<u64>(key, 8)) {  // warm 10
                            u64 second = At<u64>(node, 8);
                            if (second != end) {
                                node = second;
                                continue;
                            } else {
                                innerCount = (u8*)shared + 8;
                                innerHolder = shared;
                                innerNext = 0;
                                break;
                            }
                        } else {
                            u64 value18 = At<u64>(node, 0x18);
                            innerCount = (u8*)value18 + 8;
                            innerHolder = value18;
                            innerNext = third;
                            break;
                        }
                    } else {
                        u64 second2 = At<u64>(node, 8);
                        if (second2 != end) {
                            node = second2;
                            continue;
                        } else {
                            innerCount = (u8*)shared + 8;
                            innerHolder = shared;
                            innerNext = 0;
                            break;
                        }
                    }
                }
                refs = innerCount;
                holder = innerHolder;
                next = innerNext;
            }
            __atomic_add_fetch((u32*)(refs), 1, __ATOMIC_ACQ_REL);
            if ((s32)DROP_REF_COUNT(holder) <= 0) {
                ((u64 (*)(u64))VtableEntry(holder, 8))(holder);  // warm 1
            }
            if (next != 0) {
                current = next;
                continue;
            } else {
                result = 0xFFFFFFFF;
                break;
            }
        }
    }
    return result;
}
