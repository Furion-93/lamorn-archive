// Two objects that keep the addresses of the same engine objects. Names are guesses.
#include "game/EntityWorld.h"

extern ENGINE_API u8 gEngineObjectE60[];  // GOT entry 0x7101823E60
extern ENGINE_API u8 gEngineObjectE68[];  // GOT entry 0x7101823E68
extern ENGINE_API u8 gEngineObjectE70[];  // GOT entry 0x7101823E70
extern ENGINE_API u8 gEngineObjectE78[];  // GOT entry 0x7101823E78
extern ENGINE_API u8 gEngineObjectE80[];  // GOT entry 0x7101823E80
extern ENGINE_API u8 gEngineObjectF08[];  // GOT entry 0x7101823F08
extern ENGINE_API u8 gEngineObjectE88[];  // GOT entry 0x7101823E88
extern ENGINE_API u8 gEngineObjectE90[];  // GOT entry 0x7101823E90
extern ENGINE_API u8 gEngineObjectE98[];  // GOT entry 0x7101823E98
extern ENGINE_API u8 gEngineObjectEA0[];  // GOT entry 0x7101823EA0
extern ENGINE_API u8 gEngineObjectEA8[];  // GOT entry 0x7101823EA8

struct Def0FD4C6C {
    u8 unk00[0x8];
    u32 mValue;
};
struct Obj0FD4C6C {
    u8 unk00[0xcc];
    u32 mValue;  // 0xcc
    u8 unkD0[0x18];
    void* mWorldObject;  // 0xe8
    void* mObjects[11];
};
void Init0FD4C6C(Obj0FD4C6C* self, EntityWorld* const* world, const Def0FD4C6C* def) __asm__("Fn_7100FD4C6C");

// 0x7100FD4C6C
void Init0FD4C6C(Obj0FD4C6C* self, EntityWorld* const* world, const Def0FD4C6C* def) {
    self->mValue = def->mValue;
    self->mWorldObject = (*world)->mUnk6F0308;
    self->mObjects[0] = gEngineObjectE60;
    self->mObjects[1] = gEngineObjectE68;
    self->mObjects[2] = gEngineObjectE70;
    self->mObjects[3] = gEngineObjectE78;
    self->mObjects[4] = gEngineObjectE80;
    self->mObjects[5] = gEngineObjectF08;
    self->mObjects[6] = gEngineObjectE88;
    self->mObjects[7] = gEngineObjectE90;
    self->mObjects[8] = gEngineObjectE98;
    self->mObjects[9] = gEngineObjectEA0;
    self->mObjects[10] = gEngineObjectEA8;
}

struct Def0FF9574 {
    u8 unk00[0x30];
    u8 mValue;
};
struct Obj0FF9574 {
    u8 unk00[0x158];
    void* mWorldObject;  // 0x158
    void* mObjects[11];  // 0x160
    u8 unk1B8[0x45];
    u8 mValue;  // 0x1FD
};
void Init0FF9574(Obj0FF9574* self, EntityWorld* const* world, const Def0FF9574* def) __asm__("Fn_7100FF9574");

// 0x7100FF9574
void Init0FF9574(Obj0FF9574* self, EntityWorld* const* world, const Def0FF9574* def) {
    self->mValue = def->mValue;
    self->mWorldObject = (*world)->mUnk6F0308;
    self->mObjects[0] = gEngineObjectE60;
    self->mObjects[1] = gEngineObjectE68;
    self->mObjects[2] = gEngineObjectE70;
    self->mObjects[3] = gEngineObjectE78;
    self->mObjects[4] = gEngineObjectE80;
    self->mObjects[5] = gEngineObjectF08;
    self->mObjects[6] = gEngineObjectE88;
    self->mObjects[7] = gEngineObjectE90;
    self->mObjects[8] = gEngineObjectE98;
    self->mObjects[9] = gEngineObjectEA0;
    self->mObjects[10] = gEngineObjectEA8;
}
