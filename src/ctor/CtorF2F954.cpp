// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100F2FB3C[] __asm__("g_7100F2FB3C");
extern u8 G_7100F2FB44[] __asm__("g_7100F2FB44");
extern u8 G_7100F2FC10[] __asm__("g_7100F2FC10");
extern u8 G_7100F2FC24[] __asm__("g_7100F2FC24");
extern u8 G_7100F2FC38[] __asm__("g_7100F2FC38");
extern u8 G_7100F2FC54[] __asm__("g_7100F2FC54");
extern u8 G_7100F2FC5C[] __asm__("g_7100F2FC5C");
Result Listen(void*, u64, void*) __asm__("Fn_71002ECDC0");
void AddCallback(u64, void*) __asm__("Fn_71003AFF20");
Result ListenForScript(u64, void*) __asm__("Fn_71003E6A4C");
u64 Fn_710040DB28(u64) __asm__("Fn_710040DB28");
Result Fn_710040DFB0(u64, void*) __asm__("Fn_710040DFB0");
u64 FindEntity42418C(u64, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
u64 FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 FindEntity5F6C40(u64, u64) __asm__("_Z16FindEntity5F6C40RK8ParamSetP11EntityWorld");
void IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct ObjF2F954 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
};

void InitF2F954(ObjF2F954* self, u64 a1);

// 0x7100F2F954
void InitF2F954(ObjF2F954* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    PruneEntries406FE8(self);
    u64 v0 = self->mUnk20;
    u64 r1 = FindEntity4758B0(v0, a1);
    if (r1 != 0) {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100F2FB3C;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        AddCallback(r1, frame);
    }
    u64 r3 = FindEntity42418C(v0, a1);
    if (r3 == 0) {
        u64 r4 = FindEntity4EA0D0(v0, a1);  // cold
        if (r4 != 0) {  // cold
            At<void*>(frame, 0) = self;  // cold
            At<void*>(frame, 0x8) = G_7100F2FC54;  // cold
            At<u64>(frame, 0x10) = 0;  // cold
            At<u64>(frame, 0x18) = 0;  // cold
            new (frame + 0x30) Result(ListenForScript(r4, frame));  // cold
            u64 v1 = At<u64>(frame, 0x30);  // cold
            At<u64>(frame, 0x30) = 0;  // cold
            u64 v2 = self->mUnk80;  // cold
            if (v2 != v1) {  // cold
                self->mUnk80 = v1;  // cold
                if (v2 != 0) {  // cold
                    ((void (*)(u64))VtableEntry(v2, 0x8))(v2);  // cold
                    u64 v5 = At<u64>(frame, 0x30);  // cold
                    if (v5 != 0) {  // cold
                        At<u64>(frame, 0x30) = 0;  // cold
                        ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
                    }
                }
            }
            u64 r8 = Fn_710040DB28(r4);  // cold
            At<void*>(frame, 0) = self;  // cold
            At<void*>(frame, 0x8) = G_7100F2FC5C;  // cold
            At<u64>(frame, 0x10) = 0;  // cold
            At<u64>(frame, 0x18) = 0;  // cold
            new (frame + 0x30) Result(Fn_710040DFB0(r8, frame));  // cold
            u64 v8 = At<u64>(frame, 0x30);  // cold
            At<u64>(frame, 0x30) = 0;  // cold
            u64 v9 = self->mUnk88;  // cold
            if (v9 != v8) {  // cold
                self->mUnk88 = v8;  // cold
                if (v9 != 0) {  // cold
                    ((void (*)(u64))VtableEntry(v9, 0x8))(v9);  // cold
                    u64 v12 = At<u64>(frame, 0x30);  // cold
                    if (v12 != 0) {  // cold
                        At<u64>(frame, 0x30) = 0;  // cold
                        ((void (*)(u64))VtableEntry(v12, 0x8))(v12);  // cold
                    }
                }
            }
        }
    } else {
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100F2FB44;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        IdCallbackOwner40DB38_Add(r3, frame, 1);
        u8* r13 = (u8*)FindEntity5F6C40(v0, a1);
        if (r13 != 0) {
            At<void*>(frame, 0x30) = self;
            At<void*>(frame, 0x38) = G_7100F2FC10;
            At<u64>(frame, 0x40) = 0;
            At<u64>(frame, 0x48) = 0;
            new (frame) Result(Listen(r13 + 0x348, 0x4E43, frame + 0x30));
            At<void*>(frame, 0x30) = self;
            At<void*>(frame, 0x38) = G_7100F2FC24;
            At<u64>(frame, 0x40) = 0;
            At<u64>(frame, 0x48) = 0;
            new (frame) Result(Listen(r13 + 0x348, 0x4E69, frame + 0x30));
            At<void*>(frame, 0x30) = self;
            At<void*>(frame, 0x38) = G_7100F2FC38;
            At<u64>(frame, 0x40) = 0;
            At<u64>(frame, 0x48) = 0;
            new (frame) Result(Listen(r13 + 0x348, 0x4F7E, frame + 0x30));
        }
    }
}
