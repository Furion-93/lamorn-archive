// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182EB28[] __asm__("g_710182EB28");
extern u8 G_710182EE38[] __asm__("g_710182EE38");
extern u32 G_710182EE60 __asm__("g_710182EE60");
void Fn_7100A1FEB0(void*, u64) __asm__("Fn_7100A1FEB0");
void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj1033F0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_71001033F0(Obj1033F0* self) __asm__("Fn_71001033F0");

// 0x71001033F0
void Fn_71001033F0(Obj1033F0* self) {
    alignas(16) u8 frame[0x30];
    if (self->mUnk00 == 0) {
        return;  // cold
    }
    LockMutex(G_710182EE38);
    u8* t0 = (u8*)((u64)((u64)(G_710182EB28 + 0x10) + ((u64)G_710182EE60 << 8)));
    u64 v2 = (u64)(s32)At<u32>(t0, 0x80);
    u64 v3 = (u64)(s32)At<u32>(t0, 0x84);
    u64 m7;
    u64 m8;
    if ((u64)((u64)v2 + 0x1) > v3) {
        u32 t1 = (u32)v3 << 1;  // cold
        u64 t3 = (u64)(s32)((t1 > 1) ? t1 : 0 + 1);  // cold
        u64 l0 = t3;  // cold
        for (;;) {  // cold
            u64 t4 = l0 << 1;  // cold
            if (l0 < (u64)((u64)v2 + 0x1)) {  // cold
                l0 = t4;  // cold
                continue;
            }
            break;
        }
        Fn_7100A1FEB0(t0 + 0x80, l0);  // cold
        u32 v5 = At<u32>(t0, 0x84);  // cold
        m7 = (u64)At<u32>(t0, 0x80);  // cold
        m8 = (u64)v5;  // cold
    } else {
        m7 = v2;
        m8 = v3;
    }
    u64 m15;
    u64 m16;
    if ((s32)(u32)m7 >= (s32)(u32)m8) {
        At<void*>(frame, 0x8) = t0 + 0x80;  // cold
        u32 t6 = (u32)(((u32)m8 == 0) ? 4 : ((u32)m8 << 1));  // cold
        u64 t7 = (u64)(s32)t6;  // cold
        Fn_7100A1FEB0(t0 + 0x80, t7);  // cold
        u64 v6 = At<u64>(frame, 0x8);  // cold
        u32 v7 = At<u32>(v6, 0);  // cold
        m15 = v6;  // cold
        m16 = (u64)v7;  // cold
    } else {
        m15 = (u64)((u64)t0 + 0x80);
        m16 = m7;
    }
    u64 v8 = At<u64>(m15, 0x8);
    At<u32>(m15, 0) = (u32)m16 + 1;
    u8* t9 = (u8*)((u64)(v8 + ((u64)(s32)(u32)m16 << 4)));
    At<u64>(t9, 0) = self->mUnk00;
    u64 v10 = self->mUnk08;
    At<u64>(t9, 0x8) = v10;
    ADD_REF_COUNT(v10);
    UnlockMutex(G_710182EE38);
}
