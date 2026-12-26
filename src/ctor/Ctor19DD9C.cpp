// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C000[] __asm__("g_710182C000");
void Init19DF7C(u64, void*) __asm__("_Z10Init19DF7CP9Obj19DF7CPh");
void InsertU32s(void*, u64, u64, u64) __asm__("_Z10InsertU32sP18TaggedRecordVectorIjEPjlPKj");

struct Obj19DD9C;

void Init19DD9C(Obj19DD9C* self, u8* a1, u8* a2);

// 0x710019DD9C
void Init19DD9C(Obj19DD9C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x10];
    At<u32>(a2, 0) = 0;
    u8* v0 = At<u8*>(a1, 0x6F0260);
    u64 v1 = At<u64>(v0, 0);
    u64 v2 = At<u64>(v0, 0x8);
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m2;
    for (;;) {
        u32 t4 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
        u32 t5 = (u32)(t4 - 1);
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 == 0) {
            m2 = t5;
            break;
        }
    }
    if ((s32)m2 <= (s32)0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v2, 0), 0x8)))(v2);  // warm 10
    }
    if (v1 != 0) {
        u64 v5 = (u64)Got_7101822E08;
        u8* l1 = (u8*)(v1);
        for (;;) {
            At<u64>(frame, 0) = 0;
            At<u64>(frame, 0x8) = 0;
            u64 t8 = (u64)((u64)((u8*)self + 0x8) + (u64)(u32)((u32)At<u16>(l1, 0xC)) * (u64)(u32)0x48u);
            Init19DF7C(t8, (frame + 0));
            u64 v7 = At<u64>(a2, 0x8);
            u64 v8 = (u64)(s32)At<u32>(a2, 0);
            u64 t9 = (u64)(v7 + (v8 << 2));
            u64 v9 = At<u64>(frame, 0x8);
            u64 v10 = (u64)(s32)At<u32>(frame, 0);
            InsertU32s(a2, t9, v10, v9);
            u8* v11 = At<u8*>(l1, 0x78);
            u8* m24;
            if (v11 == 0) {
                u64 t10 = (u64)(l1 + 0x3CD0ull);  // cold
                m24 = (u8*)(t10);  // cold
            } else {
                m24 = (u8*)((u64)v11 + 0xC8);
            }
            u8* v12 = At<u8*>(a1, 0x6F0260);
            u64 v13 = At<u64>(v12, 0x30);
            u64 v14 = At<u64>(v12, 0x38);
            void* m36;
            u8* m31;
            u64 m35;
            if (v13 == v14) {
                m36 = (u8*)v5 + 0x8;
                m31 = (u8*)(v5);
                m35 = 0;
            } else {
                u64 v15 = At<u64>(m24, 0);
                void* m29;
                u64 m25;
                u64 m28;
                u8* l2 = (u8*)(v13);
                for (;;) {
                    u64 v16 = At<u64>(l2, 0x10);
                    if (At<u64>((void*)v16, 0x10) == v15) {
                        if (At<u64>((void*)v16, 0x18) != At<u64>(m24, 0x8)) {
                            u64 v20 = At<u64>(l2, 0x8);
                            if (v20 != v14) {
                                l2 = (u8*)(v20);
                                continue;
                            }
                            m29 = (u8*)v5 + 0x8;
                            m25 = v5;
                            m28 = 0;
                            break;
                        }
                        u64 v21 = At<u64>(l2, 0x18);
                        m29 = (u8*)v21 + 0x8;
                        m25 = v21;
                        m28 = v16;
                        break;
                    }
                    u64 v22 = At<u64>(l2, 0x8);
                    if (v22 == v14) {
                        m29 = (u8*)v5 + 0x8;
                        m25 = v5;
                        m28 = 0;
                        break;
                    }
                    l2 = (u8*)(v22);
                }
                m36 = m29;
                m31 = (u8*)(m25);
                m35 = m28;
            }
            __atomic_add_fetch((u32*)((u8*)m36), 1, __ATOMIC_ACQ_REL);
            u32 m41;
            for (;;) {
                u32 t15 = __atomic_load_n((u32*)(m31 + 0x8), __ATOMIC_ACQUIRE);
                u32 t16 = (u32)(t15 - 1);
                u32 t17 = t15;
                u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)(m31 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t18 == 0) {
                    m41 = t16;
                    break;
                }
            }
            if ((s32)m41 <= (s32)0) {
                ((u64 (*)(u64))VtableEntry(m31, 0x8))((u64)m31);
            }
            u8* v25 = At<u8*>(frame, 0x8);
            if (v25 != 0) {
                HeapFree(v25);
            }
            if (m35 == 0) {
                break;
            }
            l1 = (u8*)(m35);
        }
    }
}
