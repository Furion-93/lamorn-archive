#pragma once
// nn::audio as main uses it (175 imports): the audio renderer, its effects, and the same effects for
// buffers of the program ("Aux"). Layouts from the code that fills them; see port/README.md for what
// is only assumed.
#include "nn/Common.h"
#include "nn/os.h"

namespace nn::audio {
// Every object of the renderer is one pointer in the memory of the program.
struct SubMixType { void* info; };
struct FinalMixType { void* info; };
struct SplitterType { void* info; };
struct DeviceSinkType { void* info; };
struct CircularBufferSinkType { void* info; };
struct AuxType { void* info; };
struct DelayType { void* info; };
struct ReverbType { void* info; };
struct I3dl2ReverbType { void* info; };
struct CompressorType { void* info; };
struct LightLimiterType { void* info; };
struct BiquadFilterType { void* info; };
struct AuxDelayType { void* info; };
struct AuxReverbType { void* info; };
struct AuxI3dl2ReverbType { void* info; };
struct AuxCompressorType { void* info; };
struct AuxLimiterType { void* info; };
struct AuxLightLimiterType { void* info; };
struct AudioRendererConfig { void* info; };
struct AudioRendererHandle { void* handle; void* context; };

struct MemoryPoolType {
    void* info;
    enum State : int32_t {
        State_RequestAttach = 0, State_Attached = 1, State_RequestDetach = 2, State_Detached = 3, State_New = 4
    };
};
struct VoiceType {
    enum PlayState { PlayState_Started, PlayState_Stopped, PlayState_Paused };
    enum SrcQuality { SrcQuality_Default, SrcQuality_High, SrcQuality_Low };
    void* info;
};
enum SampleFormat {
    SampleFormat_Invalid, SampleFormat_PcmInt8, SampleFormat_PcmInt16, SampleFormat_PcmInt24,
    SampleFormat_PcmInt32, SampleFormat_PcmFloat, SampleFormat_Adpcm
};

struct AudioRendererParameter {
    int32_t sampleRate;
    int32_t sampleCount;  // per frame; the renderer makes 200 frames per second
    int32_t mixBufferCount;
    int32_t subMixCount;
    int32_t voiceCount;
    int32_t sinkCount;
    int32_t effectCount;
    int32_t performanceFrameCount;
    bool isVoiceDropEnabled;  // 0x20
    int32_t splitterCount;
    int32_t splitterSendChannelCount;
    int32_t unk2C[4];
};
static_assert(sizeof(AudioRendererParameter) == 0x3C, "AudioRendererParameter size");

struct AdpcmContext {
    uint16_t predScale;
    int16_t history[2];
};
struct WaveBuffer {
    const void* buffer;
    uint64_t size;
    int32_t startSampleOffset;  // 0x10
    int32_t endSampleOffset;
    bool loop;              // 0x18
    bool isEndOfStream;
    const AdpcmContext* pContext;  // 0x20
    uint64_t contextSize;
};
static_assert(sizeof(WaveBuffer) == 0x30, "WaveBuffer size");
struct AdpcmHeaderInfo {
    int16_t parameter[16];
    uint8_t unk20[0x20];
    AdpcmContext loopContext;  // 0x40
    int32_t sampleCount;           // 0x48
    int32_t sampleRate;
    bool loop;                 // 0x50
    int32_t loopStartSamplePosition;
    int32_t loopEndSamplePosition;
    uint32_t reserved;
};
static_assert(offsetof(AdpcmHeaderInfo, sampleCount) == 0x48, "AdpcmHeaderInfo layout");
static_assert(sizeof(AdpcmHeaderInfo) == 0x60, "AdpcmHeaderInfo size");

template <typename T>
struct TBiquadFilterParameter {
    bool enable;
    T numerator[3];
    T denominator[2];  // added: y = n0 x0 + n1 x1 + n2 x2 + d0 y1 + d1 y2
};
typedef TBiquadFilterParameter<float> BiquadFilterParameter;

struct DelayParameterSet {
    TimeSpan delayTime;
    float inGain, feedbackGain, dryGain, channelSpread, lowPassAmount;
};
// The layout the game fills: early mode, early gain and pre-delay, then late mode, late gain and decay
// (src/unk/ParamsSetDD7C60.cpp; reverbGain/dryGain are the cross fade 0x7100DD9A70 writes, outGain the
// level next to it, and the aux reverb's set ends with 1, 1, 0).
struct ReverbParameterSet {
    int32_t earlyMode;   // room, chamber, hall, cathedral, disabled
    float earlyGain;
    float predelayTime;  // ms
    int32_t lateMode;    // room, hall, plate, cathedral, no delay
    float lateGain;
    float decayTime;  // s
    float highFreqDecayRatio, coloration, reverbGain, outGain, dryGain;
};
static_assert(sizeof(ReverbParameterSet) == 0x2C, "ReverbParameterSet size");
struct I3dl2ReverbParameterSet {  // gains in mB, times in seconds, diffusion and density in percent
    float roomGain, roomHfGain, lateReverbDecayTime, lateReverbHfDecayRatio, reflectionsGain, reflectionDelayTime,
        reverbGain, lateReverbDelayTime, lateReverbDiffusion, lateReverbDensity, hfReference, dryGain;
};
struct CompressorParameterSet {  // threshold and outGain in dB
    float threshold, ratio;
    TimeSpan attackTime, releaseTime;
    float outGain;
    bool isMakeupGainEnabled;
};
struct LightLimiterParameterSet {
    TimeSpan attackTime, releaseTime, lookAheadTime;
    float threshold, inputGain, outputGain;
};
struct LimiterParameterSet {  // as the game fills it (0x7100DD010C): nothing more than this, what lies behind it is another's
    TimeSpan attackTime, releaseTime;
    int threshold;  // of 32767
};
struct LightLimiterChannelStatistics {
    float maxInputLevel, maxGainReduction;
};
struct AudioDeviceName {
    char name[0x100];
};

// --- renderer ---
void InitializeAudioRendererParameter(AudioRendererParameter* out);
bool IsValidAudioRendererParameter(const AudioRendererParameter& param);
size_t GetAudioRendererWorkBufferSize(const AudioRendererParameter& param);
size_t GetAudioRendererConfigWorkBufferSize(const AudioRendererParameter& param);
Result OpenAudioRenderer(AudioRendererHandle* out, os::SystemEvent* event, const AudioRendererParameter& param,
                         void* buffer, size_t size);
Result InitializeAudioRendererConfig(AudioRendererConfig* out, const AudioRendererParameter& param, void* buffer,
                                     size_t size);
Result StartAudioRenderer(AudioRendererHandle handle);
void StopAudioRenderer(AudioRendererHandle handle);
void CloseAudioRenderer(AudioRendererHandle handle);
Result RequestUpdateAudioRenderer(AudioRendererHandle handle, const AudioRendererConfig* config);
void SetAudioRendererVoiceDropParameter(AudioRendererHandle handle, float param);
Result AcquireAudioDeviceNotificationForOutput(os::SystemEvent* event);
Result GetActiveAudioOutputDeviceName(AudioDeviceName* out);

// --- memory pools ---
bool AcquireMemoryPool(AudioRendererConfig* config, MemoryPoolType* pool, void* address, size_t size);
void ReleaseMemoryPool(AudioRendererConfig* config, MemoryPoolType* pool);
bool RequestAttachMemoryPool(MemoryPoolType* pool);
bool RequestDetachMemoryPool(MemoryPoolType* pool);
MemoryPoolType::State GetMemoryPoolState(const MemoryPoolType* pool);
void* GetMemoryPoolAddress(const MemoryPoolType* pool);
size_t GetMemoryPoolSize(const MemoryPoolType* pool);
void CopyMemoryPoolData(const MemoryPoolType* pool, void* dest, const void* src, size_t size);

// --- voices ---
size_t GetSampleByteSize(SampleFormat format);
Result ParseAdpcmHeader(AdpcmHeaderInfo* out, const void* header, size_t size);
bool AcquireVoiceSlot(AudioRendererConfig* config, VoiceType* voice, int sampleRate, int channelCount,
                      SampleFormat format, int priority, const void* parameter, size_t parameterSize);
void ReleaseVoiceSlot(AudioRendererConfig* config, VoiceType* voice);
bool IsVoiceValid(const VoiceType* voice);
bool AppendWaveBuffer(VoiceType* voice, const WaveBuffer* buffer);
const WaveBuffer* GetReleasedWaveBuffer(VoiceType* voice);
int GetWaveBufferCount(const VoiceType* voice);
void FlushWaveBuffers(VoiceType* voice);
void SetVoicePlayState(VoiceType* voice, VoiceType::PlayState state);
VoiceType::PlayState GetVoicePlayState(const VoiceType* voice);
void SetVoiceSrcQuality(VoiceType* voice, VoiceType::SrcQuality quality);
void SetVoicePitch(VoiceType* voice, float pitch);
float GetVoicePitch(const VoiceType* voice);
void SetVoiceVolume(VoiceType* voice, float volume);
void SetVoicePriority(VoiceType* voice, int priority);
int GetVoicePriority(const VoiceType* voice);
int GetVoiceSampleRate(const VoiceType* voice);
int GetVoiceChannelCount(const VoiceType* voice);
uint64_t GetVoicePlayedSampleCount(const VoiceType* voice);
bool IsVoiceDroppedFlagOn(const VoiceType* voice);
void ResetVoiceDroppedFlag(VoiceType* voice);
void SetVoiceBiquadFilterParameter(VoiceType* voice, int index, const TBiquadFilterParameter<float>& param);
void SetVoiceDestination(AudioRendererConfig* config, VoiceType* voice, SubMixType* mix);
void SetVoiceDestination(AudioRendererConfig* config, VoiceType* voice, FinalMixType* mix);
void SetVoiceDestination(AudioRendererConfig* config, VoiceType* voice, SplitterType* splitter);
void ClearVoiceDestination(AudioRendererConfig* config, VoiceType* voice);
void SetVoiceMixVolume(VoiceType* voice, SubMixType* mix, float volume, int source, int destination);
void SetVoiceMixVolume(VoiceType* voice, FinalMixType* mix, float volume, int source, int destination);

// --- mixes ---
bool AcquireSplitter(AudioRendererConfig* config, SplitterType* splitter, int sampleRate, int sourceChannels,
                     int destinationCount);
void ReleaseSplitter(AudioRendererConfig* config, SplitterType* splitter);
void SetSplitterDestination(AudioRendererConfig* config, SplitterType* splitter, int index, SubMixType* mix);
void ClearSplitterDestination(AudioRendererConfig* config, SplitterType* splitter, int index);
void SetSplitterMixVolume(SplitterType* splitter, int index, SubMixType* mix, float volume, int source,
                          int destination);
bool AcquireSubMix(AudioRendererConfig* config, SubMixType* mix, int sampleRate, int bufferCount);
void ReleaseSubMix(AudioRendererConfig* config, SubMixType* mix);
void SetSubMixDestination(AudioRendererConfig* config, SubMixType* source, SubMixType* destination);
void SetSubMixDestination(AudioRendererConfig* config, SubMixType* source, FinalMixType* destination);
void SetSubMixVolume(SubMixType* mix, float volume);
void SetSubMixMixVolume(SubMixType* source, SubMixType* mix, float volume, int from, int to);
void SetSubMixMixVolume(SubMixType* source, FinalMixType* mix, float volume, int from, int to);
bool AcquireFinalMix(AudioRendererConfig* config, FinalMixType* mix, int bufferCount);
void ReleaseFinalMix(AudioRendererConfig* config, FinalMixType* mix);
void SetFinalMixVolume(FinalMixType* mix, float volume);
Result AddDeviceSink(AudioRendererConfig* config, DeviceSinkType* sink, FinalMixType* mix, const int8_t* input,
                     int channelCount, const char* deviceName);
void RemoveDeviceSink(AudioRendererConfig* config, DeviceSinkType* sink, FinalMixType* mix);
size_t GetRequiredBufferSizeForCircularBufferSink(const AudioRendererParameter* param, int channelCount,
                                                  int frameCount, SampleFormat format);
void RemoveCircularBufferSink(AudioRendererConfig* config, CircularBufferSinkType* sink, FinalMixType* mix);
size_t ReadCircularBufferSink(CircularBufferSinkType* sink, void* buffer, size_t size);

// --- effects of a mix ---
size_t GetRequiredBufferSizeForAuxSendReturnBuffer(const AudioRendererParameter* param, int frameCount,
                                                   int channelCount);
Result AddAux(AudioRendererConfig* config, AuxType* aux, SubMixType* mix, void* send, void* ret, size_t size);
Result AddAux(AudioRendererConfig* config, AuxType* aux, FinalMixType* mix, void* send, void* ret, size_t size);
void RemoveAux(AudioRendererConfig* config, AuxType* aux, SubMixType* mix);
void RemoveAux(AudioRendererConfig* config, AuxType* aux, FinalMixType* mix);
void SetAuxEnabled(AuxType* aux, bool enabled);
bool IsAuxRemovable(const AuxType* aux);
void SetAuxInputOutput(AuxType* aux, const int8_t* input, const int8_t* output, int count);
int ReadAuxSendBuffer(AuxType* aux, int* buffer, int count);
int WriteAuxReturnBuffer(AuxType* aux, const int* buffer, int count);

size_t GetRequiredBufferSizeForDelay(TimeSpan maxDelay, int sampleRate, int channelCount);
Result AddDelay(AudioRendererConfig* config, DelayType* delay, void* buffer, size_t size, SubMixType* mix,
                TimeSpan maxDelay, int channelCount);
void* RemoveDelay(AudioRendererConfig* config, DelayType* delay, SubMixType* mix);
void SetDelayEnabled(DelayType* delay, bool enabled);
bool IsDelayRemovable(const DelayType* delay);
void SetDelayInputOutput(DelayType* delay, const int8_t* input, const int8_t* output, int count);
void SetDelayParameters(DelayType* delay, const DelayParameterSet* param);
void SetDelayTime(DelayType* delay, TimeSpan time);
void SetDelayInGain(DelayType* delay, float gain);
void SetDelayFeedbackGain(DelayType* delay, float gain);
void SetDelayDryGain(DelayType* delay, float gain);
void SetDelayChannelSpread(DelayType* delay, float spread);
void SetDelayLowPassAmount(DelayType* delay, float amount);

size_t GetRequiredBufferSizeForReverb(int sampleRate, int channelCount);
Result AddReverb(AudioRendererConfig* config, ReverbType* reverb, void* buffer, size_t size, SubMixType* mix,
                 int channelCount);
void* RemoveReverb(AudioRendererConfig* config, ReverbType* reverb, SubMixType* mix);
void SetReverbEnabled(ReverbType* reverb, bool enabled);
bool IsReverbRemovable(const ReverbType* reverb);
void SetReverbInputOutput(ReverbType* reverb, const int8_t* input, const int8_t* output, int count);
void SetReverbParameters(ReverbType* reverb, const ReverbParameterSet* param);

size_t GetRequiredBufferSizeForI3dl2Reverb(int sampleRate, int channelCount);
Result AddI3dl2Reverb(AudioRendererConfig* config, I3dl2ReverbType* reverb, void* buffer, size_t size, SubMixType* mix,
                      int channelCount);
void* RemoveI3dl2Reverb(AudioRendererConfig* config, I3dl2ReverbType* reverb, SubMixType* mix);
void SetI3dl2ReverbEnabled(I3dl2ReverbType* reverb, bool enabled);
bool IsI3dl2ReverbRemovable(const I3dl2ReverbType* reverb);
void SetI3dl2ReverbInputOutput(I3dl2ReverbType* reverb, const int8_t* input, const int8_t* output, int count);
void SetI3dl2ReverbParameters(I3dl2ReverbType* reverb, const I3dl2ReverbParameterSet* param);
void SetI3dl2ReverbRoomGain(I3dl2ReverbType* reverb, float gain);
void SetI3dl2ReverbRoomHfGain(I3dl2ReverbType* reverb, float gain);
void SetI3dl2ReverbReverbGain(I3dl2ReverbType* reverb, float gain);
void SetI3dl2ReverbReflectionsGain(I3dl2ReverbType* reverb, float gain);
void SetI3dl2ReverbHfReference(I3dl2ReverbType* reverb, float hz);
void SetI3dl2ReverbLateReverbDecayTime(I3dl2ReverbType* reverb, TimeSpan time);
void SetI3dl2ReverbLateReverbDelayTime(I3dl2ReverbType* reverb, TimeSpan time);
void SetI3dl2ReverbReflectionDelayTime(I3dl2ReverbType* reverb, TimeSpan time);
void SetI3dl2ReverbLateReverbHfDecayRatio(I3dl2ReverbType* reverb, float ratio);
void SetI3dl2ReverbLateReverbDiffusion(I3dl2ReverbType* reverb, float percent);
void SetI3dl2ReverbLateReverbDensity(I3dl2ReverbType* reverb, float percent);

Result AddCompressor(AudioRendererConfig* config, CompressorType* compressor, SubMixType* mix, int channelCount);
void RemoveCompressor(AudioRendererConfig* config, CompressorType* compressor, SubMixType* mix);
void RemoveCompressor(AudioRendererConfig* config, CompressorType* compressor, FinalMixType* mix);
void SetCompressorEnabled(CompressorType* compressor, bool enabled);
bool IsCompressorRemovable(const CompressorType* compressor);
void SetCompressorInputOutput(CompressorType* compressor, const int8_t* input, const int8_t* output, int count);
void SetCompressorThreshold(CompressorType* compressor, float db);
void SetCompressorRatio(CompressorType* compressor, float ratio);
void SetCompressorAttackTime(CompressorType* compressor, TimeSpan time);
void SetCompressorReleaseTime(CompressorType* compressor, TimeSpan time);
void SetCompressorOutGain(CompressorType* compressor, float db);
void SetCompressorMakeupGainEnabled(CompressorType* compressor, bool enabled);

size_t GetRequiredBufferSizeForLightLimiter(TimeSpan maxLookAhead, int sampleRate, int channelCount);
Result AddLightLimiter(AudioRendererConfig* config, LightLimiterType* limiter, void* buffer, size_t size,
                       SubMixType* mix, TimeSpan maxLookAhead, int channelCount);
void* RemoveLightLimiter(AudioRendererConfig* config, LightLimiterType* limiter, SubMixType* mix);
void SetLightLimiterEnabled(LightLimiterType* limiter, bool enabled);
bool IsLightLimiterRemovable(const LightLimiterType* limiter);
void SetLightLimiterInputOutput(LightLimiterType* limiter, const int8_t* input, const int8_t* output, int count);
void SetLightLimiterParameters(LightLimiterType* limiter, const LightLimiterParameterSet* param);
void SetLightLimiterStatisticsEnabled(LightLimiterType* limiter, bool enabled);
void GetLightLimiterChannelStatistics(LightLimiterChannelStatistics* out, const LightLimiterType* limiter,
                                      int channel);

Result AddBiquadFilter(AudioRendererConfig* config, BiquadFilterType* filter, SubMixType* mix);
void RemoveBiquadFilter(AudioRendererConfig* config, BiquadFilterType* filter, SubMixType* mix);
void SetBiquadFilterEnabled(BiquadFilterType* filter, bool enabled);
bool IsBiquadFilterRemovable(const BiquadFilterType* filter);
void SetBiquadFilterInputOutput(BiquadFilterType* filter, const int8_t* input, const int8_t* output, int count);
void SetBiquadFilterParameter(BiquadFilterType* filter, const TBiquadFilterParameter<float>& param);

// --- effects on buffers of the program: blocks of sampleCount samples per channel ---
size_t GetRequiredBufferSizeForAuxDelay(TimeSpan maxDelay, int sampleRate, int channelCount);
void InitializeAuxDelay(AuxDelayType* delay, void* buffer, size_t size, TimeSpan maxDelay, int sampleRate,
                        int channelCount);
void SetAuxDelayParameters(AuxDelayType* delay, const DelayParameterSet* param);
void SetAuxDelayInputOutput(AuxDelayType* delay, const int8_t* input, const int8_t* output, int count);
void ProcessAuxDelay(AuxDelayType* delay, int* out, const int* in, uint32_t sampleCount);

size_t GetRequiredBufferSizeForAuxReverb(int sampleRate, int channelCount);
void InitializeAuxReverb(AuxReverbType* reverb, void* buffer, size_t size, int sampleRate, int channelCount);
void SetAuxReverbParameters(AuxReverbType* reverb, const ReverbParameterSet* param);
void SetAuxReverbInputOutput(AuxReverbType* reverb, const int8_t* input, const int8_t* output, int count);
void ProcessAuxReverb(AuxReverbType* reverb, int* out, const int* in, uint32_t sampleCount);

size_t GetRequiredBufferSizeForAuxI3dl2Reverb(int sampleRate, int channelCount);
void InitializeAuxI3dl2Reverb(AuxI3dl2ReverbType* reverb, void* buffer, size_t size, int sampleRate, int channelCount);
void SetAuxI3dl2ReverbParameters(AuxI3dl2ReverbType* reverb, const I3dl2ReverbParameterSet* param);
void SetAuxI3dl2ReverbInputOutput(AuxI3dl2ReverbType* reverb, const int8_t* input, const int8_t* output, int count);
void ProcessAuxI3dl2Reverb(AuxI3dl2ReverbType* reverb, int* out, const int* in, uint32_t sampleCount);

size_t GetRequiredBufferSizeForAuxCompressor();
void InitializeAuxCompressor(AuxCompressorType* compressor, void* buffer, size_t size, int sampleRate,
                             int channelCount);
void SetAuxCompressorParameters(AuxCompressorType* compressor, const CompressorParameterSet* param);
void SetAuxCompressorInputOutput(AuxCompressorType* compressor, const int8_t* input, const int8_t* output, int count);
void ProcessAuxCompressor(AuxCompressorType* compressor, int* out, const int* in, uint32_t sampleCount);

size_t GetRequiredBufferSizeForAuxLimiter(TimeSpan maxLookAhead, int sampleRate, int channelCount);
void InitializeAuxLimiter(AuxLimiterType* limiter, void* buffer, size_t size, TimeSpan maxLookAhead, TimeSpan maxHold,
                          int sampleRate, int channelCount);
void SetAuxLimiterParameters(AuxLimiterType* limiter, const LimiterParameterSet* param);
void SetAuxLimiterInputOutput(AuxLimiterType* limiter, const int8_t* input, const int8_t* output, int count);
void ProcessAuxLimiter(AuxLimiterType* limiter, int* out, const int* in, uint32_t sampleCount);

size_t GetRequiredBufferSizeForAuxLightLimiter(TimeSpan maxLookAhead, int sampleRate, int channelCount);
void InitializeAuxLightLimiter(AuxLightLimiterType* limiter, void* buffer, size_t size, TimeSpan maxLookAhead,
                               int sampleRate, int channelCount);
void SetAuxLightLimiterParameters(AuxLightLimiterType* limiter, const LightLimiterParameterSet* param);
void SetAuxLightLimiterInputOutput(AuxLightLimiterType* limiter, const int8_t* input, const int8_t* output, int count);
void GetAuxLightLimiterInputOutput(int8_t* input, int8_t* output, int* count, const AuxLightLimiterType* limiter, int max);
void ProcessAuxLightLimiter(AuxLightLimiterType* limiter, int* out, const int* in, uint32_t sampleCount);
}  // namespace nn::audio

namespace port {
// Gets every frame the renderer makes (on its thread): front left, front right, centre, low frequency,
// back left, back right; -1..1.
void SetAudioTap(void (*tap)(const float* const ch[6], int samples));
// The active output changed (TV or handheld); nn::oe calls it.
void NotifyAudioDevice();
}  // namespace port
