// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017737E0[] __asm__("g_71017737E0");
extern u8 G_71017B3148[] __asm__("g_71017B3148");
void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_71003D1518(u64) __asm__("Fn_71003D1518");

struct ObjE51F80 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x1];
    u8 mUnk2A;  // 0x2A
    u8 mPad2B[0x2D];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
};

void InitE51F80(ObjE51F80* self, u64 a1);

// 0x7100E51F80
void InitE51F80(ObjE51F80* self, u64 a1) {  // hot 100000
    alignas(16) u8 frame[0x30];
    self->mUnk00 = G_71017B3148;
    u64 v0 = self->mUnk68;
    if (v0 != 0) {
        self->mUnk68 = 0x0;  // warm 1
        At<u64>(frame, 0x18) = v0;  // warm 1
        Fn_71003D1518(v0);  // warm 1
        u64 v1 = At<u64>(frame, 0x18);  // warm 1
        u64 t4 = (u64)HeapOwner((void*)v1);  // warm 1
        if (!(t4 == 0)) {  // warm 1
            u64 v6 = At<u64>((void*)t4, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x30);
            Pair2 p1 = ((Pair2 (*)(u64, u64))v7)(t4, v1);
            u64 y1 = p1.y;
        }
    }
    ReleaseRefAt((u8*)self + 0x58);
    self->mUnk00 = G_71017737E0;
    u32 v12 = (u32)self->mUnk28;
    if (v12 != 0) {
        u32 v13 = (u32)self->mUnk2A;  // warm 300
        u64 v14 = self->mUnk20;  // warm 300
        if (v13 != 0) {  // warm 300
            Fn_71000FBF14(v14);  // cold
        } else {  // warm 300
            if (!(v14 == 0)) {
                u64 t13 = (u64)HeapOwner((void*)v14);
                if (!(t13 == 0)) {
                    u64 v19 = At<u64>((void*)t13, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x30);
                    ((void (*)(u64, u64))v20)(t13, v14);
                }
            }
        }
    }
    u64 t18 = (u64)HeapOwner(self);
    if (t18 == 0) {
        return;
    } else {
        u64 v25 = At<u64>((void*)t18, 0x0);
        u64 v26 = At<u64>((void*)v25, 0x30);
        ((u64 (*)(u64, void*, u64))v26)(t18, self, v26);
        return;
    }
}
