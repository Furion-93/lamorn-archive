// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 DestroyHashedCStr(void*) __asm__("Fn_710041D920");
u64 Fn_71009877B0(u64, u64) __asm__("Fn_71009877B0");
u64 Fn_7100F253D0(u64) __asm__("Fn_7100F253D0");
u64 FindEntity5835A0(u64, u64) __asm__("_Z16FindEntity5835A0RK8ParamSetP11EntityWorld");
u64 FindIdInSlot(u64, u32) __asm__("_Z12FindIdInSlotPK12IdListCursorj");

struct ObjF6BB8C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x670];
    u32 mUnk6FC;  // 0x6FC
    u8 mUnk700;  // 0x700
};

void Fn_7100F6BB8C(ObjF6BB8C* self, u64 a1) __asm__("Fn_7100F6BB8C");

// 0x7100F6BB8C
void Fn_7100F6BB8C(ObjF6BB8C* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    self->mUnk700 = 0;
    u64 found = FindEntity5835A0(self->mUnk20, a1);
    if (found != 0) {
        u64 made = Fn_71009877B0(found, a1);
        if (made != 0) {
            u64 made2 = Fn_7100F253D0(made);
            if (made2 != 0 && At<u64>(made2, 0x158) != 0) {
                u64 bits = (u64)self->mUnk88 & 0x1FFFF;
                asm("" : "+r"(bits));
                u64 inner = At<u64>(a1 + (bits << 4) + 0x570160, 0);
                u64 method = At<u64>(At<u64>(inner, 0), 0x10);
                ((void (*)(u64))method)(inner);
                u64 value2E8 = At<u64>(inner, 0x2E8);
                u64 value148 = At<u64>(made2, 0x148);
                asm("" : "+r"(value148));
                u64 value150 = At<u64>(made2, 0x150);
                asm volatile("" : "+r"(value150));
                At<u64>(frame, 0) = value148;
                At<u64>(frame, 8) = value150;
                u64 table = At<u64>(value2E8, 0);
                asm volatile("" : : : "memory");
                u64 value = At<u64>(made2, 0x158);
                u64 second = At<u64>(table, 8);
                At<u64>(frame, 0x10) = value;
                if (value150 != 0) {
                    __atomic_fetch_add((u32*)(value150 + 8), 1, __ATOMIC_ACQ_REL);
                    value = At<u64>(made2, 0x158);
                }
                u8* at6FC = (u8*)self + 0x6FC;
                asm volatile("" : "+r"(at6FC));
                u32 value2 = 0x811C9DC5;
                asm volatile("" : : : "memory");
                if ((s32)(u32)value >= 1) {
                    u64 at = At<u64>(made2, 0x148);
                    for (;;) {
                        u32 first = At<u8>(at, 0);
                        at = at + 1;
                        u32 copy = (u32)value;
                        value = (u64)((u32)value - 1);
                        value2 = (value2 ^ first) * 0x1000193;
                        if (copy == 1) {
                            break;
                        }
                    }
                }
                u64 second2 = At<u64>(second, 8);
                At<u32>(frame, 0x18) = value2;
                u64 found2 = FindIdInSlot(second2, value2);
                At<u32>(at6FC, 0) = (u32)found2;
                u64 made4 = found2 >> 32;
                At<u8>(at6FC, 4) = (u8)made4;
                DestroyHashedCStr(frame);
            }
        }
    }
}
