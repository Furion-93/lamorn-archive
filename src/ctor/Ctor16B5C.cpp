// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_71018233B8 __asm__("g_71018233B8");
u64 Fn_7100016CB0(u32) __asm__("Fn_7100016CB0");
void Fn_7100016CB8(void*, u64) __asm__("Fn_7100016CB8");
u64 Fn_7100016D40(u32) __asm__("Fn_7100016D40");
u64 Fn_7100103500(u64, u64, void*, void*, u32) __asm__("Fn_7100103500");
Result Fn_71001036B0(u32, u64, void*, void*) __asm__("Fn_71001036B0");
void Fn_710016BDA0(void*) __asm__("Fn_710016BDA0");
void Fn_7100582B44(void*, u32, u32) __asm__("Fn_7100582B44");
void Fn_7100582B4C(void*, u32) __asm__("Fn_7100582B4C");
u64 AllocTagged(u32, s32, s32, u32, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Holder582B70_Reset(u64) __asm__("_ZN12Holder582B705ResetEv");

struct Obj16B5C {
    u8 mPad00[0x630];
    u64 mUnk630;  // 0x630
    u8 mPad638[0x230];
    u64 mUnk868;  // 0x868
};

u32 Init16B5C(Obj16B5C* self);

// 0x7100016B5C
u32 Init16B5C(Obj16B5C* self) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk868;
    u32 m12;
    if (v0 != 0) {
        m12 = 1;
    } else {
        u64 r0 = Fn_7100016D40(0x800);
        u64 r1 = Fn_7100016CB0(0x40);
        u64 t0 = (u64)(s32)(u32)r0;
        Fn_7100582B4C(frame + 0x68, 6);
        Fn_7100582B44(frame, 0, (u64)(u32)r1);
        new (frame + 0x40) Result(Fn_71001036B0(0x40, t0, frame + 0x68, frame));
        u64 v1 = At<u64>(frame, 0x40);
        u32 m6;
        if (v1 == 0) {
            m6 = 1;
        } else {
            ((void (*)(void*))At<u64>(G_71018233B8, 0))(frame);
            u64 r6 = AllocTagged(0x60, 0, 1, 8, kAllocTag, 0);
            Holder582B70_Reset(r6);
            u64 v4 = self->mUnk630;
            At<u64>(frame, 0x68) = r6;
            u64 r8 = Fn_7100103500(r6, v4, frame, frame + 0x40, 0x40);
            u32 m2;
            if ((((u32)r8 >> 0) & 1) == 0) {
                m2 = 1;
            } else {
                At<u64>(frame, 0x68) = 0;
                Fn_7100016CB8((u8*)self + 0x868, r6);
                m2 = 0;
            }
            Fn_710016BDA0(frame + 0x68);
            m6 = m2;
        }
        u64 v5 = At<u64>(frame, 0x48);
        u32 m8;
        for (;;) {
            u32 t1 = __atomic_load_n(&At<u32>(v5, 0x8), __ATOMIC_ACQUIRE);
            u32 t2 = t1 - 1;
            u32 t3 = t1;
            u32 t4 = (u32)!__atomic_compare_exchange_n(&At<u32>(v5, 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t4 == 0) {
                m8 = t2;
                break;
            }
        }
        if ((s32)m8 <= 0) {
            u64 v6 = At<u64>(frame, 0x48);
            ((void (*)(u64))VtableEntry(v6, 0x8))(v6);
        }
        u32 m11;
        if (m6 == 0) {
            m11 = 1;
        } else {
            m11 = 0;
        }
        m12 = m11;
    }
    return m12;
}
