// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "world/SourceTransform.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Pair2 MakeQuery(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 QueryEnd(void*) __asm__("Fn_71005C4954");
void Fn_710086E0C8(void*) __asm__("Fn_710086E0C8");
void Fn_710086E5B4(u64) __asm__("Fn_710086E5B4");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void FireConnection(void*, void*, u64, void*,
                    void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj86E38C {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

u32 Init86E38C(Obj86E38C* self, u8* a1);

// 0x710086E38C
u32 Init86E38C(Obj86E38C* self, u8* a1) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0xA8];
    u64 t0 = (u64)((u8*)At<u64>((void*)At<u64>(a1, 0x10), 0x8)) + 0x7F5D0ull;
    u64 v2 = At<u64>((void*)t0, 0);
    u32 v3 = At<u32>((void*)v2, 0x218);
    if (v3 != 0) {
        Fn_710086E0C8((u8*)v2 + 0x200);
    } else {
        Pair2 p1 = MakeQuery(self, 0x414BAF13, 0xA62A133D);
        At<u64>(loc8, 0x48) = p1.x;
        At<u64>(loc8, 0x50) = p1.y;
        Pair2 p2 = FindEntry50B01C((loc8 + 0x48));
        u64 r2 = p2.x;
        Pair2 p3 = QueryEnd((loc8 + 0x48));
        u64 r3 = p3.x;
        u64 l0 = p3.y;
        u64 l1 = p2.y;
        for (;;) {
        cont0:;
            if ((u8*)l1 == (u8*)l0) {
                break;
            }
            if ((At<u32>((void*)At<u64>((void*)l1, 0x20), 0x8)) == At<u32>((void*)v2, 0x204)) {
                At<u64>(loc8, 0x38) = 0;
                At<void*>(loc8, 0x40) = kEmptyOwner;
                ADD_REF_COUNT(kEmptyOwner);
                u64 v7 = self->mUnk20;
                At<u32>(loc8, 0) = self->mUnk18;
                u64 v9 = At<u64>((void*)v7, 0x38);
                At<u8>(loc8, 0x34) = 1;
                RawMemcpy((loc8 + 0x4), v9, 0x30);
                FireConnection(self, a1, l1, (loc8 + 0x38), (loc8 + 0));
                u64 v10 = At<u64>(loc8, 0x40);
                u32 m3;
                for (;;) {
                    u32 t5 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t6 = (u32)(t5 - 1);
                    u32 t7 = t5;
                    u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t8 == 0) {
                        m3 = t6;
                        break;
                    }
                }
                if ((s32)m3 <= 0) {
                    u64 v11 = At<u64>(loc8, 0x40);
                    ((void (*)(u64))(At<u64>((void*)At<u64>((void*)v11, 0), 0x8)))(v11);
                    break;
                }
                break;
            }
            u64 v14 = At<u64>((void*)r2, 0);
            u64 v15 = At<u64>((void*)v14, 0x18);
            u64 v16 = (u64)(s32)At<u32>((void*)v14, 0x10);
            u64 t9 = (u64)(v15 + (v16 << 6));
            u32 v17 = At<u32>((void*)r2, 0x8);
            if (v17 == 0) {
                At<u64>(loc8, 0x70) = l0;
                At<u64>(loc0, 0) = t9;
                u64 m10;
                if ((u8*)((u64)l1 + 0x40) == (u8*)t9) {
                    m10 = (u64)((u64)l1 + 0x40);
                } else {
                    u32 v18 = At<u32>((void*)r2, 0xC);
                    u64 m8;
                    u64 l2 = l0;
                    u64 l3 = (u64)((u64)l1 + 0x40);
                    for (;;) {
                        u64 v19 = At<u64>((void*)l3, 0x20);
                        u64 m4;
                        u64 m5;
                        if (v19 == 0) {
                            m4 = v19;
                            m5 = l2;
                        } else {
                            u64 v21 = At<u64>((void*)At<u64>((void*)v19, 0), 0x10);
                            Pair2 p7 = ((Pair2 (*)(u64))v21)(v19);
                            m4 = p7.x;
                            m5 = p7.y;
                        }
                        if (v18 != (u32)m4) {
                            if ((u8*)((u64)l3 + 0x40) != (u8*)At<u64>(loc0, 0)) {
                                l2 = m5;
                                l3 = (u64)((u64)l3 + 0x40);
                                continue;
                            }
                            m8 = At<u64>(loc0, 0);
                            break;
                        }
                        m8 = l3;
                        break;
                    }
                    m10 = m8;
                }
                l0 = At<u64>(loc8, 0x70);
                l1 = m10;
                continue;
            }
            if ((u8*)((u64)l1 + 0x40) == (u8*)t9) {
                l1 = (u64)((u64)l1 + 0x40);
                continue;
            }
            u64 l4 = (u64)((u64)l1 + 0x40);
            for (;;) {
                if (v17 == At<u32>((void*)l4, 0)) {
                    l1 = l4;
                    goto cont0;
                } else {
                    if ((u8*)((u64)l4 + 0x40) != (u8*)t9) {
                        l4 = (u64)((u64)l4 + 0x40);
                        continue;
                    }
                    l1 = t9;
                    goto cont0;
                }
            }
        }
        if (((u32)At<u8>((void*)v2, 0x21C)) != 0) {
            At<u32>((void*)v2, 0x218) = 1;
        }
        u64 t10 = (u64)(a1) + 0x6F02D8ull;
        Fn_710086E5B4(At<u64>((void*)t10, 0));
        u64 t11 = (u64)((u8*)At<u64>((void*)At<u64>(a1, 0x10), 0x8)) + 0x7F5D0ull;
        u64 v30 = At<u64>((void*)t11, 0);
        u32 t12 = (u32)(At<u32>((void*)v30, 0x164) + 1);
        At<u32>((void*)v30, 0x164) = t12;
    }
    u32 t13 = (u32)((v3 == 0) ? 1 : 0);
    return t13;
}
