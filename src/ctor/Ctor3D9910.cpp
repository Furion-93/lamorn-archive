// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_7100326C38(void*, void*) __asm__("Fn_7100326C38");
u64 Fn_71003DCEE8(u64, void*, void*, void*) __asm__("Fn_71003DCEE8");
void Fn_71003DD4E4(void*, u64) __asm__("Fn_71003DD4E4");
void Fn_71003DDC24(u64, void*, void*, void*, void*) __asm__("Fn_71003DDC24");
u64 FindEntity3DCD40(u64, void*) __asm__("_Z16FindEntity3DCD40RK8ParamSetP11EntityWorld");
void Free(u64) __asm__("_Z4FreePv");
Result MakeShared7D2E50(u64) __asm__("_Z16MakeShared7D2E50P9Src7D2E50");

struct Obj3D9910;

u32 Init3D9910(Obj3D9910* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x71003D9910
u32 Init3D9910(Obj3D9910* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u32>(a2, 0x14);
    if (v0 != 0) {
        if (v0 == 1) {
            u64 r0 = FindEntity3DCD40(At<u64>(a1, 0x20), self);
            if (r0 != 0) {
                u64 v2 = At<u64>(a3, 0);
                u64 v3 = At<u64>(a3, 0x8);
                At<u64>(frame, 0) = v2;
                At<u64>(frame, 0x8) = v3;
                ADD_REF_COUNT(v3);
                Fn_71003DDC24(r0, self, frame, a2, a4);
                u8* v4 = At<u8*>(frame, 0x8);
                u32 m3;
                for (;;) {
                    u32 t4 = __atomic_load_n(&At<u32>(v4, 0x8), __ATOMIC_ACQUIRE);
                    u32 t5 = t4 - 1;
                    u32 t6 = t4;
                    u32 t7 = (u32)!__atomic_compare_exchange_n(&At<u32>(v4, 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t7 == 0) {
                        m3 = t5;
                        break;
                    }
                }
                if ((s32)m3 <= 0) {
                    u64 v5 = At<u64>(frame, 0x8);
                    ((void (*)(u64))VtableEntry(v5, 0x8))(v5);
                }
            }
        }
    } else {
        u64 r3 = FindEntity3DCD40(At<u64>(a1, 0x20), self);
        if (r3 != 0) {
            At<u64>(frame, 0x20) = 0;
            At<u64>(frame, 0x28) = 0;
            u64 r4 = Fn_71003DCEE8(r3, self, a2, frame + 0x20);
            if ((((u32)r4 >> 0) & 1) != 0) {
                u64 v9 = (u64)(s32)At<u32>(frame, 0x20);
                Fn_71003DD4E4(a4, v9);
                u64 v10 = (u64)(s32)At<u32>(frame, 0x20);
                if ((u32)v10 != 0) {
                    u64 v11 = At<u64>(frame, 0x28);
                    u64 t8 = v11 + (v10 << 3);
                    u64 l0 = v11;
                    for (;;) {
                        new (frame + 0x10) Result(MakeShared7D2E50(At<u64>(l0, 0)));
                        Fn_7100326C38(a4, frame + 0x10);
                        u8* v13 = At<u8*>(frame, 0x18);
                        u32 m12;
                        for (;;) {
                            u32 t9 = __atomic_load_n(&At<u32>(v13, 0x8), __ATOMIC_ACQUIRE);
                            u32 t10 = t9 - 1;
                            u32 t11 = t9;
                            u32 t12 = (u32)!__atomic_compare_exchange_n(&At<u32>(v13, 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t12 == 0) {
                                m12 = t10;
                                break;
                            }
                        }
                        if ((s32)m12 <= 0) {
                            u64 v14 = At<u64>(frame, 0x18);
                            ((void (*)(u64))VtableEntry(v14, 0x8))(v14);
                        }
                        if ((u64)((u8*)l0 + 0x8) != t8) {
                            l0 = (u64)l0 + 0x8;
                            continue;
                        }
                        break;
                    }
                }
            }
            Free(At<u64>(frame, 0x28));
        }
    }
    u32 t13 = (u32)(((s32)At<u32>(a4, 0) > 0) ? 1 : 0);
    return t13;
}
