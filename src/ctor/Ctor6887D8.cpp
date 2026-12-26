// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj6887D8;

u32 Init6887D8(Obj6887D8* self, u64 a1, u64 a2, u8* a3);

// 0x71006887D8
u32 Init6887D8(Obj6887D8* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x20];
    u8* t0 = (u8*)((u64)(self) + 0x6F0260ull);
    u8* v0 = At<u8*>(t0, 0);
    u64 v1 = At<u64>(v0, 0x30);
    u64 v2 = At<u64>(v0, 0x38);
    u64 m7;
    u64 m8;
    u64 l0 = v1;
    for (;;) {
        if (l0 == v2) {
            u64 v3 = At<u64>(v0, 0x570);
            u64 v4 = At<u64>(v0, 0x568);
            u64 m3;
            u64 m4;
            u64 l1 = v4;
            for (;;) {
                if (l1 == v3) {
                    u64 v5 = At<u64>(v0, 0xAA0);
                    u64 m1;
                    u64 l2 = v5;
                    for (;;) {
                        u64 v6 = At<u64>((void*)l2, 0x10);
                        if (At<u32>((void*)v6, 0xC) == (u32)a2) {
                            m1 = v6;
                            break;
                        }
                        l2 = At<u64>((void*)l2, 0x8);
                    }
                    m3 = l2;
                    m4 = m1;
                    break;
                }
                u64 v9 = At<u64>((void*)l1, 0x10);
                if (At<u32>((void*)v9, 0xC) == (u32)a2) {
                    m3 = l1;
                    m4 = v9;
                    break;
                }
                l1 = At<u64>((void*)l1, 0x8);
            }
            m7 = m3;
            m8 = m4;
            break;
        }
        u64 v12 = At<u64>((void*)l0, 0x10);
        if (At<u32>((void*)v12, 0xC) == (u32)a2) {
            m7 = l0;
            m8 = v12;
            break;
        }
        l0 = At<u64>((void*)l0, 0x8);
    }
    u64 v15 = At<u64>((void*)m7, 0x18);
    __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 1, __ATOMIC_ACQ_REL);
    u64 v16 = At<u64>((void*)m8, 0x4038);
    u8* v17 = At<u8*>((void*)m8, 0x4030);
    __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 1, __ATOMIC_ACQ_REL);
    u8* v21 = At<u8*>(At<u8*>(At<u8*>(At<u8*>(v17, 0x8), 0x88), 0x38), 0x2E0);
    u32 m22;
    if (v21 == 0) {
        m22 = 0xFFFFFFFF;
    } else {
        u64 v22 = At<u64>(v21, 0x10);
        u32 m18;
        if (v22 != 0) {
            u32 v23 = At<u32>(a3, 0);
            u32 m14;
            u64 l3 = v22;
            for (;;) {
                if ((At<u32>(At<u8*>((void*)l3, 0x30), 0x8)) == v23) {
                    u32 v26 = At<u32>((void*)l3, 0x18);
                    if ((u32)(v26 + 1) != 0) {
                        m14 = v26;
                        break;
                    }
                    u64 v27 = At<u64>((void*)l3, 0xA10);
                    if (v27 == 0) {
                        m14 = 0xFFFFFFFF;
                        break;
                    }
                    l3 = v27;
                    continue;
                }
                u64 v28 = At<u64>((void*)l3, 0xA10);
                if (v28 == 0) {
                    m14 = 0xFFFFFFFF;
                    break;
                }
                l3 = v28;
            }
            m18 = m14;
        } else {
            m18 = 0xFFFFFFFF;
        }
        m22 = m18;
    }
    u32 m23;
    for (;;) {
        u32 t9 = __atomic_load_n((u32*)((u8*)v16 + 0x8), __ATOMIC_ACQUIRE);
        u32 t10 = (u32)(t9 - 1);
        u32 t11 = t9;
        u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v16 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t12 == 0) {
            m23 = t10;
            break;
        }
    }
    u64 m25;
    u32 m27;
    if ((s32)m23 <= 0) {
        u8* v29 = At<u8*>((void*)v16, 0);
        At<u64>(frame, 0) = v15;
        At<u32>(frame, 0xC) = m22;
        ((void (*)(u64))At<u64>(v29, 0x8))(v16);
        u32 v31 = At<u32>(frame, 0xC);
        m25 = At<u64>(frame, 0);
        m27 = v31;
    } else {
        m25 = v15;
        m27 = m22;
    }
    u32 m28;
    for (;;) {
        u32 t13 = __atomic_load_n((u32*)((u8*)m25 + 0x8), __ATOMIC_ACQUIRE);
        u32 t14 = (u32)(t13 - 1);
        u32 t15 = t13;
        u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m25 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t16 == 0) {
            m28 = t14;
            break;
        }
    }
    u32 m32;
    if ((s32)m28 <= 0) {
        u8* v33 = At<u8*>((void*)m25, 0);
        At<u32>(frame, 0xC) = m27;
        ((void (*)(u64))At<u64>(v33, 0x8))(m25);
        m32 = At<u32>(frame, 0xC);
    } else {
        m32 = m27;
    }
    return m32;
}
