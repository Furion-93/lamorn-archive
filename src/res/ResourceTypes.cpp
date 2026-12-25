// Registers the resource types and factories with the resource factory (0x7101874DF0) before the main
// loop starts. Names are guesses.
#include "res/ResourceRegistry.h"

extern const ResourceType kResType17BD580;  // 0x71017BD580
extern const ResourceType kResType17BB530;  // 0x71017BB530
extern const ResourceType kResType17BD818;  // 0x71017BD818
extern const ResourceType kResType17BD8B0;  // 0x71017BD8B0
extern const ResourceType kResType17B5900;  // 0x71017B5900
extern const ResourceType kResType1772998;  // 0x7101772998
extern const ResourceType kResType17AB878;  // 0x71017AB878
extern const ResourceType kResType17B7448;  // 0x71017B7448
extern const ResourceType kResType1809AE0;  // 0x7101809AE0
extern const ResourceType kResType17B5AB0;  // 0x71017B5AB0
extern const ResourceType kResType17B7228;  // 0x71017B7228
extern const ResourceType kResType17B0430;  // 0x71017B0430
extern const ResourceType kResType17B5AE0;  // 0x71017B5AE0

// 0x7100854F88: the argument (MainLoop::mAppRes.mData) is not used
void BindAppResources(void*) {
    ResourceRegistry* reg = gResourceFactory->mRegistry;
    reg->AddType(&kResType17BD580);
    reg->AddType(&kResType17BB530);
    reg->AddType(&kResType17BD818);
    reg->AddType(&kResType17BD8B0);
    reg->AddType(&kResType17B5900);
    reg->AddType(&kResType1772998);
    reg->AddType(&kResType17AB878);
    reg->AddType(&kResType17B7448);
    reg->AddType(&kResType1809AE0);
    reg->AddType(&kResType17B5AB0);
    reg->AddType(&kResType17B7228);
    reg->RegisterCHPR();
    reg->RegisterUnk855440();
    reg->RegisterCsmp();
    reg->AddType(&kResType17B0430);
    reg->AddType(&kResType17B5AE0);
    reg->RegisterFmv();
    reg->RegisterParticles();
    reg->RegisterModels();
    reg->RegisterMcon();
}

void CreateChpr();  // 0x7100BACC80

// 0x71008553F0
void ResourceRegistry::RegisterCHPR() {
    AddFactory('CHPR', FactoryFunc(CallFactoryFn, CreateChpr));
}

extern const ResourceType kResType17B5010;  // 0x71017B5010
extern const ResourceType kResType17B5040;  // 0x71017B5040
extern const ResourceType kResType17B50B0;  // 0x71017B50B0
extern const ResourceType kResType17B5120;  // 0x71017B5120

// 0x7100855440
void ResourceRegistry::RegisterUnk855440() {
    AddType(&kResType17B5010);
    AddType(&kResType17B5040);
    AddType(&kResType17B50B0);
    AddType(&kResType17B5120);
}
