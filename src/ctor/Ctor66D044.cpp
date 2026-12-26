// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710066D1B0(u64) __asm__("Fn_710066D1B0");
u64 Fn_710066D260(void*, void*) __asm__("Fn_710066D260");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
void RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj66D044 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init66D044(Obj66D044* self, u64 a1);

// 0x710066D044
void Init66D044(Obj66D044* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 r0 = AllocArrayTagged((u64)a1 * 0x68ull, kAllocTag, 0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m16;
        if ((u32)v2 != 0) {
            u8* t1 = (u8*)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x68u);  // cold
            u64 l0 = v1;  // cold
            u64 l1 = r0;  // cold
            for (;;) {  // cold
                RawMemcpy(l1, l0, 0x28);  // cold
                Fn_710066D260((u8*)l1 + 0x28, (u8*)l0 + 0x28);  // cold
                u64 v3 = At<u64>(l0, 0x38);  // cold
                At<u32>(l1, 0x40) = At<u32>(l0, 0x40);  // cold
                At<u64>(l1, 0x38) = v3;  // cold
                At<u64>(l1, 0x48) = At<u64>(l0, 0x48);  // cold
                u64 v6 = At<u64>(l0, 0x50);  // cold
                At<u64>(l1, 0x50) = v6;  // cold
                ADD_REF_COUNT(v6);  // cold
                u64 v7 = At<u64>(l0, 0x58);  // cold
                At<u64>(l1, 0x5D) = At<u64>(l0, 0x5D);  // cold
                At<u64>(l1, 0x58) = v7;  // cold
                if ((u8*)((u8*)l0 + 0x68) != t1) {  // cold
                    l0 = (u64)l0 + 0x68;  // cold
                    l1 = (u64)l1 + 0x68;  // cold
                    continue;  // cold
                }  // cold
                break;  // cold
            }
            u64 v9 = self->mUnk08;  // cold
            u64 v10 = (u64)(s32)self->mUnk00;  // cold
            u64 m12;  // cold
            if ((u32)v10 == 0) {  // cold
                m12 = v9;  // cold
            } else {  // cold
                u64 t6 = (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x68u;  // cold
                u8 (*l3)[0x68] = (u8 (*)[0x68])(v9);  // cold
                u8 (*e3)[0x68] = (u8 (*)[0x68])((u8*)l3 + (t6));  // cold
                for (; l3 != e3; ++l3) {  // cold
                    Fn_710066D1B0(((u64)l3));  // cold
                }
                m12 = self->mUnk08;  // cold
            }
            m16 = m12;  // cold
        } else {
            m16 = v1;
        }
        if (m16 != 0) {
            HeapFreeSel((void*)m16);  // inline HeapFreeSel
        }
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}
