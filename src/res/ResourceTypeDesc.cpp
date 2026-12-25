// FourCC -> resource type descriptor (name string first; the descriptors are in .data around
// 0x7101776A18). Unknown types fall back to ModelResource. Names are guesses.
#include "types.h"

struct ResourceTypeDesc;

extern const ResourceTypeDesc kModelResourceDesc;  // 0x7101776A18
extern const ResourceTypeDesc kSkinnedModelResourceDesc;  // 0x7101776A38
extern const ResourceTypeDesc kWorldModelResourceDesc;  // 0x7101776A58
extern const ResourceTypeDesc kTextureResourceDesc;  // 0x7101776A98
extern const ResourceTypeDesc kStaticCollisionResourceDesc;  // 0x7101776B18
extern const ResourceTypeDesc kDynamicCollisionResourceDesc;  // 0x7101776B38
extern const ResourceTypeDesc kGenericParticleResourceDesc;  // 0x7101776B58
extern const ResourceTypeDesc kSwooshParticleResourceDesc;  // 0x7101776B78
extern const ResourceTypeDesc kTransformParticleResourceDesc;  // 0x7101776B98
extern const ResourceTypeDesc kElectric2ParticleSystemResourceDesc;  // 0x7101776BB8
extern const ResourceTypeDesc kLooseDataResourceDesc;  // 0x7101776BD8
extern const ResourceTypeDesc kRoomResourceDesc;  // 0x7101776BF8
extern const ResourceTypeDesc kAnimationResourceDesc;  // 0x7101776C18
extern const ResourceTypeDesc kSkelResourceDesc;  // 0x7101776C38
extern const ResourceTypeDesc kFSMResourceDesc;  // 0x7101776C58
extern const ResourceTypeDesc kRuleSetResourceDesc;  // 0x7101776C78
extern const ResourceTypeDesc kMaterialResourceDesc;  // 0x7101776C98
extern const ResourceTypeDesc kLocatorResourceDesc;  // 0x7101776CB8
extern const ResourceTypeDesc kAudioBusHierarchyResourceDesc;  // 0x7101776CD8
extern const ResourceTypeDesc kAudioSampleResourceDesc;  // 0x7101776CF8
extern const ResourceTypeDesc kStreamingAudioSampleResourceDesc;  // 0x7101776D18
extern const ResourceTypeDesc kAudioMetaSampleResourceDesc;  // 0x7101776D38
extern const ResourceTypeDesc kUniverseInfoResourceDesc;  // 0x7101776D58
extern const ResourceTypeDesc kMessageStudioTableResourceDesc;  // 0x7101776D78
extern const ResourceTypeDesc kPathfindingResourceDesc;  // 0x7101776D98
extern const ResourceTypeDesc kFontResourceDesc;  // 0x7101776DB8
extern const ResourceTypeDesc kStaticMeshContainerResourceDesc;  // 0x7101776DD8
extern const ResourceTypeDesc kDependencyGroupResourceDesc;  // 0x7101776DF8
extern const ResourceTypeDesc kTerrainResourceDesc;  // 0x7101776E18
extern const ResourceTypeDesc kOcclusionResourceDesc;  // 0x7101776E38
extern const ResourceTypeDesc kCharacterProjectResourceDesc;  // 0x7101776E58
extern const ResourceTypeDesc kMIDIResourceDesc;  // 0x7101776E78
extern const ResourceTypeDesc kAudioSampleBankResourceDesc;  // 0x7101776E98
extern const ResourceTypeDesc kVibrationResourceDesc;  // 0x7101776EB8
extern const ResourceTypeDesc kSamplerVoiceBankResourceDesc;  // 0x7101776ED8
extern const ResourceTypeDesc kMusicCueResourceDesc;  // 0x7101776EF8
extern const ResourceTypeDesc kMIDIBankResourceDesc;  // 0x7101776F18
extern const ResourceTypeDesc kLegacyFSMResourceDesc;  // 0x7101776F38
extern const ResourceTypeDesc kLegacyPathfindingResourceDesc;  // 0x7101776F58
extern const ResourceTypeDesc kLegacyPathfinding2ResourceDesc;  // 0x7101776F78
extern const ResourceTypeDesc kLegacyFSM2ResourceDesc;  // 0x7101776F98
extern const ResourceTypeDesc kLegacyTweakResourceDesc;  // 0x7101776FB8
extern const ResourceTypeDesc kLegacyNTweakResourceDesc;  // 0x7101776FD8
extern const ResourceTypeDesc kLegacyScanResourceDesc;  // 0x7101776FF8
extern const ResourceTypeDesc kWeaponSystemResourceDesc;  // 0x7101777018
extern const ResourceTypeDesc kDataEnumResourceDesc;  // 0x7101777038
extern const ResourceTypeDesc kDecalSystemResourceDesc;  // 0x7101777058
extern const ResourceTypeDesc kCollisionResponseSystemResourceDesc;  // 0x7101777078
extern const ResourceTypeDesc kLegacyUniverseHintResourceDesc;  // 0x7101777098
extern const ResourceTypeDesc kMapResourceDesc;  // 0x71017770B8
extern const ResourceTypeDesc kLegacyMapUniverseResourceDesc;  // 0x71017770D8
extern const ResourceTypeDesc kLightProbeResourceDesc;  // 0x71017770F8
extern const ResourceTypeDesc kReflectionProbeResourceDesc;  // 0x7101777138
extern const ResourceTypeDesc kMaterialInstanceResourceDesc;  // 0x7101777158
extern const ResourceTypeDesc kFMVResourceDesc;  // 0x7101777178
extern const ResourceTypeDesc kInputMacroResourceDesc;  // 0x7101777198
extern const ResourceTypeDesc kVectorFieldResourceDesc;  // 0x71017771B8
extern const ResourceTypeDesc kSaveGameResourceDesc;  // 0x71017771D8
extern const ResourceTypeDesc kShaderGraphResourceDesc;  // 0x71017771F8
extern const ResourceTypeDesc kShaderHintResourceDesc;  // 0x7101777218
extern const ResourceTypeDesc kLightmapResourceDesc;  // 0x7101777238
extern const ResourceTypeDesc kTerrainCollisionResourceDesc;  // 0x7101777278
extern const ResourceTypeDesc kTerrainClipMapResourceDesc;  // 0x7101777298
extern const ResourceTypeDesc kDialogueContentDesc;  // 0x71017772D8
extern const ResourceTypeDesc kMemoryPlaceholderContentDesc;  // 0x71017772F8
extern const ResourceTypeDesc kAcousticVolumeResourceDesc;  // 0x7101777318

const ResourceTypeDesc* GetResourceTypeDesc(u32 type);  // 0x710037E870

// 0x710037E870
const ResourceTypeDesc* GetResourceTypeDesc(u32 type) {
    const ResourceTypeDesc* desc = &kModelResourceDesc;
    switch (type) {
    case 'XFRM': desc = &kTransformParticleResourceDesc; break;
    case 'AVOL': desc = &kAcousticVolumeResourceDesc; break;
    case 'LTPB': desc = &kLightProbeResourceDesc; break;
    case 'ENUM': desc = &kDataEnumResourceDesc; break;
    case 'SHNT': desc = &kShaderHintResourceDesc; break;
    case 'CRAS': desc = &kStreamingAudioSampleResourceDesc; break;
    case 'MSBT': desc = &kMessageStudioTableResourceDesc; break;
    case 'LFS2': desc = &kLegacyFSM2ResourceDesc; break;
    case 'TXTR': desc = &kTextureResourceDesc; break;
    case 'CHPR': desc = &kCharacterProjectResourceDesc; break;
    case 'MCON': desc = &kStaticMeshContainerResourceDesc; break;
    case 'GENP': desc = &kGenericParticleResourceDesc; break;
    case 'SWSH': desc = &kSwooshParticleResourceDesc; break;
    case 'DGRP': desc = &kDependencyGroupResourceDesc; break;
    case 'REFL': desc = &kReflectionProbeResourceDesc; break;
    case 'LNTK': desc = &kLegacyNTweakResourceDesc; break;
    case 'VIBR': desc = &kVibrationResourceDesc; break;
    case 'CAUD': desc = &kAudioMetaSampleResourceDesc; break;
    case 'LUHR': desc = &kLegacyUniverseHintResourceDesc; break;
    case 'FONT': desc = &kFontResourceDesc; break;
    case 'SMDL': desc = &kSkinnedModelResourceDesc; break;
    case 'CSMP': desc = &kAudioSampleResourceDesc; break;
    case 'OCCL': desc = &kOcclusionResourceDesc; break;
    case 'LMAP': desc = &kLightmapResourceDesc; break;
    case 'VBNK': desc = &kSamplerVoiceBankResourceDesc; break;
    case 'CMAP': desc = &kMapResourceDesc; break;
    case 'MDBK': desc = &kMIDIBankResourceDesc; break;
    case 'LCTR': desc = &kLocatorResourceDesc; break;
    case 'TECM': desc = &kTerrainClipMapResourceDesc; break;
    case 'DPSM': desc = &kDecalSystemResourceDesc; break;
    case 'RSTC': desc = &kRuleSetResourceDesc; break;
    case 'LPTH': desc = &kLegacyPathfindingResourceDesc; break;
    case 'WMDL': desc = &kWorldModelResourceDesc; break;
    case 'WPSM': desc = &kWeaponSystemResourceDesc; break;
    case 'ANIM': desc = &kAnimationResourceDesc; break;
    case 'LSCN': desc = &kLegacyScanResourceDesc; break;
    case 'ELC2': desc = &kElectric2ParticleSystemResourceDesc; break;
    case 'SHGR': desc = &kShaderGraphResourceDesc; break;
    case 'CMID': desc = &kMIDIResourceDesc; break;
    case 'MPHC': desc = &kMemoryPlaceholderContentDesc; break;
    case 'LDTA': desc = &kLooseDataResourceDesc; break;
    case 'TERR': desc = &kTerrainResourceDesc; break;
    case 'CBNK': desc = &kAudioSampleBankResourceDesc; break;
    case 'MATI': desc = &kMaterialInstanceResourceDesc; break;
    case 'FSMC': desc = &kFSMResourceDesc; break;
    case 'SVGM': desc = &kSaveGameResourceDesc; break;
    case 'DCLN': desc = &kDynamicCollisionResourceDesc; break;
    case 'PATH': desc = &kPathfindingResourceDesc; break;
    case 'LMPU': desc = &kLegacyMapUniverseResourceDesc; break;
    case 'VECF': desc = &kVectorFieldResourceDesc; break;
    case 'CABH': desc = &kAudioBusHierarchyResourceDesc; break;
    case 'LTWK': desc = &kLegacyTweakResourceDesc; break;
    case 'FMV0': desc = &kFMVResourceDesc; break;
    case 'SKEL': desc = &kSkelResourceDesc; break;
    case 'CRSM': desc = &kCollisionResponseSystemResourceDesc; break;
    case 'MTRL': desc = &kMaterialResourceDesc; break;
    case 'LFSM': desc = &kLegacyFSMResourceDesc; break;
    case 'UINF': desc = &kUniverseInfoResourceDesc; break;
    case 'CLSN': desc = &kStaticCollisionResourceDesc; break;
    case 'MCUE': desc = &kMusicCueResourceDesc; break;
    case 'INPM': desc = &kInputMacroResourceDesc; break;
    case 'TCLN': desc = &kTerrainCollisionResourceDesc; break;
    case 'DLOG': desc = &kDialogueContentDesc; break;
    case 'ROOM': desc = &kRoomResourceDesc; break;
    case 'LPT2': desc = &kLegacyPathfinding2ResourceDesc; break;
    default: break;
    }
    return desc;
}
