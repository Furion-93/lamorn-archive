// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Crc32String304C98(u64) __asm__("_Z17Crc32String304C98PKc");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct ObjCFAAE0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x38];
    u32 mUnkD4;  // 0xD4
};

u64 InitCFAAE0(ObjCFAAE0* self, u8* a1);

// 0x7100CFAAE0
u64 InitCFAAE0(ObjCFAAE0* self, u8* a1) {
    PruneEntries406FE8(self);
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m10;
    if ((u32)v2 == 0) {
        u64 m1 = v1 == (v1 + (v2 << 2)) ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v1 - v1);
        m10 = m1;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0xBCA078F7u) {
                u8* t4 = (u8*)((u64)(v1 + (v2 << 2)));
                if ((u8*)l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 == 4) {
                m4 = (u64)kNoParam;
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t7;
        }
        m10 = m4;
    }
    u32 v6 = At<u32>(m10, 0);
    self->mUnk90 = v6;
    if ((u32)(v6 + 1) == 0) {
        return QueueUpdate((u8*)a1 + 0x38, self, 0);
    }
    u64 v7 = At<u64>(v0, 0xF0);
    u64 v8 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m23;
    if ((u32)v8 == 0) {
        u64 m14 = v7 == (v7 + (v8 << 2)) ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v7 - v7);
        m23 = m14;
    } else {
        u64 m17;
        u64 l2 = v7;
        u64 l3 = v8 << 2;
        for (;;) {
            u32 v10 = At<u32>(l2, 0);
            if (v10 == 0x2095A979u) {
                u8* t12 = (u8*)((u64)&((f32*)(v7))[v8]);
                if ((u8*)l2 == t12) {
                    m17 = (u64)kNoParam;
                    break;
                }
                m17 = At<u64>(v0, 0xB0) + (l2 - v7);
                break;
            }
            u64 t15 = l3 - 4;
            if (l3 == 4) {
                m17 = (u64)kNoParam;
                break;
            }
            l2 = (u64)l2 + 0x4;
            l3 = t15;
        }
        m23 = m17;
    }
    u32 v12 = At<u32>(m23, 0);
    self->mUnk94 = v12;
    if ((u32)(v12 + 1) == 0) {
        return QueueUpdate((u8*)a1 + 0x38, self, 0);
    }
    u64 v13 = At<u64>(v0, 0xF0);
    u64 v14 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m37;
    if ((u32)v14 == 0) {
        u64 m26 = v13 == (v13 + (v14 << 2)) ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v13 - v13);
        m37 = m26;
    } else {
        u64 m30;
        u64 l4 = v13;
        u64 l5 = v14 << 2;
        for (;;) {
            u32 v16 = At<u32>(l4, 0);
            if (v16 == 0x6548CFCCu) {
                u8* t20 = (u8*)((u64)(v13 + (v14 << 2)));
                if ((u8*)l4 == t20) {
                    m30 = (u64)kNoParam;
                    break;
                }
                m30 = At<u64>(v0, 0xB0) + (l4 - v13);
                break;
            }
            u64 t23 = l5 - 4;
            if (l5 == 4) {
                m30 = (u64)kNoParam;
                break;
            }
            l4 = (u64)l4 + 0x4;
            l5 = t23;
        }
        m37 = m30;
    }
    u32 v18 = At<u32>(m37, 0);
    self->mUnk98 = v18;
    if ((u32)(v18 + 1) == 0) {
        return QueueUpdate((u8*)a1 + 0x38, self, 0);
    }
    u64 v20 = At<u64>((u8*)self->mUnk30, 0x80);
    u64 r4 = Crc32String304C98(v20);
    self->mUnkD4 = (u32)r4;
    return r4;
}
