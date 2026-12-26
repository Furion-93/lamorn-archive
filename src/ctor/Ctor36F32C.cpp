// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gCountedRecordVtbl0[] __asm__("g_7101788160");
extern u8 G_7101791528[] __asm__("g_7101791528");
extern u8 G_71017916B0[] __asm__("g_71017916B0");
extern u8 G_7101791838[] __asm__("g_7101791838");
extern u8 Vtable_7101791B48[] __asm__("g_7101791B48");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 gCountedBuffers[] __asm__("g_71018520BC") __attribute__((aligned(4)));
u64 FreeGameMemory(u64) __asm__("Fn_71000FBF14");
void Fn_710036F814(void*, u64) __asm__("Fn_710036F814");
void Fn_710036FA08(void*) __asm__("Fn_710036FA08");
u64 Fn_710036FDEC(void*) __asm__("Fn_710036FDEC");
void Init36F6A0(void*) __asm__("_Z10Init36F6A0P9Obj36F6A0mmmmmmmffffffff");

struct Obj36F32C {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x40];
    void* mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u8 mPad88[0x18];
    void* mUnkA0;  // 0xA0
    u8 mPadA8[0x8];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x68];
    void* mUnk120;  // 0x120
    u8 mPad128[0x8];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u32 mUnk140;  // 0x140
    u8 mPad144[0xA4];
    u64 mUnk1E8;  // 0x1E8
};

void Fn_710036F32C(Obj36F32C* self) __asm__("Fn_710036F32C");

// 0x710036F32C
void Fn_710036F32C(Obj36F32C* self) {
    self->mVtable = Vtable_7101791B48;
    Fn_710036FA08(self);
    u64 v0 = self->mUnk1E8;
    u64 m11;
    if (v0 != 0) {
        self->mUnk1E8 = 0;
        u8* v1 = At<u8*>(G_710182C348, 0x10);
        u8* t3 = (u8*)((u64)(v1) + (((v0 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v3 = At<u64>(t3, 0);
        u64 v4 = At<u64>(G_710182C348, 0x20);
        u64 t4 = (u64)((v3 == 0) ? v4 : v3);
        u64 m5;
        if (t4 == 0) {
            m5 = v0;
        } else {
            u8* v5 = At<u8*>((void*)t4, 0);
            Pair2 p1 = ((Pair2 (*)(u64, u64))At<u64>(v5, 0x30))(t4, v0);
            m5 = p1.y;
        }
        m11 = m5;
    } else {
        m11 = v0;
    }
    Fn_710036F814((u8*)self + 0x1A0, m11);
    Init36F6A0((u8*)self + 0x150);
    u64 v7 = self->mUnk130;
    self->mUnk120 = G_7101791838;
    if (v7 != 0) {
        u32 v8 = At<u32>((void*)v7, 0x18);
        if ((s32)v8 >= (s32)1) {
            u64 l0 = 0;
            for (;;) {
                u8* v9 = At<u8*>((void*)v7, 0x20);
                u8* t5 = (u8*)((u64)(v9) + (l0 << 3));
                u64 v10 = At<u64>(t5, 0);
                u64 v12 = (u64)VtableEntry(v10, 0x128);
                ((void (*)(u64))v12)(v10);
                u64 v13 = (u64)(s32)At<u32>((void*)v7, 0x18);
                if ((s64)(u64)((u64)l0 + 0x1) < (s64)v13) {
                    l0 = (u64)((u64)l0 + 0x1);
                    continue;
                }
                break;
            }
            u64 v14 = self->mUnk130;
            if (v14 != 0) {
                __atomic_sub_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);
                FreeGameMemory(At<u64>((void*)v14, 0x20));
                FreeGameMemory(v14);
            }
        } else {
            __atomic_sub_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);
            u64 v16 = At<u64>((void*)v7, 0x20);
            FreeGameMemory(v16);
            FreeGameMemory(v7);
        }
        self->mUnk130 = 0;
    }
    u64 v17 = self->mUnk138;
    if (v17 != 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v17, 0), 0x8)))(v17);
        u64 v20 = self->mUnk130;
        self->mUnk138 = 0;
        self->mUnk140 = 0;
        self->mUnk120 = gCountedRecordVtbl0;
        if (v20 != 0) {
            __atomic_sub_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);
            u64 v21 = At<u64>((void*)v20, 0x20);
            FreeGameMemory(v21);
            FreeGameMemory(v20);
            self->mUnk130 = 0;
        }
    } else {
        self->mUnk140 = 0;
        self->mUnk120 = gCountedRecordVtbl0;
    }
    __atomic_sub_fetch((u32*)(gCountedBuffers + 0x4), 1, __ATOMIC_ACQ_REL);
    self->mUnkA0 = G_71017916B0;
    Fn_710036FDEC((u8*)self + 0xA0);
    self->mUnkA0 = gCountedRecordVtbl0;
    u64 v22 = self->mUnkB0;
    if (v22 != 0) {
        __atomic_sub_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);
        FreeGameMemory(At<u64>((void*)v22, 0x20));
        FreeGameMemory(v22);
        self->mUnkB0 = 0;
    }
    __atomic_sub_fetch((u32*)(gCountedBuffers + 0x4), 1, __ATOMIC_ACQ_REL);
    u64 v24 = self->mUnk68;
    self->mUnk58 = G_7101791528;
    if (v24 != 0) {
        u32 v25 = At<u32>((void*)v24, 0x18);
        if ((s32)v25 >= (s32)1) {
            u64 l2 = 0;
            for (;;) {
                u8* t30 = (u8*)((u64)(At<u8*>((void*)v24, 0x20)) + (l2 << 3));
                u64 v27 = At<u64>(t30, 0);
                u8* v28 = At<u8*>((void*)v27, 0);
                u64 v29 = At<u64>(v28, 0x128);
                ((u64 (*)(u64))v29)(v27);
                u64 v30 = (u64)(s32)At<u32>((void*)v24, 0x18);
                if ((s64)(u64)((u64)l2 + 0x1) < (s64)v30) {
                    l2 = (u64)((u64)l2 + 0x1);
                    continue;
                }
                break;
            }
            u64 v31 = self->mUnk68;
            if (v31 != 0) {
                __atomic_sub_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);
                u64 v32 = At<u64>((void*)v31, 0x20);
                FreeGameMemory(v32);
                FreeGameMemory(v31);
            }
        } else {
            __atomic_sub_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);
            u64 v33 = At<u64>((void*)v24, 0x20);
            FreeGameMemory(v33);
            FreeGameMemory(v24);
        }
        self->mUnk68 = 0;
    }
    u64 v34 = self->mUnk70;
    if (v34 != 0) {
        u64 v36 = (u64)VtableEntry(v34, 0x8);
        ((void (*)(u64))v36)(v34);
    }
    u64 v37 = self->mUnk78;
    self->mUnk70 = 0;
    if (v37 != 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v37, 0), 0x8)))(v37);
    }
    u64 v40 = self->mUnk80;
    self->mUnk78 = 0;
    if (v40 != 0) {
        u8* v41 = At<u8*>((void*)v40, 0);
        ((u64 (*)(u64))At<u64>(v41, 0x8))(v40);
    }
    u64 v43 = self->mUnk68;
    self->mUnk80 = 0;
    self->mUnk58 = gCountedRecordVtbl0;
    if (v43 != 0) {
        __atomic_sub_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);
        u64 v44 = At<u64>((void*)v43, 0x20);
        FreeGameMemory(v44);
        FreeGameMemory(v43);
        self->mUnk68 = 0;
    }
    __atomic_sub_fetch((u32*)(gCountedBuffers + 0x4), 1, __ATOMIC_ACQ_REL);
    u64 v45 = self->mUnk10;
    self->mVtable = gCountedRecordVtbl0;
    if (v45 != 0) {
        __atomic_sub_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);
        FreeGameMemory(At<u64>((void*)v45, 0x20));
        FreeGameMemory(v45);
        self->mUnk10 = 0;
    }
    __atomic_sub_fetch((u32*)(gCountedBuffers + 0x4), 1, __ATOMIC_ACQ_REL);
}
