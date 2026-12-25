// Fills a table with a pointer from the world (+0x6F0308) and the addresses of eleven exported
// engine objects (reached through the GOT). Names are guesses.
#include "types.h"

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

struct World89DBB8 {
    u8 unk000000[0x6F0308];
    void* mObject;  // 0x6F0308
};

struct ObjectTable89DBB8 {
    void* mWorldObject;  // 0x00
    void* mObjects[11];  // 0x08

    void Init(const World89DBB8* world);  // 0x710089DBB8
};

// 0x710089DBB8
void ObjectTable89DBB8::Init(const World89DBB8* world) {
    mWorldObject = world->mObject;
    mObjects[0] = gEngineObjectE60;
    mObjects[1] = gEngineObjectE68;
    mObjects[2] = gEngineObjectE70;
    mObjects[3] = gEngineObjectE78;
    mObjects[4] = gEngineObjectE80;
    mObjects[5] = gEngineObjectF08;
    mObjects[6] = gEngineObjectE88;
    mObjects[7] = gEngineObjectE90;
    mObjects[8] = gEngineObjectE98;
    mObjects[9] = gEngineObjectEA0;
    mObjects[10] = gEngineObjectEA8;
}
