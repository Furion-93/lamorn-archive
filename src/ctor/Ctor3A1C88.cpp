// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gInfoSerial[] __asm__("g_71018520B8") __attribute__((aligned(8)));
extern u8 gCountedBuffers[] __asm__("g_71018520BC") __attribute__((aligned(4)));
void InitInfo(u64) __asm__("Fn_71000A6308");
u64 Fn_710042C27C(u64, void*, void*) __asm__("Fn_710042C27C");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj3A1C88;

u32 Init3A1C88(Obj3A1C88* self, u64 a1, u8* a2, u32 a3);

// 0x71003A1C88
u32 Init3A1C88(Obj3A1C88* self, u64 a1, u8* a2, u32 a3) {
    alignas(8) u8 loc8[0xC];
    alignas(4) u8 loc14[0xC];
    u32 v0 = At<u8>(a2, 0x29);
    At<u32>(loc14, 0x8) = 0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        At<u64>(loc8, 0) = a1;  // cold
        CInputStream_Read(a2, loc14 + 0x8, 4, 0);  // cold
        u64 v1 = At<u64>(loc8, 0);  // cold
        m16 = At<u32>(loc14, 0x8);  // cold
        m8 = v1;  // cold
    } else {
        u8* v3 = At<u8*>(a2, 0x20);
        u64 v4 = At<u64>(a2, 0x8);
        u64 t0 = (u64)(v3) + v4;
        u32 v5 = At<u32>(t0, 0);
        At<void*>(a2, 0x8) = (u8*)v4 + 0x4;
        At<void*>(a2, 0x30) = At<u8*>(a2, 0x30) + 0x4;
        m16 = v5;
        m8 = a1;
    }
    u32 v7 = At<u32>(a2, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m16);
    u32 t2 = m16;
    if (!(v7 != 0)) {
        t2 = (u32)(((u32)((u32)(m16) >> 24 | ((u32)(m16) >> 8 & 0xFF00) | ((u32)(m16) << 8 & 0xFF0000) | (u32)(m16) << 24)));  // cold
    }
    At<u32>(loc14, 0x4) = t2;
    u64 r1 = Fn_710042C27C(m8, loc14 + 0x4, a2);
    At<u32>(loc14, 0) = (u32)a3;
    u32 m43;
    if (r1 == 0) {
        m43 = (u32)a3;
    } else {
        u64 v8 = At<u64>(r1, 0x10);
        u64 m28;
        if (v8 == 0) {
            u64 r2 = AllocGameMemory(0x30, 1, 0x15, 0);  // warm
            u32 m19;  // warm
            bool again;
#pragma nounroll
            do {  // warm
                u32 t3 = __atomic_load_n((u32*)(gInfoSerial), __ATOMIC_ACQUIRE);  // warm
                u32 t4 = t3 + 1;  // warm
                u32 t5 = t3;  // warm
                u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)(gInfoSerial), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm
                again = t6 != 0;  // warm
                m19 = t4;  // warm
            } while (again);  // warm
            At<u32>(r2, 0) = m19;  // cold
            At<u32>(r2, 0x2C) = 0;  // cold
            At<u8>(r2, 0x28) = 0x18;  // cold
            At<u64>(r2, 0x8) = r1;  // cold
            At<u64>(r2, 0x10) = 0;  // cold
            At<u64>(r2, 0x18) = 0;  // cold
            At<u64>(r2, 0x20) = 0;  // cold
            __atomic_add_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);  // cold
            u64 v9 = At<u64>(r1, 0);  // cold
            At<u64>(r1, 0x10) = r2;  // cold
            ((void (*)(u64))At<u64>(v9, 0x118))(r1);  // cold
            InitInfo(At<u64>(r1, 0x10));  // cold
            m28 = At<u64>(r1, 0x10);  // cold
        } else {
            m28 = v8;
        }
        u32 v13 = At<u8>(m28, 0x28);
        if (!(((v13 >> 0) & 1) == 0)) {
            ((void (*)(u64, void*))VtableEntry(r1, 0x70))(r1, loc14);
        }
        ((void (*)(u64))VtableEntry(r1, 0x8))(r1);
        m43 = At<u32>(loc14, 0);
    }
    return m43;
}
