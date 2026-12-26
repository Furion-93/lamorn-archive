// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710060DE04[] __asm__("g_710060DE04");
extern u8 Vtable_7101812C08[] __asm__("g_7101812C08");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj8B1774 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u8 mPad78[0x60];
    u32 mUnkD8;  // 0xD8
    u8 mUnkDC;  // 0xDC
    u8 mUnkDD;  // 0xDD
    u8 mUnkDE;  // 0xDE
    u8 mUnkDF;  // 0xDF
};

void Fn_71008B1774(Obj8B1774* self, u64 a1) __asm__("Fn_71008B1774");

// 0x71008B1774
void Fn_71008B1774(Obj8B1774* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_7101812C08;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk70 = G_710060DE04;
    RawMemset((u8*)self + 0x78, 0, 0x60);
    self->mUnkD8 = 0xFFFFFFFF;
    u64 v0 = self->mUnk30;
    self->mUnkDC = (u8)At<u8>(v0, 0xB9);
    self->mUnkDD = (u8)At<u8>(v0, 0xBA);
    self->mUnkDE = (u8)At<u8>(v0, 0xBB);
    self->mUnkDF = (u8)At<u8>(v0, 0xBC);
}
