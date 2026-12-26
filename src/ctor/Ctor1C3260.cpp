// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

void Init1C34AC(void*, void*, u64, u64) __asm__("_Z10Init1C34ACP9Obj1C34ACmmm");
void Init1C3604(void*, u64) __asm__("_Z10Init1C3604P9Obj1C3604m");

struct Obj1C3260 {
    u8 mPad00[0x30];
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
};

u64 Fn_71001C3260(Obj1C3260* self, u8* a1) __asm__("Fn_71001C3260");

// 0x71001C3260
u64 Fn_71001C3260(Obj1C3260* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk30;
    void* m21;
    u64 m100;
    if ((u32)v0 == 0) {
        m21 = a1;
        goto tail0;
    }
    {
        u64 v1 = self->mUnk38;
        u64 v2 = At<u64>(a1, 0);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x38u);
        u64 t1 = (u64)(v3 << 2);
        u64 l0 = 0;
        u64 l1 = v1;
        for (;;) {
            u64 v4 = (u64)(s32)At<u32>((void*)l1, 0);
            if (v3 != v4) {
                goto tail1;
            } else {
                if ((u32)v4 == 0) {
                    break;
                }
                u64 l2 = At<u64>((void*)l1, 0x30);
                u64 l3 = t1;
                u64 l4 = v2;
                for (;;) {
                    u32 v6 = At<u32>((void*)l2, 0);
                    if (v6 == At<u32>((void*)l4, 0)) {
                        u64 t2 = (u64)(l3 - 4);  // cold
                        if (l3 != 4) {  // cold
                            u64 nl2 = (u64)((u64)l2 + 0x4);  // cold
                            u64 nl4 = (u64)((u64)l4 + 0x4);  // cold
                            l2 = nl2;  // cold
                            l3 = t2;  // cold
                            l4 = nl4;  // cold
                            continue;
                        }
                        goto brk0;  // cold
                    } else {
                        if (l3 == 0) {
                            goto brk0;
                        } else {
                            goto tail1;
                        }
                    }
                }
            }
            tail1:;
            {
                u32 t3 = (u32)((u32)l0 + 1);
                if ((u64)l1 + 0x38 != t0) {
                    u64 nl1 = (u64)((u64)l1 + 0x38);
                    l0 = (u64)t3;
                    l1 = nl1;
                    continue;
                }
                m21 = a1;
                goto tail0;
            }
        }
        brk0:;
        m100 = l0;
        goto tail3;
    }
    tail0:;
    {
        u64 v8 = (u64)(s32)self->mUnk34;
        if ((u64)((u64)v0 + 0x1) > v8) {
            u32 t4 = (u32)((u32)v8 << 1);  // cold
            u32 t5 = (u32)((t4 > 1) ? t4 : 0 + 1);  // cold
            u64 t6 = (u64)(s32)t5;  // cold
            u64 l5 = t6;  // cold
            for (;;) {  // cold
                u64 t7 = (u64)(l5 << 1);  // cold
                if (l5 < (u64)((u64)v0 + 0x1)) {  // cold
                    l5 = t7;  // cold
                    continue;
                }
                break;
            }
            Init1C3604((u8*)self + 0x30, l5);  // cold
        }
        u64 v9 = At<u64>((void*)m21, 0);
        u64 v10 = At<u64>((void*)m21, 0x8);
        At<u32>(frame, 0x8) = 0;
        At<u8>(frame, 0xC) = 0;
        At<u32>(frame, 0x10) = 0;
        At<u64>(frame, 0x28) = 0;
        At<u64>(frame, 0x30) = 0;
        u64 t8 = (u64)(v9 + (v10 << 2));
        At<void*>(frame, 0x38) = (frame + 0x14);
        Init1C34AC((frame + 0x8), (frame + 0x14), v9, t8);
        u32 v11 = self->mUnk30;
        u32 v12 = self->mUnk34;
        u32 m57;
        if ((s32)v11 >= (s32)v12) {
            u32 t9 = (u32)(v12 << 1);  // cold
            u32 t10 = (u32)((v12 == 0) ? 4 : t9);  // cold
            u64 t11 = (u64)(s32)t10;  // cold
            Init1C3604((u8*)self + 0x30, t11);  // cold
            m57 = self->mUnk30;  // cold
        } else {
            m57 = v11;
        }
        u64 v14 = self->mUnk38;
        u32 t12 = (u32)(m57 + 1);
        self->mUnk30 = t12;
        u64 t13 = (u64)(s32)m57;
        u8* t14 = (u8*)((u64)(v14 + (u64)(s64)(s32)m57 * (u64)(s64)(s32)0x38u));
        At<u32>(t14, 0) = At<u32>(frame, 0x8);
        At<u8>(t14, 0x4) = (u8)((u32)At<u8>(frame, 0xC));
        At<u32>(frame, 0x8) = 0;
        At<u8>(frame, 0xC) = 0;
        u64 v17 = (u64)(s32)At<u32>(frame, 0x10);
        At<u32>(t14, 0x8) = (u32)v17;
        if ((s32)(u32)v17 >= (s32)1) {
            u64 t15 = (u64)(v14 + (u64)(s64)(s32)(u32)t13 * (u64)(s64)(s32)0x38u);  // cold
            u64 t16 = (u64)(t15 + 0xCull);  // cold
            u64 l6 = v17;  // cold
            u64 l7 = t16;  // cold
            u64 l8 = (u64)(frame + 0x14);  // cold
            for (;;) {  // cold
                u32 v18 = At<u32>((void*)l8, 0);  // cold
                u64 t17 = (u64)(l6 - 1);  // cold
                At<u32>((void*)l7, 0) = v18;  // cold
                if (l6 == 1) {  // cold
                    break;
                }
                u64 nl7 = (u64)((u64)l7 + 0x4);  // cold
                u64 nl8 = (u64)((u64)l8 + 0x4);  // cold
                l6 = t17;  // cold
                l7 = nl7;  // cold
                l8 = nl8;  // cold
            }
        }
        u32 v19 = At<u32>(frame, 0x28);
        At<u32>(frame, 0x10) = 0;
        u8* t18 = (u8*)((u64)(v14 + (u64)(s64)(s32)(u32)t13 * (u64)(s64)(s32)0x38u));
        At<u32>(t18, 0x20) = v19;
        At<u32>(t18, 0x24) = At<u32>(frame, 0x2C);
        At<u64>(t18, 0x28) = At<u64>(frame, 0x30);
        At<u64>(frame, 0x28) = 0;
        At<u64>(frame, 0x30) = 0;
        u32 v22 = (u32)At<u8>(t14, 0x4);
        u64 m65;
        if (v22 != 0) {
            m65 = At<u64>(t18, 0x28);  // cold
        } else {
            u64 t19 = (u64)(v14 + (u64)(s64)(s32)(u32)t13 * (u64)(s64)(s32)0x38u);
            u64 t20 = (u64)(t19 + 0xCull);
            m65 = t20;
        }
        u8* t21 = (u8*)((u64)(v14 + (u64)(s64)(s32)(u32)t13 * (u64)(s64)(s32)0x38u));
        At<u64>(t21, 0x30) = m65;
        u8* v24 = At<u8*>(frame, 0x30);
        if (v24 != 0) {
            HeapFree(v24);  // warm 1
        }
        u32 v31 = self->mUnk30;
        u32 t27 = (u32)(v31 - 1);
        m100 = (u64)t27;
    }
    tail3:;
    return m100;
}
