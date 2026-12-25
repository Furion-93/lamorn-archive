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
Result Fn_HostA27EE8_GetState(u64, void*) __asm__("_ZN10HostA27EE88GetStateEPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjAFAE14 {
    u8 mData[1];
};

struct RetAFAE14 {
    u8 mPad0[0x18];
};

RetAFAE14 GetAFAE14(ObjAFAE14* self, u8* a1);

// 0x7100AFAE14
RetAFAE14 GetAFAE14(ObjAFAE14* self, u8* a1) {
    RetAFAE14 ret;
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));
        u64 m0;
        if (v0 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v2 = At<u64>(a1, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        }
        m9 = m0;
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x97EE0FEAu) {
                u64 t4 = (u64)(v0 + (v1 << 2));
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v4 = At<u64>(a1, 0xB0);  // cold
                    u64 t5 = (u64)(l0 - v0);  // cold
                    u64 t6 = (u64)(v4 + t5);  // cold
                    m3 = t6;  // cold
                    break;  // cold
                }
            } else {
                if (l1 != 0x4ull) {
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>((void*)m9, 0x0);
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v5, 0x97EE0FEAu);
    if (!ent0) {
        u64 v8 = At<u64>(a1, 0x38);
        Fn_memcpy(&ret, v8, 0x30);
        return ret;
    } else {
        u64 v7 = (u64)ent0;
        new (&ret) Result(Fn_HostA27EE8_GetState(v7, self));
        return ret;
    }
}
