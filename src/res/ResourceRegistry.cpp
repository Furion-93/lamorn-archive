// ResourceRegistry: adding types and factories, and the Register* groups BindAppResources calls.
#include "res/ResourceRegistry.h"

// std::lower_bound by key (libc++ style)
template <typename T, typename Key, typename GetKey>
static inline T* LowerBound(T* first, T* last, Key key, GetKey getKey) {
    s64 len = last - first;
    while (len > 0) {
        s64 half = (u64)len >> 1;
        T* mid = first + half;
        if (getKey(*mid) < key) {
            first = mid + 1;
            len -= half + 1;
        } else {
            len = half;
        }
    }
    return first;
}

// 0x71008550E4
[[gnu::cold]] [[gnu::noinline]] void ResourceRegistry::AddType(const ResourceType* type) {
    ScopedWriteLock lock(&mTypeLock);
    mTypes.Reserve(mTypes.mCount + 1);
    ResourceType* pos = LowerBound(mTypes.begin(), mTypes.end(), type->mId,
                                   [](const ResourceType& t) { return t.mId; });
    mTypes.Insert(pos, 1, *type, nullptr);
}

// 0x7100855894
[[gnu::noinline]] void ResourceRegistry::AddFactory(u32 fourcc, const FactoryFunc& factory) {
    ScopedWriteLock lock(&mFactoryLock);
    mFactories.Reserve(mFactories.mCount + 1);
    FactoryEntry* pos = LowerBound(mFactories.begin(), mFactories.end(), fourcc,
                                   [](const FactoryEntry& e) { return e.mFourCC; });
    FactoryEntry entry(fourcc, factory);
    mFactories.Insert(pos, &entry);
}

extern const ResourceType kResTypeCabh __asm__("kResType1787CA8");  // 0x7101787CA8
extern const ResourceType kResTypeCaud __asm__("kResType1786F48");  // 0x7101786F48
void CreateCsmp();                          // 0x7100BACE40

// 0x71008554A0
void ResourceRegistry::RegisterCsmp() {
    AddType(&kResTypeCabh);
    AddType(&kResTypeCaud);
    AddFactory('CSMP', FactoryFunc(CallFactoryFn, CreateCsmp));
}

// MCON: hooks, two types and a factory from the engine library
void MconHookA();         // 0x710046A944
void* MconHookB(void* owner, u32 id);  // 0x7100E6AF30 (src/res/ResourceHooks.cpp)

extern const ResourceType kResTypeClsn __asm__("kResType179F720");  // 0x710179F720
extern const ResourceType kResTypeDcln __asm__("kResType179F798");  // 0x710179F798
ENGINE_API void CreateMcon();               // 0x7100B87F00

// 0x7100855510
void ResourceRegistry::RegisterMcon() {
    SetMconHooks(MconHookA, (HookFn)MconHookB);
    AddType(&kResTypeClsn);
    AddType(&kResTypeDcln);
    AddFactory('MCON', FactoryFunc(CallFactoryFn, CreateMcon));
}

extern const ResourceType kResTypeXfrm __asm__("kResType17A3578");  // 0x71017A3578
void CreateGenp();                          // 0x7100B8B5A0
void CreateSwsh();                          // 0x71006B71D0
void CreateElc2();                          // 0x7100B8B6C0
void CreateDpsm();                          // 0x7100B8B7E0

// 0x71008555B0
void ResourceRegistry::RegisterParticles() {
    AddType(&kResTypeXfrm);
    AddFactory('GENP', FactoryFunc(CallFactoryFn, CreateGenp));
    AddFactory('SWSH', FactoryFunc(CallFactoryFn, CreateSwsh));
    AddFactory('ELC2', FactoryFunc(CallFactoryFn, CreateElc2));
    AddFactory('DPSM', FactoryFunc(CallFactoryFn, CreateDpsm));
    ResourceType vecf = GetVecfType();
    AddType(&vecf);
}

void* ModelHookA();         // 0x7100B87FD0 (src/res/ResourceHooks.cpp)
void ModelHookB();          // 0x71003F0A10

// types reached through the GOT (engine library)
extern ENGINE_API const ResourceType kResTypeFont __asm__("kResTypeGot2EA8");  // GOT entry 0x7101822EA8
extern ENGINE_API const ResourceType kResTypeOccl __asm__("kResTypeGot3A88");  // GOT entry 0x7101823A88

void CreateCmdl();             // 0x7100BA1D00
void CreateSmdl();             // 0x7100BA1F20
void CreateWmdl();             // 0x7100E30750
void CreateTxtr();             // 0x710031FEF0
void CreateMtrl();             // 0x7100BA2140
void CreateLtpb();             // 0x7100BA2340
ENGINE_API void CreateTerr();  // 0x710092E4B0
ENGINE_API void CreateTecm();  // 0x710079B800

// 0x71008556C0
void ResourceRegistry::RegisterModels() {
    SetModelHooks((HookFn)ModelHookA, ModelHookB);
    AddType(&kResTypeFont);
    AddType(&kResTypeOccl);
    AddType(GetMatiType());
    AddType(GetShntType());
    AddType(GetReflType());
    AddType(GetLmapType());
    AddFactory('CMDL', FactoryFunc(CallFactoryFn, CreateCmdl));
    AddFactory('SMDL', FactoryFunc(CallFactoryFn, CreateSmdl));
    AddFactory('WMDL', FactoryFunc(CallFactoryFn, CreateWmdl));
    AddFactory('TXTR', FactoryFunc(CallFactoryFn, CreateTxtr));
    AddFactory('MTRL', FactoryFunc(CallFactoryFn, CreateMtrl));
    AddFactory('LTPB', FactoryFunc(CallFactoryFn, CreateLtpb));
    AddFactory('TERR', FactoryFunc(CallFactoryFn, CreateTerr));
    AddFactory('TECM', FactoryFunc(CallFactoryFn, CreateTecm));
}
