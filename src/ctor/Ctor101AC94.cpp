// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_710179F850[] __asm__("g_710179F850");
extern u8 Vtable_71017DBC70[] __asm__("g_71017DBC70");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");

struct Obj101AC94 {
    void* mVtable;  // 0x00
    u8 mPad08[0x40];
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x28];
    u8 mUnk88;  // 0x88
};

void Init101AC94(Obj101AC94* self);

// 0x710101AC94
void Init101AC94(Obj101AC94* self) {
    self->mVtable = Vtable_71017DBC70;
    if (((u32)self->mUnk88) != 0) {
        Fn_7100019F00((u8*)self + 0x70);
    }
    u64 v1 = self->mUnk58;
    self->mVtable = Vtable_710179F850;
    u64 v2 = (u64)(s32)self->mUnk50;
    u64 m18;
    if ((u32)v2 != 0) {
        u64 t0 = (u64)(v2 + (v2 << 3));  // warm 1
        u64 l1 = t0 << 3;  // warm 1
        u64 l2 = (u64)((u64)v1 + 0x40);  // warm 1
        for (;;) {  // warm 1
            u8* v3 = At<u8*>((void*)l2, 0);
            if (v3 != 0) {
                HeapFreeSel(v3);  // inline HeapFreeSel
            }
            u8* v10 = At<u8*>((void*)l2, -0x10);
            if (v10 != 0) {
                HeapFree(v10);
            }
            u64 t12 = l1 - 0x48ull;
            if (l1 == 0x48ull) {
                break;
            }
            l1 = t12;
            l2 = (u64)((u64)l2 + 0x48);
        }
        m18 = self->mUnk58;  // warm 1
    } else {
        m18 = v1;
    }
    u64 v18 = At<u64>(G_710182C348, 0x10);
    u64 v19 = At<u64>(G_710182C348, 0);
    u64 v20 = At<u64>(G_710182C348, 0x20);
    u64 m28;
    u64 m27;
    u64 m26;
    if (m18 != 0) {
        u8* t16 = (u8*)((u64)((u8*)v18) + (((m18 - v19) >> 17) & 0x7FFFFFFFFFF8ull));  // warm 1
        u64 v21 = At<u64>(t16, 0);  // warm 1
        u64 t17 = (u64)((v21 == 0) ? v20 : v21);  // warm 1
        u64 m23;  // warm 1
        u64 m22;  // warm 1
        u64 m21;  // warm 1
        if (t17 == 0) {  // warm 1
            m23 = v19;
            m22 = v18;
            m21 = v20;
        } else {  // warm 1
            ((void (*)(u64, u64))(At<u64>(At<u8*>((void*)t17, 0), 0x30)))(t17, m18);
            u64 v24 = At<u64>(G_710182C348, 0x10);
            u64 v25 = At<u64>(G_710182C348, 0);
            u64 v26 = At<u64>(G_710182C348, 0x20);
            m23 = v25;
            m22 = v24;
            m21 = v26;
        }
        m28 = m23;  // warm 1
        m27 = m22;  // warm 1
        m26 = m21;  // warm 1
    } else {
        m28 = v19;
        m27 = v18;
        m26 = v20;
    }
    u64 v27 = self->mUnk48;
    u64 m38;
    u64 m37;
    u64 m36;
    if (v27 != 0) {
        u8* t21 = (u8*)((u64)((u8*)m27) + (((v27 - m28) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v28 = At<u64>(t21, 0);
        u64 t22 = (u64)((v28 == 0) ? m26 : v28);
        u64 m33;
        u64 m32;
        u64 m31;
        if (t22 == 0) {
            m33 = m28;
            m32 = m27;
            m31 = m26;
        } else {
            ((void (*)(u64, u64))(At<u64>(At<u8*>((void*)t22, 0), 0x30)))(t22, v27);
            u64 v31 = At<u64>(G_710182C348, 0x10);
            u64 v32 = At<u64>(G_710182C348, 0);
            u64 v33 = At<u64>(G_710182C348, 0x20);
            m33 = v32;
            m32 = v31;
            m31 = v33;
        }
        m38 = m33;
        m37 = m32;
        m36 = m31;
    } else {
        m38 = m28;
        m37 = m27;
        m36 = m26;
    }
    u64 t23 = (u64)((u64)self - m38);
    u8* t26 = (u8*)((u64)((u8*)m37) + ((t23 >> 17) & 0x7FFFFFFFFFF8ull));
    u64 v34 = At<u64>(t26, 0);
    u64 t27 = (u64)((v34 == 0) ? m36 : v34);
    if (t27 == 0) {
        return;
    }
    u64 v36 = (u64)VtableEntry(t27, 0x30);
    ((u64 (*)(u64, void*, u64))v36)(t27, self, v36);
}
