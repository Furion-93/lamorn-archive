// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100F2FB3C[] __asm__("g_7100F2FB3C");
extern u8 G_7100F2FB44[] __asm__("g_7100F2FB44");
extern u8 G_7100F2FC10[] __asm__("g_7100F2FC10");
extern u8 G_7100F2FC24[] __asm__("g_7100F2FC24");
extern u8 G_7100F2FC38[] __asm__("g_7100F2FC38");
extern u8 G_7100F2FC54[] __asm__("g_7100F2FC54");
extern u8 G_7100F2FC5C[] __asm__("g_7100F2FC5C");
Result Fn_71002ECDC0(void*, u64, void*) __asm__("Fn_71002ECDC0");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C");
u64 Fn_710040DB28(u64) __asm__("Fn_710040DB28");
Result Fn_710040DFB0(u64, void*) __asm__("Fn_710040DFB0");
u64 Fn_FindEntity42418C(u64, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity5F6C40(u64, u64) __asm__("_Z16FindEntity5F6C40RK8ParamSetP11EntityWorld");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct ObjF2F954 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
};

void InitF2F954(ObjF2F954* self, u64 a1);

// 0x7100F2F954
void InitF2F954(ObjF2F954* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    Fn_PruneEntries406FE8(self);
    u64 v0 = self->mUnk20;
    u64 r1 = Fn_FindEntity4758B0(v0, a1);
    if (!(r1 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100F2FB3C;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_71003AFF20(r1, (frame + 0x0));
    }
    u64 r3 = Fn_FindEntity42418C(v0, a1);
    if (r3 == 0) {
        u64 r4 = Fn_FindEntity4EA0D0(v0, a1);  // cold
        if (!(r4 == 0)) {  // cold
            At<void*>(frame, 0x0) = self;  // cold
            At<void*>(frame, 0x8) = G_7100F2FC54;  // cold
            At<u64>(frame, 0x10) = 0x0;  // cold
            At<u64>(frame, 0x18) = 0x0;  // cold
            new ((frame + 0x30)) Result(Fn_71003E6A4C(r4, (frame + 0x0)));  // cold
            u64 v1 = At<u64>(frame, 0x30);  // cold
            At<u64>(frame, 0x30) = 0x0;  // cold
            u64 v2 = self->mUnk80;  // cold
            if (v2 != v1) {  // cold
                self->mUnk80 = v1;  // cold
                if (!(v2 == 0)) {  // cold
                    u64 v3 = At<u64>((void*)v2, 0x0);  // cold
                    u64 v4 = At<u64>((void*)v3, 0x8);  // cold
                    ((void (*)(u64))v4)(v2);  // cold
                    u64 v5 = At<u64>(frame, 0x30);  // cold
                    if (!(v5 == 0)) {  // cold
                        At<u64>(frame, 0x30) = 0x0;  // cold
                        u64 v6 = At<u64>((void*)v5, 0x0);  // cold
                        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
                        ((void (*)(u64))v7)(v5);  // cold
                    }
                }
            }
            u64 r8 = Fn_710040DB28(r4);  // cold
            At<void*>(frame, 0x0) = self;  // cold
            At<void*>(frame, 0x8) = G_7100F2FC5C;  // cold
            At<u64>(frame, 0x10) = 0x0;  // cold
            At<u64>(frame, 0x18) = 0x0;  // cold
            new ((frame + 0x30)) Result(Fn_710040DFB0(r8, (frame + 0x0)));  // cold
            u64 v8 = At<u64>(frame, 0x30);  // cold
            At<u64>(frame, 0x30) = 0x0;  // cold
            u64 v9 = self->mUnk88;  // cold
            if (!(v9 == v8)) {  // cold
                self->mUnk88 = v8;  // cold
                if (!(v9 == 0)) {  // cold
                    u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                    u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                    ((void (*)(u64))v11)(v9);  // cold
                    u64 v12 = At<u64>(frame, 0x30);  // cold
                    if (!(v12 == 0)) {  // cold
                        At<u64>(frame, 0x30) = 0x0;  // cold
                        u64 v13 = At<u64>((void*)v12, 0x0);  // cold
                        u64 v14 = At<u64>((void*)v13, 0x8);  // cold
                        ((void (*)(u64))v14)(v12);  // cold
                    }
                }
            }
        }
    } else {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100F2FB44;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_IdCallbackOwner40DB38_Add(r3, (frame + 0x0), 0x1);
        u64 r13 = Fn_FindEntity5F6C40(v0, a1);
        if (!(r13 == 0)) {
            At<void*>(frame, 0x30) = self;
            At<void*>(frame, 0x38) = G_7100F2FC10;
            At<u64>(frame, 0x40) = 0x0;
            At<u64>(frame, 0x48) = 0x0;
            new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)r13 + 0x348, 0x4E43, (frame + 0x30)));
            At<void*>(frame, 0x30) = self;
            At<void*>(frame, 0x38) = G_7100F2FC24;
            At<u64>(frame, 0x40) = 0x0;
            At<u64>(frame, 0x48) = 0x0;
            new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)r13 + 0x348, 0x4E69, (frame + 0x30)));
            At<void*>(frame, 0x30) = self;
            At<void*>(frame, 0x38) = G_7100F2FC38;
            At<u64>(frame, 0x40) = 0x0;
            At<u64>(frame, 0x48) = 0x0;
            new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)r13 + 0x348, 0x4F7E, (frame + 0x30)));
        }
    }
}
