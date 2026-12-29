// The two modules RunMain registers: the engine default ('DFLT') and the game ('MPR4'). What their functions are for
// comes from their callers, see include/main/Module.h. Names are guesses.
#include "main/Module.h"

void InitGameInfo();       // 0x710097E130
void InitGameModuleInfo();  // 0x710097F580

// 'DFLT': what a level gets without an own module; most of them do nothing or return none
namespace DefaultModule {
void MakeWorldPart() __asm__("_Z13fn_71007C6FE0v");
void MakeLevelServices() __asm__("_Z13fn_71011F1380v");
void MakeLevelIntro() __asm__("_Z13fn_71011F1410v");
void MakeLevelHandler() __asm__("_Z13fn_71011F1440v");
void MakeHudHandler() __asm__("_Z13fn_71011F14D0v");
void MakePauseHandler() __asm__("_Z13fn_71011F1590v");
void MakeMovieHandler() __asm__("_Z13fn_71011F1640v");
void EnterA() __asm__("_Z13fn_71011F16F0v");
void LeaveA() __asm__("_Z13fn_71011F1700v");
void EnterB(void* state, void* part) __asm__("_Z13fn_71011F1710PvS_");
void LeaveB() __asm__("_Z13fn_71011F1760v");
void StateMade(void* state) __asm__("_Z13fn_71011F1770Pv");
bool IsReady(void* state) __asm__("_Z13fn_71011F1780Pv");
void ReadMapDirectory(void* data, s32 version) __asm__("_Z13fn_71011F1790Pvi");
void ReadMapDirectoryInto(void* directory, void* data, s32 version) __asm__("_Z13fn_71011F17A0PvS_i");
bool MakeMapDirectory() __asm__("_Z13fn_71011F17B0v");
s32 MakePlayerState() __asm__("_Z13fn_71011F17C0v");
u32 MakeUnk1A8() __asm__("_Z13fn_71011F17D0v");
void Unk1A0() __asm__("_Z13fn_71011F17E0v");
const char* GetFlags() __asm__("_Z13fn_71011F17F0v");  // 2
}  // namespace DefaultModule

// 'MPR4': Metroid Prime 4
namespace GameModule {
void MakeWorldPart() __asm__("_Z13fn_7100CA7A00v");
void MakeLevelServices() __asm__("_Z13fn_71009B36E0v");
void MakeLevelIntro() __asm__("_Z13fn_71011F5030v");
void MakeLevelHandler() __asm__("_Z13fn_7100A4C190v");
void MakeHudHandler() __asm__("_Z13fn_71009292D0v");
void MakePauseHandler() __asm__("_Z13fn_71009ECBB0v");
void MakeMovieHandler() __asm__("_Z13fn_7100AD3DA0v");
void EnterA() __asm__("_Z13fn_7100865DF0v");
void LeaveA() __asm__("_Z13fn_71011F5060v");
void EnterB(void* state, void* part) __asm__("_Z13fn_710094ADE0PvS_");  // keeps both
void LeaveB() __asm__("_Z13fn_71011F5080v");  // the opposite
void StateMade(void* state) __asm__("_Z13fn_71011F50C0Pv");
bool IsReady(void* state) __asm__("_Z13fn_7100B2A270Pv");
void ReadMapDirectory(void* data, s32 version) __asm__("_Z13fn_7100608640Pvi");
void ReadMapDirectoryInto(void* directory, void* data, s32 version) __asm__("_Z13fn_7100608560PvS_i");
bool MakeMapDirectory() __asm__("_Z13fn_71009C5460v");
s32 MakePlayerState() __asm__("_Z13fn_710084ED70v");
u32 MakeUnk1A8() __asm__("_Z13fn_7100CA7AC0v");
void Unk1A0() __asm__("_Z13fn_71011F50D0v");
const char* GetFlags() __asm__("_Z13fn_71011F50E0v");  // 0xE
}  // namespace GameModule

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
    RegisterModule('TLFD', DefaultModule::MakeWorldPart, DefaultModule::MakeLevelServices,
                   DefaultModule::MakeLevelIntro, DefaultModule::MakeLevelHandler, DefaultModule::MakeHudHandler,
                   DefaultModule::MakePauseHandler, DefaultModule::MakeMovieHandler, DefaultModule::EnterA,
                   DefaultModule::LeaveA, DefaultModule::EnterB, DefaultModule::LeaveB, DefaultModule::StateMade,
                   DefaultModule::IsReady, DefaultModule::ReadMapDirectory, DefaultModule::ReadMapDirectoryInto,
                   DefaultModule::MakeMapDirectory, DefaultModule::MakePlayerState, DefaultModule::MakeUnk1A8,
                   DefaultModule::Unk1A0, DefaultModule::GetFlags);
    InitGameInfo();
}

// 0x710097F260
void RegisterGameModule() {
    RegisterModule('4RPM', GameModule::MakeWorldPart, GameModule::MakeLevelServices, GameModule::MakeLevelIntro,
                   GameModule::MakeLevelHandler, GameModule::MakeHudHandler, GameModule::MakePauseHandler,
                   GameModule::MakeMovieHandler, GameModule::EnterA, GameModule::LeaveA, GameModule::EnterB,
                   GameModule::LeaveB, GameModule::StateMade, GameModule::IsReady, GameModule::ReadMapDirectory,
                   GameModule::ReadMapDirectoryInto, GameModule::MakeMapDirectory, GameModule::MakePlayerState,
                   GameModule::MakeUnk1A8, GameModule::Unk1A0, GameModule::GetFlags);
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
