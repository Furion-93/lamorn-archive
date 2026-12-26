// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void Init6549BC(void*, void*) __asm__("_Z10Init6549BCP9Obj6549BCPh");
void InitBAF908(void*, void*) __asm__("_Z10InitBAF908P9ObjBAF908Phf");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjE8B44C {
    u8 mPad00[0x88];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x10];
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    u64 mUnkC0;  // 0xC0
};

void InitE8B44C(ObjE8B44C* self, u8* a1);

// 0x7100E8B44C
void InitE8B44C(ObjE8B44C* self, u8* a1) {
    RawMemcpy(self, a1, 0x81);
    if (self->mUnk88 != At<u64>(a1, 0x88)) {
        ReleaseRefAtCold((u8*)self + 0x90);
        self->mUnk88 = At<u64>(a1, 0x88);
        u64 v7 = At<u64>(a1, 0x90);
        self->mUnk90 = v7;
        ADD_REF_COUNT(v7);
    }
    if (self->mUnk98 != At<u64>(a1, 0x98)) {
        ReleaseRefAtCold((u8*)self + 0xA0);
        self->mUnk98 = At<u64>(a1, 0x98);
        u64 v15 = At<u64>(a1, 0xA0);
        self->mUnkA0 = v15;
        ADD_REF_COUNT(v15);
    }
    InitBAF908((u8*)self + 0xA8, (u8*)a1 + 0xA8);
    if (!((u8*)a1 == (u8*)self)) {
        self->mUnkB8 = 0;
        u32 v16 = At<u32>(a1, 0xB8);
        if (v16 != 0) {
            u32 v17 = self->mUnkBC;
            u64 t16 = (u64)(s32)v16;
            u32 m65;
            if (v17 >= v16) {
                u64 v18 = self->mUnkC0;  // cold
                u64 v19 = At<u64>(a1, 0xC0);  // cold
                u64 t17 = (u64)(v19 + (t16 << 5));  // cold
                u64 l0 = v18;  // cold
                u64 l1 = v19;  // cold
                for (;;) {  // cold
                    u64 v20 = At<u64>((void*)l1, 0);  // cold
                    u64 v21 = At<u64>((void*)l1, 0x8);  // cold
                    u64 v22 = At<u64>((void*)l1, 0x10);  // cold
                    u64 v23 = At<u64>((void*)l1, 0x18);  // cold
                    At<u64>((void*)l0, 0x10) = v22;  // cold
                    At<u64>((void*)l0, 0x18) = v23;  // cold
                    At<u64>((void*)l0, 0) = v20;  // cold
                    At<u64>((void*)l0, 0x8) = v21;  // cold
                    if ((u64)l1 + 0x20 != t17) {  // cold
                        l0 = (u64)((u64)l0 + 0x20);  // cold
                        l1 = (u64)((u64)l1 + 0x20);  // cold
                        continue;
                    }
                    break;
                }
                m65 = At<u32>(a1, 0xB8);  // cold
            } else {
                u64 t18 = (u64)(t16 << 5);
                u64 r4 = AllocArrayTagged(t18, kAllocTag, 0);
                u64 v25 = self->mUnkC0;
                u64 v26 = (u64)(s32)self->mUnkB8;
                u64 t19 = (u64)(v26 << 5);
                u8* e3 = (u8*)((u64)((u8*)v25 + (t19)));
                if ((u8*)v25 != e3) {
                    u8* l2 = (u8*)(v25);  // cold
                    u64 l4 = r4;  // cold
                    for (;;) {  // cold
                        u64 v27 = At<u64>(l2, 0);  // cold
                        u64 v28 = At<u64>(l2, 0x8);  // cold
                        u64 v29 = At<u64>(l2, 0x10);  // cold
                        u64 v30 = At<u64>(l2, 0x18);  // cold
                        At<u64>((void*)l4, 0x10) = v29;  // cold
                        At<u64>((void*)l4, 0x18) = v30;  // cold
                        At<u64>((void*)l4, 0) = v27;  // cold
                        At<u64>((void*)l4, 0x8) = v28;  // cold
                        u8* nl2 = l2 + 0x20;
                        if (nl2 == e3) {  // cold
                            break;
                        }
                        l2 = nl2;  // cold
                        l4 = (u64)((u64)l4 + 0x20);  // cold
                    }
                    u8* v31 = (u8*)self->mUnkC0;  // cold
                    if (v31 != 0) {  // cold
                        HeapFree(v31);  // cold
                    }
                } else {
                    if (v25 != 0) {
                        HeapFree((void*)v25);  // warm 1
                    }
                }
                self->mUnkC0 = r4;
                self->mUnkBC = v16;
                u64 v44 = (u64)(s32)At<u32>(a1, 0xB8);
                u32 m60;
                if ((u32)v44 == 0) {
                    m60 = 0;
                } else {
                    u64 v45 = At<u64>(a1, 0xC0);
                    u64 t31 = (u64)(v45 + (v44 << 5));
                    u64 l5 = r4;
                    u8* l6 = (u8*)(v45);
                    for (;;) {
                        u64 v46 = At<u64>(l6, 0);
                        u64 v47 = At<u64>(l6, 0x8);
                        u64 v48 = At<u64>(l6, 0x10);
                        u64 v49 = At<u64>(l6, 0x18);
                        At<u64>((void*)l5, 0x10) = v48;
                        At<u64>((void*)l5, 0x18) = v49;
                        At<u64>((void*)l5, 0) = v46;
                        At<u64>((void*)l5, 0x8) = v47;
                        if ((u64)(l6 + 0x20) != t31) {
                            u64 nl6 = (u64)(l6 + 0x20);
                            l5 = (u64)((u64)l5 + 0x20);
                            l6 = (u8*)(nl6);
                            continue;
                        }
                        break;
                    }
                    m60 = At<u32>(a1, 0xB8);
                }
                m65 = m60;
            }
            self->mUnkB8 = m65;
        } else {
            u8* v51 = (u8*)self->mUnkC0;
            if (v51 != 0) {
                HeapFree(v51);
            }
            At<u64>(self, 0xB8) = 0;
            self->mUnkC0 = 0;
        }
    }
    RawMemcpy((u8*)self + 0xC8, (u8*)a1 + 0xC8, 0x24);
    Init6549BC((u8*)self + 0xF0, (u8*)a1 + 0xF0);
}
