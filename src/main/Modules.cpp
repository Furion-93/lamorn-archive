// The two modules RunMain registers: the engine default ('DFLT') and the game ('MPR4'). The callees
// are not identified yet and keep their addresses as names. Names are guesses.
#include "main/Module.h"

void InitGameInfo();       // 0x710097E130
void InitGameModuleInfo();  // 0x710097F580

// --- 'DFLT' ---
void fn_71007C6FE0();
void fn_71011F1380();
void fn_71011F1410();
void fn_71011F1440();
void fn_71011F14D0();
void fn_71011F1590();
void fn_71011F1640();
void fn_71011F16F0();
void fn_71011F1700();
void fn_71011F1710(void*, void*);
void fn_71011F1760();
void fn_71011F1770(void*);
bool fn_71011F1780(void*);
void fn_71011F1790(void*, s32);
void fn_71011F17A0(void*, void*, s32);
bool fn_71011F17B0();
s32 fn_71011F17C0();
u32 fn_71011F17D0();
void fn_71011F17E0();
const char* fn_71011F17F0();

// --- 'MPR4' ---
void fn_7100CA7A00();
void fn_71009B36E0();
void fn_71011F5030();
void fn_7100A4C190();
void fn_71009292D0();
void fn_71009ECBB0();
void fn_7100AD3DA0();
void fn_7100865DF0();
void fn_71011F5060();
void fn_710094ADE0(void*, void*);
void fn_71011F5080();
void fn_71011F50C0(void*);
bool fn_7100B2A270(void*);
void fn_7100608640(void*, s32);
void fn_7100608560(void*, void*, s32);
bool fn_71009C5460();
s32 fn_710084ED70();
u32 fn_7100CA7AC0();
void fn_71011F50D0();
const char* fn_71011F50E0();

// names of the seven worlds ("Worlds/Suits/Chrono Tower/zone_c..." and six more)
struct NameList {
    NameList(const char* const* names, u64 count) : mNames(names), mCount(count) {}

    const char* const* mNames;
    u64 mCount;
};
extern const char* const gWorldNames[7];  // 0x710180AF28

// 0x118 bytes of 16- and 32-bit settings, passed to 0x710097F5C0. Only the values the game sets are
// known; the field widths come from the stores (a 32-bit field is never merged with a neighbour).
struct GameModuleConfig {
    void Set16(u32 offset, u16 value) { *reinterpret_cast<u16*>(data + offset) = value; }
    void Set32(u32 offset, u32 value) { *reinterpret_cast<u32*>(data + offset) = value; }

    alignas(8) u8 data[0x118];
};

void SetWorldNames(const NameList& names) __asm__("Fn_710097F574");             // empty, src/auto
void ApplyGameModuleConfig(const GameModuleConfig& config) __asm__("Fn_710097F570");  // jump thunk, src/auto

void RegisterDefaultModule();  // 0x710097DCF0
void RegisterGameModule();     // 0x710097F260

// 0x710097DCF0
void RegisterDefaultModule() {
    RegisterModule(0x544C4644, fn_71007C6FE0, fn_71011F1380, fn_71011F1410, fn_71011F1440, fn_71011F14D0,
                   fn_71011F1590, fn_71011F1640, fn_71011F16F0, fn_71011F1700, fn_71011F1710, fn_71011F1760,
                   fn_71011F1770, fn_71011F1780, fn_71011F1790, fn_71011F17A0, fn_71011F17B0, fn_71011F17C0,
                   fn_71011F17D0, fn_71011F17E0, fn_71011F17F0);
    InitGameInfo();
}

// 0x710097F260
void RegisterGameModule() {
    RegisterModule(0x3452504D, fn_7100CA7A00, fn_71009B36E0, fn_71011F5030, fn_7100A4C190, fn_71009292D0,
                   fn_71009ECBB0, fn_7100AD3DA0, fn_7100865DF0, fn_71011F5060, fn_710094ADE0, fn_71011F5080,
                   fn_71011F50C0, fn_7100B2A270, fn_7100608640, fn_7100608560, fn_71009C5460, fn_710084ED70,
                   fn_7100CA7AC0, fn_71011F50D0, fn_71011F50E0);
    SetWorldNames(NameList(gWorldNames, 7));
    InitGameModuleInfo();
    GameModuleConfig config = {};
    config.Set16(0x1C, 2000);
    config.Set16(0x38, 0x1000);
    config.Set16(0x2A, 1000);
    config.Set16(0x46, 0x20);
    config.Set32(0x54, 0x30020);
    config.Set16(0x62, 0x58B);
    config.Set16(0x70, 0x17);
    config.Set16(0x84, 0x36);
    config.Set16(0x7E, 0x1DD);
    config.Set16(0x8A, 0xB);
    config.Set16(0x8C, 0x18);
    config.Set16(0x92, 3);
    config.Set16(0xAE, 3);
    config.Set16(0xA8, 0x15);
    config.Set32(0xB4, 0x140154);
    config.Set16(0xC2, 600);
    config.Set32(0x98, 0xE0074);
    config.Set16(0xCA, 1);
    config.Set16(0xF4, 1);
    config.Set16(0xF8, 0x44);
    config.Set16(0xA0, 2);
    config.Set32(0xA4, 0x950006);
    config.Set16(0xC4, 5);
    config.Set16(0xE6, 2);
    config.Set16(0x106, 0x13);
    config.Set16(0xCE, 6);
    config.Set32(0xD0, 0x1401F4);
    config.Set32(0xDC, 0x780004);
    config.Set16(0xEA, 9);
    config.Set16(0xE0, 6);
    config.Set16(0xEE, 6);
    config.Set16(0xFC, 9);
    config.Set16(0x114, 0x1B);
    config.Set16(0x10A, 9);
    ApplyGameModuleConfig(config);
}
