// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 PushPacked12(void*, u64) __asm__("Fn_71001C6F2C");
u64 ReservePacked12HeapArray(void*, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj1C6B9C {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x604];
    u32 mUnk610;  // 0x610
    u32 mUnk614;  // 0x614
    u64 mUnk618;  // 0x618
    u64 mUnk620;  // 0x620
};

void Init1C6B9C(Obj1C6B9C* self, u8* a1);

// 0x71001C6B9C
void Init1C6B9C(Obj1C6B9C* self, u8* a1) {
    if (self->mUnk04 != 0) {
        u32 v1 = self->mUnk610;
        u32 v2 = self->mUnk614;
        u32 m6;
        if ((s32)v1 >= (s32)v2) {
            u64 t2 = (u64)(s32)((v2 == 0) ? 4 : (v2 << 1));
            ReservePacked12HeapArray((u8*)self + 0x610, t2);
            m6 = self->mUnk610;
        } else {
            m6 = v1;
        }
        u64 v4 = self->mUnk618;
        self->mUnk610 = m6 + 1;
        u8* t4 = (u8*)((u64)(v4 + (u64)(s64)(s32)m6 * (u64)(s64)(s32)0xCu));
        u64 v5 = At<u64>(a1, 0);
        At<u32>(t4, 0x8) = At<u32>(a1, 0x8);
        At<u64>(t4, 0) = v5;
        self->mUnk620 = self->mUnk618;
    } else {
        u64 v8 = (u64)(s32)self->mUnk00;
        if ((u32)(u64)((u64)v8 + 0x1) >= 0x81u) {
            self->mUnk04 = 1;
            u32 v9 = self->mUnk614;
            if (v9 < (u32)(u64)((u64)v8 + 0x1)) {
                u64 t5 = (u64)((u64)((u64)v8 + 0x1) + ((u64)((u64)v8 + 0x1) << 1));
                u64 r1 = AllocArrayTagged(t5 << 2, kAllocTag, 0);
                u64 v10 = self->mUnk618;
                u64 v11 = (u64)(s32)self->mUnk610;
                u64 m10;
                if ((u32)v11 != 0) {
                    u64 t7 = (u64)&((u16*)(v11))[v11];
                    u64 l0 = v10;
                    u8* l2 = (u8*)r1;
                    u8* e1 = (u8*)((u64)(l2 + (t7 << 2)));
                    for (;;) {
                        u64 v12 = At<u64>(l0, 0);
                        At<u32>(l2, 0x8) = At<u32>(l0, 0x8);
                        At<u64>(l2, 0) = v12;
                        u8* nl2 = l2 + 0xC;
                        if (nl2 == e1) {
                            break;
                        }
                        l0 = (u64)l0 + 0xC;
                        l2 = nl2;
                    }
                    m10 = self->mUnk618;
                } else {
                    m10 = v10;
                }
                if (m10 != 0) {
                    HeapFree((void*)m10);
                }
                self->mUnk618 = r1;
                self->mUnk614 = (u32)(u64)((u64)v8 + 0x1);
            }
            u64 v21 = (u64)(s32)self->mUnk08;
            if ((u32)v21 != 0) {
                u64 t15 = (u64)&((u16*)(v21))[v21];
                u8* l4 = (u8*)self + 0xC;
                u8* e5 = (u8*)((u64)(l4 + (t15 << 2)));
                for (;;) {
                    PushPacked12((u8*)self + 0x610, (u64)l4);
                    u8* nl4 = l4 + 0xC;
                    if (nl4 == e5) {
                        break;
                    }
                    l4 = nl4;
                }
            }
            self->mUnk620 = self->mUnk618;
            if (self->mUnk04 == 0) {
                u32 v24 = At<u32>(a1, 0x8);
                u64 v25 = (u64)(s32)self->mUnk08;
                u8* t18 = (u8*)((u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0xCu));
                u64 v26 = At<u64>(a1, 0);
                At<u32>(t18, 0xC) = v24;
                At<u64>(t18, 0x4) = v26;
                u32 v27 = self->mUnk08;
                self->mUnk08 = v27 + 1;
            } else {
                u32 v28 = self->mUnk610;
                u32 v29 = self->mUnk614;
                u32 m30;
                if ((s32)v28 >= (s32)v29) {
                    u64 t22 = (u64)(s32)((v29 == 0) ? 4 : (v29 << 1));
                    ReservePacked12HeapArray((u8*)self + 0x610, t22);
                    m30 = self->mUnk610;
                } else {
                    m30 = v28;
                }
                u64 v31 = self->mUnk618;
                self->mUnk610 = m30 + 1;
                u8* t24 = (u8*)((u64)(v31 + (u64)(s64)(s32)m30 * (u64)(s64)(s32)0xCu));
                u64 v32 = At<u64>(a1, 0);
                At<u32>(t24, 0x8) = At<u32>(a1, 0x8);
                At<u64>(t24, 0) = v32;
                self->mUnk620 = self->mUnk618;
            }
        } else {
            u32 v35 = At<u32>(a1, 0x8);
            u64 v36 = (u64)(s32)self->mUnk08;
            u8* t25 = (u8*)((u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)v36 * (u64)(s64)(s32)0xCu));
            u64 v37 = At<u64>(a1, 0);
            At<u32>(t25, 0xC) = v35;
            At<u64>(t25, 0x4) = v37;
            u32 v38 = self->mUnk08;
            self->mUnk08 = v38 + 1;
        }
    }
    u32 v39 = self->mUnk00;
    self->mUnk00 = v39 + 1;
}
