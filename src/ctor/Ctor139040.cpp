// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013C3774[] __asm__("g_71013C3774");
extern u8 Vtable_71017778E8[] __asm__("g_71017778E8");
extern u64 G_7101822FD0 __asm__("g_7101822FD0");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u8 G_7101831708[] __asm__("g_7101831708");
extern u8 G_7101831728[] __asm__("g_7101831728");
void StaticNamedInit(void*, void*, u64, u64, u64) __asm__("Fn_710011235C");
Result BuildBlock(void*, void*, u64, u64) __asm__("Fn_71001392A0");
void Fn_7100186000(void*, u64, void*) __asm__("Fn_7100186000");
void SmallByteBuffer186660_Resize(void*, u64) __asm__("_ZN21SmallByteBuffer1866606ResizeEm");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj139040 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Ret139040 {
    u8 mPad0[0x18];
};

Ret139040 Init139040(Obj139040* self);

// 0x7100139040
Ret139040 Init139040(Obj139040* self) {
    alignas(16) u8 frame[0x4A0];
    Ret139040 ret;
    At<u64>(frame, 0x8) = 0;
    At<u32>(frame, 0x10) = 0;
    At<u8>(frame, 0x14) = 0;
    At<u32>(frame, 0x18) = 0;
    At<u8>(frame, 0x1C) = 0;
    At<u32>(frame, 0x20) = 0;
    At<u64>(frame, 0x428) = 0;
    At<u64>(frame, 0x430) = 0;
    At<void*>(frame, 0x438) = (frame + 0x24);
    At<u32>(frame, 0x440) = 0;
    SmallByteBuffer186660_Resize(frame + 0x18, 0x18);
    u8* v0 = At<u8*>(frame, 0x438);
    At<u16>(v0, 0x10) = 0;
    At<void*>(v0, 0) = Vtable_71017778E8;
    At<u64>(v0, 0x8) = 0xFFFF00000000003E;
    At<u32>(v0, 0x14) = 0;
    u32 v1 = At<u32>(frame, 0x10);
    u32 m0;
    if (v1 == 0) {
        m0 = 1;
    } else {
        u64 v2 = At<u64>(frame, 0x8);
        At<u16>((u8*)(At<u64>(frame, 0x438) + v2), 0xE) = 0;
        At<u64>(frame, 0x8) = 0;
        u32 v4 = At<u32>(frame, 0x10);
        m0 = v4 + 1;
    }
    At<u32>(frame, 0x10) = m0;
    u64 v5 = self->mUnk00;
    u64 v6 = self->mUnk08;
    At<u64>(frame, 0x448) = v5;
    At<u64>(frame, 0x450) = v6;
    ADD_REF_COUNT(v6);
    At<u8>(frame, 0x478) = 0;
    At<u8>(frame, 0x498) = 0;
    Fn_7100186000(frame + 0x8, 0x18, frame + 0x448);
    if (At<u8>(frame, 0x498) != 0) {
        u8* v8 = At<u8*>(frame, 0x488);
        u32 m5;
        for (;;) {
            u32 t6 = __atomic_load_n(&At<u32>(v8, 0x8), __ATOMIC_ACQUIRE);
            u32 t7 = t6 - 1;
            u32 t8 = t6;
            u32 t9 = (u32)!__atomic_compare_exchange_n(&At<u32>(v8, 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t9 == 0) {
                m5 = t7;
                break;
            }
        }
        if ((s32)m5 <= 0) {
            u64 v9 = At<u64>(frame, 0x488);
            u8* v10 = At<u8*>(v9, 0);
            ((void (*)(u64))At<u64>(v10, 0x8))(v9);
        }
    }
    u8* v12 = At<u8*>(frame, 0x450);
    u32 m11;
    for (;;) {
        u32 t10 = __atomic_load_n(&At<u32>(v12, 0x8), __ATOMIC_ACQUIRE);
        u32 t11 = t10 - 1;
        u32 t12 = t10;
        u32 t13 = (u32)!__atomic_compare_exchange_n(&At<u32>(v12, 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t13 == 0) {
            m11 = t11;
            break;
        }
    }
    if ((s32)m11 <= 0) {
        u64 v13 = At<u64>(frame, 0x450);
        u8* v14 = At<u8*>(v13, 0);
        ((void (*)(u64))At<u64>(v14, 0x8))(v13);
    }
    u8 t14 = __atomic_load_n((u8*)(G_7101831728), __ATOMIC_ACQUIRE);
    if ((((u32)t14 >> 0) & 1) == 0) {
        u64 r4 = Fn___cxa_guard_acquire(G_7101831728);
        if ((u32)r4 != 0) {
            StaticNamedInit(G_7101831708, G_71013C3774, 1, 0, G_7101822FD0);
            Fn___cxa_guard_release(G_7101831728);
        }
    }
    new (&ret) Result(BuildBlock(frame + 0x8, G_7101831708, 0, 0));
    u32 v17 = At<u32>(frame, 0x10);
    if (v17 != 0) {
        u64 v18 = At<u64>(frame, 0x438);
        if (v18 != 0) {
            u64 l0 = v18;
            for (;;) {
                u32 v20 = At<u16>(l0, 0xE);
                u64 v21 = At<u64>(frame, 0x438);
                u64 t15 = v21 + (u64)v20;
                u64 v22 = (u64)VtableEntry(l0, 0);
                ((void (*)(u64))v22)(l0);
                if (((u64)v20 != 0xFFFFull) ? v21 != 0 : 0) {
                    l0 = t15;
                    continue;
                }
                break;
            }
        }
    }
    u64 v23 = At<u64>(frame, 0x430);
    if (v23 != 0) {
        u8* v24 = At<u8*>(G_710182C348, 0x10);
        u64 v25 = At<u64>(G_710182C348, 0);
        u8* t19 = (u8*)((u64)(v24) + (((v23 - v25) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v26 = At<u64>(t19, 0);
        u64 t20 = (v26 == 0) ? G_710182C368 : v26;
        if (t20 != 0) {
            u8* v28 = At<u8*>(t20, 0);
            u64 v29 = At<u64>(v28, 0x30);
            ((void (*)(u64, u64))v29)(t20, v23);
        }
    }
    return ret;
}
