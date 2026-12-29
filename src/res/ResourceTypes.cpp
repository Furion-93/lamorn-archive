// Registers the resource types and factories with the resource factory (0x7101874DF0) before the main
// loop starts. Names are guesses; those of the resource types are the ids that the types themselves hold.
#include "res/ResourceRegistry.h"

extern const ResourceType kResTypeLdta __asm__("kResType17BD580");  // 0x71017BD580
extern const ResourceType kResTypeFsmc __asm__("kResType17BB530");  // 0x71017BB530
extern const ResourceType kResTypeRstc __asm__("kResType17BD818");  // 0x71017BD818
extern const ResourceType kResTypeUinf __asm__("kResType17BD8B0");  // 0x71017BD8B0
extern const ResourceType kResTypePath __asm__("kResType17B5900");  // 0x71017B5900
extern const ResourceType kResTypeVibr __asm__("kResType1772998");  // 0x7101772998
extern const ResourceType kResTypeEnum __asm__("kResType17AB878");  // 0x71017AB878
extern const ResourceType kResTypeRoom __asm__("kResType17B7448");  // 0x71017B7448
extern const ResourceType kResTypeTcln __asm__("kResType1809AE0");  // 0x7101809AE0
extern const ResourceType kResTypeMphc __asm__("kResType17B5AB0");  // 0x71017B5AB0
extern const ResourceType kResTypeAvol __asm__("kResType17B7228");  // 0x71017B7228
extern const ResourceType kResTypeMsbt __asm__("kResType17B0430");  // 0x71017B0430
extern const ResourceType kResTypeDgrp __asm__("kResType17B5AE0");  // 0x71017B5AE0

// 0x7100854F88: the argument (MainLoop::mAppRes.mData) is not used
void BindAppResources(void*) {
    ResourceRegistry* reg = gResourceFactory->mRegistry;
    reg->AddType(&kResTypeLdta);
    reg->AddType(&kResTypeFsmc);
    reg->AddType(&kResTypeRstc);
    reg->AddType(&kResTypeUinf);
    reg->AddType(&kResTypePath);
    reg->AddType(&kResTypeVibr);
    reg->AddType(&kResTypeEnum);
    reg->AddType(&kResTypeRoom);
    reg->AddType(&kResTypeTcln);
    reg->AddType(&kResTypeMphc);
    reg->AddType(&kResTypeAvol);
    reg->RegisterCHPR();
    reg->RegisterSounds();
    reg->RegisterCsmp();
    reg->AddType(&kResTypeMsbt);
    reg->AddType(&kResTypeDgrp);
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

extern const ResourceType kResTypeCmid __asm__("kResType17B5010");  // 0x71017B5010
extern const ResourceType kResTypeCbnk __asm__("kResType17B5040");  // 0x71017B5040
extern const ResourceType kResTypeVbnk __asm__("kResType17B50B0");  // 0x71017B50B0
extern const ResourceType kResTypeMcue __asm__("kResType17B5120");  // 0x71017B5120

// 0x7100855440
void ResourceRegistry::RegisterSounds() {
    AddType(&kResTypeCmid);
    AddType(&kResTypeCbnk);
    AddType(&kResTypeVbnk);
    AddType(&kResTypeMcue);
}
