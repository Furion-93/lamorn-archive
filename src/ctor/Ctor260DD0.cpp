// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710019F8F0(void*, u64, u64, u64) __asm__("Fn_710019F8F0");
void Fn_7100261040(void*) __asm__("Fn_7100261040");
u64 AssetRef_Get(u64) __asm__("_ZN8AssetRef3GetEv");

struct Obj260DD0;

u32 Init260DD0(Obj260DD0* self, u64 a1, u8* a2, u8* a3);

// 0x7100260DD0
u32 Init260DD0(Obj260DD0* self, u64 a1, u8* a2, u8* a3) {
    u8* r0 = (u8*)Fn_710019F8F0(a2, a1, 1, 0xFFFFFFFF);
    u32 m26;
    if (r0 == 0) {
        u64 t0 = (u64)(self) + 0x6F0260ull;
        u64 v0 = At<u64>(t0, 0);
        u64 v1 = At<u64>(v0, 0);
        u64 v2 = At<u64>(v0, 0x8);
        ADD_REF_COUNT(v2);
        u32 m13;
        if (v1 == 0) {
            m13 = 0;
        } else {
            u64 t5 = (u64)((u8*)v1) + 0x3E78ull;
            u32 v3 = At<u8>(t5, 0);
            u32 m8;
            if (v3 != 0) {
                u64 r1 = AssetRef_Get(v1 + 0x3E60ull);
                u8* v4 = At<u8*>(r1, 0x8);
                u32 m3;
                if (v4 == 0) {
                    m3 = 0;
                } else {
                    u64 t7 = (u64)(v4) + 0x23624ull;
                    u32 v5 = At<u32>(t7, 0);
                    u64 v6 = At<u64>(a2, 0x8);
                    At<u32>(a2, 0x10) = v5;
                    if (v6 != 0) {
                        At<u32>(v6, 0x8) = v5;
                    }
                    if ((u64)a3 != 0) {
                        At<u32>(a3, 0x8) = v5;
                    }
                    m3 = 1;
                }
                m8 = m3;
            } else {
                m8 = 0;
            }
            m13 = m8;
        }
        u32 m16;
        for (;;) {
            u32 t8 = __atomic_load_n(&At<u32>(v2, 0x8), __ATOMIC_ACQUIRE);
            u32 t9 = t8 - 1;
            u32 t10 = t8;
            u32 t11 = (u32)!__atomic_compare_exchange_n(&At<u32>(v2, 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t11 == 0) {
                m16 = t9;
                break;
            }
        }
        if ((s32)m16 <= 0) {
            ((void (*)(u64))VtableEntry(v2, 0x8))(v2);
        }
        m26 = m13;
    } else {
        u64 v9 = At<u64>(a2, 0x8);
        u64 t12 = (u64)(r0) + 0x23624ull;
        u32 v10 = At<u32>(t12, 0);
        At<u32>(a2, 0x10) = v10;
        if (v9 != 0) {
            At<u32>(v9, 0x8) = v10;
        }
        if ((u64)a3 != 0) {
            At<u32>(a3, 0x8) = v10;
            Fn_7100261040(a3);
        }
        m26 = 1;
    }
    return m26;
}
