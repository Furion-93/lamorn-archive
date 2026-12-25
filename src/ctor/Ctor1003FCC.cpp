// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1003FCC {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x20];
    u64 mUnk58;  // 0x58
};

void Init1003FCC(Obj1003FCC* self);

// 0x7101003FCC
void Init1003FCC(Obj1003FCC* self) {
    u64 v0 = self->mUnk58;
    u64 v1 = At<u64>(self, 0x48);
    u64 m17;
    if (v1 != v0) {
        u64 m11;
        if (v0 != 0) {
            u64 t4 = (u64)HeapOwner((void*)v0);  // warm 1
            u64 m5;  // warm 1
            if (t4 == 0) {  // warm 1
                m5 = v0;  // cold
            } else {  // warm 1
                u64 v6 = At<u64>((void*)t4, 0x0);  // cold
                u64 v7 = At<u64>((void*)v6, 0x30);  // cold
                Pair2 p0 = ((Pair2 (*)(u64, u64))v7)(t4, v0);  // cold
                u64 y0 = p0.y;  // cold
                m5 = y0;  // cold
            }
            m11 = m5;  // warm 1
        } else {
            m11 = v0;
        }
        m17 = m11;
    } else {
        At<void*>(self, 0x48) = (u8*)self + 0x40;
        m17 = v0;
    }
    u8* v8 = (u8*)(self->mUnk30);
    u64 v9 = (u64)(s32)self->mUnk28;
    u8* m26;
    if ((u32)v9 == 0) {
        m26 = v8;
    } else {
        u64 t5 = (u64)((u64)v8 + (v9 << 4));
        u64 l1 = m17;
        u8* l2 = v8;
        for (;;) {
            u8* nl2 = l2 + 0x10;  // warm
            u64 v10 = At<u64>(l2, 0x8);  // warm
            u32 m19;  // warm
            u32 t7 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm
            m19 = t7;  // warm
            u64 m21;  // warm
            if ((s32)m19 > (s32)0x0u) {  // warm
                m21 = l1;  // warm
            } else {
                u64 v11 = At<u64>(l2, 0x8);  // warm
                u64 v12 = At<u64>((void*)v11, 0x0);  // warm
                u64 v13 = At<u64>((void*)v12, 0x8);  // warm
                Pair2 p1 = ((Pair2 (*)(u64, u64))v13)(v11, l1);  // warm
                u64 y1 = p1.y;  // warm
                m21 = y1;  // warm
            }
            if ((u8*)(l2 + 0x10) != (u8*)t5) {  // warm
                u64 nl1 = m21;  // warm
                l1 = nl1;  // warm
                l2 = nl2;  // warm
                continue;  // warm
            } else {
                break;  // warm
            }
        }
        u8* v14 = (u8*)(self->mUnk30);  // cold
        m26 = v14;  // cold
    }
    u64 v15 = At<u64>(self, 0x20);
    if (v15 != (u64)m26) {
        if ((u64)m26 != 0) {
            u64 t14 = (u64)HeapOwner(m26);
            if (!(t14 == 0)) {
                u64 v20 = At<u64>((void*)t14, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x30);
                ((void (*)(u64, u64))v21)(t14, (u64)m26);
            }
        }
    } else {
        At<void*>(self, 0x20) = (u8*)self + 0x18;
    }
    u64 t19 = (u64)HeapOwner(self);
    if (t19 == 0) {
        return;  // cold
    } else {
        u64 v26 = At<u64>((void*)t19, 0x0);
        u64 v27 = At<u64>((void*)v26, 0x30);
        ((u64 (*)(u64, void*, u64))v27)(t19, self, v27);
        return;
    }
}
