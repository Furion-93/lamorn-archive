// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BD530[] __asm__("g_71017BD530");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));

struct ObjEC0850 {
    void* mVtable;  // 0x00
    u8 mPad08[0x10];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

void InitEC0850(ObjEC0850* self);

// 0x7100EC0850
void InitEC0850(ObjEC0850* self) {
    u64 v0 = self->mUnk40;
    self->mVtable = Vtable_71017BD530;
    if (v0 != 0) {
        HeapFreeSel((void*)v0);  // inline HeapFreeSel
    }
    u64 v7 = self->mUnk30;
    if (v7 != 0) {
        HeapFree((void*)v7);  // cold
    }
    u64 v14 = self->mUnk20;
    u64 v15 = (u64)(s32)self->mUnk18;
    u64 m32;
    u64 t10 = (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x68u;
    u8* e1 = (u8*)((u64)((u8*)v14 + (t10)));
    if ((u8*)v14 != e1) {
        u8* l2 = (u8*)(v14);  // count 400
        for (;;) {  // count 400
            u64 v16 = At<u64>(l2, 0x50);
            if (v16 != 0) {
                HeapFree((void*)v16);
            }
            u8* nl2 = l2 + 0x68;
            if (nl2 == e1) {
                break;
            }
            l2 = nl2;
        }
        m32 = self->mUnk20;  // count 400
    } else {
        m32 = v14;
    }
    u64 v24 = At<u64>(G_710182C348, 0x10);
    u64 v25 = At<u64>(G_710182C348, 0);
    u64 v26 = At<u64>(G_710182C348, 0x20);
    u64 m40;
    u64 m41;
    u64 m42;
    if (m32 != 0) {
        u64 t20 = (u64)((u8*)v24) + (((m32 - v25) >> 17) & 0x7FFFFFFFFFF8ull);  // warm 300
        u64 v27 = At<u64>(t20, 0);  // warm 300
        u64 t21 = (v27 == 0) ? v26 : v27;  // warm 300
        u64 m35;  // warm 300
        u64 m36;  // warm 300
        u64 m37;  // warm 300
        if (t21 == 0) {  // warm 300
            m35 = v25;
            m36 = v24;
            m37 = v26;
        } else {  // warm 300
            ((void (*)(u64, u64))VtableEntry(t21, 0x30))(t21, m32);
            u64 v30 = At<u64>(G_710182C348, 0x10);
            u64 v31 = At<u64>(G_710182C348, 0);
            u64 v32 = At<u64>(G_710182C348, 0x20);
            m35 = v31;
            m36 = v30;
            m37 = v32;
        }
        m40 = m35;  // warm 300
        m41 = m36;  // warm 300
        m42 = m37;  // warm 300
    } else {
        m40 = v25;
        m41 = v24;
        m42 = v26;
    }
    u64 t25 = (u64)((u8*)m41) + ((((u64)self - m40) >> 17) & 0x7FFFFFFFFFF8ull);
    u64 v33 = At<u64>(t25, 0);
    u64 t26 = (v33 == 0) ? m42 : v33;
    if (t26 == 0) {
        return;
    }
    u64 v35 = At<u64>(At<u64>(t26, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v35)(t26, self, v35);
}
