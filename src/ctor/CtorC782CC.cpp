// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_710055147C(u64, u64) __asm__("Fn_710055147C");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC782CC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct RetC782CC {
    u8 mPad0[0x18];
};

RetC782CC GetC782CC(ObjC782CC* self, u64 a1);

// 0x7100C782CC
RetC782CC GetC782CC(ObjC782CC* self, u64 a1) {
    RetC782CC ret;
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x18);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    Fn_memcpy(&ret, r0, 0x30);
    u64 v2 = self->mUnk08;
    u64 v3 = At<u64>((void*)v2, 0xF0);
    u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);
    u64 m11;
    if ((u32)v4 == 0) {
        u64 t0 = (u64)(v3 + (v4 << 2));  // cold
        u64 m0;  // cold
        if (v3 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // cold
            u64 v5 = At<u64>((void*)v2, 0xB0);
            u64 t1 = (u64)(v3 - v3);
            u64 t2 = (u64)(v5 + t1);
            m0 = t2;
        }
        m11 = m0;  // cold
    } else {
        u64 t3 = (u64)(v4 << 2);
        u64 m4;
        u64 l0 = v3;
        u64 l1 = t3;
        for (;;) {
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
            u32 v6 = At<u32>((void*)l0, 0x0);
            if (v6 == 0x87CF06DFu) {
                u64 t4 = (u64)(v3 + (v4 << 2));
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v7 = At<u64>((void*)v2, 0xB0);
                    u64 t5 = (u64)(l0 - v3);
                    u64 t6 = (u64)(v7 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                if (l1 != 0x4ull) {
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v8 = At<u32>((void*)m11, 0x0);
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v8, 0x87CF06DFu);
    if (!ent0) {
        return ret;
    } else {
        u64 v9 = (u64)ent0;
        new (&ret) Result(Fn_710055147C(v9, a1));
        return ret;
    }
}
