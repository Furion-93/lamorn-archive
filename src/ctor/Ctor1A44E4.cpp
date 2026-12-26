// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 G_710045AC1C[] __asm__("g_710045AC1C");
extern u8 G_7100C25598[] __asm__("g_7100C25598");
extern u8 G_7100FA8764[] __asm__("g_7100FA8764");
extern u8 G_7100FA8990[] __asm__("g_7100FA8990");
extern u8 G_7100FA8998[] __asm__("g_7100FA8998");
extern u8 G_710192BC98[] __asm__("g_710192BC98") __attribute__((aligned(8)));
extern u8 G_710192BC9C[] __asm__("g_710192BC9C") __attribute__((aligned(4)));
void AddOnTick(u64, void*) __asm__("Fn_71001A4660");
void Fn_71001A490C(void*, void*) __asm__("Fn_71001A490C");
void AddOnUnkA8(u64, void*) __asm__("Fn_71001A58F0");
void AddOnUnkB8(u64, void*) __asm__("Fn_71001A5920");
u64 FindPlaceEvents(u64, void*) __asm__("Fn_710049D70C");
u64 QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void CallbackHolder49D7D8_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder49D7D811AddCallbackERK14InlineCallback");
void CallbackHolder49D980_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder49D98011AddCallbackERK14InlineCallback");
u64 ParamPairUser_ReadPair(void*) __asm__("_ZN13ParamPairUser8ReadPairEv");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct Obj1A44E4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
};

u64 Init1A44E4(Obj1A44E4* self, u8* a1);

// 0x71001A44E4
u64 Init1A44E4(Obj1A44E4* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    PruneEntries406FE8(self);
    u64 r1 = ParamPairUser_ReadPair(self);
    if ((((u32)r1 >> 0) & 1) == 0) {
        return QueueUpdate((u8*)a1 + 0x38, self, 0);  // cold
    } else {
        u32 v0 = self->mUnk38;
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v0 & 0x1FFFFull)];
        u64 v1 = At<u64>(t2, 0);
        ((void (*)(u64))VtableEntry(v1, 0x10))(v1);
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100C25598;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        CallbackHolder49D7D8_AddCallback(v1, frame);
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100FA8764;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        AddOnTick(v1, frame);
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_710045AC1C;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        CallbackHolder49D980_AddCallback(v1, frame);
        u64 v4 = self->mUnk20;
        u64 r7 = FindPlaceEvents(v4, a1);
        if (r7 != 0) {
            At<void*>(frame, 0) = self;  // warm 1
            At<void*>(frame, 0x8) = G_7100FA8990;  // warm 1
            At<u64>(frame, 0x10) = 0;  // warm 1
            At<u64>(frame, 0x18) = 0;  // warm 1
            AddOnUnkA8(r7, frame);  // warm 1
            At<void*>(frame, 0) = self;  // warm 1
            At<void*>(frame, 0x8) = G_7100FA8998;  // warm 1
            At<u64>(frame, 0x10) = 0;  // warm 1
            At<u64>(frame, 0x18) = 0;  // warm 1
            AddOnUnkB8(r7, frame);  // warm 1
        }
        Fn_71001A490C(self, a1);
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnk38 & 0x1FFFFull)];
        u64 v6 = At<u64>(t5, 0);
        u64 v8 = At<u64>(At<u64>(v6, 0), 0x10);
        ((void (*)(u64))v8)(v6);
        u32 v9 = At<u32>(v6, 0x1C0);
        u32 m3;
        if (v9 != 0) {
            m3 = At<u32>(G_710192BC98, 0);  // cold
        } else {
            m3 = At<u32>(G_710192BC9C, 0);
        }
        u64 r12 = CEntityComponent_SendState(self, (u64)m3, a1);
        return r12;
    }
}
