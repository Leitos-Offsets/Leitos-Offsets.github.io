#pragma once
/*
 * =============================================================
 *                      Leito's Offsets
 * -------------------------------------------------------------
 *  Dumped With     : Private Dumper
 *  Roblox Version  : version-43c2aca1168645f1
 *  Dumper Version  : 3.0
 *  Dumped At       : 20:01 17/12/2026
 *  Total Offsets   : 12464
 * =============================================================
 */

#include <cstdint>
#include <string>

namespace Offsets {
    inline std::string ClientVersion = "version-43c2aca1168645f1";

    namespace DataModel {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t Pointer = 0x93EAC30;
     inline constexpr uintptr_t StringLength = 0x78;
     inline constexpr uintptr_t Workspace = 0x168;
    }

    namespace VisualEngine {
     inline constexpr uintptr_t Dimensions = 0xB10;
     inline constexpr uintptr_t FakeDataModel = 0xAF0;
     inline constexpr uintptr_t Pointer = 0x8E87778;
     inline constexpr uintptr_t RenderView = 0xC50;
     inline constexpr uintptr_t ViewMatrix = 0x1B0;
    }

    namespace FakeDataModel {
     inline constexpr uintptr_t RealDataModel = 0x1F8;
     inline constexpr uintptr_t WorkspaceCache = 0x358;
    }

    namespace Instance {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenIndirect = 0x1;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ClassDescriptor {
     inline constexpr uintptr_t Base = 0x1B8;
     inline constexpr uintptr_t Derived = 0x1D0;
     inline constexpr uintptr_t Name = 0x8;
     inline constexpr uintptr_t Properties = 0x208;
    }

    namespace PropertyDescriptor {
     inline constexpr uintptr_t Id = 0x1C;
     inline constexpr uintptr_t Name = 0x8;
     inline constexpr uintptr_t Owner = 0x30;
    }

    namespace Reflection {
     inline constexpr uintptr_t AccessorGet = 0x18;
     inline constexpr uintptr_t AccessorSet = 0x20;
     inline constexpr uintptr_t AccessoryBase = 0x9342A00;
     inline constexpr uintptr_t AccessoryDescriptionBase = 0x938F700;
     inline constexpr uintptr_t AccessoryDescriptionDescriptor = 0x93684C0;
     inline constexpr uintptr_t AccessoryDescriptionPropertyList = 0x93686C8;
     inline constexpr uintptr_t AccessoryDescriptor = 0x9342C50;
     inline constexpr uintptr_t AccessoryPropertyList = 0x9342E58;
     inline constexpr uintptr_t AccountServiceBase = 0x938F700;
     inline constexpr uintptr_t AccountServiceDescriptor = 0x9452400;
     inline constexpr uintptr_t AccountServicePropertyList = 0x9452608;
     inline constexpr uintptr_t AccoutrementBase = 0x938F700;
     inline constexpr uintptr_t AccoutrementDescriptor = 0x9342A00;
     inline constexpr uintptr_t AccoutrementPropertyList = 0x9342C08;
     inline constexpr uintptr_t AchievementServiceBase = 0x938F700;
     inline constexpr uintptr_t AchievementServiceDescriptor = 0x9368270;
     inline constexpr uintptr_t AchievementServicePropertyList = 0x9368478;
     inline constexpr uintptr_t ActorBase = 0x92EFD60;
     inline constexpr uintptr_t ActorDescriptor = 0x93427B0;
     inline constexpr uintptr_t ActorPropertyList = 0x93429B8;
     inline constexpr uintptr_t AdGuiBase = 0x92E1810;
     inline constexpr uintptr_t AdGuiDescriptor = 0x9369AD0;
     inline constexpr uintptr_t AdGuiPropertyList = 0x9369CD8;
     inline constexpr uintptr_t AdPlacementBase = 0x938F700;
     inline constexpr uintptr_t AdPlacementDescriptor = 0x9369830;
     inline constexpr uintptr_t AdPlacementPropertyList = 0x9369A38;
     inline constexpr uintptr_t AdPortalBase = 0x938F700;
     inline constexpr uintptr_t AdPortalDescriptor = 0x93695E0;
     inline constexpr uintptr_t AdPortalPropertyList = 0x93697E8;
     inline constexpr uintptr_t AdServiceBase = 0x938F700;
     inline constexpr uintptr_t AdServiceDescriptor = 0x9369390;
     inline constexpr uintptr_t AdServicePropertyList = 0x9369598;
     inline constexpr uintptr_t AdvancedDraggerBase = 0x938F700;
     inline constexpr uintptr_t AdvancedDraggerDescriptor = 0x9343240;
     inline constexpr uintptr_t AdvancedDraggerPropertyList = 0x9343448;
     inline constexpr uintptr_t AirControllerBase = 0x92F3F70;
     inline constexpr uintptr_t AirControllerDescriptor = 0x92F6A10;
     inline constexpr uintptr_t AirControllerPropertyList = 0x92F6C18;
     inline constexpr uintptr_t AlignOrientationBase = 0x92F41C0;
     inline constexpr uintptr_t AlignOrientationDescriptor = 0x92F67C0;
     inline constexpr uintptr_t AlignOrientationPropertyList = 0x92F69C8;
     inline constexpr uintptr_t AlignPositionBase = 0x92F41C0;
     inline constexpr uintptr_t AlignPositionDescriptor = 0x92F6570;
     inline constexpr uintptr_t AlignPositionPropertyList = 0x92F6778;
     inline constexpr uintptr_t AnalyticsServiceBase = 0x938F700;
     inline constexpr uintptr_t AnalyticsServiceDescriptor = 0x9342560;
     inline constexpr uintptr_t AnalyticsServicePropertyList = 0x9342768;
     inline constexpr uintptr_t AngularVelocityBase = 0x92F41C0;
     inline constexpr uintptr_t AngularVelocityDescriptor = 0x92F6320;
     inline constexpr uintptr_t AngularVelocityPropertyList = 0x92F6528;
     inline constexpr uintptr_t AnimatedImageServiceBase = 0x938F700;
     inline constexpr uintptr_t AnimatedImageServiceDescriptor = 0x9387FC0;
     inline constexpr uintptr_t AnimatedImageServicePropertyList = 0x93881C8;
     inline constexpr uintptr_t AnimationBase = 0x938F700;
     inline constexpr uintptr_t AnimationBindingBase = 0x938F700;
     inline constexpr uintptr_t AnimationBindingDescriptor = 0x9388310;
     inline constexpr uintptr_t AnimationBindingPropertyList = 0x9388518;
     inline constexpr uintptr_t AnimationClipBase = 0x938F700;
     inline constexpr uintptr_t AnimationClipDescriptor = 0x92DACA0;
     inline constexpr uintptr_t AnimationClipPropertyList = 0x92DAEA8;
     inline constexpr uintptr_t AnimationClipProviderBase = 0x938F700;
     inline constexpr uintptr_t AnimationClipProviderDescriptor = 0x92DAA40;
     inline constexpr uintptr_t AnimationClipProviderPropertyList = 0x92DAC48;
     inline constexpr uintptr_t AnimationConstraintBase = 0x92F41C0;
     inline constexpr uintptr_t AnimationConstraintDescriptor = 0x9367FD0;
     inline constexpr uintptr_t AnimationConstraintPropertyList = 0x93681D8;
     inline constexpr uintptr_t AnimationControllerBase = 0x938F700;
     inline constexpr uintptr_t AnimationControllerDescriptor = 0x92DA7F0;
     inline constexpr uintptr_t AnimationControllerPropertyList = 0x92DA9F8;
     inline constexpr uintptr_t AnimationDescriptor = 0x92D9EB0;
     inline constexpr uintptr_t AnimationFromVideoCreatorServiceBase = 0x938F700;
     inline constexpr uintptr_t AnimationFromVideoCreatorServiceDescriptor = 0x9367D80;
     inline constexpr uintptr_t AnimationFromVideoCreatorServicePropertyList = 0x9367F88;
     inline constexpr uintptr_t AnimationGraphDefinitionBase = 0x92DACA0;
     inline constexpr uintptr_t AnimationGraphDefinitionDescriptor = 0x92DA5A0;
     inline constexpr uintptr_t AnimationGraphDefinitionPropertyList = 0x92DA7A8;
     inline constexpr uintptr_t AnimationNodeDefinitionBase = 0x938F700;
     inline constexpr uintptr_t AnimationNodeDefinitionDescriptor = 0x92DA350;
     inline constexpr uintptr_t AnimationNodeDefinitionPropertyList = 0x92DA558;
     inline constexpr uintptr_t AnimationPlayerBase = 0x938F700;
     inline constexpr uintptr_t AnimationPlayerDescriptor = 0x9387D70;
     inline constexpr uintptr_t AnimationPlayerPropertyList = 0x9387F78;
     inline constexpr uintptr_t AnimationPropertyList = 0x92DA0B8;
     inline constexpr uintptr_t AnimationRigDataBase = 0x938F700;
     inline constexpr uintptr_t AnimationRigDataDescriptor = 0x92D9C60;
     inline constexpr uintptr_t AnimationRigDataPropertyList = 0x92D9E68;
     inline constexpr uintptr_t AnimationStreamTrackBase = 0x938F700;
     inline constexpr uintptr_t AnimationStreamTrackDescriptor = 0x92D99C0;
     inline constexpr uintptr_t AnimationStreamTrackPropertyList = 0x92D9BC8;
     inline constexpr uintptr_t AnimationTrackBase = 0x938F700;
     inline constexpr uintptr_t AnimationTrackDescriptor = 0x92D9720;
     inline constexpr uintptr_t AnimationTrackPropertyList = 0x92D9928;
     inline constexpr uintptr_t AnimationValueNodeDefinitionBase = 0x938F700;
     inline constexpr uintptr_t AnimationValueNodeDefinitionDescriptor = 0x92D94D0;
     inline constexpr uintptr_t AnimationValueNodeDefinitionPropertyList = 0x92D96D8;
     inline constexpr uintptr_t AnimationValueOutputDefinitionBase = 0x938F700;
     inline constexpr uintptr_t AnimationValueOutputDefinitionDescriptor = 0x92D9280;
     inline constexpr uintptr_t AnimationValueOutputDefinitionPropertyList = 0x92D9488;
     inline constexpr uintptr_t AnimatorBase = 0x938F700;
     inline constexpr uintptr_t AnimatorDescriptor = 0x92D8FD0;
     inline constexpr uintptr_t AnimatorPropertyList = 0x92D91D8;
     inline constexpr uintptr_t AppAgeSignalsServiceBase = 0x938F700;
     inline constexpr uintptr_t AppAgeSignalsServiceDescriptor = 0x9367B30;
     inline constexpr uintptr_t AppAgeSignalsServicePropertyList = 0x9367D38;
     inline constexpr uintptr_t AppLifecycleObserverServiceBase = 0x938F700;
     inline constexpr uintptr_t AppLifecycleObserverServiceDescriptor = 0x93678E0;
     inline constexpr uintptr_t AppLifecycleObserverServicePropertyList = 0x9367AE8;
     inline constexpr uintptr_t AppRatingPromptServiceBase = 0x938F700;
     inline constexpr uintptr_t AppRatingPromptServiceDescriptor = 0x9367690;
     inline constexpr uintptr_t AppRatingPromptServicePropertyList = 0x9367898;
     inline constexpr uintptr_t AppStorageServiceBase = 0x9301A00;
     inline constexpr uintptr_t AppStorageServiceDescriptor = 0x9304700;
     inline constexpr uintptr_t AppStorageServicePropertyList = 0x9304908;
     inline constexpr uintptr_t AppUpdateServiceBase = 0x938F700;
     inline constexpr uintptr_t AppUpdateServiceDescriptor = 0x932C520;
     inline constexpr uintptr_t AppUpdateServicePropertyList = 0x932C728;
     inline constexpr uintptr_t ArcHandlesBase = 0x9320990;
     inline constexpr uintptr_t ArcHandlesDescriptor = 0x932C2D0;
     inline constexpr uintptr_t ArcHandlesPropertyList = 0x932C4D8;
     inline constexpr uintptr_t AssetCounterServiceBase = 0x938F700;
     inline constexpr uintptr_t AssetCounterServiceDescriptor = 0x92F8510;
     inline constexpr uintptr_t AssetCounterServicePropertyList = 0x92F8718;
     inline constexpr uintptr_t AssetDeliveryProxyBase = 0x938F700;
     inline constexpr uintptr_t AssetDeliveryProxyDescriptor = 0x9372660;
     inline constexpr uintptr_t AssetDeliveryProxyPropertyList = 0x9372868;
     inline constexpr uintptr_t AssetPatchSettingsBase = 0x938F700;
     inline constexpr uintptr_t AssetPatchSettingsDescriptor = 0x9372410;
     inline constexpr uintptr_t AssetPatchSettingsPropertyList = 0x9372618;
     inline constexpr uintptr_t AssetQualityServiceBase = 0x938F700;
     inline constexpr uintptr_t AssetQualityServiceDescriptor = 0x92F82C0;
     inline constexpr uintptr_t AssetQualityServicePropertyList = 0x92F84C8;
     inline constexpr uintptr_t AssetServiceBase = 0x938F700;
     inline constexpr uintptr_t AssetServiceDescriptor = 0x92F7B40;
     inline constexpr uintptr_t AssetServicePropertyList = 0x92F7D48;
     inline constexpr uintptr_t AssetSoundEffectBase = 0x9348450;
     inline constexpr uintptr_t AssetSoundEffectDescriptor = 0x934CE50;
     inline constexpr uintptr_t AssetSoundEffectPropertyList = 0x934D058;
     inline constexpr uintptr_t AtmosphereBase = 0x938F700;
     inline constexpr uintptr_t AtmosphereDescriptor = 0x932C080;
     inline constexpr uintptr_t AtmospherePropertyList = 0x932C288;
     inline constexpr uintptr_t AtmosphereSensorBase = 0x92EC4D0;
     inline constexpr uintptr_t AtmosphereSensorDescriptor = 0x92F60D0;
     inline constexpr uintptr_t AtmosphereSensorPropertyList = 0x92F62D8;
     inline constexpr uintptr_t AttachmentBase = 0x938F700;
     inline constexpr uintptr_t AttachmentDescriptor = 0x92F5E80;
     inline constexpr uintptr_t AttachmentPropertyList = 0x92F6088;
     inline constexpr uintptr_t AudioAnalyzerBase = 0x938F700;
     inline constexpr uintptr_t AudioAnalyzerDescriptor = 0x934CC00;
     inline constexpr uintptr_t AudioAnalyzerPropertyList = 0x934CE08;
     inline constexpr uintptr_t AudioChannelMixerBase = 0x938F700;
     inline constexpr uintptr_t AudioChannelMixerDescriptor = 0x934C9B0;
     inline constexpr uintptr_t AudioChannelMixerPropertyList = 0x934CBB8;
     inline constexpr uintptr_t AudioChannelSplitterBase = 0x938F700;
     inline constexpr uintptr_t AudioChannelSplitterDescriptor = 0x934C760;
     inline constexpr uintptr_t AudioChannelSplitterPropertyList = 0x934C968;
     inline constexpr uintptr_t AudioChorusBase = 0x938F700;
     inline constexpr uintptr_t AudioChorusDescriptor = 0x934C510;
     inline constexpr uintptr_t AudioChorusPropertyList = 0x934C718;
     inline constexpr uintptr_t AudioCompressorBase = 0x938F700;
     inline constexpr uintptr_t AudioCompressorDescriptor = 0x934C2C0;
     inline constexpr uintptr_t AudioCompressorPropertyList = 0x934C4C8;
     inline constexpr uintptr_t AudioDeviceInputBase = 0x938F700;
     inline constexpr uintptr_t AudioDeviceInputDescriptor = 0x934C020;
     inline constexpr uintptr_t AudioDeviceInputPropertyList = 0x934C228;
     inline constexpr uintptr_t AudioDeviceOutputBase = 0x938F700;
     inline constexpr uintptr_t AudioDeviceOutputDescriptor = 0x934BD80;
     inline constexpr uintptr_t AudioDeviceOutputPropertyList = 0x934BF88;
     inline constexpr uintptr_t AudioDistortionBase = 0x938F700;
     inline constexpr uintptr_t AudioDistortionDescriptor = 0x934BB30;
     inline constexpr uintptr_t AudioDistortionPropertyList = 0x934BD38;
     inline constexpr uintptr_t AudioEchoBase = 0x938F700;
     inline constexpr uintptr_t AudioEchoDescriptor = 0x934B8E0;
     inline constexpr uintptr_t AudioEchoPropertyList = 0x934BAE8;
     inline constexpr uintptr_t AudioEmitterBase = 0x938F700;
     inline constexpr uintptr_t AudioEmitterDescriptor = 0x934B620;
     inline constexpr uintptr_t AudioEmitterPropertyList = 0x934B828;
     inline constexpr uintptr_t AudioEqualizerBase = 0x938F700;
     inline constexpr uintptr_t AudioEqualizerDescriptor = 0x934B3D0;
     inline constexpr uintptr_t AudioEqualizerPropertyList = 0x934B5D8;
     inline constexpr uintptr_t AudioFaderBase = 0x938F700;
     inline constexpr uintptr_t AudioFaderDescriptor = 0x934B180;
     inline constexpr uintptr_t AudioFaderPropertyList = 0x934B388;
     inline constexpr uintptr_t AudioFilterBase = 0x938F700;
     inline constexpr uintptr_t AudioFilterDescriptor = 0x934AF30;
     inline constexpr uintptr_t AudioFilterPropertyList = 0x934B138;
     inline constexpr uintptr_t AudioFlangerBase = 0x938F700;
     inline constexpr uintptr_t AudioFlangerDescriptor = 0x934ACE0;
     inline constexpr uintptr_t AudioFlangerPropertyList = 0x934AEE8;
     inline constexpr uintptr_t AudioFocusServiceBase = 0x938F700;
     inline constexpr uintptr_t AudioFocusServiceDescriptor = 0x9451A90;
     inline constexpr uintptr_t AudioFocusServicePropertyList = 0x9451C98;
     inline constexpr uintptr_t AudioGateBase = 0x938F700;
     inline constexpr uintptr_t AudioGateDescriptor = 0x934AA90;
     inline constexpr uintptr_t AudioGatePropertyList = 0x934AC98;
     inline constexpr uintptr_t AudioLimiterBase = 0x938F700;
     inline constexpr uintptr_t AudioLimiterDescriptor = 0x934A840;
     inline constexpr uintptr_t AudioLimiterPropertyList = 0x934AA48;
     inline constexpr uintptr_t AudioListenerBase = 0x938F700;
     inline constexpr uintptr_t AudioListenerDescriptor = 0x934A570;
     inline constexpr uintptr_t AudioListenerPropertyList = 0x934A778;
     inline constexpr uintptr_t AudioPagesBase = 0x936AB80;
     inline constexpr uintptr_t AudioPagesDescriptor = 0x932BE30;
     inline constexpr uintptr_t AudioPagesPropertyList = 0x932C038;
     inline constexpr uintptr_t AudioPitchShifterBase = 0x938F700;
     inline constexpr uintptr_t AudioPitchShifterDescriptor = 0x934A320;
     inline constexpr uintptr_t AudioPitchShifterPropertyList = 0x934A528;
     inline constexpr uintptr_t AudioPlayerBase = 0x938F700;
     inline constexpr uintptr_t AudioPlayerDescriptor = 0x934A0B0;
     inline constexpr uintptr_t AudioPlayerPropertyList = 0x934A2B8;
     inline constexpr uintptr_t AudioRecorderBase = 0x938F700;
     inline constexpr uintptr_t AudioRecorderDescriptor = 0x9349E60;
     inline constexpr uintptr_t AudioRecorderPropertyList = 0x934A068;
     inline constexpr uintptr_t AudioReverbBase = 0x938F700;
     inline constexpr uintptr_t AudioReverbDescriptor = 0x9349C10;
     inline constexpr uintptr_t AudioReverbPropertyList = 0x9349E18;
     inline constexpr uintptr_t AudioSearchParamsBase = 0x938F700;
     inline constexpr uintptr_t AudioSearchParamsDescriptor = 0x932BBE0;
     inline constexpr uintptr_t AudioSearchParamsPropertyList = 0x932BDE8;
     inline constexpr uintptr_t AudioSpeechToTextBase = 0x938F700;
     inline constexpr uintptr_t AudioSpeechToTextDescriptor = 0x93499C0;
     inline constexpr uintptr_t AudioSpeechToTextPropertyList = 0x9349BC8;
     inline constexpr uintptr_t AudioStreamReaderBase = 0x938F700;
     inline constexpr uintptr_t AudioStreamReaderDescriptor = 0x9349770;
     inline constexpr uintptr_t AudioStreamReaderPropertyList = 0x9349978;
     inline constexpr uintptr_t AudioStreamWriterBase = 0x938F700;
     inline constexpr uintptr_t AudioStreamWriterDescriptor = 0x9349520;
     inline constexpr uintptr_t AudioStreamWriterPropertyList = 0x9349728;
     inline constexpr uintptr_t AudioTextToSpeechBase = 0x938F700;
     inline constexpr uintptr_t AudioTextToSpeechDescriptor = 0x93492D0;
     inline constexpr uintptr_t AudioTextToSpeechPropertyList = 0x93494D8;
     inline constexpr uintptr_t AudioTremoloBase = 0x938F700;
     inline constexpr uintptr_t AudioTremoloDescriptor = 0x9349080;
     inline constexpr uintptr_t AudioTremoloPropertyList = 0x9349288;
     inline constexpr uintptr_t AudioWindSynthesizerBase = 0x938F700;
     inline constexpr uintptr_t AudioWindSynthesizerDescriptor = 0x9348DE0;
     inline constexpr uintptr_t AudioWindSynthesizerPropertyList = 0x9348FE8;
     inline constexpr uintptr_t AuroraScriptBase = 0x9357260;
     inline constexpr uintptr_t AuroraScriptDescriptor = 0x935F1B0;
     inline constexpr uintptr_t AuroraScriptObjectBase = 0x938F700;
     inline constexpr uintptr_t AuroraScriptObjectDescriptor = 0x935F400;
     inline constexpr uintptr_t AuroraScriptObjectPropertyList = 0x935F608;
     inline constexpr uintptr_t AuroraScriptPropertyList = 0x935F3B8;
     inline constexpr uintptr_t AuroraScriptServiceBase = 0x938F700;
     inline constexpr uintptr_t AuroraScriptServiceDescriptor = 0x935EF50;
     inline constexpr uintptr_t AuroraScriptServicePropertyList = 0x935F158;
     inline constexpr uintptr_t AuroraServiceBase = 0x938F700;
     inline constexpr uintptr_t AuroraServiceDescriptor = 0x932B980;
     inline constexpr uintptr_t AuroraServicePropertyList = 0x932BB88;
     inline constexpr uintptr_t AuthServiceBase = 0x938F700;
     inline constexpr uintptr_t AuthServiceDescriptor = 0x932B730;
     inline constexpr uintptr_t AuthServicePropertyList = 0x932B938;
     inline constexpr uintptr_t AvatarAbilityRulesBase = 0x938F700;
     inline constexpr uintptr_t AvatarAbilityRulesDescriptor = 0x935ED00;
     inline constexpr uintptr_t AvatarAbilityRulesPropertyList = 0x935EF08;
     inline constexpr uintptr_t AvatarAccessoryRulesBase = 0x938F700;
     inline constexpr uintptr_t AvatarAccessoryRulesDescriptor = 0x935EAB0;
     inline constexpr uintptr_t AvatarAccessoryRulesPropertyList = 0x935ECB8;
     inline constexpr uintptr_t AvatarAnimationRulesBase = 0x938F700;
     inline constexpr uintptr_t AvatarAnimationRulesDescriptor = 0x935E860;
     inline constexpr uintptr_t AvatarAnimationRulesPropertyList = 0x935EA68;
     inline constexpr uintptr_t AvatarBodyRulesBase = 0x938F700;
     inline constexpr uintptr_t AvatarBodyRulesDescriptor = 0x935E610;
     inline constexpr uintptr_t AvatarBodyRulesPropertyList = 0x935E818;
     inline constexpr uintptr_t AvatarChatServiceBase = 0x938F700;
     inline constexpr uintptr_t AvatarChatServiceDescriptor = 0x935E3C0;
     inline constexpr uintptr_t AvatarChatServicePropertyList = 0x935E5C8;
     inline constexpr uintptr_t AvatarClothingRulesBase = 0x938F700;
     inline constexpr uintptr_t AvatarClothingRulesDescriptor = 0x935E170;
     inline constexpr uintptr_t AvatarClothingRulesPropertyList = 0x935E378;
     inline constexpr uintptr_t AvatarCollisionRulesBase = 0x938F700;
     inline constexpr uintptr_t AvatarCollisionRulesDescriptor = 0x935DF20;
     inline constexpr uintptr_t AvatarCollisionRulesPropertyList = 0x935E128;
     inline constexpr uintptr_t AvatarCreationServiceBase = 0x938F700;
     inline constexpr uintptr_t AvatarCreationServiceDescriptor = 0x932B4A0;
     inline constexpr uintptr_t AvatarCreationServicePropertyList = 0x932B6A8;
     inline constexpr uintptr_t AvatarEditorServiceBase = 0x938F700;
     inline constexpr uintptr_t AvatarEditorServiceDescriptor = 0x935DC70;
     inline constexpr uintptr_t AvatarEditorServicePropertyList = 0x935DE78;
     inline constexpr uintptr_t AvatarEffectDescriptionBase = 0x938F700;
     inline constexpr uintptr_t AvatarEffectDescriptionDescriptor = 0x932B250;
     inline constexpr uintptr_t AvatarEffectDescriptionPropertyList = 0x932B458;
     inline constexpr uintptr_t AvatarRulesBase = 0x938F700;
     inline constexpr uintptr_t AvatarRulesDescriptor = 0x935DA20;
     inline constexpr uintptr_t AvatarRulesPropertyList = 0x935DC28;
     inline constexpr uintptr_t AvatarSettingsBase = 0x938F700;
     inline constexpr uintptr_t AvatarSettingsDescriptor = 0x935D7D0;
     inline constexpr uintptr_t AvatarSettingsPropertyList = 0x935D9D8;
     inline constexpr uintptr_t BackendReplicatedStorageBase = 0x938F700;
     inline constexpr uintptr_t BackendReplicatedStorageDescriptor = 0x93044B0;
     inline constexpr uintptr_t BackendReplicatedStoragePropertyList = 0x93046B8;
     inline constexpr uintptr_t BackendServerScriptServiceBase = 0x938F700;
     inline constexpr uintptr_t BackendServerScriptServiceDescriptor = 0x932B000;
     inline constexpr uintptr_t BackendServerScriptServicePropertyList = 0x932B208;
     inline constexpr uintptr_t BackendServerStorageBase = 0x938F700;
     inline constexpr uintptr_t BackendServerStorageDescriptor = 0x9304260;
     inline constexpr uintptr_t BackendServerStoragePropertyList = 0x9304468;
     inline constexpr uintptr_t BackpackBase = 0x938F700;
     inline constexpr uintptr_t BackpackDescriptor = 0x932AB50;
     inline constexpr uintptr_t BackpackItemBase = 0x92EFD60;
     inline constexpr uintptr_t BackpackItemDescriptor = 0x932ADA0;
     inline constexpr uintptr_t BackpackItemPropertyList = 0x932AFA8;
     inline constexpr uintptr_t BackpackPropertyList = 0x932AD58;
     inline constexpr uintptr_t BadgeServiceBase = 0x938F700;
     inline constexpr uintptr_t BadgeServiceDescriptor = 0x932A900;
     inline constexpr uintptr_t BadgeServicePropertyList = 0x932AB08;
     inline constexpr uintptr_t BallSocketConstraintBase = 0x92F41C0;
     inline constexpr uintptr_t BallSocketConstraintDescriptor = 0x92F5C30;
     inline constexpr uintptr_t BallSocketConstraintPropertyList = 0x92F5E38;
     inline constexpr uintptr_t BanHistoryPagesBase = 0x936AB80;
     inline constexpr uintptr_t BanHistoryPagesDescriptor = 0x932A6B0;
     inline constexpr uintptr_t BanHistoryPagesPropertyList = 0x932A8B8;
     inline constexpr uintptr_t BaseCoreGuiConfigurationBase = 0x938F700;
     inline constexpr uintptr_t BaseCoreGuiConfigurationDescriptor = 0x932A450;
     inline constexpr uintptr_t BaseCoreGuiConfigurationPropertyList = 0x932A658;
     inline constexpr uintptr_t BasePartBase = 0x92EDA40;
     inline constexpr uintptr_t BasePartDescriptor = 0x92F5930;
     inline constexpr uintptr_t BasePartPropertyList = 0x92F5B38;
     inline constexpr uintptr_t BasePlayerGuiBase = 0x938F700;
     inline constexpr uintptr_t BasePlayerGuiDescriptor = 0x92E5CC0;
     inline constexpr uintptr_t BasePlayerGuiPropertyList = 0x92E5EC8;
     inline constexpr uintptr_t BaseRemoteEventBase = 0x938F700;
     inline constexpr uintptr_t BaseRemoteEventDescriptor = 0x932A200;
     inline constexpr uintptr_t BaseRemoteEventPropertyList = 0x932A408;
     inline constexpr uintptr_t BaseScriptBase = 0x9357260;
     inline constexpr uintptr_t BaseScriptDescriptor = 0x935D570;
     inline constexpr uintptr_t BaseScriptPropertyList = 0x935D778;
     inline constexpr uintptr_t BaseWrapBase = 0x938F700;
     inline constexpr uintptr_t BaseWrapDescriptor = 0x935D320;
     inline constexpr uintptr_t BaseWrapPropertyList = 0x935D528;
     inline constexpr uintptr_t BeamBase = 0x938F700;
     inline constexpr uintptr_t BeamDescriptor = 0x9329F60;
     inline constexpr uintptr_t BeamPropertyList = 0x932A168;
     inline constexpr uintptr_t BevelMeshBase = 0x92FAEC0;
     inline constexpr uintptr_t BevelMeshDescriptor = 0x92FB810;
     inline constexpr uintptr_t BevelMeshPropertyList = 0x92FBA18;
     inline constexpr uintptr_t BillboardGuiBase = 0x92E3290;
     inline constexpr uintptr_t BillboardGuiDescriptor = 0x92E5A20;
     inline constexpr uintptr_t BillboardGuiPropertyList = 0x92E5C28;
     inline constexpr uintptr_t BinaryStringValueBase = 0x9308670;
     inline constexpr uintptr_t BinaryStringValueDescriptor = 0x93450F0;
     inline constexpr uintptr_t BinaryStringValuePropertyList = 0x93452F8;
     inline constexpr uintptr_t BindableEventBase = 0x938F700;
     inline constexpr uintptr_t BindableEventDescriptor = 0x9329D10;
     inline constexpr uintptr_t BindableEventPropertyList = 0x9329F18;
     inline constexpr uintptr_t BindableFunctionBase = 0x938F700;
     inline constexpr uintptr_t BindableFunctionDescriptor = 0x9329AC0;
     inline constexpr uintptr_t BindableFunctionPropertyList = 0x9329CC8;
     inline constexpr uintptr_t BlockMeshBase = 0x92FB810;
     inline constexpr uintptr_t BlockMeshDescriptor = 0x92FB5C0;
     inline constexpr uintptr_t BlockMeshPropertyList = 0x92FB7C8;
     inline constexpr uintptr_t BloomEffectBase = 0x92F89C0;
     inline constexpr uintptr_t BloomEffectDescriptor = 0x92F97A0;
     inline constexpr uintptr_t BloomEffectPropertyList = 0x92F99A8;
     inline constexpr uintptr_t BlurEffectBase = 0x92F89C0;
     inline constexpr uintptr_t BlurEffectDescriptor = 0x92F9550;
     inline constexpr uintptr_t BlurEffectPropertyList = 0x92F9758;
     inline constexpr uintptr_t BodyAngularVelocityBase = 0x92F4FF0;
     inline constexpr uintptr_t BodyAngularVelocityDescriptor = 0x92F56E0;
     inline constexpr uintptr_t BodyAngularVelocityPropertyList = 0x92F58E8;
     inline constexpr uintptr_t BodyColorsBase = 0x935C050;
     inline constexpr uintptr_t BodyColorsDescriptor = 0x935D0D0;
     inline constexpr uintptr_t BodyColorsPropertyList = 0x935D2D8;
     inline constexpr uintptr_t BodyForceBase = 0x92F4FF0;
     inline constexpr uintptr_t BodyForceDescriptor = 0x92F5490;
     inline constexpr uintptr_t BodyForcePropertyList = 0x92F5698;
     inline constexpr uintptr_t BodyGyroBase = 0x92F4FF0;
     inline constexpr uintptr_t BodyGyroDescriptor = 0x92F5240;
     inline constexpr uintptr_t BodyGyroPropertyList = 0x92F5448;
     inline constexpr uintptr_t BodyMoverBase = 0x938F700;
     inline constexpr uintptr_t BodyMoverDescriptor = 0x92F4FF0;
     inline constexpr uintptr_t BodyMoverPropertyList = 0x92F51F8;
     inline constexpr uintptr_t BodyPartDescriptionBase = 0x938F700;
     inline constexpr uintptr_t BodyPartDescriptionDescriptor = 0x935CE30;
     inline constexpr uintptr_t BodyPartDescriptionPropertyList = 0x935D038;
     inline constexpr uintptr_t BodyPositionBase = 0x92F4FF0;
     inline constexpr uintptr_t BodyPositionDescriptor = 0x92F4DA0;
     inline constexpr uintptr_t BodyPositionPropertyList = 0x92F4FA8;
     inline constexpr uintptr_t BodyThrustBase = 0x92F4FF0;
     inline constexpr uintptr_t BodyThrustDescriptor = 0x92F4B50;
     inline constexpr uintptr_t BodyThrustPropertyList = 0x92F4D58;
     inline constexpr uintptr_t BodyVelocityBase = 0x92F4FF0;
     inline constexpr uintptr_t BodyVelocityDescriptor = 0x92F4900;
     inline constexpr uintptr_t BodyVelocityPropertyList = 0x92F4B08;
     inline constexpr uintptr_t BoneBase = 0x92F5E80;
     inline constexpr uintptr_t BoneDescriptor = 0x92D69A0;
     inline constexpr uintptr_t BonePropertyList = 0x92D6BA8;
     inline constexpr uintptr_t BoolValueBase = 0x9308670;
     inline constexpr uintptr_t BoolValueDescriptor = 0x9344EA0;
     inline constexpr uintptr_t BoolValuePropertyList = 0x93450A8;
     inline constexpr uintptr_t BoxHandleAdornmentBase = 0x9320BE0;
     inline constexpr uintptr_t BoxHandleAdornmentDescriptor = 0x9329870;
     inline constexpr uintptr_t BoxHandleAdornmentPropertyList = 0x9329A78;
     inline constexpr uintptr_t BrickColorValueBase = 0x9308670;
     inline constexpr uintptr_t BrickColorValueDescriptor = 0x9344C50;
     inline constexpr uintptr_t BrickColorValuePropertyList = 0x9344E58;
     inline constexpr uintptr_t BrowserServiceBase = 0x938F700;
     inline constexpr uintptr_t BrowserServiceDescriptor = 0x9329610;
     inline constexpr uintptr_t BrowserServicePropertyList = 0x9329818;
     inline constexpr uintptr_t BubbleChatConfigurationBase = 0x934FB20;
     inline constexpr uintptr_t BubbleChatConfigurationDescriptor = 0x935CBE0;
     inline constexpr uintptr_t BubbleChatConfigurationPropertyList = 0x935CDE8;
     inline constexpr uintptr_t BubbleChatMessagePropertiesBase = 0x934F540;
     inline constexpr uintptr_t BubbleChatMessagePropertiesDescriptor = 0x935C990;
     inline constexpr uintptr_t BubbleChatMessagePropertiesPropertyList = 0x935CB98;
     inline constexpr uintptr_t BugReporterServiceBase = 0x938F700;
     inline constexpr uintptr_t BugReporterServiceDescriptor = 0x935C740;
     inline constexpr uintptr_t BugReporterServicePropertyList = 0x935C948;
     inline constexpr uintptr_t BuoyancySensorBase = 0x92EC4D0;
     inline constexpr uintptr_t BuoyancySensorDescriptor = 0x92F46B0;
     inline constexpr uintptr_t BuoyancySensorPropertyList = 0x92F48B8;
     inline constexpr uintptr_t CFrameValueBase = 0x9308670;
     inline constexpr uintptr_t CFrameValueDescriptor = 0x9344A00;
     inline constexpr uintptr_t CFrameValuePropertyList = 0x9344C08;
     inline constexpr uintptr_t CSGDictionaryServiceBase = 0x9322CC0;
     inline constexpr uintptr_t CSGDictionaryServiceDescriptor = 0x92FB370;
     inline constexpr uintptr_t CSGDictionaryServicePropertyList = 0x92FB578;
     inline constexpr uintptr_t CacheableContentProviderBase = 0x938F700;
     inline constexpr uintptr_t CacheableContentProviderDescriptor = 0x936BE30;
     inline constexpr uintptr_t CacheableContentProviderPropertyList = 0x936C038;
     inline constexpr uintptr_t CallingServiceBase = 0x938F700;
     inline constexpr uintptr_t CallingServiceDescriptor = 0x942AD40;
     inline constexpr uintptr_t CallingServicePropertyList = 0x942AF48;
     inline constexpr uintptr_t CameraBase = 0x92EDA40;
     inline constexpr uintptr_t CameraDescriptor = 0x9329370;
     inline constexpr uintptr_t CameraPropertyList = 0x9329578;
     inline constexpr uintptr_t CanvasGroupBase = 0x92E3F20;
     inline constexpr uintptr_t CanvasGroupDescriptor = 0x92E57D0;
     inline constexpr uintptr_t CanvasGroupPropertyList = 0x92E59D8;
     inline constexpr uintptr_t CaptureServiceBase = 0x938F700;
     inline constexpr uintptr_t CaptureServiceDescriptor = 0x92E5540;
     inline constexpr uintptr_t CaptureServicePropertyList = 0x92E5748;
     inline constexpr uintptr_t CapturesPagesBase = 0x936AB80;
     inline constexpr uintptr_t CapturesPagesDescriptor = 0x9328ED0;
     inline constexpr uintptr_t CapturesPagesPropertyList = 0x93290D8;
     inline constexpr uintptr_t CapturesViewConfigurationBase = 0x932A450;
     inline constexpr uintptr_t CapturesViewConfigurationDescriptor = 0x9328C80;
     inline constexpr uintptr_t CapturesViewConfigurationPropertyList = 0x9328E88;
     inline constexpr uintptr_t CatalogPagesBase = 0x936AB80;
     inline constexpr uintptr_t CatalogPagesDescriptor = 0x935C4F0;
     inline constexpr uintptr_t CatalogPagesPropertyList = 0x935C6F8;
     inline constexpr uintptr_t ChangeHistoryServiceBase = 0x938F700;
     inline constexpr uintptr_t ChangeHistoryServiceDescriptor = 0x9328A30;
     inline constexpr uintptr_t ChangeHistoryServicePropertyList = 0x9328C38;
     inline constexpr uintptr_t ChannelSelectorSoundEffectBase = 0x9348450;
     inline constexpr uintptr_t ChannelSelectorSoundEffectDescriptor = 0x9348B90;
     inline constexpr uintptr_t ChannelSelectorSoundEffectPropertyList = 0x9348D98;
     inline constexpr uintptr_t ChannelTabsConfigurationBase = 0x934FB20;
     inline constexpr uintptr_t ChannelTabsConfigurationDescriptor = 0x935C2A0;
     inline constexpr uintptr_t ChannelTabsConfigurationPropertyList = 0x935C4A8;
     inline constexpr uintptr_t CharacterAppearanceBase = 0x938F700;
     inline constexpr uintptr_t CharacterAppearanceDescriptor = 0x935C050;
     inline constexpr uintptr_t CharacterAppearancePropertyList = 0x935C258;
     inline constexpr uintptr_t CharacterMeshBase = 0x935C050;
     inline constexpr uintptr_t CharacterMeshDescriptor = 0x935BE00;
     inline constexpr uintptr_t CharacterMeshPropertyList = 0x935C008;
     inline constexpr uintptr_t ChatBase = 0x938F700;
     inline constexpr uintptr_t ChatDescriptor = 0x93287E0;
     inline constexpr uintptr_t ChatInputBarConfigurationBase = 0x934FB20;
     inline constexpr uintptr_t ChatInputBarConfigurationDescriptor = 0x935BB10;
     inline constexpr uintptr_t ChatInputBarConfigurationPropertyList = 0x935BD18;
     inline constexpr uintptr_t ChatPropertyList = 0x93289E8;
     inline constexpr uintptr_t ChatWindowConfigurationBase = 0x934FB20;
     inline constexpr uintptr_t ChatWindowConfigurationDescriptor = 0x935B8C0;
     inline constexpr uintptr_t ChatWindowConfigurationPropertyList = 0x935BAC8;
     inline constexpr uintptr_t ChatWindowMessagePropertiesBase = 0x934F540;
     inline constexpr uintptr_t ChatWindowMessagePropertiesDescriptor = 0x935B620;
     inline constexpr uintptr_t ChatWindowMessagePropertiesPropertyList = 0x935B828;
     inline constexpr uintptr_t ChorusSoundEffectBase = 0x9347420;
     inline constexpr uintptr_t ChorusSoundEffectDescriptor = 0x9348940;
     inline constexpr uintptr_t ChorusSoundEffectPropertyList = 0x9348B48;
     inline constexpr uintptr_t ClassBase = 0x1B8;
     inline constexpr uintptr_t ClassDescriptorVtable = 0x7560698;
     inline constexpr uintptr_t ClickDetectorBase = 0x938F700;
     inline constexpr uintptr_t ClickDetectorDescriptor = 0x92FD580;
     inline constexpr uintptr_t ClickDetectorPropertyList = 0x92FD788;
     inline constexpr uintptr_t ClientReplicatorBase = 0x93E8530;
     inline constexpr uintptr_t ClientReplicatorDescriptor = 0x93E8C40;
     inline constexpr uintptr_t ClientReplicatorPropertyList = 0x93E8E48;
     inline constexpr uintptr_t ClientStorageServiceBase = 0x938F700;
     inline constexpr uintptr_t ClientStorageServiceDescriptor = 0x9304010;
     inline constexpr uintptr_t ClientStorageServicePropertyList = 0x9304218;
     inline constexpr uintptr_t ClimbControllerBase = 0x92F3F70;
     inline constexpr uintptr_t ClimbControllerDescriptor = 0x92F4460;
     inline constexpr uintptr_t ClimbControllerPropertyList = 0x92F4668;
     inline constexpr uintptr_t ClothingBase = 0x935C050;
     inline constexpr uintptr_t ClothingDescriptor = 0x935B3C0;
     inline constexpr uintptr_t ClothingPropertyList = 0x935B5C8;
     inline constexpr uintptr_t CloudClientServiceBase = 0x938F700;
     inline constexpr uintptr_t CloudClientServiceDescriptor = 0x93FA070;
     inline constexpr uintptr_t CloudClientServicePropertyList = 0x93FA278;
     inline constexpr uintptr_t CloudLocalizationTableBase = 0x936DE50;
     inline constexpr uintptr_t CloudLocalizationTableDescriptor = 0x936E340;
     inline constexpr uintptr_t CloudLocalizationTablePropertyList = 0x936E548;
     inline constexpr uintptr_t CloudsBase = 0x938F700;
     inline constexpr uintptr_t CloudsDescriptor = 0x9328590;
     inline constexpr uintptr_t CloudsPropertyList = 0x9328798;
     inline constexpr uintptr_t ClusterPacketCacheBase = 0x938F700;
     inline constexpr uintptr_t ClusterPacketCacheDescriptor = 0x93E8780;
     inline constexpr uintptr_t ClusterPacketCachePropertyList = 0x93E8988;
     inline constexpr uintptr_t CollectionServiceBase = 0x938F700;
     inline constexpr uintptr_t CollectionServiceDescriptor = 0x9328330;
     inline constexpr uintptr_t CollectionServicePropertyList = 0x9328538;
     inline constexpr uintptr_t Color3ValueBase = 0x9308670;
     inline constexpr uintptr_t Color3ValueDescriptor = 0x93447B0;
     inline constexpr uintptr_t Color3ValuePropertyList = 0x93449B8;
     inline constexpr uintptr_t ColorCorrectionEffectBase = 0x92F89C0;
     inline constexpr uintptr_t ColorCorrectionEffectDescriptor = 0x92F9300;
     inline constexpr uintptr_t ColorCorrectionEffectPropertyList = 0x92F9508;
     inline constexpr uintptr_t ColorGradingEffectBase = 0x92F89C0;
     inline constexpr uintptr_t ColorGradingEffectDescriptor = 0x92F90B0;
     inline constexpr uintptr_t ColorGradingEffectPropertyList = 0x92F92B8;
     inline constexpr uintptr_t CommerceServiceBase = 0x938F700;
     inline constexpr uintptr_t CommerceServiceDescriptor = 0x936D3C0;
     inline constexpr uintptr_t CommerceServicePropertyList = 0x936D5C8;
     inline constexpr uintptr_t CompositeValueCurveBase = 0x938F700;
     inline constexpr uintptr_t CompositeValueCurveDescriptor = 0x92D6750;
     inline constexpr uintptr_t CompositeValueCurvePropertyList = 0x92D6958;
     inline constexpr uintptr_t CompressorSoundEffectBase = 0x9347420;
     inline constexpr uintptr_t CompressorSoundEffectDescriptor = 0x93486A0;
     inline constexpr uintptr_t CompressorSoundEffectPropertyList = 0x93488A8;
     inline constexpr uintptr_t ConeHandleAdornmentBase = 0x9320BE0;
     inline constexpr uintptr_t ConeHandleAdornmentDescriptor = 0x93280E0;
     inline constexpr uintptr_t ConeHandleAdornmentPropertyList = 0x93282E8;
     inline constexpr uintptr_t ConfigServiceBase = 0x938F700;
     inline constexpr uintptr_t ConfigServiceDescriptor = 0x9327E70;
     inline constexpr uintptr_t ConfigServicePropertyList = 0x9328078;
     inline constexpr uintptr_t ConfigurationBase = 0x938F700;
     inline constexpr uintptr_t ConfigurationDescriptor = 0x93279D0;
     inline constexpr uintptr_t ConfigurationPropertyList = 0x9327BD8;
     inline constexpr uintptr_t ConfigureServerServiceBase = 0x938F700;
     inline constexpr uintptr_t ConfigureServerServiceDescriptor = 0x9452710;
     inline constexpr uintptr_t ConfigureServerServicePropertyList = 0x9452918;
     inline constexpr uintptr_t ConnectivityServiceBase = 0x938F700;
     inline constexpr uintptr_t ConnectivityServiceDescriptor = 0x942AF90;
     inline constexpr uintptr_t ConnectivityServicePropertyList = 0x942B198;
     inline constexpr uintptr_t ConstraintBase = 0x938F700;
     inline constexpr uintptr_t ConstraintDescriptor = 0x92F41C0;
     inline constexpr uintptr_t ConstraintPropertyList = 0x92F43C8;
     inline constexpr uintptr_t ContentProviderBase = 0x938F700;
     inline constexpr uintptr_t ContentProviderDescriptor = 0x936BBD0;
     inline constexpr uintptr_t ContentProviderPropertyList = 0x936BDD8;
     inline constexpr uintptr_t ContextActionServiceBase = 0x938F700;
     inline constexpr uintptr_t ContextActionServiceDescriptor = 0x92FD320;
     inline constexpr uintptr_t ContextActionServicePropertyList = 0x92FD528;
     inline constexpr uintptr_t ControlStateBase = 0x938F700;
     inline constexpr uintptr_t ControlStateDescriptor = 0x9327280;
     inline constexpr uintptr_t ControlStatePropertyList = 0x9327488;
     inline constexpr uintptr_t ControllerBase = 0x938F700;
     inline constexpr uintptr_t ControllerBaseBase = 0x938F700;
     inline constexpr uintptr_t ControllerBaseDescriptor = 0x92F3F70;
     inline constexpr uintptr_t ControllerBasePropertyList = 0x92F4178;
     inline constexpr uintptr_t ControllerDescriptor = 0x9327780;
     inline constexpr uintptr_t ControllerManagerBase = 0x938F700;
     inline constexpr uintptr_t ControllerManagerDescriptor = 0x92F3C30;
     inline constexpr uintptr_t ControllerManagerPropertyList = 0x92F3E38;
     inline constexpr uintptr_t ControllerPartSensorBase = 0x92F3740;
     inline constexpr uintptr_t ControllerPartSensorDescriptor = 0x92F3990;
     inline constexpr uintptr_t ControllerPartSensorPropertyList = 0x92F3B98;
     inline constexpr uintptr_t ControllerPropertyList = 0x9327988;
     inline constexpr uintptr_t ControllerSensorBase = 0x92EC4D0;
     inline constexpr uintptr_t ControllerSensorDescriptor = 0x92F3740;
     inline constexpr uintptr_t ControllerSensorPropertyList = 0x92F3948;
     inline constexpr uintptr_t ControllerServiceBase = 0x938F700;
     inline constexpr uintptr_t ControllerServiceDescriptor = 0x9327520;
     inline constexpr uintptr_t ControllerServicePropertyList = 0x9327728;
     inline constexpr uintptr_t CookiesServiceBase = 0x938F700;
     inline constexpr uintptr_t CookiesServiceDescriptor = 0x9327020;
     inline constexpr uintptr_t CookiesServicePropertyList = 0x9327228;
     inline constexpr uintptr_t CoreGuiBase = 0x92E5CC0;
     inline constexpr uintptr_t CoreGuiConfigurationBase = 0x938F700;
     inline constexpr uintptr_t CoreGuiConfigurationDescriptor = 0x9326CE0;
     inline constexpr uintptr_t CoreGuiConfigurationPropertyList = 0x9326EE8;
     inline constexpr uintptr_t CoreGuiDescriptor = 0x92E5290;
     inline constexpr uintptr_t CoreGuiPropertyList = 0x92E5498;
     inline constexpr uintptr_t CorePackagesBase = 0x938F700;
     inline constexpr uintptr_t CorePackagesDescriptor = 0x9326A80;
     inline constexpr uintptr_t CorePackagesPropertyList = 0x9326C88;
     inline constexpr uintptr_t CoreScriptBase = 0x935D570;
     inline constexpr uintptr_t CoreScriptDescriptor = 0x935B160;
     inline constexpr uintptr_t CoreScriptPropertyList = 0x935B368;
     inline constexpr uintptr_t CoreScriptSyncServiceBase = 0x938F700;
     inline constexpr uintptr_t CoreScriptSyncServiceDescriptor = 0x935AF10;
     inline constexpr uintptr_t CoreScriptSyncServicePropertyList = 0x935B118;
     inline constexpr uintptr_t CornerWedgePartBase = 0x92F5930;
     inline constexpr uintptr_t CornerWedgePartDescriptor = 0x92F34F0;
     inline constexpr uintptr_t CornerWedgePartPropertyList = 0x92F36F8;
     inline constexpr uintptr_t CreatorStoreServiceBase = 0x938F700;
     inline constexpr uintptr_t CreatorStoreServiceDescriptor = 0x93712F0;
     inline constexpr uintptr_t CreatorStoreServicePropertyList = 0x93714F8;
     inline constexpr uintptr_t CurveAnimationBase = 0x92DACA0;
     inline constexpr uintptr_t CurveAnimationDescriptor = 0x92D6500;
     inline constexpr uintptr_t CurveAnimationPropertyList = 0x92D6708;
     inline constexpr uintptr_t CustomEventBase = 0x938F700;
     inline constexpr uintptr_t CustomEventDescriptor = 0x9326830;
     inline constexpr uintptr_t CustomEventPropertyList = 0x9326A38;
     inline constexpr uintptr_t CustomEventReceiverBase = 0x938F700;
     inline constexpr uintptr_t CustomEventReceiverDescriptor = 0x9326590;
     inline constexpr uintptr_t CustomEventReceiverPropertyList = 0x9326798;
     inline constexpr uintptr_t CustomFaceControlsBase = 0x9359A20;
     inline constexpr uintptr_t CustomFaceControlsDescriptor = 0x935ACC0;
     inline constexpr uintptr_t CustomFaceControlsPropertyList = 0x935AEC8;
     inline constexpr uintptr_t CustomLogBase = 0x938F700;
     inline constexpr uintptr_t CustomLogDescriptor = 0x93721C0;
     inline constexpr uintptr_t CustomLogPropertyList = 0x93723C8;
     inline constexpr uintptr_t CustomSoundEffectBase = 0x9347420;
     inline constexpr uintptr_t CustomSoundEffectDescriptor = 0x9348450;
     inline constexpr uintptr_t CustomSoundEffectPropertyList = 0x9348658;
     inline constexpr uintptr_t CylinderHandleAdornmentBase = 0x9320BE0;
     inline constexpr uintptr_t CylinderHandleAdornmentDescriptor = 0x9326340;
     inline constexpr uintptr_t CylinderHandleAdornmentPropertyList = 0x9326548;
     inline constexpr uintptr_t CylinderMeshBase = 0x92FB810;
     inline constexpr uintptr_t CylinderMeshDescriptor = 0x92FB120;
     inline constexpr uintptr_t CylinderMeshPropertyList = 0x92FB328;
     inline constexpr uintptr_t CylindricalConstraintBase = 0x92EBF80;
     inline constexpr uintptr_t CylindricalConstraintDescriptor = 0x92F32A0;
     inline constexpr uintptr_t CylindricalConstraintPropertyList = 0x92F34A8;
     inline constexpr uintptr_t DataModelBase = 0x938FAB0;
     inline constexpr uintptr_t DataModelChangeLogServiceBase = 0x938F700;
     inline constexpr uintptr_t DataModelChangeLogServiceDescriptor = 0x93B4150;
     inline constexpr uintptr_t DataModelChangeLogServicePropertyList = 0x93B4358;
     inline constexpr uintptr_t DataModelDescriptor = 0x93E2910;
     inline constexpr uintptr_t DataModelMeshBase = 0x938F700;
     inline constexpr uintptr_t DataModelMeshDescriptor = 0x92FAEC0;
     inline constexpr uintptr_t DataModelMeshPropertyList = 0x92FB0C8;
     inline constexpr uintptr_t DataModelPropertyList = 0x93E2B18;
     inline constexpr uintptr_t DataModelSessionBase = 0x938F700;
     inline constexpr uintptr_t DataModelSessionDescriptor = 0x935AA60;
     inline constexpr uintptr_t DataModelSessionPropertyList = 0x935AC68;
     inline constexpr uintptr_t DataStoreBase = 0x9301C60;
     inline constexpr uintptr_t DataStoreDescriptor = 0x9302620;
     inline constexpr uintptr_t DataStoreGetOptionsBase = 0x938F700;
     inline constexpr uintptr_t DataStoreGetOptionsDescriptor = 0x9303DC0;
     inline constexpr uintptr_t DataStoreGetOptionsPropertyList = 0x9303FC8;
     inline constexpr uintptr_t DataStoreIncrementOptionsBase = 0x938F700;
     inline constexpr uintptr_t DataStoreIncrementOptionsDescriptor = 0x9303B70;
     inline constexpr uintptr_t DataStoreIncrementOptionsPropertyList = 0x9303D78;
     inline constexpr uintptr_t DataStoreInfoBase = 0x938F700;
     inline constexpr uintptr_t DataStoreInfoDescriptor = 0x9303910;
     inline constexpr uintptr_t DataStoreInfoPropertyList = 0x9303B18;
     inline constexpr uintptr_t DataStoreKeyBase = 0x938F700;
     inline constexpr uintptr_t DataStoreKeyDescriptor = 0x9303200;
     inline constexpr uintptr_t DataStoreKeyInfoBase = 0x938F700;
     inline constexpr uintptr_t DataStoreKeyInfoDescriptor = 0x93036B0;
     inline constexpr uintptr_t DataStoreKeyInfoPropertyList = 0x93038B8;
     inline constexpr uintptr_t DataStoreKeyPagesBase = 0x936AB80;
     inline constexpr uintptr_t DataStoreKeyPagesDescriptor = 0x9303460;
     inline constexpr uintptr_t DataStoreKeyPagesPropertyList = 0x9303668;
     inline constexpr uintptr_t DataStoreKeyPropertyList = 0x9303408;
     inline constexpr uintptr_t DataStoreListingPagesBase = 0x936AB80;
     inline constexpr uintptr_t DataStoreListingPagesDescriptor = 0x9302FB0;
     inline constexpr uintptr_t DataStoreListingPagesPropertyList = 0x93031B8;
     inline constexpr uintptr_t DataStoreObjectVersionInfoBase = 0x938F700;
     inline constexpr uintptr_t DataStoreObjectVersionInfoDescriptor = 0x9302D50;
     inline constexpr uintptr_t DataStoreObjectVersionInfoPropertyList = 0x9302F58;
     inline constexpr uintptr_t DataStoreOptionsBase = 0x938F700;
     inline constexpr uintptr_t DataStoreOptionsDescriptor = 0x9302B00;
     inline constexpr uintptr_t DataStoreOptionsPropertyList = 0x9302D08;
     inline constexpr uintptr_t DataStorePagesBase = 0x936AB80;
     inline constexpr uintptr_t DataStorePagesDescriptor = 0x93028B0;
     inline constexpr uintptr_t DataStorePagesPropertyList = 0x9302AB8;
     inline constexpr uintptr_t DataStorePropertyList = 0x9302828;
     inline constexpr uintptr_t DataStoreServiceBase = 0x938F700;
     inline constexpr uintptr_t DataStoreServiceDescriptor = 0x93023B0;
     inline constexpr uintptr_t DataStoreServicePropertyList = 0x93025B8;
     inline constexpr uintptr_t DataStoreSetOptionsBase = 0x938F700;
     inline constexpr uintptr_t DataStoreSetOptionsDescriptor = 0x9302160;
     inline constexpr uintptr_t DataStoreSetOptionsPropertyList = 0x9302368;
     inline constexpr uintptr_t DataStoreVersionPagesBase = 0x936AB80;
     inline constexpr uintptr_t DataStoreVersionPagesDescriptor = 0x9301F10;
     inline constexpr uintptr_t DataStoreVersionPagesPropertyList = 0x9302118;
     inline constexpr uintptr_t DebrisBase = 0x938F700;
     inline constexpr uintptr_t DebrisDescriptor = 0x9325E30;
     inline constexpr uintptr_t DebrisPropertyList = 0x9326038;
     inline constexpr uintptr_t DebugSettingsBase = 0x938F700;
     inline constexpr uintptr_t DebugSettingsDescriptor = 0x9325BE0;
     inline constexpr uintptr_t DebugSettingsPropertyList = 0x9325DE8;
     inline constexpr uintptr_t DebuggerBreakpointBase = 0x938F700;
     inline constexpr uintptr_t DebuggerBreakpointDescriptor = 0x935A810;
     inline constexpr uintptr_t DebuggerBreakpointPropertyList = 0x935AA18;
     inline constexpr uintptr_t DebuggerManagerBase = 0x938F700;
     inline constexpr uintptr_t DebuggerManagerDescriptor = 0x935A5B0;
     inline constexpr uintptr_t DebuggerManagerPropertyList = 0x935A7B8;
     inline constexpr uintptr_t DebuggerWatchBase = 0x938F700;
     inline constexpr uintptr_t DebuggerWatchDescriptor = 0x935A360;
     inline constexpr uintptr_t DebuggerWatchPropertyList = 0x935A568;
     inline constexpr uintptr_t DecalBase = 0x92F2620;
     inline constexpr uintptr_t DecalDescriptor = 0x9325990;
     inline constexpr uintptr_t DecalPropertyList = 0x9325B98;
     inline constexpr uintptr_t DeferredAssetManagerServiceBase = 0x938F700;
     inline constexpr uintptr_t DeferredAssetManagerServiceDescriptor = 0x94182F0;
     inline constexpr uintptr_t DeferredAssetManagerServicePropertyList = 0x94184F8;
     inline constexpr uintptr_t DepthOfFieldEffectBase = 0x92F89C0;
     inline constexpr uintptr_t DepthOfFieldEffectDescriptor = 0x92F8E60;
     inline constexpr uintptr_t DepthOfFieldEffectPropertyList = 0x92F9068;
     inline constexpr uintptr_t DescName = 0x8;
     inline constexpr uintptr_t DescOwner = 0x30;
     inline constexpr uintptr_t DesignFoundationsServiceBase = 0x938F700;
     inline constexpr uintptr_t DesignFoundationsServiceDescriptor = 0x942B340;
     inline constexpr uintptr_t DesignFoundationsServicePropertyList = 0x942B548;
     inline constexpr uintptr_t DeviceDisplayServiceBase = 0x938F700;
     inline constexpr uintptr_t DeviceDisplayServiceDescriptor = 0x9325740;
     inline constexpr uintptr_t DeviceDisplayServicePropertyList = 0x9325948;
     inline constexpr uintptr_t DeviceIdServiceBase = 0x938F700;
     inline constexpr uintptr_t DeviceIdServiceDescriptor = 0x93254F0;
     inline constexpr uintptr_t DeviceIdServicePropertyList = 0x93256F8;
     inline constexpr uintptr_t DialogBase = 0x938F700;
     inline constexpr uintptr_t DialogChoiceBase = 0x938F700;
     inline constexpr uintptr_t DialogChoiceDescriptor = 0x93252A0;
     inline constexpr uintptr_t DialogChoicePropertyList = 0x93254A8;
     inline constexpr uintptr_t DialogDescriptor = 0x9325030;
     inline constexpr uintptr_t DialogPropertyList = 0x9325238;
     inline constexpr uintptr_t DigitsRigDescriptionBase = 0x938F700;
     inline constexpr uintptr_t DigitsRigDescriptionDescriptor = 0x92D6260;
     inline constexpr uintptr_t DigitsRigDescriptionPropertyList = 0x92D6468;
     inline constexpr uintptr_t DisplayWakeLockBase = 0x938F700;
     inline constexpr uintptr_t DisplayWakeLockDescriptor = 0x9324DD0;
     inline constexpr uintptr_t DisplayWakeLockPropertyList = 0x9324FD8;
     inline constexpr uintptr_t DistortionSoundEffectBase = 0x9347420;
     inline constexpr uintptr_t DistortionSoundEffectDescriptor = 0x9348200;
     inline constexpr uintptr_t DistortionSoundEffectPropertyList = 0x9348408;
     inline constexpr uintptr_t DockWidgetPluginGuiBase = 0x9354C30;
     inline constexpr uintptr_t DockWidgetPluginGuiDescriptor = 0x935A110;
     inline constexpr uintptr_t DockWidgetPluginGuiPropertyList = 0x935A318;
     inline constexpr uintptr_t DoubleConstrainedValueBase = 0x9308670;
     inline constexpr uintptr_t DoubleConstrainedValueDescriptor = 0x9344560;
     inline constexpr uintptr_t DoubleConstrainedValuePropertyList = 0x9344768;
     inline constexpr uintptr_t DragDetectorBase = 0x92FD580;
     inline constexpr uintptr_t DragDetectorDescriptor = 0x9324B30;
     inline constexpr uintptr_t DragDetectorPropertyList = 0x9324D38;
     inline constexpr uintptr_t DraggerBase = 0x938F700;
     inline constexpr uintptr_t DraggerDescriptor = 0x9342EA0;
     inline constexpr uintptr_t DraggerPropertyList = 0x93430A8;
     inline constexpr uintptr_t DynamicRotateBase = 0x92F10E0;
     inline constexpr uintptr_t DynamicRotateDescriptor = 0x92F2AD0;
     inline constexpr uintptr_t DynamicRotatePropertyList = 0x92F2CD8;
     inline constexpr uintptr_t EchoSoundEffectBase = 0x9347420;
     inline constexpr uintptr_t EchoSoundEffectDescriptor = 0x9347FB0;
     inline constexpr uintptr_t EchoSoundEffectPropertyList = 0x93481B8;
     inline constexpr uintptr_t EditableServiceBase = 0x938F700;
     inline constexpr uintptr_t EditableServiceDescriptor = 0x9324690;
     inline constexpr uintptr_t EditableServicePropertyList = 0x9324898;
     inline constexpr uintptr_t EncodingServiceBase = 0x938F700;
     inline constexpr uintptr_t EncodingServiceDescriptor = 0x9324440;
     inline constexpr uintptr_t EncodingServicePropertyList = 0x9324648;
     inline constexpr uintptr_t EqualizerSoundEffectBase = 0x9347420;
     inline constexpr uintptr_t EqualizerSoundEffectDescriptor = 0x9347D60;
     inline constexpr uintptr_t EqualizerSoundEffectPropertyList = 0x9347F68;
     inline constexpr uintptr_t EulerRotationCurveBase = 0x938F700;
     inline constexpr uintptr_t EulerRotationCurveDescriptor = 0x92D6010;
     inline constexpr uintptr_t EulerRotationCurvePropertyList = 0x92D6218;
     inline constexpr uintptr_t EventIngestServiceBase = 0x938F700;
     inline constexpr uintptr_t EventIngestServiceDescriptor = 0x936B980;
     inline constexpr uintptr_t EventIngestServicePropertyList = 0x936BB88;
     inline constexpr uintptr_t ExampleV2ServiceBase = 0x938F700;
     inline constexpr uintptr_t ExampleV2ServiceDescriptor = 0x9359EC0;
     inline constexpr uintptr_t ExampleV2ServicePropertyList = 0x935A0C8;
     inline constexpr uintptr_t ExperienceAuthServiceBase = 0x938F700;
     inline constexpr uintptr_t ExperienceAuthServiceDescriptor = 0x93241F0;
     inline constexpr uintptr_t ExperienceAuthServicePropertyList = 0x93243F8;
     inline constexpr uintptr_t ExperienceInviteOptionsBase = 0x938F700;
     inline constexpr uintptr_t ExperienceInviteOptionsDescriptor = 0x9323FA0;
     inline constexpr uintptr_t ExperienceInviteOptionsPropertyList = 0x93241A8;
     inline constexpr uintptr_t ExperienceNotificationServiceBase = 0x938F700;
     inline constexpr uintptr_t ExperienceNotificationServiceDescriptor = 0x9323D50;
     inline constexpr uintptr_t ExperienceNotificationServicePropertyList = 0x9323F58;
     inline constexpr uintptr_t ExperienceServiceBase = 0x938F700;
     inline constexpr uintptr_t ExperienceServiceDescriptor = 0x93E49C0;
     inline constexpr uintptr_t ExperienceServicePropertyList = 0x93E4BC8;
     inline constexpr uintptr_t ExperienceStateCaptureServiceBase = 0x938F700;
     inline constexpr uintptr_t ExperienceStateCaptureServiceDescriptor = 0x92F74C0;
     inline constexpr uintptr_t ExperienceStateCaptureServicePropertyList = 0x92F76C8;
     inline constexpr uintptr_t ExperienceStateRecordingServiceBase = 0x938F700;
     inline constexpr uintptr_t ExperienceStateRecordingServiceDescriptor = 0x92F7270;
     inline constexpr uintptr_t ExperienceStateRecordingServicePropertyList = 0x92F7478;
     inline constexpr uintptr_t ExplosionBase = 0x938F700;
     inline constexpr uintptr_t ExplosionDescriptor = 0x92F2880;
     inline constexpr uintptr_t ExplosionPropertyList = 0x92F2A88;
     inline constexpr uintptr_t ExternalIdentityServiceBase = 0x938F700;
     inline constexpr uintptr_t ExternalIdentityServiceDescriptor = 0x942B590;
     inline constexpr uintptr_t ExternalIdentityServicePropertyList = 0x942B798;
     inline constexpr uintptr_t FaceAnimatorServiceBase = 0x938F700;
     inline constexpr uintptr_t FaceAnimatorServiceDescriptor = 0x9359C70;
     inline constexpr uintptr_t FaceAnimatorServicePropertyList = 0x9359E78;
     inline constexpr uintptr_t FaceControlsBase = 0x938F700;
     inline constexpr uintptr_t FaceControlsDescriptor = 0x9359A20;
     inline constexpr uintptr_t FaceControlsPropertyList = 0x9359C28;
     inline constexpr uintptr_t FaceInstanceBase = 0x938F700;
     inline constexpr uintptr_t FaceInstanceDescriptor = 0x92F2620;
     inline constexpr uintptr_t FaceInstancePropertyList = 0x92F2828;
     inline constexpr uintptr_t FacialAgeEstimationServiceBase = 0x938F700;
     inline constexpr uintptr_t FacialAgeEstimationServiceDescriptor = 0x93597D0;
     inline constexpr uintptr_t FacialAgeEstimationServicePropertyList = 0x93599D8;
     inline constexpr uintptr_t FacialAnimationStreamingServiceStatsBase = 0x938F700;
     inline constexpr uintptr_t FacialAnimationStreamingServiceStatsDescriptor = 0x9359580;
     inline constexpr uintptr_t FacialAnimationStreamingServiceStatsPropertyList = 0x9359788;
     inline constexpr uintptr_t FacialAnimationStreamingServiceV2Base = 0x938F700;
     inline constexpr uintptr_t FacialAnimationStreamingServiceV2Descriptor = 0x9359330;
     inline constexpr uintptr_t FacialAnimationStreamingServiceV2PropertyList = 0x9359538;
     inline constexpr uintptr_t FacialAnimationStreamingSubsessionStatsBase = 0x938F700;
     inline constexpr uintptr_t FacialAnimationStreamingSubsessionStatsDescriptor = 0x93590E0;
     inline constexpr uintptr_t FacialAnimationStreamingSubsessionStatsPropertyList = 0x93592E8;
     inline constexpr uintptr_t FeatureBase = 0x938F700;
     inline constexpr uintptr_t FeatureDescriptor = 0x92F23C0;
     inline constexpr uintptr_t FeatureMatchingServiceBase = 0x938F700;
     inline constexpr uintptr_t FeatureMatchingServiceDescriptor = 0x92D5D80;
     inline constexpr uintptr_t FeatureMatchingServicePropertyList = 0x92D5F88;
     inline constexpr uintptr_t FeatureMatchingTableBase = 0x938F700;
     inline constexpr uintptr_t FeatureMatchingTableDescriptor = 0x92D58C0;
     inline constexpr uintptr_t FeatureMatchingTablePropertyList = 0x92D5AC8;
     inline constexpr uintptr_t FeaturePropertyList = 0x92F25C8;
     inline constexpr uintptr_t FeatureRestrictionManagerBase = 0x938F700;
     inline constexpr uintptr_t FeatureRestrictionManagerDescriptor = 0x9323B00;
     inline constexpr uintptr_t FeatureRestrictionManagerPropertyList = 0x9323D08;
     inline constexpr uintptr_t FileManagerServiceBase = 0x938F700;
     inline constexpr uintptr_t FileManagerServiceDescriptor = 0x936B730;
     inline constexpr uintptr_t FileManagerServicePropertyList = 0x936B938;
     inline constexpr uintptr_t FileMeshBase = 0x92FAEC0;
     inline constexpr uintptr_t FileMeshDescriptor = 0x92FAA20;
     inline constexpr uintptr_t FileMeshPropertyList = 0x92FAC28;
     inline constexpr uintptr_t FilePickerServiceBase = 0x938F700;
     inline constexpr uintptr_t FilePickerServiceDescriptor = 0x942B7E0;
     inline constexpr uintptr_t FilePickerServicePropertyList = 0x942B9E8;
     inline constexpr uintptr_t FireBase = 0x938F700;
     inline constexpr uintptr_t FireDescriptor = 0x93238B0;
     inline constexpr uintptr_t FirePropertyList = 0x9323AB8;
     inline constexpr uintptr_t FlagBase = 0x930A310;
     inline constexpr uintptr_t FlagDescriptor = 0x9323660;
     inline constexpr uintptr_t FlagPropertyList = 0x9323868;
     inline constexpr uintptr_t FlagStandBase = 0x92EECE0;
     inline constexpr uintptr_t FlagStandDescriptor = 0x9323410;
     inline constexpr uintptr_t FlagStandPropertyList = 0x9323618;
     inline constexpr uintptr_t FlagStandServiceBase = 0x938F700;
     inline constexpr uintptr_t FlagStandServiceDescriptor = 0x93231B0;
     inline constexpr uintptr_t FlagStandServicePropertyList = 0x93233B8;
     inline constexpr uintptr_t FlangeSoundEffectBase = 0x9347420;
     inline constexpr uintptr_t FlangeSoundEffectDescriptor = 0x9347B10;
     inline constexpr uintptr_t FlangeSoundEffectPropertyList = 0x9347D18;
     inline constexpr uintptr_t FloatCurveBase = 0x938F700;
     inline constexpr uintptr_t FloatCurveDescriptor = 0x92D5420;
     inline constexpr uintptr_t FloatCurvePropertyList = 0x92D5628;
     inline constexpr uintptr_t FloorWireBase = 0x92E4B50;
     inline constexpr uintptr_t FloorWireDescriptor = 0x9322F10;
     inline constexpr uintptr_t FloorWirePropertyList = 0x9323118;
     inline constexpr uintptr_t FluidForceSensorBase = 0x92EC4D0;
     inline constexpr uintptr_t FluidForceSensorDescriptor = 0x92F2170;
     inline constexpr uintptr_t FluidForceSensorPropertyList = 0x92F2378;
     inline constexpr uintptr_t FlyweightServiceBase = 0x938F700;
     inline constexpr uintptr_t FlyweightServiceDescriptor = 0x9322CC0;
     inline constexpr uintptr_t FlyweightServicePropertyList = 0x9322EC8;
     inline constexpr uintptr_t FolderBase = 0x938F700;
     inline constexpr uintptr_t FolderDescriptor = 0x9322A70;
     inline constexpr uintptr_t FolderPropertyList = 0x9322C78;
     inline constexpr uintptr_t FollowRotationBoneBehaviorBase = 0x938F700;
     inline constexpr uintptr_t FollowRotationBoneBehaviorDescriptor = 0x92D5180;
     inline constexpr uintptr_t FollowRotationBoneBehaviorPropertyList = 0x92D5388;
     inline constexpr uintptr_t FollowTwistBoneBehaviorBase = 0x938F700;
     inline constexpr uintptr_t FollowTwistBoneBehaviorDescriptor = 0x92D4EE0;
     inline constexpr uintptr_t FollowTwistBoneBehaviorPropertyList = 0x92D50E8;
     inline constexpr uintptr_t ForceFieldBase = 0x938F700;
     inline constexpr uintptr_t ForceFieldDescriptor = 0x92F1F20;
     inline constexpr uintptr_t ForceFieldPropertyList = 0x92F2128;
     inline constexpr uintptr_t FormFactorPartBase = 0x92F5930;
     inline constexpr uintptr_t FormFactorPartDescriptor = 0x92F1CC0;
     inline constexpr uintptr_t FormFactorPartPropertyList = 0x92F1EC8;
     inline constexpr uintptr_t FrameBase = 0x92E3F20;
     inline constexpr uintptr_t FrameDescriptor = 0x92E5040;
     inline constexpr uintptr_t FramePropertyList = 0x92E5248;
     inline constexpr uintptr_t FriendPagesBase = 0x936AB80;
     inline constexpr uintptr_t FriendPagesDescriptor = 0x936B4E0;
     inline constexpr uintptr_t FriendPagesPropertyList = 0x936B6E8;
     inline constexpr uintptr_t FriendServiceBase = 0x938F700;
     inline constexpr uintptr_t FriendServiceDescriptor = 0x9322130;
     inline constexpr uintptr_t FriendServicePropertyList = 0x9322338;
     inline constexpr uintptr_t FriendsCallingInstanceBase = 0x938F700;
     inline constexpr uintptr_t FriendsCallingInstanceDescriptor = 0x9322820;
     inline constexpr uintptr_t FriendsCallingInstancePropertyList = 0x9322A28;
     inline constexpr uintptr_t FriendsCallingParticipantBase = 0x938F700;
     inline constexpr uintptr_t FriendsCallingParticipantDescriptor = 0x93225D0;
     inline constexpr uintptr_t FriendsCallingParticipantPropertyList = 0x93227D8;
     inline constexpr uintptr_t FriendsCallingServiceBase = 0x938F700;
     inline constexpr uintptr_t FriendsCallingServiceDescriptor = 0x9322380;
     inline constexpr uintptr_t FriendsCallingServicePropertyList = 0x9322588;
     inline constexpr uintptr_t FunctionalTestBase = 0x938F700;
     inline constexpr uintptr_t FunctionalTestDescriptor = 0x9321EE0;
     inline constexpr uintptr_t FunctionalTestPropertyList = 0x93220E8;
     inline constexpr uintptr_t GameDownloaderServiceBase = 0x938F700;
     inline constexpr uintptr_t GameDownloaderServiceDescriptor = 0x942A860;
     inline constexpr uintptr_t GameDownloaderServicePropertyList = 0x942AA68;
     inline constexpr uintptr_t GamePassServiceBase = 0x938F700;
     inline constexpr uintptr_t GamePassServiceDescriptor = 0x936D170;
     inline constexpr uintptr_t GamePassServicePropertyList = 0x936D378;
     inline constexpr uintptr_t GameSettingsBase = 0x938F700;
     inline constexpr uintptr_t GameSettingsDescriptor = 0x9321C90;
     inline constexpr uintptr_t GameSettingsPropertyList = 0x9321E98;
     inline constexpr uintptr_t GamepadServiceBase = 0x938F700;
     inline constexpr uintptr_t GamepadServiceDescriptor = 0x92FD0D0;
     inline constexpr uintptr_t GamepadServicePropertyList = 0x92FD2D8;
     inline constexpr uintptr_t GeneratedFolderBase = 0x9322A70;
     inline constexpr uintptr_t GeneratedFolderDescriptor = 0x9321A40;
     inline constexpr uintptr_t GeneratedFolderPropertyList = 0x9321C48;
     inline constexpr uintptr_t GenerationServiceBase = 0x938F700;
     inline constexpr uintptr_t GenerationServiceDescriptor = 0x9358E90;
     inline constexpr uintptr_t GenerationServicePropertyList = 0x9359098;
     inline constexpr uintptr_t GenericChallengeServiceBase = 0x938F700;
     inline constexpr uintptr_t GenericChallengeServiceDescriptor = 0x93217F0;
     inline constexpr uintptr_t GenericChallengeServicePropertyList = 0x93219F8;
     inline constexpr uintptr_t GenericSettingsBase = 0x938FAB0;
     inline constexpr uintptr_t GenericSettingsDescriptor = 0x93215A0;
     inline constexpr uintptr_t GenericSettingsPropertyList = 0x93217A8;
     inline constexpr uintptr_t GeometryBase = 0x938F700;
     inline constexpr uintptr_t GeometryDescriptor = 0x92FA7D0;
     inline constexpr uintptr_t GeometryPropertyList = 0x92FA9D8;
     inline constexpr uintptr_t GeometryServiceBase = 0x938F700;
     inline constexpr uintptr_t GeometryServiceDescriptor = 0x92FA580;
     inline constexpr uintptr_t GeometryServicePropertyList = 0x92FA788;
     inline constexpr uintptr_t GetTextBoundsParamsBase = 0x938F700;
     inline constexpr uintptr_t GetTextBoundsParamsDescriptor = 0x9373760;
     inline constexpr uintptr_t GetTextBoundsParamsPropertyList = 0x9373968;
     inline constexpr uintptr_t GlobalDataStoreBase = 0x938F700;
     inline constexpr uintptr_t GlobalDataStoreDescriptor = 0x9301C60;
     inline constexpr uintptr_t GlobalDataStorePropertyList = 0x9301E68;
     inline constexpr uintptr_t GlobalSettingsBase = 0x93215A0;
     inline constexpr uintptr_t GlobalSettingsDescriptor = 0x9321340;
     inline constexpr uintptr_t GlobalSettingsPropertyList = 0x9321548;
     inline constexpr uintptr_t GlueBase = 0x92F10E0;
     inline constexpr uintptr_t GlueDescriptor = 0x92F1A70;
     inline constexpr uintptr_t GluePropertyList = 0x92F1C78;
     inline constexpr uintptr_t GongServiceBase = 0x938F700;
     inline constexpr uintptr_t GongServiceDescriptor = 0x93210F0;
     inline constexpr uintptr_t GongServicePropertyList = 0x93212F8;
     inline constexpr uintptr_t GroundControllerBase = 0x92F3F70;
     inline constexpr uintptr_t GroundControllerDescriptor = 0x92F1820;
     inline constexpr uintptr_t GroundControllerPropertyList = 0x92F1A28;
     inline constexpr uintptr_t GroupServiceBase = 0x938F700;
     inline constexpr uintptr_t GroupServiceDescriptor = 0x9320E80;
     inline constexpr uintptr_t GroupServicePropertyList = 0x9321088;
     inline constexpr uintptr_t GuiBase2dBase = 0x92E4900;
     inline constexpr uintptr_t GuiBase2dDescriptor = 0x92E4DA0;
     inline constexpr uintptr_t GuiBase2dPropertyList = 0x92E4FA8;
     inline constexpr uintptr_t GuiBase3dBase = 0x92E4900;
     inline constexpr uintptr_t GuiBase3dDescriptor = 0x92E4B50;
     inline constexpr uintptr_t GuiBase3dPropertyList = 0x92E4D58;
     inline constexpr uintptr_t GuiBaseBase = 0x938F700;
     inline constexpr uintptr_t GuiBaseDescriptor = 0x92E4900;
     inline constexpr uintptr_t GuiBasePropertyList = 0x92E4B08;
     inline constexpr uintptr_t GuiButtonBase = 0x92E3F20;
     inline constexpr uintptr_t GuiButtonDescriptor = 0x92E4660;
     inline constexpr uintptr_t GuiButtonPropertyList = 0x92E4868;
     inline constexpr uintptr_t GuiLabelBase = 0x92E3F20;
     inline constexpr uintptr_t GuiLabelDescriptor = 0x92E4410;
     inline constexpr uintptr_t GuiLabelPropertyList = 0x92E4618;
     inline constexpr uintptr_t GuiMainBase = 0x92E2200;
     inline constexpr uintptr_t GuiMainDescriptor = 0x92E41C0;
     inline constexpr uintptr_t GuiMainPropertyList = 0x92E43C8;
     inline constexpr uintptr_t GuiObjectBase = 0x92E4DA0;
     inline constexpr uintptr_t GuiObjectDescriptor = 0x92E3F20;
     inline constexpr uintptr_t GuiObjectPropertyList = 0x92E4128;
     inline constexpr uintptr_t GuiServiceBase = 0x938F700;
     inline constexpr uintptr_t GuiServiceDescriptor = 0x92E3C20;
     inline constexpr uintptr_t GuiServicePropertyList = 0x92E3E28;
     inline constexpr uintptr_t GuidRegistryServiceBase = 0x938F700;
     inline constexpr uintptr_t GuidRegistryServiceDescriptor = 0x9358C30;
     inline constexpr uintptr_t GuidRegistryServicePropertyList = 0x9358E38;
     inline constexpr uintptr_t HSRDataContentProviderBase = 0x936BE30;
     inline constexpr uintptr_t HSRDataContentProviderDescriptor = 0x9358530;
     inline constexpr uintptr_t HSRDataContentProviderPropertyList = 0x9358738;
     inline constexpr uintptr_t HandleAdornmentBase = 0x9315F60;
     inline constexpr uintptr_t HandleAdornmentDescriptor = 0x9320BE0;
     inline constexpr uintptr_t HandleAdornmentPropertyList = 0x9320DE8;
     inline constexpr uintptr_t HandlesBase = 0x9320990;
     inline constexpr uintptr_t HandlesBaseBase = 0x9318570;
     inline constexpr uintptr_t HandlesBaseDescriptor = 0x9320990;
     inline constexpr uintptr_t HandlesBasePropertyList = 0x9320B98;
     inline constexpr uintptr_t HandlesDescriptor = 0x9320740;
     inline constexpr uintptr_t HandlesPropertyList = 0x9320948;
     inline constexpr uintptr_t HapticEffectBase = 0x938F700;
     inline constexpr uintptr_t HapticEffectDescriptor = 0x92F8C10;
     inline constexpr uintptr_t HapticEffectPropertyList = 0x92F8E18;
     inline constexpr uintptr_t HapticServiceBase = 0x938F700;
     inline constexpr uintptr_t HapticServiceDescriptor = 0x93204F0;
     inline constexpr uintptr_t HapticServicePropertyList = 0x93206F8;
     inline constexpr uintptr_t HarmonyServiceBase = 0x938F700;
     inline constexpr uintptr_t HarmonyServiceDescriptor = 0x93202A0;
     inline constexpr uintptr_t HarmonyServicePropertyList = 0x93204A8;
     inline constexpr uintptr_t HatBase = 0x9342A00;
     inline constexpr uintptr_t HatDescriptor = 0x9320050;
     inline constexpr uintptr_t HatPropertyList = 0x9320258;
     inline constexpr uintptr_t HeapProfilerServiceBase = 0x938F700;
     inline constexpr uintptr_t HeapProfilerServiceDescriptor = 0x93589E0;
     inline constexpr uintptr_t HeapProfilerServicePropertyList = 0x9358BE8;
     inline constexpr uintptr_t HeatmapQueryServiceBase = 0x938F700;
     inline constexpr uintptr_t HeatmapQueryServiceDescriptor = 0x931FE00;
     inline constexpr uintptr_t HeatmapQueryServicePropertyList = 0x9320008;
     inline constexpr uintptr_t HeatmapServiceBase = 0x938F700;
     inline constexpr uintptr_t HeatmapServiceDescriptor = 0x931FBB0;
     inline constexpr uintptr_t HeatmapServicePropertyList = 0x931FDB8;
     inline constexpr uintptr_t HeightmapImporterServiceBase = 0x938F700;
     inline constexpr uintptr_t HeightmapImporterServiceDescriptor = 0x931F960;
     inline constexpr uintptr_t HeightmapImporterServicePropertyList = 0x931FB68;
     inline constexpr uintptr_t HiddenPlayerServiceBase = 0x938F700;
     inline constexpr uintptr_t HiddenPlayerServiceDescriptor = 0x93004B0;
     inline constexpr uintptr_t HiddenPlayerServicePropertyList = 0x93006B8;
     inline constexpr uintptr_t HiddenSurfaceRemovalAssetBase = 0x938F700;
     inline constexpr uintptr_t HiddenSurfaceRemovalAssetDescriptor = 0x9358790;
     inline constexpr uintptr_t HiddenSurfaceRemovalAssetPropertyList = 0x9358998;
     inline constexpr uintptr_t HighlightBase = 0x938F700;
     inline constexpr uintptr_t HighlightDescriptor = 0x931F6C0;
     inline constexpr uintptr_t HighlightPropertyList = 0x931F8C8;
     inline constexpr uintptr_t HingeConstraintBase = 0x92F41C0;
     inline constexpr uintptr_t HingeConstraintDescriptor = 0x92F15D0;
     inline constexpr uintptr_t HingeConstraintPropertyList = 0x92F17D8;
     inline constexpr uintptr_t HintBase = 0x9319D00;
     inline constexpr uintptr_t HintDescriptor = 0x931F470;
     inline constexpr uintptr_t HintPropertyList = 0x931F678;
     inline constexpr uintptr_t HoleBase = 0x92F23C0;
     inline constexpr uintptr_t HoleDescriptor = 0x92F1380;
     inline constexpr uintptr_t HolePropertyList = 0x92F1588;
     inline constexpr uintptr_t HopperBase = 0x938F700;
     inline constexpr uintptr_t HopperBinBase = 0x932ADA0;
     inline constexpr uintptr_t HopperBinDescriptor = 0x931F220;
     inline constexpr uintptr_t HopperBinPropertyList = 0x931F428;
     inline constexpr uintptr_t HopperDescriptor = 0x931EFC0;
     inline constexpr uintptr_t HopperPropertyList = 0x931F1C8;
     inline constexpr uintptr_t HttpRbxApiServiceBase = 0x938F700;
     inline constexpr uintptr_t HttpRbxApiServiceDescriptor = 0x931ED70;
     inline constexpr uintptr_t HttpRbxApiServicePropertyList = 0x931EF78;
     inline constexpr uintptr_t HttpRequestBase = 0x938F700;
     inline constexpr uintptr_t HttpRequestDescriptor = 0x931EB20;
     inline constexpr uintptr_t HttpRequestPropertyList = 0x931ED28;
     inline constexpr uintptr_t HttpServiceBase = 0x938F700;
     inline constexpr uintptr_t HttpServiceDescriptor = 0x931E8D0;
     inline constexpr uintptr_t HttpServicePropertyList = 0x931EAD8;
     inline constexpr uintptr_t HumanoidBase = 0x938F700;
     inline constexpr uintptr_t HumanoidControllerBase = 0x9327780;
     inline constexpr uintptr_t HumanoidControllerDescriptor = 0x931E680;
     inline constexpr uintptr_t HumanoidControllerPropertyList = 0x931E888;
     inline constexpr uintptr_t HumanoidDescriptionBase = 0x938F700;
     inline constexpr uintptr_t HumanoidDescriptionDescriptor = 0x93582E0;
     inline constexpr uintptr_t HumanoidDescriptionPropertyList = 0x93584E8;
     inline constexpr uintptr_t HumanoidDescriptor = 0x9358040;
     inline constexpr uintptr_t HumanoidPropertyList = 0x9358248;
     inline constexpr uintptr_t HumanoidRigDescriptionBase = 0x938F700;
     inline constexpr uintptr_t HumanoidRigDescriptionDescriptor = 0x92D4C40;
     inline constexpr uintptr_t HumanoidRigDescriptionPropertyList = 0x92D4E48;
     inline constexpr uintptr_t IKControlBase = 0x938F700;
     inline constexpr uintptr_t IKControlDescriptor = 0x92D49A0;
     inline constexpr uintptr_t IKControlPropertyList = 0x92D4BA8;
     inline constexpr uintptr_t ILegacyStudioBridgeBase = 0x938F700;
     inline constexpr uintptr_t ILegacyStudioBridgeDescriptor = 0x9357DF0;
     inline constexpr uintptr_t ILegacyStudioBridgePropertyList = 0x9357FF8;
     inline constexpr uintptr_t IXPServiceBase = 0x938F700;
     inline constexpr uintptr_t IXPServiceDescriptor = 0x931C7D0;
     inline constexpr uintptr_t IXPServicePropertyList = 0x931C9D8;
     inline constexpr uintptr_t ImageButtonBase = 0x92E4660;
     inline constexpr uintptr_t ImageButtonDescriptor = 0x92E39D0;
     inline constexpr uintptr_t ImageButtonPropertyList = 0x92E3BD8;
     inline constexpr uintptr_t ImageHandleAdornmentBase = 0x9320BE0;
     inline constexpr uintptr_t ImageHandleAdornmentDescriptor = 0x931E430;
     inline constexpr uintptr_t ImageHandleAdornmentPropertyList = 0x931E638;
     inline constexpr uintptr_t ImageLabelBase = 0x92E4410;
     inline constexpr uintptr_t ImageLabelDescriptor = 0x92E3780;
     inline constexpr uintptr_t ImageLabelPropertyList = 0x92E3988;
     inline constexpr uintptr_t ImageScreenCaptureServiceBase = 0x938F700;
     inline constexpr uintptr_t ImageScreenCaptureServiceDescriptor = 0x931E1E0;
     inline constexpr uintptr_t ImageScreenCaptureServicePropertyList = 0x931E3E8;
     inline constexpr uintptr_t IncrementalPatchBuilderBase = 0x938F700;
     inline constexpr uintptr_t IncrementalPatchBuilderDescriptor = 0x9371F70;
     inline constexpr uintptr_t IncrementalPatchBuilderPropertyList = 0x9372178;
     inline constexpr uintptr_t InputActionBase = 0x938F700;
     inline constexpr uintptr_t InputActionDescriptor = 0x92FCE30;
     inline constexpr uintptr_t InputActionLabelBase = 0x92E3F20;
     inline constexpr uintptr_t InputActionLabelDescriptor = 0x92E34E0;
     inline constexpr uintptr_t InputActionLabelPropertyList = 0x92E36E8;
     inline constexpr uintptr_t InputActionPropertyList = 0x92FD038;
     inline constexpr uintptr_t InputBindingBase = 0x938F700;
     inline constexpr uintptr_t InputBindingDescriptor = 0x92FCB90;
     inline constexpr uintptr_t InputBindingPropertyList = 0x92FCD98;
     inline constexpr uintptr_t InputContextBase = 0x938F700;
     inline constexpr uintptr_t InputContextDescriptor = 0x92FC940;
     inline constexpr uintptr_t InputContextPropertyList = 0x92FCB48;
     inline constexpr uintptr_t InputDebugServiceBase = 0x938F700;
     inline constexpr uintptr_t InputDebugServiceDescriptor = 0x931DF90;
     inline constexpr uintptr_t InputDebugServicePropertyList = 0x931E198;
     inline constexpr uintptr_t InputObjectBase = 0x938F700;
     inline constexpr uintptr_t InputObjectDescriptor = 0x92FC6F0;
     inline constexpr uintptr_t InputObjectPropertyList = 0x92FC8F8;
     inline constexpr uintptr_t InputReplayServiceBase = 0x938F700;
     inline constexpr uintptr_t InputReplayServiceDescriptor = 0x931DD40;
     inline constexpr uintptr_t InputReplayServicePropertyList = 0x931DF48;
     inline constexpr uintptr_t InsertServiceBase = 0x938F700;
     inline constexpr uintptr_t InsertServiceDescriptor = 0x931DAF0;
     inline constexpr uintptr_t InsertServicePropertyList = 0x931DCF8;
     inline constexpr uintptr_t InstanceAdornmentBase = 0x92E4B50;
     inline constexpr uintptr_t InstanceAdornmentDescriptor = 0x931D850;
     inline constexpr uintptr_t InstanceAdornmentPropertyList = 0x931DA58;
     inline constexpr uintptr_t InstanceBase = 0x937F230;
     inline constexpr uintptr_t InstanceDescriptor = 0x938F700;
     inline constexpr uintptr_t InstanceExtensionsServiceBase = 0x938F700;
     inline constexpr uintptr_t InstanceExtensionsServiceDescriptor = 0x931D600;
     inline constexpr uintptr_t InstanceExtensionsServicePropertyList = 0x931D808;
     inline constexpr uintptr_t InstancePropertyList = 0x938F908;
     inline constexpr uintptr_t InstanceRegistryServiceBase = 0x938F700;
     inline constexpr uintptr_t InstanceRegistryServiceDescriptor = 0x9357BA0;
     inline constexpr uintptr_t InstanceRegistryServicePropertyList = 0x9357DA8;
     inline constexpr uintptr_t IntConstrainedValueBase = 0x9308670;
     inline constexpr uintptr_t IntConstrainedValueDescriptor = 0x9344310;
     inline constexpr uintptr_t IntConstrainedValuePropertyList = 0x9344518;
     inline constexpr uintptr_t IntValueBase = 0x9308670;
     inline constexpr uintptr_t IntValueDescriptor = 0x93440C0;
     inline constexpr uintptr_t IntValuePropertyList = 0x93442C8;
     inline constexpr uintptr_t IntegrityServiceBase = 0x938F700;
     inline constexpr uintptr_t IntegrityServiceDescriptor = 0x931D3B0;
     inline constexpr uintptr_t IntegrityServicePropertyList = 0x931D5B8;
     inline constexpr uintptr_t IntentServiceBase = 0x938F700;
     inline constexpr uintptr_t IntentServiceDescriptor = 0x931D160;
     inline constexpr uintptr_t IntentServicePropertyList = 0x931D368;
     inline constexpr uintptr_t InternalMessagingServiceBase = 0x938F700;
     inline constexpr uintptr_t InternalMessagingServiceDescriptor = 0x931CF10;
     inline constexpr uintptr_t InternalMessagingServicePropertyList = 0x931D118;
     inline constexpr uintptr_t InternalMessagingServiceVerifierBase = 0x938F700;
     inline constexpr uintptr_t InternalMessagingServiceVerifierDescriptor = 0x931CCC0;
     inline constexpr uintptr_t InternalMessagingServiceVerifierPropertyList = 0x931CEC8;
     inline constexpr uintptr_t InternalSyncItemBase = 0x938F700;
     inline constexpr uintptr_t InternalSyncItemDescriptor = 0x9371CD0;
     inline constexpr uintptr_t InternalSyncItemPropertyList = 0x9371ED8;
     inline constexpr uintptr_t InternalSyncServiceBase = 0x938F700;
     inline constexpr uintptr_t InternalSyncServiceDescriptor = 0x9371A70;
     inline constexpr uintptr_t InternalSyncServicePropertyList = 0x9371C78;
     inline constexpr uintptr_t IntersectOperationBase = 0x92EEF30;
     inline constexpr uintptr_t IntersectOperationDescriptor = 0x92FA330;
     inline constexpr uintptr_t IntersectOperationPropertyList = 0x92FA538;
     inline constexpr uintptr_t InventoryPagesBase = 0x936AB80;
     inline constexpr uintptr_t InventoryPagesDescriptor = 0x931CA70;
     inline constexpr uintptr_t InventoryPagesPropertyList = 0x931CC78;
     inline constexpr uintptr_t JointInstanceBase = 0x938F700;
     inline constexpr uintptr_t JointInstanceDescriptor = 0x92F10E0;
     inline constexpr uintptr_t JointInstancePropertyList = 0x92F12E8;
     inline constexpr uintptr_t JointsServiceBase = 0x938F700;
     inline constexpr uintptr_t JointsServiceDescriptor = 0x92F0E80;
     inline constexpr uintptr_t JointsServicePropertyList = 0x92F1088;
     inline constexpr uintptr_t KeyboardServiceBase = 0x938F700;
     inline constexpr uintptr_t KeyboardServiceDescriptor = 0x92FC490;
     inline constexpr uintptr_t KeyboardServicePropertyList = 0x92FC698;
     inline constexpr uintptr_t KeyframeBase = 0x938F700;
     inline constexpr uintptr_t KeyframeDescriptor = 0x92D4500;
     inline constexpr uintptr_t KeyframeMarkerBase = 0x938F700;
     inline constexpr uintptr_t KeyframeMarkerDescriptor = 0x92D4750;
     inline constexpr uintptr_t KeyframeMarkerPropertyList = 0x92D4958;
     inline constexpr uintptr_t KeyframePropertyList = 0x92D4708;
     inline constexpr uintptr_t KeyframeSequenceBase = 0x92DACA0;
     inline constexpr uintptr_t KeyframeSequenceDescriptor = 0x92D42B0;
     inline constexpr uintptr_t KeyframeSequencePropertyList = 0x92D44B8;
     inline constexpr uintptr_t KeyframeSequenceProviderBase = 0x938F700;
     inline constexpr uintptr_t KeyframeSequenceProviderDescriptor = 0x92D4050;
     inline constexpr uintptr_t KeyframeSequenceProviderPropertyList = 0x92D4258;
     inline constexpr uintptr_t LayerCollectorBase = 0x92E4DA0;
     inline constexpr uintptr_t LayerCollectorDescriptor = 0x92E3290;
     inline constexpr uintptr_t LayerCollectorPropertyList = 0x92E3498;
     inline constexpr uintptr_t LightBase = 0x938F700;
     inline constexpr uintptr_t LightDescriptor = 0x931C2E0;
     inline constexpr uintptr_t LightPropertyList = 0x931C4E8;
     inline constexpr uintptr_t LightingBase = 0x938F700;
     inline constexpr uintptr_t LightingDescriptor = 0x931C530;
     inline constexpr uintptr_t LightingPropertyList = 0x931C738;
     inline constexpr uintptr_t LineForceBase = 0x92F41C0;
     inline constexpr uintptr_t LineForceDescriptor = 0x92F09E0;
     inline constexpr uintptr_t LineForcePropertyList = 0x92F0BE8;
     inline constexpr uintptr_t LineHandleAdornmentBase = 0x9320BE0;
     inline constexpr uintptr_t LineHandleAdornmentDescriptor = 0x931C090;
     inline constexpr uintptr_t LineHandleAdornmentPropertyList = 0x931C298;
     inline constexpr uintptr_t LinearVelocityBase = 0x92F41C0;
     inline constexpr uintptr_t LinearVelocityDescriptor = 0x92F0C30;
     inline constexpr uintptr_t LinearVelocityPropertyList = 0x92F0E38;
     inline constexpr uintptr_t LinkedInstanceServiceBase = 0x938F700;
     inline constexpr uintptr_t LinkedInstanceServiceDescriptor = 0x9357950;
     inline constexpr uintptr_t LinkedInstanceServicePropertyList = 0x9357B58;
     inline constexpr uintptr_t LinkingServiceBase = 0x938F700;
     inline constexpr uintptr_t LinkingServiceDescriptor = 0x944D710;
     inline constexpr uintptr_t LinkingServicePropertyList = 0x944D918;
     inline constexpr uintptr_t LoadedFileServiceBase = 0x938F700;
     inline constexpr uintptr_t LoadedFileServiceDescriptor = 0x93E3990;
     inline constexpr uintptr_t LoadedFileServicePropertyList = 0x93E3B98;
     inline constexpr uintptr_t LocalScriptBase = 0x9351EC0;
     inline constexpr uintptr_t LocalScriptDescriptor = 0x9357700;
     inline constexpr uintptr_t LocalScriptPropertyList = 0x9357908;
     inline constexpr uintptr_t LocalStorageServiceBase = 0x938F700;
     inline constexpr uintptr_t LocalStorageServiceDescriptor = 0x9301A00;
     inline constexpr uintptr_t LocalStorageServicePropertyList = 0x9301C08;
     inline constexpr uintptr_t LocalizationServiceBase = 0x938F700;
     inline constexpr uintptr_t LocalizationServiceDescriptor = 0x936E0F0;
     inline constexpr uintptr_t LocalizationServicePropertyList = 0x936E2F8;
     inline constexpr uintptr_t LocalizationTableBase = 0x938F700;
     inline constexpr uintptr_t LocalizationTableDescriptor = 0x936DE50;
     inline constexpr uintptr_t LocalizationTablePropertyList = 0x936E058;
     inline constexpr uintptr_t LodDataEntityBase = 0x938F700;
     inline constexpr uintptr_t LodDataEntityDescriptor = 0x931BDA0;
     inline constexpr uintptr_t LodDataEntityPropertyList = 0x931BFA8;
     inline constexpr uintptr_t LodDataServiceBase = 0x938F700;
     inline constexpr uintptr_t LodDataServiceDescriptor = 0x931BB50;
     inline constexpr uintptr_t LodDataServicePropertyList = 0x931BD58;
     inline constexpr uintptr_t LogReporterServiceBase = 0x938F700;
     inline constexpr uintptr_t LogReporterServiceDescriptor = 0x9450420;
     inline constexpr uintptr_t LogReporterServicePropertyList = 0x9450628;
     inline constexpr uintptr_t LogServiceBase = 0x938F700;
     inline constexpr uintptr_t LogServiceDescriptor = 0x931B450;
     inline constexpr uintptr_t LogServicePropertyList = 0x931B658;
     inline constexpr uintptr_t LoginServiceBase = 0x938F700;
     inline constexpr uintptr_t LoginServiceDescriptor = 0x931B6A0;
     inline constexpr uintptr_t LoginServicePropertyList = 0x931B8A8;
     inline constexpr uintptr_t LuaSettingsBase = 0x938F700;
     inline constexpr uintptr_t LuaSettingsDescriptor = 0x93574B0;
     inline constexpr uintptr_t LuaSettingsPropertyList = 0x93576B8;
     inline constexpr uintptr_t LuaSourceContainerBase = 0x938F700;
     inline constexpr uintptr_t LuaSourceContainerDescriptor = 0x9357260;
     inline constexpr uintptr_t LuaSourceContainerPropertyList = 0x9357468;
     inline constexpr uintptr_t LuaWebServiceBase = 0x938F700;
     inline constexpr uintptr_t LuaWebServiceDescriptor = 0x936B280;
     inline constexpr uintptr_t LuaWebServicePropertyList = 0x936B488;
     inline constexpr uintptr_t LuauExpressionServiceBase = 0x938F700;
     inline constexpr uintptr_t LuauExpressionServiceDescriptor = 0x93E3E60;
     inline constexpr uintptr_t LuauExpressionServicePropertyList = 0x93E4068;
     inline constexpr uintptr_t MLModelDeliveryServiceBase = 0x938F700;
     inline constexpr uintptr_t MLModelDeliveryServiceDescriptor = 0x92DB040;
     inline constexpr uintptr_t MLModelDeliveryServicePropertyList = 0x92DB248;
     inline constexpr uintptr_t MLServiceBase = 0x938F700;
     inline constexpr uintptr_t MLServiceDescriptor = 0x936E9E0;
     inline constexpr uintptr_t MLServicePropertyList = 0x936EBE8;
     inline constexpr uintptr_t MakeupDescriptionBase = 0x938F700;
     inline constexpr uintptr_t MakeupDescriptionDescriptor = 0x9356FC0;
     inline constexpr uintptr_t MakeupDescriptionPropertyList = 0x93571C8;
     inline constexpr uintptr_t ManualGlueBase = 0x92F0540;
     inline constexpr uintptr_t ManualGlueDescriptor = 0x92F0790;
     inline constexpr uintptr_t ManualGluePropertyList = 0x92F0998;
     inline constexpr uintptr_t ManualSurfaceJointInstanceBase = 0x92F10E0;
     inline constexpr uintptr_t ManualSurfaceJointInstanceDescriptor = 0x92F0540;
     inline constexpr uintptr_t ManualSurfaceJointInstancePropertyList = 0x92F0748;
     inline constexpr uintptr_t ManualWeldBase = 0x92F0540;
     inline constexpr uintptr_t ManualWeldDescriptor = 0x92F02F0;
     inline constexpr uintptr_t ManualWeldPropertyList = 0x92F04F8;
     inline constexpr uintptr_t MarkerCurveBase = 0x938F700;
     inline constexpr uintptr_t MarkerCurveDescriptor = 0x92D3E00;
     inline constexpr uintptr_t MarkerCurvePropertyList = 0x92D4008;
     inline constexpr uintptr_t MarketplaceServiceBase = 0x938F700;
     inline constexpr uintptr_t MarketplaceServiceDescriptor = 0x936CF20;
     inline constexpr uintptr_t MarketplaceServicePropertyList = 0x936D128;
     inline constexpr uintptr_t MatchmakingServiceBase = 0x938F700;
     inline constexpr uintptr_t MatchmakingServiceDescriptor = 0x931B200;
     inline constexpr uintptr_t MatchmakingServicePropertyList = 0x931B408;
     inline constexpr uintptr_t MaterialServiceBase = 0x938F700;
     inline constexpr uintptr_t MaterialServiceDescriptor = 0x931AFB0;
     inline constexpr uintptr_t MaterialServicePropertyList = 0x931B1B8;
     inline constexpr uintptr_t MaterialVariantBase = 0x938F700;
     inline constexpr uintptr_t MaterialVariantDescriptor = 0x931AD60;
     inline constexpr uintptr_t MaterialVariantPropertyList = 0x931AF68;
     inline constexpr uintptr_t MemStorageConnectionBase = 0x938F700;
     inline constexpr uintptr_t MemStorageConnectionDescriptor = 0x93017B0;
     inline constexpr uintptr_t MemStorageConnectionPropertyList = 0x93019B8;
     inline constexpr uintptr_t MemStorageServiceBase = 0x938F700;
     inline constexpr uintptr_t MemStorageServiceDescriptor = 0x9301560;
     inline constexpr uintptr_t MemStorageServicePropertyList = 0x9301768;
     inline constexpr uintptr_t MemoryStoreDistributedCounterBase = 0x938F700;
     inline constexpr uintptr_t MemoryStoreDistributedCounterDescriptor = 0x931AB10;
     inline constexpr uintptr_t MemoryStoreDistributedCounterPropertyList = 0x931AD18;
     inline constexpr uintptr_t MemoryStoreHashMapBase = 0x938F700;
     inline constexpr uintptr_t MemoryStoreHashMapDescriptor = 0x931A640;
     inline constexpr uintptr_t MemoryStoreHashMapPagesBase = 0x936AB80;
     inline constexpr uintptr_t MemoryStoreHashMapPagesDescriptor = 0x931A8B0;
     inline constexpr uintptr_t MemoryStoreHashMapPagesPropertyList = 0x931AAB8;
     inline constexpr uintptr_t MemoryStoreHashMapPropertyList = 0x931A848;
     inline constexpr uintptr_t MemoryStoreQueueBase = 0x938F700;
     inline constexpr uintptr_t MemoryStoreQueueDescriptor = 0x931A3F0;
     inline constexpr uintptr_t MemoryStoreQueuePropertyList = 0x931A5F8;
     inline constexpr uintptr_t MemoryStoreServiceBase = 0x938F700;
     inline constexpr uintptr_t MemoryStoreServiceDescriptor = 0x931A1A0;
     inline constexpr uintptr_t MemoryStoreServicePropertyList = 0x931A3A8;
     inline constexpr uintptr_t MemoryStoreSortedMapBase = 0x938F700;
     inline constexpr uintptr_t MemoryStoreSortedMapDescriptor = 0x9319F50;
     inline constexpr uintptr_t MemoryStoreSortedMapPropertyList = 0x931A158;
     inline constexpr uintptr_t MeshContentProviderBase = 0x936BE30;
     inline constexpr uintptr_t MeshContentProviderDescriptor = 0x936B020;
     inline constexpr uintptr_t MeshContentProviderPropertyList = 0x936B228;
     inline constexpr uintptr_t MeshPartBase = 0x92EAF50;
     inline constexpr uintptr_t MeshPartDescriptor = 0x92F00A0;
     inline constexpr uintptr_t MeshPartPropertyList = 0x92F02A8;
     inline constexpr uintptr_t MessageBase = 0x938F700;
     inline constexpr uintptr_t MessageBusConnectionBase = 0x938F700;
     inline constexpr uintptr_t MessageBusConnectionDescriptor = 0x936F390;
     inline constexpr uintptr_t MessageBusConnectionPropertyList = 0x936F598;
     inline constexpr uintptr_t MessageBusServiceBase = 0x938F700;
     inline constexpr uintptr_t MessageBusServiceDescriptor = 0x936F140;
     inline constexpr uintptr_t MessageBusServicePropertyList = 0x936F348;
     inline constexpr uintptr_t MessageDescriptor = 0x9319D00;
     inline constexpr uintptr_t MessagePropertyList = 0x9319F08;
     inline constexpr uintptr_t MessagingServiceBase = 0x938F700;
     inline constexpr uintptr_t MessagingServiceDescriptor = 0x9319AB0;
     inline constexpr uintptr_t MessagingServicePropertyList = 0x9319CB8;
     inline constexpr uintptr_t MicroProfilerServiceBase = 0x938F700;
     inline constexpr uintptr_t MicroProfilerServiceDescriptor = 0x9356D70;
     inline constexpr uintptr_t MicroProfilerServicePropertyList = 0x9356F78;
     inline constexpr uintptr_t ModelBase = 0x92EDA40;
     inline constexpr uintptr_t ModelDescriptor = 0x92EFD60;
     inline constexpr uintptr_t ModelInfoServiceBase = 0x938F700;
     inline constexpr uintptr_t ModelInfoServiceDescriptor = 0x9319860;
     inline constexpr uintptr_t ModelInfoServicePropertyList = 0x9319A68;
     inline constexpr uintptr_t ModelPropertyList = 0x92EFF68;
     inline constexpr uintptr_t ModerationServiceBase = 0x938F700;
     inline constexpr uintptr_t ModerationServiceDescriptor = 0x9319610;
     inline constexpr uintptr_t ModerationServicePropertyList = 0x9319818;
     inline constexpr uintptr_t ModuleScriptBase = 0x9357260;
     inline constexpr uintptr_t ModuleScriptDescriptor = 0x9356B20;
     inline constexpr uintptr_t ModuleScriptPropertyList = 0x9356D28;
     inline constexpr uintptr_t MomentsServiceBase = 0x938F700;
     inline constexpr uintptr_t MomentsServiceDescriptor = 0x92E3040;
     inline constexpr uintptr_t MomentsServicePropertyList = 0x92E3248;
     inline constexpr uintptr_t Motor6DBase = 0x92EF670;
     inline constexpr uintptr_t Motor6DDescriptor = 0x92EFB10;
     inline constexpr uintptr_t Motor6DPropertyList = 0x92EFD18;
     inline constexpr uintptr_t MotorBase = 0x92F10E0;
     inline constexpr uintptr_t MotorDescriptor = 0x92EF670;
     inline constexpr uintptr_t MotorFeatureBase = 0x92F23C0;
     inline constexpr uintptr_t MotorFeatureDescriptor = 0x92EF8C0;
     inline constexpr uintptr_t MotorFeaturePropertyList = 0x92EFAC8;
     inline constexpr uintptr_t MotorPropertyList = 0x92EF878;
     inline constexpr uintptr_t MouseBase = 0x938F700;
     inline constexpr uintptr_t MouseDescriptor = 0x92FC190;
     inline constexpr uintptr_t MousePropertyList = 0x92FC398;
     inline constexpr uintptr_t MouseServiceBase = 0x938F700;
     inline constexpr uintptr_t MouseServiceDescriptor = 0x92FBF40;
     inline constexpr uintptr_t MouseServicePropertyList = 0x92FC148;
     inline constexpr uintptr_t MultipleDocumentInterfaceInstanceBase = 0x938F700;
     inline constexpr uintptr_t MultipleDocumentInterfaceInstanceDescriptor = 0x9356870;
     inline constexpr uintptr_t MultipleDocumentInterfaceInstancePropertyList = 0x9356A78;
     inline constexpr uintptr_t NavigationGeneratorBase = 0x938F700;
     inline constexpr uintptr_t NavigationGeneratorDescriptor = 0x92DCA00;
     inline constexpr uintptr_t NavigationGeneratorPropertyList = 0x92DCC08;
     inline constexpr uintptr_t NavigationLinkBase = 0x938F700;
     inline constexpr uintptr_t NavigationLinkDescriptor = 0x92DC760;
     inline constexpr uintptr_t NavigationLinkPropertyList = 0x92DC968;
     inline constexpr uintptr_t NavigationMeshConfigurationBase = 0x938F700;
     inline constexpr uintptr_t NavigationMeshConfigurationDescriptor = 0x92DC510;
     inline constexpr uintptr_t NavigationMeshConfigurationPropertyList = 0x92DC718;
     inline constexpr uintptr_t NavigationModifierBase = 0x938F700;
     inline constexpr uintptr_t NavigationModifierDescriptor = 0x92DC2C0;
     inline constexpr uintptr_t NavigationModifierPropertyList = 0x92DC4C8;
     inline constexpr uintptr_t NavigationPathFollowerBase = 0x938F700;
     inline constexpr uintptr_t NavigationPathFollowerDescriptor = 0x92DC060;
     inline constexpr uintptr_t NavigationPathFollowerPropertyList = 0x92DC268;
     inline constexpr uintptr_t NavigationServiceBase = 0x938F700;
     inline constexpr uintptr_t NavigationServiceDescriptor = 0x92DBE10;
     inline constexpr uintptr_t NavigationServicePropertyList = 0x92DC018;
     inline constexpr uintptr_t NegateOperationBase = 0x92EEF30;
     inline constexpr uintptr_t NegateOperationDescriptor = 0x92FA0E0;
     inline constexpr uintptr_t NegateOperationPropertyList = 0x92FA2E8;
     inline constexpr uintptr_t NetworkClientBase = 0x93E90E0;
     inline constexpr uintptr_t NetworkClientDescriptor = 0x93E9330;
     inline constexpr uintptr_t NetworkClientPropertyList = 0x93E9538;
     inline constexpr uintptr_t NetworkMarkerBase = 0x938F700;
     inline constexpr uintptr_t NetworkMarkerDescriptor = 0x93E89E0;
     inline constexpr uintptr_t NetworkMarkerPropertyList = 0x93E8BE8;
     inline constexpr uintptr_t NetworkPeerBase = 0x938F700;
     inline constexpr uintptr_t NetworkPeerDescriptor = 0x93E90E0;
     inline constexpr uintptr_t NetworkPeerPropertyList = 0x93E92E8;
     inline constexpr uintptr_t NetworkReplicatorBase = 0x938F700;
     inline constexpr uintptr_t NetworkReplicatorDescriptor = 0x93E8530;
     inline constexpr uintptr_t NetworkReplicatorPropertyList = 0x93E8738;
     inline constexpr uintptr_t NetworkServerBase = 0x93E90E0;
     inline constexpr uintptr_t NetworkServerDescriptor = 0x93E9580;
     inline constexpr uintptr_t NetworkServerPropertyList = 0x93E9788;
     inline constexpr uintptr_t NetworkSettingsBase = 0x938F700;
     inline constexpr uintptr_t NetworkSettingsDescriptor = 0x93193C0;
     inline constexpr uintptr_t NetworkSettingsPropertyList = 0x93195C8;
     inline constexpr uintptr_t NoCollisionConstraintBase = 0x938F700;
     inline constexpr uintptr_t NoCollisionConstraintDescriptor = 0x92EF3D0;
     inline constexpr uintptr_t NoCollisionConstraintPropertyList = 0x92EF5D8;
     inline constexpr uintptr_t NoiseBase = 0x938F700;
     inline constexpr uintptr_t NoiseDescriptor = 0x936ADD0;
     inline constexpr uintptr_t NoisePropertyList = 0x936AFD8;
     inline constexpr uintptr_t NonReplicatedCSGDictionaryServiceBase = 0x9322CC0;
     inline constexpr uintptr_t NonReplicatedCSGDictionaryServiceDescriptor = 0x92F9E90;
     inline constexpr uintptr_t NonReplicatedCSGDictionaryServicePropertyList = 0x92FA098;
     inline constexpr uintptr_t NotificationServiceBase = 0x938F700;
     inline constexpr uintptr_t NotificationServiceDescriptor = 0x9319160;
     inline constexpr uintptr_t NotificationServicePropertyList = 0x9319368;
     inline constexpr uintptr_t NumberPoseBase = 0x92D3950;
     inline constexpr uintptr_t NumberPoseDescriptor = 0x92D3BB0;
     inline constexpr uintptr_t NumberPosePropertyList = 0x92D3DB8;
     inline constexpr uintptr_t NumberValueBase = 0x9308670;
     inline constexpr uintptr_t NumberValueDescriptor = 0x9343E70;
     inline constexpr uintptr_t NumberValuePropertyList = 0x9344078;
     inline constexpr uintptr_t ObjectValueBase = 0x9308670;
     inline constexpr uintptr_t ObjectValueDescriptor = 0x9343BD0;
     inline constexpr uintptr_t ObjectValuePropertyList = 0x9343DD8;
     inline constexpr uintptr_t OmniRecommendationsServiceBase = 0x938F700;
     inline constexpr uintptr_t OmniRecommendationsServiceDescriptor = 0x9450FC0;
     inline constexpr uintptr_t OmniRecommendationsServicePropertyList = 0x94511C8;
     inline constexpr uintptr_t OpenCloudApiV1Base = 0x938F700;
     inline constexpr uintptr_t OpenCloudApiV1Descriptor = 0x9318F00;
     inline constexpr uintptr_t OpenCloudApiV1PropertyList = 0x9319108;
     inline constexpr uintptr_t OpenCloudServiceBase = 0x938F700;
     inline constexpr uintptr_t OpenCloudServiceDescriptor = 0x9318CB0;
     inline constexpr uintptr_t OpenCloudServicePropertyList = 0x9318EB8;
     inline constexpr uintptr_t OperationGraphBase = 0x938F700;
     inline constexpr uintptr_t OperationGraphDescriptor = 0x9318A60;
     inline constexpr uintptr_t OperationGraphPropertyList = 0x9318C68;
     inline constexpr uintptr_t OrderedDataStoreBase = 0x9301C60;
     inline constexpr uintptr_t OrderedDataStoreDescriptor = 0x93012F0;
     inline constexpr uintptr_t OrderedDataStorePropertyList = 0x93014F8;
     inline constexpr uintptr_t OutfitPagesBase = 0x936AB80;
     inline constexpr uintptr_t OutfitPagesDescriptor = 0x9356620;
     inline constexpr uintptr_t OutfitPagesPropertyList = 0x9356828;
     inline constexpr uintptr_t PVAdornmentBase = 0x92E4B50;
     inline constexpr uintptr_t PVAdornmentDescriptor = 0x9315F60;
     inline constexpr uintptr_t PVAdornmentPropertyList = 0x9316168;
     inline constexpr uintptr_t PVInstanceBase = 0x938F700;
     inline constexpr uintptr_t PVInstanceDescriptor = 0x92EDA40;
     inline constexpr uintptr_t PVInstancePropertyList = 0x92EDC48;
     inline constexpr uintptr_t PackageLinkBase = 0x938F700;
     inline constexpr uintptr_t PackageLinkDescriptor = 0x93563D0;
     inline constexpr uintptr_t PackageLinkPropertyList = 0x93565D8;
     inline constexpr uintptr_t PackageServiceBase = 0x938F700;
     inline constexpr uintptr_t PackageServiceDescriptor = 0x9356180;
     inline constexpr uintptr_t PackageServicePropertyList = 0x9356388;
     inline constexpr uintptr_t PackagesBase = 0x938F700;
     inline constexpr uintptr_t PackagesDescriptor = 0x9355F30;
     inline constexpr uintptr_t PackagesPropertyList = 0x9356138;
     inline constexpr uintptr_t PagesBase = 0x938F700;
     inline constexpr uintptr_t PagesDescriptor = 0x936AB80;
     inline constexpr uintptr_t PagesPropertyList = 0x936AD88;
     inline constexpr uintptr_t PantsBase = 0x935B3C0;
     inline constexpr uintptr_t PantsDescriptor = 0x9355CE0;
     inline constexpr uintptr_t PantsPropertyList = 0x9355EE8;
     inline constexpr uintptr_t ParabolaAdornmentBase = 0x9315F60;
     inline constexpr uintptr_t ParabolaAdornmentDescriptor = 0x9318810;
     inline constexpr uintptr_t ParabolaAdornmentPropertyList = 0x9318A18;
     inline constexpr uintptr_t PartAdornmentBase = 0x92E4B50;
     inline constexpr uintptr_t PartAdornmentDescriptor = 0x9318570;
     inline constexpr uintptr_t PartAdornmentPropertyList = 0x9318778;
     inline constexpr uintptr_t PartBase = 0x92F1CC0;
     inline constexpr uintptr_t PartDescriptor = 0x92EECE0;
     inline constexpr uintptr_t PartOperationAssetBase = 0x938F700;
     inline constexpr uintptr_t PartOperationAssetDescriptor = 0x92EF180;
     inline constexpr uintptr_t PartOperationAssetPropertyList = 0x92EF388;
     inline constexpr uintptr_t PartOperationBase = 0x92EAF50;
     inline constexpr uintptr_t PartOperationDescriptor = 0x92EEF30;
     inline constexpr uintptr_t PartOperationPropertyList = 0x92EF138;
     inline constexpr uintptr_t PartPropertyList = 0x92EEEE8;
     inline constexpr uintptr_t ParticleEmitter2DBase = 0x938F700;
     inline constexpr uintptr_t ParticleEmitter2DDescriptor = 0x92E2DF0;
     inline constexpr uintptr_t ParticleEmitter2DPropertyList = 0x92E2FF8;
     inline constexpr uintptr_t ParticleEmitterBase = 0x938F700;
     inline constexpr uintptr_t ParticleEmitterDescriptor = 0x93180D0;
     inline constexpr uintptr_t ParticleEmitterPropertyList = 0x93182D8;
     inline constexpr uintptr_t PartyEmulatorServiceBase = 0x938F700;
     inline constexpr uintptr_t PartyEmulatorServiceDescriptor = 0x9317E80;
     inline constexpr uintptr_t PartyEmulatorServicePropertyList = 0x9318088;
     inline constexpr uintptr_t PatchMappingBase = 0x938F700;
     inline constexpr uintptr_t PatchMappingDescriptor = 0x9371820;
     inline constexpr uintptr_t PatchMappingPropertyList = 0x9371A28;
     inline constexpr uintptr_t Path2DBase = 0x92E4900;
     inline constexpr uintptr_t Path2DDescriptor = 0x92E2B90;
     inline constexpr uintptr_t Path2DPropertyList = 0x92E2D98;
     inline constexpr uintptr_t Path3DBase = 0x938F700;
     inline constexpr uintptr_t Path3DDescriptor = 0x92E2940;
     inline constexpr uintptr_t Path3DPropertyList = 0x92E2B48;
     inline constexpr uintptr_t PathBase = 0x938F700;
     inline constexpr uintptr_t PathDescriptor = 0x92DB290;
     inline constexpr uintptr_t PathPropertyList = 0x92DB498;
     inline constexpr uintptr_t PathfindingLinkBase = 0x938F700;
     inline constexpr uintptr_t PathfindingLinkDescriptor = 0x92DB9A0;
     inline constexpr uintptr_t PathfindingLinkPropertyList = 0x92DBBA8;
     inline constexpr uintptr_t PathfindingModifierBase = 0x938F700;
     inline constexpr uintptr_t PathfindingModifierDescriptor = 0x92DB750;
     inline constexpr uintptr_t PathfindingModifierPropertyList = 0x92DB958;
     inline constexpr uintptr_t PathfindingServiceBase = 0x938F700;
     inline constexpr uintptr_t PathfindingServiceDescriptor = 0x92DB4E0;
     inline constexpr uintptr_t PathfindingServicePropertyList = 0x92DB6E8;
     inline constexpr uintptr_t PerformanceControlServiceBase = 0x938F700;
     inline constexpr uintptr_t PerformanceControlServiceDescriptor = 0x9451CE0;
     inline constexpr uintptr_t PerformanceControlServicePropertyList = 0x9451EE8;
     inline constexpr uintptr_t PermissionsServiceBase = 0x938F700;
     inline constexpr uintptr_t PermissionsServiceDescriptor = 0x9317C20;
     inline constexpr uintptr_t PermissionsServicePropertyList = 0x9317E28;
     inline constexpr uintptr_t PhysicsActivitySensorBase = 0x92EC4D0;
     inline constexpr uintptr_t PhysicsActivitySensorDescriptor = 0x92EEA90;
     inline constexpr uintptr_t PhysicsActivitySensorPropertyList = 0x92EEC98;
     inline constexpr uintptr_t PhysicsServiceBase = 0x938F700;
     inline constexpr uintptr_t PhysicsServiceDescriptor = 0x92EE830;
     inline constexpr uintptr_t PhysicsServicePropertyList = 0x92EEA38;
     inline constexpr uintptr_t PhysicsSettingsBase = 0x938F700;
     inline constexpr uintptr_t PhysicsSettingsDescriptor = 0x92EE5E0;
     inline constexpr uintptr_t PhysicsSettingsPropertyList = 0x92EE7E8;
     inline constexpr uintptr_t PinShortcutServiceBase = 0x938F700;
     inline constexpr uintptr_t PinShortcutServiceDescriptor = 0x93710A0;
     inline constexpr uintptr_t PinShortcutServicePropertyList = 0x93712A8;
     inline constexpr uintptr_t PitchShiftSoundEffectBase = 0x9347420;
     inline constexpr uintptr_t PitchShiftSoundEffectDescriptor = 0x93478C0;
     inline constexpr uintptr_t PitchShiftSoundEffectPropertyList = 0x9347AC8;
     inline constexpr uintptr_t PlaceAssetIdsServiceBase = 0x938F700;
     inline constexpr uintptr_t PlaceAssetIdsServiceDescriptor = 0x92F8070;
     inline constexpr uintptr_t PlaceAssetIdsServicePropertyList = 0x92F8278;
     inline constexpr uintptr_t PlaceSettingsBase = 0x938F700;
     inline constexpr uintptr_t PlaceSettingsDescriptor = 0x9355A90;
     inline constexpr uintptr_t PlaceSettingsPropertyList = 0x9355C98;
     inline constexpr uintptr_t PlaceStatsServiceBase = 0x938F700;
     inline constexpr uintptr_t PlaceStatsServiceDescriptor = 0x93179D0;
     inline constexpr uintptr_t PlaceStatsServicePropertyList = 0x9317BD8;
     inline constexpr uintptr_t PlaneBase = 0x92EE390;
     inline constexpr uintptr_t PlaneConstraintBase = 0x92F41C0;
     inline constexpr uintptr_t PlaneConstraintDescriptor = 0x92EE390;
     inline constexpr uintptr_t PlaneConstraintPropertyList = 0x92EE598;
     inline constexpr uintptr_t PlaneDescriptor = 0x92EE140;
     inline constexpr uintptr_t PlanePropertyList = 0x92EE348;
     inline constexpr uintptr_t PlatformBase = 0x92EECE0;
     inline constexpr uintptr_t PlatformCloudStorageServiceBase = 0x938F700;
     inline constexpr uintptr_t PlatformCloudStorageServiceDescriptor = 0x942BC80;
     inline constexpr uintptr_t PlatformCloudStorageServicePropertyList = 0x942BE88;
     inline constexpr uintptr_t PlatformDescriptor = 0x9317520;
     inline constexpr uintptr_t PlatformFriendsServiceBase = 0x938F700;
     inline constexpr uintptr_t PlatformFriendsServiceDescriptor = 0x942BED0;
     inline constexpr uintptr_t PlatformFriendsServicePropertyList = 0x942C0D8;
     inline constexpr uintptr_t PlatformLibrariesBase = 0x938F700;
     inline constexpr uintptr_t PlatformLibrariesDescriptor = 0x9317780;
     inline constexpr uintptr_t PlatformLibrariesPropertyList = 0x9317988;
     inline constexpr uintptr_t PlatformPropertyList = 0x9317728;
     inline constexpr uintptr_t PlayerBase = 0x938F700;
     inline constexpr uintptr_t PlayerDataBase = 0x938F700;
     inline constexpr uintptr_t PlayerDataDescriptor = 0x9300260;
     inline constexpr uintptr_t PlayerDataPropertyList = 0x9300468;
     inline constexpr uintptr_t PlayerDataServiceBase = 0x938F700;
     inline constexpr uintptr_t PlayerDataServiceDescriptor = 0x9300010;
     inline constexpr uintptr_t PlayerDataServicePropertyList = 0x9300218;
     inline constexpr uintptr_t PlayerDescriptor = 0x92FE2D0;
     inline constexpr uintptr_t PlayerEmulatorServiceBase = 0x938F700;
     inline constexpr uintptr_t PlayerEmulatorServiceDescriptor = 0x936DC00;
     inline constexpr uintptr_t PlayerEmulatorServicePropertyList = 0x936DE08;
     inline constexpr uintptr_t PlayerGuiBase = 0x92E5CC0;
     inline constexpr uintptr_t PlayerGuiDescriptor = 0x92E26A0;
     inline constexpr uintptr_t PlayerGuiPropertyList = 0x92E28A8;
     inline constexpr uintptr_t PlayerHydrationServiceBase = 0x938F700;
     inline constexpr uintptr_t PlayerHydrationServiceDescriptor = 0x92FFDC0;
     inline constexpr uintptr_t PlayerHydrationServicePropertyList = 0x92FFFC8;
     inline constexpr uintptr_t PlayerListConfigurationBase = 0x932A450;
     inline constexpr uintptr_t PlayerListConfigurationDescriptor = 0x92FFB70;
     inline constexpr uintptr_t PlayerListConfigurationPropertyList = 0x92FFD78;
     inline constexpr uintptr_t PlayerMouseBase = 0x92FC190;
     inline constexpr uintptr_t PlayerMouseDescriptor = 0x92FE660;
     inline constexpr uintptr_t PlayerMousePropertyList = 0x92FE868;
     inline constexpr uintptr_t PlayerPropertyList = 0x92FE4D8;
     inline constexpr uintptr_t PlayerRoleBase = 0x938F700;
     inline constexpr uintptr_t PlayerRoleDescriptor = 0x9355840;
     inline constexpr uintptr_t PlayerRolePropertyList = 0x9355A48;
     inline constexpr uintptr_t PlayerScriptsBase = 0x938F700;
     inline constexpr uintptr_t PlayerScriptsDescriptor = 0x92FE080;
     inline constexpr uintptr_t PlayerScriptsPropertyList = 0x92FE288;
     inline constexpr uintptr_t PlayerViewServiceBase = 0x938F700;
     inline constexpr uintptr_t PlayerViewServiceDescriptor = 0x92FF920;
     inline constexpr uintptr_t PlayerViewServicePropertyList = 0x92FFB28;
     inline constexpr uintptr_t PlayersBase = 0x938F700;
     inline constexpr uintptr_t PlayersDescriptor = 0x92FDD90;
     inline constexpr uintptr_t PlayersPropertyList = 0x92FDF98;
     inline constexpr uintptr_t PluginActionBase = 0x938F700;
     inline constexpr uintptr_t PluginActionDescriptor = 0x93555F0;
     inline constexpr uintptr_t PluginActionPropertyList = 0x93557F8;
     inline constexpr uintptr_t PluginBase = 0x938F700;
     inline constexpr uintptr_t PluginCapabilitiesBase = 0x938F700;
     inline constexpr uintptr_t PluginCapabilitiesDescriptor = 0x93553A0;
     inline constexpr uintptr_t PluginCapabilitiesPropertyList = 0x93555A8;
     inline constexpr uintptr_t PluginDebugServiceBase = 0x938F700;
     inline constexpr uintptr_t PluginDebugServiceDescriptor = 0x9355140;
     inline constexpr uintptr_t PluginDebugServicePropertyList = 0x9355348;
     inline constexpr uintptr_t PluginDescriptor = 0x9353D70;
     inline constexpr uintptr_t PluginDragEventBase = 0x938F700;
     inline constexpr uintptr_t PluginDragEventDescriptor = 0x9354EE0;
     inline constexpr uintptr_t PluginDragEventPropertyList = 0x93550E8;
     inline constexpr uintptr_t PluginGuiBase = 0x92E3290;
     inline constexpr uintptr_t PluginGuiDescriptor = 0x9354C30;
     inline constexpr uintptr_t PluginGuiPropertyList = 0x9354E38;
     inline constexpr uintptr_t PluginGuiServiceBase = 0x938F700;
     inline constexpr uintptr_t PluginGuiServiceDescriptor = 0x93549D0;
     inline constexpr uintptr_t PluginGuiServicePropertyList = 0x9354BD8;
     inline constexpr uintptr_t PluginManagerBase = 0x938F700;
     inline constexpr uintptr_t PluginManagerDescriptor = 0x9354510;
     inline constexpr uintptr_t PluginManagerInterfaceBase = 0x938F700;
     inline constexpr uintptr_t PluginManagerInterfaceDescriptor = 0x9354770;
     inline constexpr uintptr_t PluginManagerInterfacePropertyList = 0x9354978;
     inline constexpr uintptr_t PluginManagerPropertyList = 0x9354718;
     inline constexpr uintptr_t PluginMenuBase = 0x938F700;
     inline constexpr uintptr_t PluginMenuDescriptor = 0x93542C0;
     inline constexpr uintptr_t PluginMenuPropertyList = 0x93544C8;
     inline constexpr uintptr_t PluginMouseBase = 0x92FC190;
     inline constexpr uintptr_t PluginMouseDescriptor = 0x9354060;
     inline constexpr uintptr_t PluginMousePropertyList = 0x9354268;
     inline constexpr uintptr_t PluginPropertyList = 0x9353F78;
     inline constexpr uintptr_t PluginToolbarBase = 0x938F700;
     inline constexpr uintptr_t PluginToolbarButtonBase = 0x938F700;
     inline constexpr uintptr_t PluginToolbarButtonDescriptor = 0x9353B10;
     inline constexpr uintptr_t PluginToolbarButtonPropertyList = 0x9353D18;
     inline constexpr uintptr_t PluginToolbarDescriptor = 0x93538B0;
     inline constexpr uintptr_t PluginToolbarPropertyList = 0x9353AB8;
     inline constexpr uintptr_t PointLightBase = 0x931C2E0;
     inline constexpr uintptr_t PointLightDescriptor = 0x93172D0;
     inline constexpr uintptr_t PointLightPropertyList = 0x93174D8;
     inline constexpr uintptr_t PointsServiceBase = 0x938F700;
     inline constexpr uintptr_t PointsServiceDescriptor = 0x9317080;
     inline constexpr uintptr_t PointsServicePropertyList = 0x9317288;
     inline constexpr uintptr_t PolicyServiceBase = 0x938F700;
     inline constexpr uintptr_t PolicyServiceDescriptor = 0x936D9B0;
     inline constexpr uintptr_t PolicyServicePropertyList = 0x936DBB8;
     inline constexpr uintptr_t PopLatencyServiceBase = 0x938F700;
     inline constexpr uintptr_t PopLatencyServiceDescriptor = 0x936EC60;
     inline constexpr uintptr_t PopLatencyServicePropertyList = 0x936EE68;
     inline constexpr uintptr_t PoseBase = 0x92D3950;
     inline constexpr uintptr_t PoseBaseBase = 0x938F700;
     inline constexpr uintptr_t PoseBaseDescriptor = 0x92D3950;
     inline constexpr uintptr_t PoseBasePropertyList = 0x92D3B58;
     inline constexpr uintptr_t PoseDescriptor = 0x92D3700;
     inline constexpr uintptr_t PosePropertyList = 0x92D3908;
     inline constexpr uintptr_t PostEffectBase = 0x938F700;
     inline constexpr uintptr_t PostEffectDescriptor = 0x92F89C0;
     inline constexpr uintptr_t PostEffectPropertyList = 0x92F8BC8;
     inline constexpr uintptr_t PreloadedBase = 0x938F700;
     inline constexpr uintptr_t PreloadedDescriptor = 0x9346830;
     inline constexpr uintptr_t PreloadedPropertyList = 0x9346A38;
     inline constexpr uintptr_t PrismaticConstraintBase = 0x92EBF80;
     inline constexpr uintptr_t PrismaticConstraintDescriptor = 0x92EDEF0;
     inline constexpr uintptr_t PrismaticConstraintPropertyList = 0x92EE0F8;
     inline constexpr uintptr_t ProceduralBehaviorSchedulerServiceBase = 0x938F700;
     inline constexpr uintptr_t ProceduralBehaviorSchedulerServiceDescriptor = 0x9316E30;
     inline constexpr uintptr_t ProceduralBehaviorSchedulerServicePropertyList = 0x9317038;
     inline constexpr uintptr_t ProceduralModelBase = 0x92EFD60;
     inline constexpr uintptr_t ProceduralModelDescriptor = 0x9316B90;
     inline constexpr uintptr_t ProceduralModelPropertyList = 0x9316D98;
     inline constexpr uintptr_t ProcessInstancePhysicsServiceBase = 0x938F700;
     inline constexpr uintptr_t ProcessInstancePhysicsServiceDescriptor = 0x92EDC90;
     inline constexpr uintptr_t ProcessInstancePhysicsServicePropertyList = 0x92EDE98;
     inline constexpr uintptr_t ProjectServiceBase = 0x938F700;
     inline constexpr uintptr_t ProjectServiceDescriptor = 0x9316940;
     inline constexpr uintptr_t ProjectServicePropertyList = 0x9316B48;
     inline constexpr uintptr_t PropAccessor = 0xB8;
     inline constexpr uintptr_t ProximityPromptBase = 0x938F700;
     inline constexpr uintptr_t ProximityPromptDescriptor = 0x93166A0;
     inline constexpr uintptr_t ProximityPromptPropertyList = 0x93168A8;
     inline constexpr uintptr_t ProximityPromptServiceBase = 0x938F700;
     inline constexpr uintptr_t ProximityPromptServiceDescriptor = 0x9316450;
     inline constexpr uintptr_t ProximityPromptServicePropertyList = 0x9316658;
     inline constexpr uintptr_t PublishServiceBase = 0x938F700;
     inline constexpr uintptr_t PublishServiceDescriptor = 0x9316200;
     inline constexpr uintptr_t PublishServicePropertyList = 0x9316408;
     inline constexpr uintptr_t PyramidHandleAdornmentBase = 0x9320BE0;
     inline constexpr uintptr_t PyramidHandleAdornmentDescriptor = 0x9315D10;
     inline constexpr uintptr_t PyramidHandleAdornmentPropertyList = 0x9315F18;
     inline constexpr uintptr_t QWidgetPluginGuiBase = 0x9354C30;
     inline constexpr uintptr_t QWidgetPluginGuiDescriptor = 0x9353660;
     inline constexpr uintptr_t QWidgetPluginGuiPropertyList = 0x9353868;
     inline constexpr uintptr_t QueueMessageBase = 0x938F700;
     inline constexpr uintptr_t QueueMessageDescriptor = 0x9315AB0;
     inline constexpr uintptr_t QueueMessagePropertyList = 0x9315CB8;
     inline constexpr uintptr_t QueueServiceBase = 0x938F700;
     inline constexpr uintptr_t QueueServiceDescriptor = 0x9315860;
     inline constexpr uintptr_t QueueServicePropertyList = 0x9315A68;
     inline constexpr uintptr_t RTAnimationTrackerBase = 0x938F700;
     inline constexpr uintptr_t RTAnimationTrackerDescriptor = 0x92D3250;
     inline constexpr uintptr_t RTAnimationTrackerPropertyList = 0x92D3458;
     inline constexpr uintptr_t RayValueBase = 0x9308670;
     inline constexpr uintptr_t RayValueDescriptor = 0x9343980;
     inline constexpr uintptr_t RayValuePropertyList = 0x9343B88;
     inline constexpr uintptr_t RbxAnalyticsServiceBase = 0x938F700;
     inline constexpr uintptr_t RbxAnalyticsServiceDescriptor = 0x936A930;
     inline constexpr uintptr_t RbxAnalyticsServicePropertyList = 0x936AB38;
     inline constexpr uintptr_t RealtimeMediaBase = 0x938F700;
     inline constexpr uintptr_t RealtimeMediaDescriptor = 0x9315610;
     inline constexpr uintptr_t RealtimeMediaPropertyList = 0x9315818;
     inline constexpr uintptr_t RecommendationPagesBase = 0x936AB80;
     inline constexpr uintptr_t RecommendationPagesDescriptor = 0x93E82C0;
     inline constexpr uintptr_t RecommendationPagesPropertyList = 0x93E84C8;
     inline constexpr uintptr_t RecommendationServiceBase = 0x938F700;
     inline constexpr uintptr_t RecommendationServiceDescriptor = 0x93E7AC0;
     inline constexpr uintptr_t RecommendationServicePropertyList = 0x93E7CC8;
     inline constexpr uintptr_t ReflectionServiceBase = 0x938F700;
     inline constexpr uintptr_t ReflectionServiceDescriptor = 0x93153C0;
     inline constexpr uintptr_t ReflectionServicePropertyList = 0x93155C8;
     inline constexpr uintptr_t RelativeGuiBase = 0x92E3F20;
     inline constexpr uintptr_t RelativeGuiDescriptor = 0x92E2450;
     inline constexpr uintptr_t RelativeGuiPropertyList = 0x92E2658;
     inline constexpr uintptr_t RemoteDebuggerServerBase = 0x938F700;
     inline constexpr uintptr_t RemoteDebuggerServerDescriptor = 0x9353400;
     inline constexpr uintptr_t RemoteDebuggerServerPropertyList = 0x9353608;
     inline constexpr uintptr_t RemoteEventBase = 0x932A200;
     inline constexpr uintptr_t RemoteEventDescriptor = 0x9315170;
     inline constexpr uintptr_t RemoteEventPropertyList = 0x9315378;
     inline constexpr uintptr_t RemoteFunctionBase = 0x938F700;
     inline constexpr uintptr_t RemoteFunctionDescriptor = 0x9314F20;
     inline constexpr uintptr_t RemoteFunctionPropertyList = 0x9315128;
     inline constexpr uintptr_t RenderSettingsBase = 0x938F700;
     inline constexpr uintptr_t RenderSettingsDescriptor = 0x93E9DA0;
     inline constexpr uintptr_t RenderSettingsPropertyList = 0x93E9FA8;
     inline constexpr uintptr_t RenderingTestBase = 0x938F700;
     inline constexpr uintptr_t RenderingTestDescriptor = 0x9314CD0;
     inline constexpr uintptr_t RenderingTestPropertyList = 0x9314ED8;
     inline constexpr uintptr_t ReplicatedFirstBase = 0x938F700;
     inline constexpr uintptr_t ReplicatedFirstDescriptor = 0x9314A80;
     inline constexpr uintptr_t ReplicatedFirstPropertyList = 0x9314C88;
     inline constexpr uintptr_t ReplicatedStorageBase = 0x938F700;
     inline constexpr uintptr_t ReplicatedStorageDescriptor = 0x93010A0;
     inline constexpr uintptr_t ReplicatedStoragePropertyList = 0x93012A8;
     inline constexpr uintptr_t RequestOrchestratorServiceBase = 0x938F700;
     inline constexpr uintptr_t RequestOrchestratorServiceDescriptor = 0x936EEC0;
     inline constexpr uintptr_t RequestOrchestratorServicePropertyList = 0x936F0C8;
     inline constexpr uintptr_t ReverbSoundEffectBase = 0x9347420;
     inline constexpr uintptr_t ReverbSoundEffectDescriptor = 0x9347670;
     inline constexpr uintptr_t ReverbSoundEffectPropertyList = 0x9347878;
     inline constexpr uintptr_t RigidConstraintBase = 0x92F41C0;
     inline constexpr uintptr_t RigidConstraintDescriptor = 0x92ED7F0;
     inline constexpr uintptr_t RigidConstraintPropertyList = 0x92ED9F8;
     inline constexpr uintptr_t RobloxPluginGuiServiceBase = 0x938F700;
     inline constexpr uintptr_t RobloxPluginGuiServiceDescriptor = 0x93531A0;
     inline constexpr uintptr_t RobloxPluginGuiServicePropertyList = 0x93533A8;
     inline constexpr uintptr_t RobloxReplicatedStorageBase = 0x938F700;
     inline constexpr uintptr_t RobloxReplicatedStorageDescriptor = 0x9300E50;
     inline constexpr uintptr_t RobloxReplicatedStoragePropertyList = 0x9301058;
     inline constexpr uintptr_t RobloxSerializableInstanceBase = 0x938F700;
     inline constexpr uintptr_t RobloxSerializableInstanceDescriptor = 0x9314830;
     inline constexpr uintptr_t RobloxSerializableInstancePropertyList = 0x9314A38;
     inline constexpr uintptr_t RobloxServerStorageBase = 0x938F700;
     inline constexpr uintptr_t RobloxServerStorageDescriptor = 0x9300C00;
     inline constexpr uintptr_t RobloxServerStoragePropertyList = 0x9300E08;
     inline constexpr uintptr_t RocketPropulsionBase = 0x92F4FF0;
     inline constexpr uintptr_t RocketPropulsionDescriptor = 0x92ED550;
     inline constexpr uintptr_t RocketPropulsionPropertyList = 0x92ED758;
     inline constexpr uintptr_t RodConstraintBase = 0x92F41C0;
     inline constexpr uintptr_t RodConstraintDescriptor = 0x92ED300;
     inline constexpr uintptr_t RodConstraintPropertyList = 0x92ED508;
     inline constexpr uintptr_t RolloutValidationBase = 0x938F700;
     inline constexpr uintptr_t RolloutValidationDescriptor = 0x93145E0;
     inline constexpr uintptr_t RolloutValidationPropertyList = 0x93147E8;
     inline constexpr uintptr_t RolloutValidationServiceBase = 0x938F700;
     inline constexpr uintptr_t RolloutValidationServiceDescriptor = 0x9314390;
     inline constexpr uintptr_t RolloutValidationServicePropertyList = 0x9314598;
     inline constexpr uintptr_t RomarkRbxAnalyticsServiceBase = 0x938F700;
     inline constexpr uintptr_t RomarkRbxAnalyticsServiceDescriptor = 0x936A6E0;
     inline constexpr uintptr_t RomarkRbxAnalyticsServicePropertyList = 0x936A8E8;
     inline constexpr uintptr_t RomarkServiceBase = 0x938F700;
     inline constexpr uintptr_t RomarkServiceDescriptor = 0x936A490;
     inline constexpr uintptr_t RomarkServicePropertyList = 0x936A698;
     inline constexpr uintptr_t RopeConstraintBase = 0x92F41C0;
     inline constexpr uintptr_t RopeConstraintDescriptor = 0x92ED0B0;
     inline constexpr uintptr_t RopeConstraintPropertyList = 0x92ED2B8;
     inline constexpr uintptr_t RotateBase = 0x92F10E0;
     inline constexpr uintptr_t RotateDescriptor = 0x92ECC10;
     inline constexpr uintptr_t RotatePBase = 0x92F2AD0;
     inline constexpr uintptr_t RotatePDescriptor = 0x92ECE60;
     inline constexpr uintptr_t RotatePPropertyList = 0x92ED068;
     inline constexpr uintptr_t RotatePropertyList = 0x92ECE18;
     inline constexpr uintptr_t RotateVBase = 0x92F2AD0;
     inline constexpr uintptr_t RotateVDescriptor = 0x92EC9C0;
     inline constexpr uintptr_t RotateVPropertyList = 0x92ECBC8;
     inline constexpr uintptr_t RotationCurveBase = 0x938F700;
     inline constexpr uintptr_t RotationCurveDescriptor = 0x92D34A0;
     inline constexpr uintptr_t RotationCurvePropertyList = 0x92D36A8;
     inline constexpr uintptr_t RtMessagingServiceBase = 0x938F700;
     inline constexpr uintptr_t RtMessagingServiceDescriptor = 0x9352F50;
     inline constexpr uintptr_t RtMessagingServicePropertyList = 0x9353158;
     inline constexpr uintptr_t RunServiceBase = 0x938F700;
     inline constexpr uintptr_t RunServiceDescriptor = 0x93139F0;
     inline constexpr uintptr_t RunServicePropertyList = 0x9313BF8;
     inline constexpr uintptr_t RunningAverageItemDoubleBase = 0x930E6F0;
     inline constexpr uintptr_t RunningAverageItemDoubleDescriptor = 0x9314140;
     inline constexpr uintptr_t RunningAverageItemDoublePropertyList = 0x9314348;
     inline constexpr uintptr_t RunningAverageItemIntBase = 0x930E6F0;
     inline constexpr uintptr_t RunningAverageItemIntDescriptor = 0x9313EF0;
     inline constexpr uintptr_t RunningAverageItemIntPropertyList = 0x93140F8;
     inline constexpr uintptr_t RunningAverageTimeIntervalItemBase = 0x930E6F0;
     inline constexpr uintptr_t RunningAverageTimeIntervalItemDescriptor = 0x9313CA0;
     inline constexpr uintptr_t RunningAverageTimeIntervalItemPropertyList = 0x9313EA8;
     inline constexpr uintptr_t RuntimeContentServiceBase = 0x938F700;
     inline constexpr uintptr_t RuntimeContentServiceDescriptor = 0x93137A0;
     inline constexpr uintptr_t RuntimeContentServicePropertyList = 0x93139A8;
     inline constexpr uintptr_t RuntimeScriptServiceBase = 0x938F700;
     inline constexpr uintptr_t RuntimeScriptServiceDescriptor = 0x9352CF0;
     inline constexpr uintptr_t RuntimeScriptServicePropertyList = 0x9352EF8;
     inline constexpr uintptr_t SafetyServiceBase = 0x938F700;
     inline constexpr uintptr_t SafetyServiceDescriptor = 0x9352AA0;
     inline constexpr uintptr_t SafetyServicePropertyList = 0x9352CA8;
     inline constexpr uintptr_t SceneAnalysisServiceBase = 0x938F700;
     inline constexpr uintptr_t SceneAnalysisServiceDescriptor = 0x9313550;
     inline constexpr uintptr_t SceneAnalysisServicePropertyList = 0x9313758;
     inline constexpr uintptr_t ScreenGuiBase = 0x92E3290;
     inline constexpr uintptr_t ScreenGuiDescriptor = 0x92E2200;
     inline constexpr uintptr_t ScreenGuiPropertyList = 0x92E2408;
     inline constexpr uintptr_t ScreenshotHudBase = 0x938F700;
     inline constexpr uintptr_t ScreenshotHudDescriptor = 0x9312E50;
     inline constexpr uintptr_t ScreenshotHudPropertyList = 0x9313058;
     inline constexpr uintptr_t ScriptBase = 0x935D570;
     inline constexpr uintptr_t ScriptBuilderBase = 0x938F700;
     inline constexpr uintptr_t ScriptBuilderDescriptor = 0x93715D0;
     inline constexpr uintptr_t ScriptBuilderPropertyList = 0x93717D8;
     inline constexpr uintptr_t ScriptContextBase = 0x938F700;
     inline constexpr uintptr_t ScriptContextDescriptor = 0x9352850;
     inline constexpr uintptr_t ScriptContextPropertyList = 0x9352A58;
     inline constexpr uintptr_t ScriptDebuggerBase = 0x938F700;
     inline constexpr uintptr_t ScriptDebuggerDescriptor = 0x93525B0;
     inline constexpr uintptr_t ScriptDebuggerPropertyList = 0x93527B8;
     inline constexpr uintptr_t ScriptDebuggerServiceBase = 0x938F700;
     inline constexpr uintptr_t ScriptDebuggerServiceDescriptor = 0x9352360;
     inline constexpr uintptr_t ScriptDebuggerServicePropertyList = 0x9352568;
     inline constexpr uintptr_t ScriptDescriptor = 0x9351EC0;
     inline constexpr uintptr_t ScriptProfilerServiceBase = 0x938F700;
     inline constexpr uintptr_t ScriptProfilerServiceDescriptor = 0x9352110;
     inline constexpr uintptr_t ScriptProfilerServicePropertyList = 0x9352318;
     inline constexpr uintptr_t ScriptPropertyList = 0x93520C8;
     inline constexpr uintptr_t ScriptRegistrationServiceBase = 0x938F700;
     inline constexpr uintptr_t ScriptRegistrationServiceDescriptor = 0x9351C70;
     inline constexpr uintptr_t ScriptRegistrationServicePropertyList = 0x9351E78;
     inline constexpr uintptr_t ScriptRuntimeBase = 0x938F700;
     inline constexpr uintptr_t ScriptRuntimeDescriptor = 0x9351A10;
     inline constexpr uintptr_t ScriptRuntimePropertyList = 0x9351C18;
     inline constexpr uintptr_t ScriptServiceBase = 0x938F700;
     inline constexpr uintptr_t ScriptServiceDescriptor = 0x93517B0;
     inline constexpr uintptr_t ScriptServicePropertyList = 0x93519B8;
     inline constexpr uintptr_t ScrollingFrameBase = 0x92E3F20;
     inline constexpr uintptr_t ScrollingFrameDescriptor = 0x92E1FB0;
     inline constexpr uintptr_t ScrollingFramePropertyList = 0x92E21B8;
     inline constexpr uintptr_t SeatBase = 0x92EECE0;
     inline constexpr uintptr_t SeatDescriptor = 0x92EC720;
     inline constexpr uintptr_t SeatPropertyList = 0x92EC928;
     inline constexpr uintptr_t SelectionBase = 0x938F700;
     inline constexpr uintptr_t SelectionBoxBase = 0x931D850;
     inline constexpr uintptr_t SelectionBoxDescriptor = 0x9312C00;
     inline constexpr uintptr_t SelectionBoxPropertyList = 0x9312E08;
     inline constexpr uintptr_t SelectionDescriptor = 0x93121C0;
     inline constexpr uintptr_t SelectionLassoBase = 0x92E4B50;
     inline constexpr uintptr_t SelectionLassoDescriptor = 0x9312960;
     inline constexpr uintptr_t SelectionLassoPropertyList = 0x9312B68;
     inline constexpr uintptr_t SelectionPartLassoBase = 0x9312960;
     inline constexpr uintptr_t SelectionPartLassoDescriptor = 0x93126C0;
     inline constexpr uintptr_t SelectionPartLassoPropertyList = 0x93128C8;
     inline constexpr uintptr_t SelectionPointLassoBase = 0x9312960;
     inline constexpr uintptr_t SelectionPointLassoDescriptor = 0x9312470;
     inline constexpr uintptr_t SelectionPointLassoPropertyList = 0x9312678;
     inline constexpr uintptr_t SelectionPropertyList = 0x93123C8;
     inline constexpr uintptr_t SelectionSphereBase = 0x9315F60;
     inline constexpr uintptr_t SelectionSphereDescriptor = 0x9311F70;
     inline constexpr uintptr_t SelectionSpherePropertyList = 0x9312178;
     inline constexpr uintptr_t SelfViewConfigurationBase = 0x932A450;
     inline constexpr uintptr_t SelfViewConfigurationDescriptor = 0x9311D20;
     inline constexpr uintptr_t SelfViewConfigurationPropertyList = 0x9311F28;
     inline constexpr uintptr_t SensorBaseBase = 0x938F700;
     inline constexpr uintptr_t SensorBaseDescriptor = 0x92EC4D0;
     inline constexpr uintptr_t SensorBasePropertyList = 0x92EC6D8;
     inline constexpr uintptr_t SerializationServiceBase = 0x938F700;
     inline constexpr uintptr_t SerializationServiceDescriptor = 0x9311AD0;
     inline constexpr uintptr_t SerializationServicePropertyList = 0x9311CD8;
     inline constexpr uintptr_t ServerReplicatorBase = 0x93E8530;
     inline constexpr uintptr_t ServerReplicatorDescriptor = 0x93E8E90;
     inline constexpr uintptr_t ServerReplicatorPropertyList = 0x93E9098;
     inline constexpr uintptr_t ServerScriptServiceBase = 0x938F700;
     inline constexpr uintptr_t ServerScriptServiceDescriptor = 0x9311880;
     inline constexpr uintptr_t ServerScriptServicePropertyList = 0x9311A88;
     inline constexpr uintptr_t ServerStorageBase = 0x938F700;
     inline constexpr uintptr_t ServerStorageDescriptor = 0x93009B0;
     inline constexpr uintptr_t ServerStoragePropertyList = 0x9300BB8;
     inline constexpr uintptr_t ServiceProviderBase = 0x938F700;
     inline constexpr uintptr_t ServiceProviderDescriptor = 0x938FAB0;
     inline constexpr uintptr_t ServiceProviderPropertyList = 0x938FCB8;
     inline constexpr uintptr_t SessionCheckServiceBase = 0x938F700;
     inline constexpr uintptr_t SessionCheckServiceDescriptor = 0x9311630;
     inline constexpr uintptr_t SessionCheckServicePropertyList = 0x9311838;
     inline constexpr uintptr_t SessionServiceBase = 0x938F700;
     inline constexpr uintptr_t SessionServiceDescriptor = 0x92F7000;
     inline constexpr uintptr_t SessionServicePropertyList = 0x92F7208;
     inline constexpr uintptr_t SharedTableRegistryBase = 0x938F700;
     inline constexpr uintptr_t SharedTableRegistryDescriptor = 0x9351540;
     inline constexpr uintptr_t SharedTableRegistryPropertyList = 0x9351748;
     inline constexpr uintptr_t ShirtBase = 0x935B3C0;
     inline constexpr uintptr_t ShirtDescriptor = 0x93510A0;
     inline constexpr uintptr_t ShirtGraphicBase = 0x935C050;
     inline constexpr uintptr_t ShirtGraphicDescriptor = 0x93512F0;
     inline constexpr uintptr_t ShirtGraphicPropertyList = 0x93514F8;
     inline constexpr uintptr_t ShirtPropertyList = 0x93512A8;
     inline constexpr uintptr_t SkateboardControllerBase = 0x9327780;
     inline constexpr uintptr_t SkateboardControllerDescriptor = 0x93113E0;
     inline constexpr uintptr_t SkateboardControllerPropertyList = 0x93115E8;
     inline constexpr uintptr_t SkateboardPlatformBase = 0x92EECE0;
     inline constexpr uintptr_t SkateboardPlatformDescriptor = 0x92EC1E0;
     inline constexpr uintptr_t SkateboardPlatformPropertyList = 0x92EC3E8;
     inline constexpr uintptr_t SkinBase = 0x935C050;
     inline constexpr uintptr_t SkinDescriptor = 0x9350E50;
     inline constexpr uintptr_t SkinPropertyList = 0x9351058;
     inline constexpr uintptr_t SkyBase = 0x938F700;
     inline constexpr uintptr_t SkyDescriptor = 0x9311190;
     inline constexpr uintptr_t SkyPropertyList = 0x9311398;
     inline constexpr uintptr_t SlidingBallConstraintBase = 0x92F41C0;
     inline constexpr uintptr_t SlidingBallConstraintDescriptor = 0x92EBF80;
     inline constexpr uintptr_t SlidingBallConstraintPropertyList = 0x92EC188;
     inline constexpr uintptr_t SlimAnimationDataEntityBase = 0x938F700;
     inline constexpr uintptr_t SlimAnimationDataEntityDescriptor = 0x9310EF0;
     inline constexpr uintptr_t SlimAnimationDataEntityPropertyList = 0x93110F8;
     inline constexpr uintptr_t SlimAnimationReplicationServiceBase = 0x938F700;
     inline constexpr uintptr_t SlimAnimationReplicationServiceDescriptor = 0x9310CA0;
     inline constexpr uintptr_t SlimAnimationReplicationServicePropertyList = 0x9310EA8;
     inline constexpr uintptr_t SlimContentProviderBase = 0x936BE30;
     inline constexpr uintptr_t SlimContentProviderDescriptor = 0x936A240;
     inline constexpr uintptr_t SlimContentProviderPropertyList = 0x936A448;
     inline constexpr uintptr_t SlimDebugSettingsBase = 0x938F700;
     inline constexpr uintptr_t SlimDebugSettingsDescriptor = 0x9310A50;
     inline constexpr uintptr_t SlimDebugSettingsPropertyList = 0x9310C58;
     inline constexpr uintptr_t SlimReplicationServiceBase = 0x938F700;
     inline constexpr uintptr_t SlimReplicationServiceDescriptor = 0x9310800;
     inline constexpr uintptr_t SlimReplicationServicePropertyList = 0x9310A08;
     inline constexpr uintptr_t SlimServiceBase = 0x938F700;
     inline constexpr uintptr_t SlimServiceDescriptor = 0x93105B0;
     inline constexpr uintptr_t SlimServicePropertyList = 0x93107B8;
     inline constexpr uintptr_t SmokeBase = 0x938F700;
     inline constexpr uintptr_t SmokeDescriptor = 0x9310360;
     inline constexpr uintptr_t SmokePropertyList = 0x9310568;
     inline constexpr uintptr_t SmoothVoxelsUpgraderServiceBase = 0x938F700;
     inline constexpr uintptr_t SmoothVoxelsUpgraderServiceDescriptor = 0x9310110;
     inline constexpr uintptr_t SmoothVoxelsUpgraderServicePropertyList = 0x9310318;
     inline constexpr uintptr_t SnapBase = 0x92F10E0;
     inline constexpr uintptr_t SnapDescriptor = 0x92EBD30;
     inline constexpr uintptr_t SnapPropertyList = 0x92EBF38;
     inline constexpr uintptr_t SocialServiceBase = 0x938F700;
     inline constexpr uintptr_t SocialServiceDescriptor = 0x930FEC0;
     inline constexpr uintptr_t SocialServicePropertyList = 0x93100C8;
     inline constexpr uintptr_t SolidModelContentProviderBase = 0x936BE30;
     inline constexpr uintptr_t SolidModelContentProviderDescriptor = 0x930FC60;
     inline constexpr uintptr_t SolidModelContentProviderPropertyList = 0x930FE68;
     inline constexpr uintptr_t SoundBase = 0x938F700;
     inline constexpr uintptr_t SoundDescriptor = 0x9346F20;
     inline constexpr uintptr_t SoundEffectBase = 0x938F700;
     inline constexpr uintptr_t SoundEffectDescriptor = 0x9347420;
     inline constexpr uintptr_t SoundEffectPropertyList = 0x9347628;
     inline constexpr uintptr_t SoundGroupBase = 0x938F700;
     inline constexpr uintptr_t SoundGroupDescriptor = 0x93471D0;
     inline constexpr uintptr_t SoundGroupPropertyList = 0x93473D8;
     inline constexpr uintptr_t SoundPropertyList = 0x9347128;
     inline constexpr uintptr_t SoundServiceBase = 0x938F700;
     inline constexpr uintptr_t SoundServiceDescriptor = 0x930F9A0;
     inline constexpr uintptr_t SoundServicePropertyList = 0x930FBA8;
     inline constexpr uintptr_t SoundShimServiceBase = 0x938F700;
     inline constexpr uintptr_t SoundShimServiceDescriptor = 0x9346CD0;
     inline constexpr uintptr_t SoundShimServicePropertyList = 0x9346ED8;
     inline constexpr uintptr_t SparklesBase = 0x938F700;
     inline constexpr uintptr_t SparklesDescriptor = 0x930F750;
     inline constexpr uintptr_t SparklesPropertyList = 0x930F958;
     inline constexpr uintptr_t SpawnLocationBase = 0x92EECE0;
     inline constexpr uintptr_t SpawnLocationDescriptor = 0x92EBAE0;
     inline constexpr uintptr_t SpawnLocationPropertyList = 0x92EBCE8;
     inline constexpr uintptr_t SpawnerServiceBase = 0x938F700;
     inline constexpr uintptr_t SpawnerServiceDescriptor = 0x930F4F0;
     inline constexpr uintptr_t SpawnerServicePropertyList = 0x930F6F8;
     inline constexpr uintptr_t SpecialMeshBase = 0x92FAA20;
     inline constexpr uintptr_t SpecialMeshDescriptor = 0x92F9C40;
     inline constexpr uintptr_t SpecialMeshPropertyList = 0x92F9E48;
     inline constexpr uintptr_t SphereHandleAdornmentBase = 0x9320BE0;
     inline constexpr uintptr_t SphereHandleAdornmentDescriptor = 0x930F2A0;
     inline constexpr uintptr_t SphereHandleAdornmentPropertyList = 0x930F4A8;
     inline constexpr uintptr_t SpotLightBase = 0x931C2E0;
     inline constexpr uintptr_t SpotLightDescriptor = 0x930F050;
     inline constexpr uintptr_t SpotLightPropertyList = 0x930F258;
     inline constexpr uintptr_t SpringConstraintBase = 0x92F41C0;
     inline constexpr uintptr_t SpringConstraintDescriptor = 0x92EB890;
     inline constexpr uintptr_t SpringConstraintPropertyList = 0x92EBA98;
     inline constexpr uintptr_t StandalonePluginScriptsBase = 0x938F700;
     inline constexpr uintptr_t StandalonePluginScriptsDescriptor = 0x9350C00;
     inline constexpr uintptr_t StandalonePluginScriptsPropertyList = 0x9350E08;
     inline constexpr uintptr_t StandardPagesBase = 0x936AB80;
     inline constexpr uintptr_t StandardPagesDescriptor = 0x9369FF0;
     inline constexpr uintptr_t StandardPagesPropertyList = 0x936A1F8;
     inline constexpr uintptr_t StandardQueueBase = 0x938F700;
     inline constexpr uintptr_t StandardQueueDescriptor = 0x930EE00;
     inline constexpr uintptr_t StandardQueuePropertyList = 0x930F008;
     inline constexpr uintptr_t StarterCharacterScriptsBase = 0x92FDB40;
     inline constexpr uintptr_t StarterCharacterScriptsDescriptor = 0x9305990;
     inline constexpr uintptr_t StarterCharacterScriptsPropertyList = 0x9305B98;
     inline constexpr uintptr_t StarterGearBase = 0x938F700;
     inline constexpr uintptr_t StarterGearDescriptor = 0x930EBB0;
     inline constexpr uintptr_t StarterGearPropertyList = 0x930EDB8;
     inline constexpr uintptr_t StarterGuiBase = 0x92E5CC0;
     inline constexpr uintptr_t StarterGuiDescriptor = 0x92E1D00;
     inline constexpr uintptr_t StarterGuiPropertyList = 0x92E1F08;
     inline constexpr uintptr_t StarterPackBase = 0x938F700;
     inline constexpr uintptr_t StarterPackDescriptor = 0x930E950;
     inline constexpr uintptr_t StarterPackPropertyList = 0x930EB58;
     inline constexpr uintptr_t StarterPlayerBase = 0x938F700;
     inline constexpr uintptr_t StarterPlayerDescriptor = 0x92FF680;
     inline constexpr uintptr_t StarterPlayerPropertyList = 0x92FF888;
     inline constexpr uintptr_t StarterPlayerScriptsBase = 0x938F700;
     inline constexpr uintptr_t StarterPlayerScriptsDescriptor = 0x92FDB40;
     inline constexpr uintptr_t StarterPlayerScriptsPropertyList = 0x92FDD48;
     inline constexpr uintptr_t StartupMessageServiceBase = 0x938F700;
     inline constexpr uintptr_t StartupMessageServiceDescriptor = 0x9451F30;
     inline constexpr uintptr_t StartupMessageServicePropertyList = 0x9452138;
     inline constexpr uintptr_t StateMachineDefinitionBase = 0x938F700;
     inline constexpr uintptr_t StateMachineDefinitionDescriptor = 0x92D3000;
     inline constexpr uintptr_t StateMachineDefinitionPropertyList = 0x92D3208;
     inline constexpr uintptr_t StateMachineTransitionDefinitionBase = 0x938F700;
     inline constexpr uintptr_t StateMachineTransitionDefinitionDescriptor = 0x92D2D60;
     inline constexpr uintptr_t StateMachineTransitionDefinitionPropertyList = 0x92D2F68;
     inline constexpr uintptr_t StatsBase = 0x938F700;
     inline constexpr uintptr_t StatsDescriptor = 0x930E490;
     inline constexpr uintptr_t StatsItemBase = 0x938F700;
     inline constexpr uintptr_t StatsItemDescriptor = 0x930E6F0;
     inline constexpr uintptr_t StatsItemPropertyList = 0x930E8F8;
     inline constexpr uintptr_t StatsPropertyList = 0x930E698;
     inline constexpr uintptr_t StatusBase = 0x92EFD60;
     inline constexpr uintptr_t StatusDescriptor = 0x93509B0;
     inline constexpr uintptr_t StatusPropertyList = 0x9350BB8;
     inline constexpr uintptr_t StopWatchReporterBase = 0x938F700;
     inline constexpr uintptr_t StopWatchReporterDescriptor = 0x9451530;
     inline constexpr uintptr_t StopWatchReporterPropertyList = 0x9451738;
     inline constexpr uintptr_t StringValueBase = 0x9308670;
     inline constexpr uintptr_t StringValueDescriptor = 0x9343730;
     inline constexpr uintptr_t StringValuePropertyList = 0x9343938;
     inline constexpr uintptr_t StudioDataBase = 0x938F700;
     inline constexpr uintptr_t StudioDataDescriptor = 0x930E240;
     inline constexpr uintptr_t StudioDataPropertyList = 0x930E448;
     inline constexpr uintptr_t StyleBaseBase = 0x938F700;
     inline constexpr uintptr_t StyleBaseDescriptor = 0x9373510;
     inline constexpr uintptr_t StyleBasePropertyList = 0x9373718;
     inline constexpr uintptr_t StyleDeriveBase = 0x938F700;
     inline constexpr uintptr_t StyleDeriveDescriptor = 0x9373270;
     inline constexpr uintptr_t StyleDerivePropertyList = 0x9373478;
     inline constexpr uintptr_t StyleLinkBase = 0x938F700;
     inline constexpr uintptr_t StyleLinkDescriptor = 0x9372FD0;
     inline constexpr uintptr_t StyleLinkPropertyList = 0x93731D8;
     inline constexpr uintptr_t StyleQueryBase = 0x938F700;
     inline constexpr uintptr_t StyleQueryDescriptor = 0x92E1AB0;
     inline constexpr uintptr_t StyleQueryPropertyList = 0x92E1CB8;
     inline constexpr uintptr_t StyleRuleBase = 0x9373510;
     inline constexpr uintptr_t StyleRuleDescriptor = 0x9372D80;
     inline constexpr uintptr_t StyleRulePropertyList = 0x9372F88;
     inline constexpr uintptr_t StyleSheetBase = 0x9373510;
     inline constexpr uintptr_t StyleSheetDescriptor = 0x9372B30;
     inline constexpr uintptr_t StyleSheetPropertyList = 0x9372D38;
     inline constexpr uintptr_t StylingServiceBase = 0x938F700;
     inline constexpr uintptr_t StylingServiceDescriptor = 0x93728C0;
     inline constexpr uintptr_t StylingServicePropertyList = 0x9372AC8;
     inline constexpr uintptr_t SunRaysEffectBase = 0x92F89C0;
     inline constexpr uintptr_t SunRaysEffectDescriptor = 0x92F8770;
     inline constexpr uintptr_t SunRaysEffectPropertyList = 0x92F8978;
     inline constexpr uintptr_t SurfaceAppearanceBase = 0x938F700;
     inline constexpr uintptr_t SurfaceAppearanceDescriptor = 0x930DFF0;
     inline constexpr uintptr_t SurfaceAppearancePropertyList = 0x930E1F8;
     inline constexpr uintptr_t SurfaceGuiBase = 0x92E1810;
     inline constexpr uintptr_t SurfaceGuiBaseBase = 0x92E3290;
     inline constexpr uintptr_t SurfaceGuiBaseDescriptor = 0x92E1810;
     inline constexpr uintptr_t SurfaceGuiBasePropertyList = 0x92E1A18;
     inline constexpr uintptr_t SurfaceGuiDescriptor = 0x92E15C0;
     inline constexpr uintptr_t SurfaceGuiPropertyList = 0x92E17C8;
     inline constexpr uintptr_t SurfaceLightBase = 0x931C2E0;
     inline constexpr uintptr_t SurfaceLightDescriptor = 0x930DDA0;
     inline constexpr uintptr_t SurfaceLightPropertyList = 0x930DFA8;
     inline constexpr uintptr_t SurfaceSelectionBase = 0x9318570;
     inline constexpr uintptr_t SurfaceSelectionDescriptor = 0x930DB50;
     inline constexpr uintptr_t SurfaceSelectionPropertyList = 0x930DD58;
     inline constexpr uintptr_t SwimControllerBase = 0x92F3F70;
     inline constexpr uintptr_t SwimControllerDescriptor = 0x92EB640;
     inline constexpr uintptr_t SwimControllerPropertyList = 0x92EB848;
     inline constexpr uintptr_t SystemThemeServiceBase = 0x938F700;
     inline constexpr uintptr_t SystemThemeServiceDescriptor = 0x9350760;
     inline constexpr uintptr_t SystemThemeServicePropertyList = 0x9350968;
     inline constexpr uintptr_t TaskSchedulerBase = 0x938F700;
     inline constexpr uintptr_t TaskSchedulerDescriptor = 0x930D8F0;
     inline constexpr uintptr_t TaskSchedulerPropertyList = 0x930DAF8;
     inline constexpr uintptr_t TeamBase = 0x938F700;
     inline constexpr uintptr_t TeamCreateDataBase = 0x938F700;
     inline constexpr uintptr_t TeamCreateDataDescriptor = 0x930D6A0;
     inline constexpr uintptr_t TeamCreateDataPropertyList = 0x930D8A8;
     inline constexpr uintptr_t TeamDescriptor = 0x930D450;
     inline constexpr uintptr_t TeamPropertyList = 0x930D658;
     inline constexpr uintptr_t TeamsBase = 0x938F700;
     inline constexpr uintptr_t TeamsDescriptor = 0x930D200;
     inline constexpr uintptr_t TeamsPropertyList = 0x930D408;
     inline constexpr uintptr_t TelemetryServiceBase = 0x938F700;
     inline constexpr uintptr_t TelemetryServiceDescriptor = 0x942C3E0;
     inline constexpr uintptr_t TelemetryServicePropertyList = 0x942C5E8;
     inline constexpr uintptr_t TeleportAsyncResultBase = 0x938F700;
     inline constexpr uintptr_t TeleportAsyncResultDescriptor = 0x930CFA0;
     inline constexpr uintptr_t TeleportAsyncResultPropertyList = 0x930D1A8;
     inline constexpr uintptr_t TeleportOptionsBase = 0x938F700;
     inline constexpr uintptr_t TeleportOptionsDescriptor = 0x930CD50;
     inline constexpr uintptr_t TeleportOptionsPropertyList = 0x930CF58;
     inline constexpr uintptr_t TeleportServiceBase = 0x938F700;
     inline constexpr uintptr_t TeleportServiceDescriptor = 0x930CAF0;
     inline constexpr uintptr_t TeleportServicePropertyList = 0x930CCF8;
     inline constexpr uintptr_t TemporaryCageMeshProviderBase = 0x938F700;
     inline constexpr uintptr_t TemporaryCageMeshProviderDescriptor = 0x9350500;
     inline constexpr uintptr_t TemporaryCageMeshProviderPropertyList = 0x9350708;
     inline constexpr uintptr_t TerrainBase = 0x92F5930;
     inline constexpr uintptr_t TerrainDescriptor = 0x9305050;
     inline constexpr uintptr_t TerrainDetailBase = 0x938F700;
     inline constexpr uintptr_t TerrainDetailDescriptor = 0x9305740;
     inline constexpr uintptr_t TerrainDetailPropertyList = 0x9305948;
     inline constexpr uintptr_t TerrainPropertyList = 0x9305258;
     inline constexpr uintptr_t TerrainRegionBase = 0x938F700;
     inline constexpr uintptr_t TerrainRegionDescriptor = 0x9304BB0;
     inline constexpr uintptr_t TerrainRegionPropertyList = 0x9304DB8;
     inline constexpr uintptr_t TestCoordinatorServiceBase = 0x938F700;
     inline constexpr uintptr_t TestCoordinatorServiceDescriptor = 0x930C650;
     inline constexpr uintptr_t TestCoordinatorServicePropertyList = 0x930C858;
     inline constexpr uintptr_t TestServiceBase = 0x938F700;
     inline constexpr uintptr_t TestServiceDescriptor = 0x930B5C0;
     inline constexpr uintptr_t TestServicePropertyList = 0x930B7C8;
     inline constexpr uintptr_t TextBoxBase = 0x92E3F20;
     inline constexpr uintptr_t TextBoxDescriptor = 0x92E1370;
     inline constexpr uintptr_t TextBoxPropertyList = 0x92E1578;
     inline constexpr uintptr_t TextBoxServiceBase = 0x938F700;
     inline constexpr uintptr_t TextBoxServiceDescriptor = 0x930B120;
     inline constexpr uintptr_t TextBoxServicePropertyList = 0x930B328;
     inline constexpr uintptr_t TextButtonBase = 0x92E4660;
     inline constexpr uintptr_t TextButtonDescriptor = 0x92E1120;
     inline constexpr uintptr_t TextButtonPropertyList = 0x92E1328;
     inline constexpr uintptr_t TextChannelBase = 0x938F700;
     inline constexpr uintptr_t TextChannelDescriptor = 0x9350260;
     inline constexpr uintptr_t TextChannelPropertyList = 0x9350468;
     inline constexpr uintptr_t TextChannelWindowBase = 0x92E3F20;
     inline constexpr uintptr_t TextChannelWindowDescriptor = 0x934FFC0;
     inline constexpr uintptr_t TextChannelWindowPropertyList = 0x93501C8;
     inline constexpr uintptr_t TextChatCommandBase = 0x938F700;
     inline constexpr uintptr_t TextChatCommandDescriptor = 0x934FD70;
     inline constexpr uintptr_t TextChatCommandPropertyList = 0x934FF78;
     inline constexpr uintptr_t TextChatConfigurationsBase = 0x938F700;
     inline constexpr uintptr_t TextChatConfigurationsDescriptor = 0x934FB20;
     inline constexpr uintptr_t TextChatConfigurationsPropertyList = 0x934FD28;
     inline constexpr uintptr_t TextChatMessageBase = 0x938F700;
     inline constexpr uintptr_t TextChatMessageDescriptor = 0x934F790;
     inline constexpr uintptr_t TextChatMessagePropertiesBase = 0x938F700;
     inline constexpr uintptr_t TextChatMessagePropertiesDescriptor = 0x934F540;
     inline constexpr uintptr_t TextChatMessagePropertiesPropertyList = 0x934F748;
     inline constexpr uintptr_t TextChatMessagePropertyList = 0x934F998;
     inline constexpr uintptr_t TextChatServiceBase = 0x938F700;
     inline constexpr uintptr_t TextChatServiceDescriptor = 0x934F2F0;
     inline constexpr uintptr_t TextChatServicePropertyList = 0x934F4F8;
     inline constexpr uintptr_t TextDocumentBase = 0x938F700;
     inline constexpr uintptr_t TextDocumentDescriptor = 0x930AED0;
     inline constexpr uintptr_t TextDocumentPropertyList = 0x930B0D8;
     inline constexpr uintptr_t TextFilterResultBase = 0x938F700;
     inline constexpr uintptr_t TextFilterResultDescriptor = 0x92E0ED0;
     inline constexpr uintptr_t TextFilterResultPropertyList = 0x92E10D8;
     inline constexpr uintptr_t TextFilterTranslatedResultBase = 0x938F700;
     inline constexpr uintptr_t TextFilterTranslatedResultDescriptor = 0x92E0C30;
     inline constexpr uintptr_t TextFilterTranslatedResultPropertyList = 0x92E0E38;
     inline constexpr uintptr_t TextGeneratorBase = 0x938F700;
     inline constexpr uintptr_t TextGeneratorDescriptor = 0x930AC80;
     inline constexpr uintptr_t TextGeneratorPropertyList = 0x930AE88;
     inline constexpr uintptr_t TextLabelBase = 0x92E4410;
     inline constexpr uintptr_t TextLabelDescriptor = 0x92E09E0;
     inline constexpr uintptr_t TextLabelPropertyList = 0x92E0BE8;
     inline constexpr uintptr_t TextServiceBase = 0x938F700;
     inline constexpr uintptr_t TextServiceDescriptor = 0x92E0740;
     inline constexpr uintptr_t TextServicePropertyList = 0x92E0948;
     inline constexpr uintptr_t TextSourceBase = 0x938F700;
     inline constexpr uintptr_t TextSourceDescriptor = 0x934F0A0;
     inline constexpr uintptr_t TextSourcePropertyList = 0x934F2A8;
     inline constexpr uintptr_t TextureBase = 0x9325990;
     inline constexpr uintptr_t TextureDescriptor = 0x930AA30;
     inline constexpr uintptr_t TexturePropertyList = 0x930AC38;
     inline constexpr uintptr_t ThirdPartyUserServiceBase = 0x938F700;
     inline constexpr uintptr_t ThirdPartyUserServiceDescriptor = 0x930A7D0;
     inline constexpr uintptr_t ThirdPartyUserServicePropertyList = 0x930A9D8;
     inline constexpr uintptr_t TimerServiceBase = 0x938F700;
     inline constexpr uintptr_t TimerServiceDescriptor = 0x930A580;
     inline constexpr uintptr_t TimerServicePropertyList = 0x930A788;
     inline constexpr uintptr_t ToolBase = 0x932ADA0;
     inline constexpr uintptr_t ToolDescriptor = 0x930A310;
     inline constexpr uintptr_t ToolPropertyList = 0x930A518;
     inline constexpr uintptr_t TorqueBase = 0x92F41C0;
     inline constexpr uintptr_t TorqueDescriptor = 0x92EB3F0;
     inline constexpr uintptr_t TorquePropertyList = 0x92EB5F8;
     inline constexpr uintptr_t TorsionSpringConstraintBase = 0x92F41C0;
     inline constexpr uintptr_t TorsionSpringConstraintDescriptor = 0x92EB1A0;
     inline constexpr uintptr_t TorsionSpringConstraintPropertyList = 0x92EB3A8;
     inline constexpr uintptr_t TotalCountTimeIntervalItemBase = 0x930E6F0;
     inline constexpr uintptr_t TotalCountTimeIntervalItemDescriptor = 0x930A0C0;
     inline constexpr uintptr_t TotalCountTimeIntervalItemPropertyList = 0x930A2C8;
     inline constexpr uintptr_t TouchInputServiceBase = 0x938F700;
     inline constexpr uintptr_t TouchInputServiceDescriptor = 0x92FBCE0;
     inline constexpr uintptr_t TouchInputServicePropertyList = 0x92FBEE8;
     inline constexpr uintptr_t TouchTransmitterBase = 0x938F700;
     inline constexpr uintptr_t TouchTransmitterDescriptor = 0x9309E70;
     inline constexpr uintptr_t TouchTransmitterPropertyList = 0x930A078;
     inline constexpr uintptr_t TraceRouteServiceBase = 0x938F700;
     inline constexpr uintptr_t TraceRouteServiceDescriptor = 0x93E97D0;
     inline constexpr uintptr_t TraceRouteServicePropertyList = 0x93E99D8;
     inline constexpr uintptr_t TracerServiceBase = 0x938F700;
     inline constexpr uintptr_t TracerServiceDescriptor = 0x9452180;
     inline constexpr uintptr_t TracerServicePropertyList = 0x9452388;
     inline constexpr uintptr_t TrackerLodControllerBase = 0x938F700;
     inline constexpr uintptr_t TrackerLodControllerDescriptor = 0x934EE40;
     inline constexpr uintptr_t TrackerLodControllerPropertyList = 0x934F048;
     inline constexpr uintptr_t TrackerStreamAnimationBase = 0x938F700;
     inline constexpr uintptr_t TrackerStreamAnimationDescriptor = 0x92D2B10;
     inline constexpr uintptr_t TrackerStreamAnimationPropertyList = 0x92D2D18;
     inline constexpr uintptr_t TrailBase = 0x938F700;
     inline constexpr uintptr_t TrailDescriptor = 0x92FD7D0;
     inline constexpr uintptr_t TrailPropertyList = 0x92FD9D8;
     inline constexpr uintptr_t TranslatorBase = 0x938F700;
     inline constexpr uintptr_t TranslatorDescriptor = 0x936D760;
     inline constexpr uintptr_t TranslatorPropertyList = 0x936D968;
     inline constexpr uintptr_t TremoloSoundEffectBase = 0x9347420;
     inline constexpr uintptr_t TremoloSoundEffectDescriptor = 0x9346A80;
     inline constexpr uintptr_t TremoloSoundEffectPropertyList = 0x9346C88;
     inline constexpr uintptr_t TriangleMeshPartBase = 0x92F5930;
     inline constexpr uintptr_t TriangleMeshPartDescriptor = 0x92EAF50;
     inline constexpr uintptr_t TriangleMeshPartPropertyList = 0x92EB158;
     inline constexpr uintptr_t TrussPartBase = 0x92F5930;
     inline constexpr uintptr_t TrussPartDescriptor = 0x92EAD00;
     inline constexpr uintptr_t TrussPartPropertyList = 0x92EAF08;
     inline constexpr uintptr_t TweenBase = 0x9309C20;
     inline constexpr uintptr_t TweenBaseBase = 0x938F700;
     inline constexpr uintptr_t TweenBaseDescriptor = 0x9309C20;
     inline constexpr uintptr_t TweenBasePropertyList = 0x9309E28;
     inline constexpr uintptr_t TweenDescriptor = 0x9309980;
     inline constexpr uintptr_t TweenPropertyList = 0x9309B88;
     inline constexpr uintptr_t TweenServiceBase = 0x938F700;
     inline constexpr uintptr_t TweenServiceDescriptor = 0x9309700;
     inline constexpr uintptr_t TweenServicePropertyList = 0x9309908;
     inline constexpr uintptr_t UGCAvatarServiceBase = 0x938F700;
     inline constexpr uintptr_t UGCAvatarServiceDescriptor = 0x93094B0;
     inline constexpr uintptr_t UGCAvatarServicePropertyList = 0x93096B8;
     inline constexpr uintptr_t UGCValidationServiceBase = 0x938F700;
     inline constexpr uintptr_t UGCValidationServiceDescriptor = 0x9309220;
     inline constexpr uintptr_t UGCValidationServicePropertyList = 0x9309428;
     inline constexpr uintptr_t UIAspectRatioConstraintBase = 0x92DFB80;
     inline constexpr uintptr_t UIAspectRatioConstraintDescriptor = 0x92E04F0;
     inline constexpr uintptr_t UIAspectRatioConstraintPropertyList = 0x92E06F8;
     inline constexpr uintptr_t UIBaseBase = 0x938F700;
     inline constexpr uintptr_t UIBaseDescriptor = 0x92E0290;
     inline constexpr uintptr_t UIBasePropertyList = 0x92E0498;
     inline constexpr uintptr_t UIBlurBase = 0x92DFDE0;
     inline constexpr uintptr_t UIBlurDescriptor = 0x92E0040;
     inline constexpr uintptr_t UIBlurPropertyList = 0x92E0248;
     inline constexpr uintptr_t UIComponentBase = 0x92E0290;
     inline constexpr uintptr_t UIComponentDescriptor = 0x92DFDE0;
     inline constexpr uintptr_t UIComponentPropertyList = 0x92DFFE8;
     inline constexpr uintptr_t UIConstraintBase = 0x92DFDE0;
     inline constexpr uintptr_t UIConstraintDescriptor = 0x92DFB80;
     inline constexpr uintptr_t UIConstraintPropertyList = 0x92DFD88;
     inline constexpr uintptr_t UICornerBase = 0x92DFDE0;
     inline constexpr uintptr_t UICornerDescriptor = 0x92DF930;
     inline constexpr uintptr_t UICornerPropertyList = 0x92DFB38;
     inline constexpr uintptr_t UIDragDetectorBase = 0x92DFDE0;
     inline constexpr uintptr_t UIDragDetectorDescriptor = 0x92DF640;
     inline constexpr uintptr_t UIDragDetectorPropertyList = 0x92DF848;
     inline constexpr uintptr_t UIDragDetectorServiceBase = 0x938F700;
     inline constexpr uintptr_t UIDragDetectorServiceDescriptor = 0x92DF3F0;
     inline constexpr uintptr_t UIDragDetectorServicePropertyList = 0x92DF5F8;
     inline constexpr uintptr_t UIFlexItemBase = 0x92DFDE0;
     inline constexpr uintptr_t UIFlexItemDescriptor = 0x92DF1A0;
     inline constexpr uintptr_t UIFlexItemPropertyList = 0x92DF3A8;
     inline constexpr uintptr_t UIGradientBase = 0x92DFDE0;
     inline constexpr uintptr_t UIGradientDescriptor = 0x92DEF50;
     inline constexpr uintptr_t UIGradientPropertyList = 0x92DF158;
     inline constexpr uintptr_t UIGridLayoutBase = 0x92DEAB0;
     inline constexpr uintptr_t UIGridLayoutDescriptor = 0x92DED00;
     inline constexpr uintptr_t UIGridLayoutPropertyList = 0x92DEF08;
     inline constexpr uintptr_t UIGridStyleLayoutBase = 0x92DE860;
     inline constexpr uintptr_t UIGridStyleLayoutDescriptor = 0x92DEAB0;
     inline constexpr uintptr_t UIGridStyleLayoutPropertyList = 0x92DECB8;
     inline constexpr uintptr_t UILayoutBase = 0x92DFDE0;
     inline constexpr uintptr_t UILayoutDescriptor = 0x92DE860;
     inline constexpr uintptr_t UILayoutPropertyList = 0x92DEA68;
     inline constexpr uintptr_t UIListLayoutBase = 0x92DEAB0;
     inline constexpr uintptr_t UIListLayoutDescriptor = 0x92DE610;
     inline constexpr uintptr_t UIListLayoutPropertyList = 0x92DE818;
     inline constexpr uintptr_t UIPaddingBase = 0x92DFDE0;
     inline constexpr uintptr_t UIPaddingDescriptor = 0x92DE3C0;
     inline constexpr uintptr_t UIPaddingPropertyList = 0x92DE5C8;
     inline constexpr uintptr_t UIPageLayoutBase = 0x92DEAB0;
     inline constexpr uintptr_t UIPageLayoutDescriptor = 0x92DE120;
     inline constexpr uintptr_t UIPageLayoutPropertyList = 0x92DE328;
     inline constexpr uintptr_t UIScaleBase = 0x92DFDE0;
     inline constexpr uintptr_t UIScaleDescriptor = 0x92DDED0;
     inline constexpr uintptr_t UIScalePropertyList = 0x92DE0D8;
     inline constexpr uintptr_t UIShadowBase = 0x92DFDE0;
     inline constexpr uintptr_t UIShadowDescriptor = 0x92DDC80;
     inline constexpr uintptr_t UIShadowPropertyList = 0x92DDE88;
     inline constexpr uintptr_t UISizeConstraintBase = 0x92DFB80;
     inline constexpr uintptr_t UISizeConstraintDescriptor = 0x92DDA30;
     inline constexpr uintptr_t UISizeConstraintPropertyList = 0x92DDC38;
     inline constexpr uintptr_t UIStrokeBase = 0x92DFDE0;
     inline constexpr uintptr_t UIStrokeDescriptor = 0x92DD7E0;
     inline constexpr uintptr_t UIStrokePropertyList = 0x92DD9E8;
     inline constexpr uintptr_t UITableLayoutBase = 0x92DEAB0;
     inline constexpr uintptr_t UITableLayoutDescriptor = 0x92DD590;
     inline constexpr uintptr_t UITableLayoutPropertyList = 0x92DD798;
     inline constexpr uintptr_t UITextSizeConstraintBase = 0x92DFB80;
     inline constexpr uintptr_t UITextSizeConstraintDescriptor = 0x92DD340;
     inline constexpr uintptr_t UITextSizeConstraintPropertyList = 0x92DD548;
     inline constexpr uintptr_t UnionOperationBase = 0x92EEF30;
     inline constexpr uintptr_t UnionOperationDescriptor = 0x92F99F0;
     inline constexpr uintptr_t UnionOperationPropertyList = 0x92F9BF8;
     inline constexpr uintptr_t UniversalConstraintBase = 0x92F41C0;
     inline constexpr uintptr_t UniversalConstraintDescriptor = 0x92EAAB0;
     inline constexpr uintptr_t UniversalConstraintPropertyList = 0x92EACB8;
     inline constexpr uintptr_t UnreliableRemoteEventBase = 0x932A200;
     inline constexpr uintptr_t UnreliableRemoteEventDescriptor = 0x9308FD0;
     inline constexpr uintptr_t UnreliableRemoteEventPropertyList = 0x93091D8;
     inline constexpr uintptr_t UnvalidatedAssetServiceBase = 0x938F700;
     inline constexpr uintptr_t UnvalidatedAssetServiceDescriptor = 0x92F7E20;
     inline constexpr uintptr_t UnvalidatedAssetServicePropertyList = 0x92F8028;
     inline constexpr uintptr_t UserGameSettingsBase = 0x938F700;
     inline constexpr uintptr_t UserGameSettingsDescriptor = 0x9308D80;
     inline constexpr uintptr_t UserGameSettingsPropertyList = 0x9308F88;
     inline constexpr uintptr_t UserInputServiceBase = 0x938F700;
     inline constexpr uintptr_t UserInputServiceDescriptor = 0x92FBA70;
     inline constexpr uintptr_t UserInputServicePropertyList = 0x92FBC78;
     inline constexpr uintptr_t UserServiceBase = 0x938F700;
     inline constexpr uintptr_t UserServiceDescriptor = 0x9308B30;
     inline constexpr uintptr_t UserServicePropertyList = 0x9308D38;
     inline constexpr uintptr_t UserSettingsBase = 0x93215A0;
     inline constexpr uintptr_t UserSettingsDescriptor = 0x93088D0;
     inline constexpr uintptr_t UserSettingsPropertyList = 0x9308AD8;
     inline constexpr uintptr_t UserStorageServiceBase = 0x9301A00;
     inline constexpr uintptr_t UserStorageServiceDescriptor = 0x9300750;
     inline constexpr uintptr_t UserStorageServicePropertyList = 0x9300958;
     inline constexpr uintptr_t VRServiceBase = 0x938F700;
     inline constexpr uintptr_t VRServiceDescriptor = 0x9306AB0;
     inline constexpr uintptr_t VRServicePropertyList = 0x9306CB8;
     inline constexpr uintptr_t ValueBaseBase = 0x938F700;
     inline constexpr uintptr_t ValueBaseDescriptor = 0x9308670;
     inline constexpr uintptr_t ValueBasePropertyList = 0x9308878;
     inline constexpr uintptr_t ValueCurveBase = 0x938F700;
     inline constexpr uintptr_t ValueCurveDescriptor = 0x92D2870;
     inline constexpr uintptr_t ValueCurvePropertyList = 0x92D2A78;
     inline constexpr uintptr_t Vector3CurveBase = 0x938F700;
     inline constexpr uintptr_t Vector3CurveDescriptor = 0x92D2610;
     inline constexpr uintptr_t Vector3CurvePropertyList = 0x92D2818;
     inline constexpr uintptr_t Vector3ValueBase = 0x9308670;
     inline constexpr uintptr_t Vector3ValueDescriptor = 0x93434E0;
     inline constexpr uintptr_t Vector3ValuePropertyList = 0x93436E8;
     inline constexpr uintptr_t VectorForceBase = 0x92F41C0;
     inline constexpr uintptr_t VectorForceDescriptor = 0x92EA860;
     inline constexpr uintptr_t VectorForcePropertyList = 0x92EAA68;
     inline constexpr uintptr_t VehicleControllerBase = 0x9327780;
     inline constexpr uintptr_t VehicleControllerDescriptor = 0x9308420;
     inline constexpr uintptr_t VehicleControllerPropertyList = 0x9308628;
     inline constexpr uintptr_t VehicleSeatBase = 0x92F5930;
     inline constexpr uintptr_t VehicleSeatDescriptor = 0x92EA5C0;
     inline constexpr uintptr_t VehicleSeatPropertyList = 0x92EA7C8;
     inline constexpr uintptr_t VelocityMotorBase = 0x92F10E0;
     inline constexpr uintptr_t VelocityMotorDescriptor = 0x92EA320;
     inline constexpr uintptr_t VelocityMotorPropertyList = 0x92EA528;
     inline constexpr uintptr_t VersionControlServiceBase = 0x938F700;
     inline constexpr uintptr_t VersionControlServiceDescriptor = 0x93081D0;
     inline constexpr uintptr_t VersionControlServicePropertyList = 0x93083D8;
     inline constexpr uintptr_t VideoCaptureServiceBase = 0x938F700;
     inline constexpr uintptr_t VideoCaptureServiceDescriptor = 0x9346390;
     inline constexpr uintptr_t VideoCaptureServicePropertyList = 0x9346598;
     inline constexpr uintptr_t VideoDeviceInputBase = 0x938F700;
     inline constexpr uintptr_t VideoDeviceInputDescriptor = 0x9346140;
     inline constexpr uintptr_t VideoDeviceInputPropertyList = 0x9346348;
     inline constexpr uintptr_t VideoDisplayBase = 0x92E3F20;
     inline constexpr uintptr_t VideoDisplayDescriptor = 0x9345EF0;
     inline constexpr uintptr_t VideoDisplayPropertyList = 0x93460F8;
     inline constexpr uintptr_t VideoFrameBase = 0x92E3F20;
     inline constexpr uintptr_t VideoFrameDescriptor = 0x9345CA0;
     inline constexpr uintptr_t VideoFramePropertyList = 0x9345EA8;
     inline constexpr uintptr_t VideoPlayerBase = 0x938F700;
     inline constexpr uintptr_t VideoPlayerDescriptor = 0x9345A50;
     inline constexpr uintptr_t VideoPlayerPropertyList = 0x9345C58;
     inline constexpr uintptr_t VideoScreenCaptureServiceBase = 0x938F700;
     inline constexpr uintptr_t VideoScreenCaptureServiceDescriptor = 0x93455B0;
     inline constexpr uintptr_t VideoScreenCaptureServicePropertyList = 0x93457B8;
     inline constexpr uintptr_t VideoServiceBase = 0x938F700;
     inline constexpr uintptr_t VideoServiceDescriptor = 0x9345340;
     inline constexpr uintptr_t VideoServicePropertyList = 0x9345548;
     inline constexpr uintptr_t ViewportCameraBase = 0x9329370;
     inline constexpr uintptr_t ViewportCameraDescriptor = 0x9307F80;
     inline constexpr uintptr_t ViewportCameraPropertyList = 0x9308188;
     inline constexpr uintptr_t ViewportFrameBase = 0x92E3F20;
     inline constexpr uintptr_t ViewportFrameDescriptor = 0x92DD0A0;
     inline constexpr uintptr_t ViewportFramePropertyList = 0x92DD2A8;
     inline constexpr uintptr_t VirtualFileSystemBase = 0x938F700;
     inline constexpr uintptr_t VirtualFileSystemDescriptor = 0x9307D30;
     inline constexpr uintptr_t VirtualFileSystemPropertyList = 0x9307F38;
     inline constexpr uintptr_t VirtualInputManagerBase = 0x938F700;
     inline constexpr uintptr_t VirtualInputManagerDescriptor = 0x94512E0;
     inline constexpr uintptr_t VirtualInputManagerPropertyList = 0x94514E8;
     inline constexpr uintptr_t VirtualUserBase = 0x938F700;
     inline constexpr uintptr_t VirtualUserDescriptor = 0x9307AE0;
     inline constexpr uintptr_t VirtualUserPropertyList = 0x9307CE8;
     inline constexpr uintptr_t VisibilityCheckDispatcherBase = 0x938F700;
     inline constexpr uintptr_t VisibilityCheckDispatcherDescriptor = 0x9368760;
     inline constexpr uintptr_t VisibilityCheckDispatcherPropertyList = 0x9368968;
     inline constexpr uintptr_t VisitBase = 0x938F700;
     inline constexpr uintptr_t VisitDescriptor = 0x9307890;
     inline constexpr uintptr_t VisitPropertyList = 0x9307A98;
     inline constexpr uintptr_t VisualizationModeBase = 0x938F700;
     inline constexpr uintptr_t VisualizationModeCategoryBase = 0x938F700;
     inline constexpr uintptr_t VisualizationModeCategoryDescriptor = 0x9307640;
     inline constexpr uintptr_t VisualizationModeCategoryPropertyList = 0x9307848;
     inline constexpr uintptr_t VisualizationModeDescriptor = 0x93073F0;
     inline constexpr uintptr_t VisualizationModePropertyList = 0x93075F8;
     inline constexpr uintptr_t VisualizationModeServiceBase = 0x938F700;
     inline constexpr uintptr_t VisualizationModeServiceDescriptor = 0x93071A0;
     inline constexpr uintptr_t VisualizationModeServicePropertyList = 0x93073A8;
     inline constexpr uintptr_t VoiceChatInternalBase = 0x938F700;
     inline constexpr uintptr_t VoiceChatInternalDescriptor = 0x944E4C0;
     inline constexpr uintptr_t VoiceChatInternalPropertyList = 0x944E6C8;
     inline constexpr uintptr_t VoiceChatServiceBase = 0x938F700;
     inline constexpr uintptr_t VoiceChatServiceDescriptor = 0x9306F50;
     inline constexpr uintptr_t VoiceChatServicePropertyList = 0x9307158;
     inline constexpr uintptr_t WebSocketClientBase = 0x938F700;
     inline constexpr uintptr_t WebSocketClientDescriptor = 0x9306860;
     inline constexpr uintptr_t WebSocketClientPropertyList = 0x9306A68;
     inline constexpr uintptr_t WebSocketServiceBase = 0x938F700;
     inline constexpr uintptr_t WebSocketServiceDescriptor = 0x9306610;
     inline constexpr uintptr_t WebSocketServicePropertyList = 0x9306818;
     inline constexpr uintptr_t WebViewServiceBase = 0x938F700;
     inline constexpr uintptr_t WebViewServiceDescriptor = 0x934EBD0;
     inline constexpr uintptr_t WebViewServicePropertyList = 0x934EDD8;
     inline constexpr uintptr_t WedgePartBase = 0x92F1CC0;
     inline constexpr uintptr_t WedgePartDescriptor = 0x92EA0D0;
     inline constexpr uintptr_t WedgePartPropertyList = 0x92EA2D8;
     inline constexpr uintptr_t WeldBase = 0x92F10E0;
     inline constexpr uintptr_t WeldConstraintBase = 0x938F700;
     inline constexpr uintptr_t WeldConstraintDescriptor = 0x92E9E30;
     inline constexpr uintptr_t WeldConstraintPropertyList = 0x92EA038;
     inline constexpr uintptr_t WeldDescriptor = 0x92E9BE0;
     inline constexpr uintptr_t WeldPropertyList = 0x92E9DE8;
     inline constexpr uintptr_t WindowProtocolServiceBase = 0x938F700;
     inline constexpr uintptr_t WindowProtocolServiceDescriptor = 0x942C190;
     inline constexpr uintptr_t WindowProtocolServicePropertyList = 0x942C398;
     inline constexpr uintptr_t WireBase = 0x938F700;
     inline constexpr uintptr_t WireDescriptor = 0x9305ED0;
     inline constexpr uintptr_t WirePropertyList = 0x93060D8;
     inline constexpr uintptr_t WireframeHandleAdornmentBase = 0x9320BE0;
     inline constexpr uintptr_t WireframeHandleAdornmentDescriptor = 0x9306170;
     inline constexpr uintptr_t WireframeHandleAdornmentPropertyList = 0x9306378;
     inline constexpr uintptr_t WorkspaceBase = 0x92E9740;
     inline constexpr uintptr_t WorkspaceDescriptor = 0x9305BE0;
     inline constexpr uintptr_t WorkspacePropertyList = 0x9305DE8;
     inline constexpr uintptr_t WorldModelBase = 0x92E9740;
     inline constexpr uintptr_t WorldModelDescriptor = 0x92E9990;
     inline constexpr uintptr_t WorldModelPropertyList = 0x92E9B98;
     inline constexpr uintptr_t WorldRootBase = 0x92EFD60;
     inline constexpr uintptr_t WorldRootDescriptor = 0x92E9740;
     inline constexpr uintptr_t WorldRootPropertyList = 0x92E9948;
     inline constexpr uintptr_t WrapContentProviderBase = 0x936BE30;
     inline constexpr uintptr_t WrapContentProviderDescriptor = 0x934E980;
     inline constexpr uintptr_t WrapContentProviderPropertyList = 0x934EB88;
     inline constexpr uintptr_t WrapDeformerBase = 0x935D320;
     inline constexpr uintptr_t WrapDeformerDescriptor = 0x934E730;
     inline constexpr uintptr_t WrapDeformerPropertyList = 0x934E938;
     inline constexpr uintptr_t WrapLayerBase = 0x935D320;
     inline constexpr uintptr_t WrapLayerDescriptor = 0x934E4E0;
     inline constexpr uintptr_t WrapLayerPropertyList = 0x934E6E8;
     inline constexpr uintptr_t WrapTargetBase = 0x935D320;
     inline constexpr uintptr_t WrapTargetDescriptor = 0x934E270;
     inline constexpr uintptr_t WrapTargetPropertyList = 0x934E478;
     inline constexpr uintptr_t WrapTextureTransferBase = 0x938F700;
     inline constexpr uintptr_t WrapTextureTransferDescriptor = 0x934E020;
     inline constexpr uintptr_t WrapTextureTransferPropertyList = 0x934E228;
    }

    namespace WrapTextureTransfer {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Wire {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace WindowProtocolService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace WeldConstraint {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace WebViewService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace WebSocketService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace WebSocketClient {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace VoiceChatService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace VoiceChatInternal {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace VisualizationModeService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace VisualizationModeCategory {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace VisualizationMode {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Visit {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace VisibilityCheckDispatcher {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace VirtualUser {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace VirtualInputManager {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace VirtualFileSystem {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace VideoService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace VideoScreenCaptureService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace VideoPlayer {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace VideoDeviceInput {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace VideoCaptureService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace VersionControlService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Vector3Curve {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ValueCurve {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ValueBase {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Vector3Value {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StringValue {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RayValue {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ObjectValue {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace NumberValue {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace IntValue {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace IntConstrainedValue {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DoubleConstrainedValue {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Color3Value {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CFrameValue {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BrickColorValue {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BoolValue {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BinaryStringValue {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace VRService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UserService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UserInputService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UserGameSettings {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UnvalidatedAssetService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UIDragDetectorService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UIBase {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UIComponent {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UIStroke {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UIShadow {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UIScale {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UIPadding {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UILayout {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UIGridStyleLayout {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UITableLayout {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UIPageLayout {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UIListLayout {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UIGridLayout {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UIGradient {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UIFlexItem {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UIDragDetector {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UICorner {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UIConstraint {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UITextSizeConstraint {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UISizeConstraint {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UIAspectRatioConstraint {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UIBlur {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UGCValidationService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UGCAvatarService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TweenService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TweenBase {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Tween {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Translator {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Trail {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TrackerStreamAnimation {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TrackerLodController {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TracerService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TraceRouteService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TouchTransmitter {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TouchInputService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TimerService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ThirdPartyUserService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TextSource {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TextService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TextGenerator {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TextFilterTranslatedResult {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TextFilterResult {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TextDocument {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TextChatService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TextChatMessageProperties {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ChatWindowMessageProperties {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BubbleChatMessageProperties {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TextChatMessage {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TextChatConfigurations {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ChatWindowConfiguration {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ChatInputBarConfiguration {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ChannelTabsConfiguration {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BubbleChatConfiguration {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TextChatCommand {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TextChannel {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TextBoxService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TestService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TestCoordinatorService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TerrainRegion {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TerrainDetail {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TemporaryCageMeshProvider {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TeleportService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TeleportOptions {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TeleportAsyncResult {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TelemetryService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Teams {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TeamCreateData {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Team {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TaskScheduler {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SystemThemeService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SurfaceAppearance {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StylingService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StyleQuery {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StyleLink {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StyleDerive {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StyleBase {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StyleSheet {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StyleRule {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StudioData {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StopWatchReporter {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StatsItem {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TotalCountTimeIntervalItem {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RunningAverageTimeIntervalItem {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RunningAverageItemInt {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RunningAverageItemDouble {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Stats {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StateMachineTransitionDefinition {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StateMachineDefinition {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StartupMessageService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StarterPlayerScripts {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StarterCharacterScripts {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StarterPlayer {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StarterPack {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StarterGear {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StandardQueue {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StandalonePluginScripts {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SpawnerService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Sparkles {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SoundShimService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SoundService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SoundGroup {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SoundEffect {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TremoloSoundEffect {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ReverbSoundEffect {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PitchShiftSoundEffect {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FlangeSoundEffect {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace EqualizerSoundEffect {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace EchoSoundEffect {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DistortionSoundEffect {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CustomSoundEffect {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ChannelSelectorSoundEffect {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AssetSoundEffect {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CompressorSoundEffect {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ChorusSoundEffect {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Sound {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SocialService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SmoothVoxelsUpgraderService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Smoke {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SlimService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SlimReplicationService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SlimDebugSettings {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SlimAnimationReplicationService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SlimAnimationDataEntity {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Sky {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SharedTableRegistry {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SessionService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SessionCheckService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ServiceProvider {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GenericSettings {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UserSettings {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GlobalSettings {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ServerStorage {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ServerScriptService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SerializationService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SensorBase {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PhysicsActivitySensor {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FluidForceSensor {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ControllerSensor {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ControllerPartSensor {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BuoyancySensor {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AtmosphereSensor {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Selection {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ScriptService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ScriptRuntime {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ScriptRegistrationService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ScriptProfilerService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ScriptDebuggerService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ScriptDebugger {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ScriptContext {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ScriptBuilder {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ScreenshotHud {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SceneAnalysisService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SafetyService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RuntimeScriptService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RuntimeContentService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RunService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RtMessagingService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RotationCurve {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RomarkService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RomarkRbxAnalyticsService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RolloutValidationService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RolloutValidation {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RobloxServerStorage {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RobloxSerializableInstance {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RobloxReplicatedStorage {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RobloxPluginGuiService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RequestOrchestratorService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ReplicatedStorage {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ReplicatedFirst {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RenderingTest {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RenderSettings {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RemoteFunction {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RemoteDebuggerServer {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ReflectionService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RecommendationService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RealtimeMedia {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RbxAnalyticsService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RTAnimationTracker {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace QueueService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace QueueMessage {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PublishService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ProximityPromptService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ProximityPrompt {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ProjectService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ProcessInstancePhysicsService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ProceduralBehaviorSchedulerService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Preloaded {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PostEffect {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SunRaysEffect {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DepthOfFieldEffect {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ColorGradingEffect {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ColorCorrectionEffect {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BlurEffect {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BloomEffect {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PoseBase {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Pose {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace NumberPose {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PopLatencyService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PolicyService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PointsService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PluginToolbarButton {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PluginToolbar {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PluginMenu {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PluginManagerInterface {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PluginManager {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PluginGuiService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PluginDragEvent {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PluginDebugService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PluginCapabilities {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PluginAction {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Plugin {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Players {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PlayerViewService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PlayerScripts {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PlayerRole {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PlayerHydrationService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PlayerEmulatorService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PlayerDataService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PlayerData {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Player {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t LocalPlayer = 0x118;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PlatformLibraries {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PlatformFriendsService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PlatformCloudStorageService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PlaceStatsService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PlaceSettings {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PlaceAssetIdsService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PinShortcutService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PhysicsSettings {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PhysicsService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PermissionsService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PerformanceControlService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PathfindingService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PathfindingModifier {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PathfindingLink {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Path3D {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Path {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PatchMapping {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PartyEmulatorService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ParticleEmitter2D {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ParticleEmitter {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PartOperationAsset {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Pages {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StandardPages {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RecommendationPages {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace OutfitPages {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MemoryStoreHashMapPages {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace InventoryPages {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FriendPages {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DataStoreVersionPages {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DataStorePages {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DataStoreListingPages {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DataStoreKeyPages {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CatalogPages {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CapturesPages {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BanHistoryPages {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioPages {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Packages {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PackageService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PackageLink {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PVInstance {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Model {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace WorldRoot {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace WorldModel {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Workspace {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t CurrentCamera = 0x4D0;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Status {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ProceduralModel {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BackpackItem {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Tool {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Flag {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace HopperBin {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Actor {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Camera {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ViewportCamera {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BasePart {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace VehicleSeat {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TrussPart {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TriangleMeshPart {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PartOperation {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UnionOperation {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace NegateOperation {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace IntersectOperation {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MeshPart {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Terrain {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FormFactorPart {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace WedgePart {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Part {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SpawnLocation {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SkateboardPlatform {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Seat {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Platform {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FlagStand {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CornerWedgePart {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace OperationGraph {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace OpenCloudService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace OpenCloudApiV1 {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace OmniRecommendationsService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace NotificationService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Noise {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace NoCollisionConstraint {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace NetworkSettings {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace NetworkReplicator {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ServerReplicator {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ClientReplicator {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace NetworkPeer {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace NetworkServer {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace NetworkClient {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace NetworkMarker {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace NavigationService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace NavigationPathFollower {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace NavigationModifier {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace NavigationMeshConfiguration {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace NavigationLink {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace NavigationGenerator {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MultipleDocumentInterfaceInstance {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MouseService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Mouse {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PluginMouse {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PlayerMouse {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MomentsService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ModerationService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ModelInfoService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MicroProfilerService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MessagingService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MessageBusService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MessageBusConnection {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Message {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Hint {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MemoryStoreSortedMap {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MemoryStoreService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MemoryStoreQueue {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MemoryStoreHashMap {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MemoryStoreDistributedCounter {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MemStorageService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MemStorageConnection {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MaterialVariant {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MaterialService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MatchmakingService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MarketplaceService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MarkerCurve {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MakeupDescription {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MLService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MLModelDeliveryService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace LuauExpressionService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace LuaWebService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace LuaSourceContainer {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ModuleScript {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BaseScript {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Script {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace LocalScript {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CoreScript {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AuroraScript {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace LuaSettings {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace LoginService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace LogService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace LogReporterService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace LodDataService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace LodDataEntity {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace LocalizationTable {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CloudLocalizationTable {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace LocalizationService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace LocalStorageService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UserStorageService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AppStorageService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace LoadedFileService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace LinkingService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace LinkedInstanceService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Lighting {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Light {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SurfaceLight {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SpotLight {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PointLight {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace KeyframeSequenceProvider {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace KeyframeMarker {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Keyframe {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace KeyboardService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace JointsService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace JointInstance {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Weld {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace VelocityMotor {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Snap {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Rotate {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Motor {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Motor6D {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ManualSurfaceJointInstance {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ManualWeld {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ManualGlue {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Glue {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DynamicRotate {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RotateV {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RotateP {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace InternalSyncService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace InternalSyncItem {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace InternalMessagingServiceVerifier {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace InternalMessagingService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace IntentService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace IntegrityService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace InstanceRegistryService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace InstanceExtensionsService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace InsertService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace InputReplayService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace InputObject {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace InputDebugService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace InputContext {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace InputBinding {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace InputAction {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace IncrementalPatchBuilder {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ImageScreenCaptureService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace IXPService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ILegacyStudioBridge {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace IKControl {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace HumanoidRigDescription {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace HumanoidDescription {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Humanoid {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace HttpService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace HttpRequest {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace HttpRbxApiService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Hopper {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Highlight {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace HiddenSurfaceRemovalAsset {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace HiddenPlayerService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace HeightmapImporterService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace HeatmapService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace HeatmapQueryService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace HeapProfilerService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace HarmonyService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace HapticService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace HapticEffect {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GuidRegistryService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GuiService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GuiBase {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Path2D {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GuiBase3d {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SelectionLasso {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SelectionPointLasso {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SelectionPartLasso {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PartAdornment {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SurfaceSelection {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace HandlesBase {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Handles {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ArcHandles {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PVAdornment {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SelectionSphere {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ParabolaAdornment {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace HandleAdornment {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace WireframeHandleAdornment {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SphereHandleAdornment {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PyramidHandleAdornment {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace LineHandleAdornment {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ImageHandleAdornment {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CylinderHandleAdornment {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ConeHandleAdornment {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BoxHandleAdornment {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace InstanceAdornment {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SelectionBox {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FloorWire {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GuiBase2d {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace LayerCollector {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SurfaceGuiBase {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SurfaceGui {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AdGui {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ScreenGui {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GuiMain {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PluginGui {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace QWidgetPluginGui {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DockWidgetPluginGui {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BillboardGui {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GuiObject {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ViewportFrame {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace VideoFrame {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace VideoDisplay {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TextChannelWindow {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TextBox {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ScrollingFrame {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RelativeGui {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace InputActionLabel {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GuiLabel {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TextLabel {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ImageLabel {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GuiButton {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TextButton {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ImageButton {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Frame {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CanvasGroup {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GroupService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GongService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GlobalDataStore {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace OrderedDataStore {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DataStore {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GetTextBoundsParams {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GeometryService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Geometry {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GenericChallengeService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GenerationService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GamepadService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GameSettings {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GamePassService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GameDownloaderService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FunctionalTest {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FriendsCallingService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FriendsCallingParticipant {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FriendsCallingInstance {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FriendService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ForceField {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FollowTwistBoneBehavior {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FollowRotationBoneBehavior {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Folder {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GeneratedFolder {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FlyweightService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace NonReplicatedCSGDictionaryService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CSGDictionaryService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FloatCurve {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FlagStandService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Fire {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FilePickerService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FileManagerService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FeatureRestrictionManager {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FeatureMatchingTable {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FeatureMatchingService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Feature {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MotorFeature {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Hole {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FacialAnimationStreamingSubsessionStats {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FacialAnimationStreamingServiceV2 {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FacialAnimationStreamingServiceStats {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FacialAgeEstimationService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FaceInstance {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Decal {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Texture {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FaceControls {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CustomFaceControls {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FaceAnimatorService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ExternalIdentityService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Explosion {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ExperienceStateRecordingService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ExperienceStateCaptureService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ExperienceService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ExperienceNotificationService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ExperienceInviteOptions {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ExperienceAuthService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ExampleV2Service {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace EventIngestService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace EulerRotationCurve {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace EncodingService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace EditableService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Dragger {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DisplayWakeLock {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DigitsRigDescription {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DialogChoice {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Dialog {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DeviceIdService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DeviceDisplayService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DesignFoundationsService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DeferredAssetManagerService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DebuggerWatch {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DebuggerManager {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DebuggerBreakpoint {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DebugSettings {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Debris {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DataStoreSetOptions {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DataStoreService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DataStoreOptions {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DataStoreObjectVersionInfo {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DataStoreKeyInfo {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DataStoreKey {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DataStoreInfo {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DataStoreIncrementOptions {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DataStoreGetOptions {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DataModelSession {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DataModelMesh {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace FileMesh {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SpecialMesh {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BevelMesh {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CylinderMesh {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BlockMesh {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DataModelChangeLogService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CustomLog {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CustomEventReceiver {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CustomEvent {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CreatorStoreService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CoreScriptSyncService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CorePackages {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CoreGuiConfiguration {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CookiesService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ControllerService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ControllerManager {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ControllerBase {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SwimController {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace GroundController {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ClimbController {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AirController {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Controller {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace VehicleController {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SkateboardController {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace HumanoidController {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ControlState {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ContextActionService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ContentProvider {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Constraint {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace VectorForce {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UniversalConstraint {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace TorsionSpringConstraint {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Torque {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SpringConstraint {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SlidingBallConstraint {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PrismaticConstraint {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CylindricalConstraint {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RopeConstraint {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RodConstraint {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RigidConstraint {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PlaneConstraint {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Plane {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace LinearVelocity {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace LineForce {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace HingeConstraint {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BallSocketConstraint {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AnimationConstraint {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AngularVelocity {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AlignPosition {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AlignOrientation {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ConnectivityService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ConfigureServerService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Configuration {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ConfigService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CompositeValueCurve {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CommerceService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CollectionService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ClusterPacketCache {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Clouds {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CloudClientService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ClientStorageService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ClickDetector {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace DragDetector {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Chat {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CharacterAppearance {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Skin {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ShirtGraphic {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Clothing {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Shirt {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Pants {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CharacterMesh {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BodyColors {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace ChangeHistoryService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CaptureService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CallingService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CacheableContentProvider {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace WrapContentProvider {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SolidModelContentProvider {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SlimContentProvider {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace MeshContentProvider {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace HSRDataContentProvider {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BugReporterService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BrowserService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BodyPartDescription {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BodyMover {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RocketPropulsion {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BodyVelocity {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BodyThrust {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BodyPosition {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BodyGyro {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BodyForce {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BodyAngularVelocity {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BindableFunction {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BindableEvent {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Beam {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BaseWrap {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace WrapTarget {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace WrapLayer {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace WrapDeformer {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BaseRemoteEvent {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace UnreliableRemoteEvent {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace RemoteEvent {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BasePlayerGui {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace StarterGui {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PlayerGui {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CoreGui {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BaseCoreGuiConfiguration {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace SelfViewConfiguration {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace PlayerListConfiguration {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CapturesViewConfiguration {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BadgeService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Backpack {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BackendServerStorage {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BackendServerScriptService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace BackendReplicatedStorage {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AvatarSettings {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AvatarRules {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AvatarEffectDescription {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AvatarEditorService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AvatarCreationService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AvatarCollisionRules {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AvatarClothingRules {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AvatarChatService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AvatarBodyRules {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AvatarAnimationRules {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AvatarAccessoryRules {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AvatarAbilityRules {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AuthService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AuroraService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AuroraScriptService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AuroraScriptObject {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioWindSynthesizer {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioTremolo {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioTextToSpeech {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioStreamWriter {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioStreamReader {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioSpeechToText {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioSearchParams {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioReverb {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioRecorder {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioPlayer {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioPitchShifter {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioListener {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioLimiter {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioGate {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioFocusService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioFlanger {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioFilter {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioFader {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioEqualizer {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioEmitter {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioEcho {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioDistortion {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioDeviceOutput {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioDeviceInput {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioCompressor {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioChorus {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioChannelSplitter {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioChannelMixer {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AudioAnalyzer {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Attachment {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Bone {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Atmosphere {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AssetService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AssetQualityService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AssetPatchSettings {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AssetDeliveryProxy {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AssetCounterService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AppUpdateService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AppRatingPromptService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AppLifecycleObserverService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AppAgeSignalsService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Animator {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AnimationValueOutputDefinition {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AnimationValueNodeDefinition {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AnimationTrack {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AnimationStreamTrack {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AnimationRigData {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AnimationPlayer {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AnimationNodeDefinition {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AnimationFromVideoCreatorService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AnimationController {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AnimationClipProvider {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AnimationClip {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace KeyframeSequence {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace CurveAnimation {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AnimationGraphDefinition {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AnimationBinding {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Animation {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AnimatedImageService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AnalyticsService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AdvancedDragger {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AdService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AdPortal {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AdPlacement {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AchievementService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Accoutrement {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Hat {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Accessory {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AccountService {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace AccessoryDescription {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t StringLength = 0x78;
    }

    namespace Static {
     inline constexpr uintptr_t AccessMode_ = 0x932C9D8;
     inline constexpr uintptr_t AccessModifierType_ = 0x8BADFE0;
     inline constexpr uintptr_t AccessoryBlob = 0x86C1748;
     inline constexpr uintptr_t AccessoryType_ = 0x8B95B90;
     inline constexpr uintptr_t AccountLinkAvailability_ = 0x932CA50;
     inline constexpr uintptr_t AccountProtocolCore = 0x92D0B68;
     inline constexpr uintptr_t AchievementProtocolCore = 0x92D0BA0;
     inline constexpr uintptr_t Ack = 0x871FC90;
     inline constexpr uintptr_t ActionType_ = 0x936C098;
     inline constexpr uintptr_t ActivePayerStatus_ = 0x932CB00;
     inline constexpr uintptr_t Actor = 0x87177C8;
     inline constexpr uintptr_t ActuatorRelativeTo_ = 0x8AD48C0;
     inline constexpr uintptr_t ActuatorType_ = 0x8AD8000;
     inline constexpr uintptr_t AdAvailabilityResult_ = 0x93689D0;
     inline constexpr uintptr_t AdEventType_ = 0x9368B60;
     inline constexpr uintptr_t AdFormat_ = 0x8BF5B90;
     inline constexpr uintptr_t AdService_ = 0x8BF4B08;
     inline constexpr uintptr_t AdShape_ = 0x8BF65E0;
     inline constexpr uintptr_t AdTeleportMethod_ = 0x9368D30;
     inline constexpr uintptr_t AdUIEventType_ = 0x9368E10;
     inline constexpr uintptr_t AdUIType_ = 0x9369010;
     inline constexpr uintptr_t AdUnitStatus_ = 0x8BF5AB0;
     inline constexpr uintptr_t AdornCullingMode_ = 0x8B784C0;
     inline constexpr uintptr_t AdornShading_ = 0x8B4BB80;
     inline constexpr uintptr_t AdvArrowToolJointCreationMode_ = 0x9343110;
     inline constexpr uintptr_t AgeCheckStatus_ = 0x8B19D00;
     inline constexpr uintptr_t AlignType_ = 0x8AF4E90;
     inline constexpr uintptr_t Allocator_SingleSurfaceAppImpl__ = 0x876F2C8;
     inline constexpr uintptr_t AnalyticsCustomFieldKeys_ = 0x932CDE8;
     inline constexpr uintptr_t AnalyticsEconomyAction_ = 0x932CE98;
     inline constexpr uintptr_t AnalyticsEconomyFlowType_ = 0x932CF40;
     inline constexpr uintptr_t AnalyticsEconomyTransactionType_ = 0x932CFB8;
     inline constexpr uintptr_t AnalyticsLogLevel_ = 0x932D110;
     inline constexpr uintptr_t AnalyticsProgressionStatus_ = 0x932D260;
     inline constexpr uintptr_t AnalyticsProgressionType_ = 0x932D378;
     inline constexpr uintptr_t AnimatedImageScaleType_ = 0x92E5F28;
     inline constexpr uintptr_t AnimationClipFromVideoStatus_ = 0x932D460;
     inline constexpr uintptr_t AnimationNodeBlend2DInputMode_ = 0x92D6C10;
     inline constexpr uintptr_t AnimationNodeBlendMode_ = 0x92D6C88;
     inline constexpr uintptr_t AnimationNodeInterruptible_ = 0x92D6D38;
     inline constexpr uintptr_t AnimationNodePhaseSync_ = 0x92D6DE8;
     inline constexpr uintptr_t AnimationNodePlayMode_ = 0x92D6E60;
     inline constexpr uintptr_t AnimationNodeTransitionType_ = 0x92D6F48;
     inline constexpr uintptr_t AnimationNodeTransitionWhen_ = 0x92D6FF8;
     inline constexpr uintptr_t AnimationNodeType_ = 0x8AA0020;
     inline constexpr uintptr_t AnimationNodeWaitFor_ = 0x92D7430;
     inline constexpr uintptr_t AnimationPriority_ = 0x8A9DEE0;
     inline constexpr uintptr_t AnimationValueNodeType_ = 0x8A9C8D0;
     inline constexpr uintptr_t AnimatorRetargetingMode_ = 0x8B2AD80;
     inline constexpr uintptr_t AnswerMedia = 0x87123E0;
     inline constexpr uintptr_t AntiAliasing_ = 0x932D7A8;
     inline constexpr uintptr_t Any = 0x87141E8;
     inline constexpr uintptr_t AnyValue = 0x870F1D8;
     inline constexpr uintptr_t AppArchExperimentStorage_ = 0x92AEE98;
     inline constexpr uintptr_t AppLifecycleManagerState_ = 0x935FE08;
     inline constexpr uintptr_t AppLifecycleStateManager = 0x92AB910;
     inline constexpr uintptr_t AppLifecycleStateManager_ = 0x92AB918;
     inline constexpr uintptr_t AppPlatformQoSEmergencyHandler = 0x8B43460;
     inline constexpr uintptr_t AppQoSInstance = 0x92CFC50;
     inline constexpr uintptr_t AppSettingsValues_ = 0x92AEED8;
     inline constexpr uintptr_t AppShellActionType_ = 0x932D820;
     inline constexpr uintptr_t AppShellFeature_ = 0x932DB30;
     inline constexpr uintptr_t AppStorage = 0x939D6B0;
     inline constexpr uintptr_t AppStorage__ = 0x939D6B8;
     inline constexpr uintptr_t AppUpdateStatus_ = 0x932DCF0;
     inline constexpr uintptr_t ApplyShadowMode_ = 0x8AA6B50;
     inline constexpr uintptr_t ApplyStrokeMode_ = 0x8AA5F00;
     inline constexpr uintptr_t ArrayValue = 0x870EF50;
     inline constexpr uintptr_t AspectType_ = 0x8AAB960;
     inline constexpr uintptr_t AssetCreatorType_ = 0x932DE78;
     inline constexpr uintptr_t AssetFetchStatus_ = 0x932DEE8;
     inline constexpr uintptr_t AssetRepresentation_ = 0x8B9E5B0;
     inline constexpr uintptr_t AssetTypeVerification_ = 0x935FEF0;
     inline constexpr uintptr_t AssetType_ = 0x932E078;
     inline constexpr uintptr_t AtomicPoolArena = 0x937F578;
     inline constexpr uintptr_t AudioApiRollout_ = 0x8B30760;
     inline constexpr uintptr_t AudioChannelLayout_ = 0x8BA3450;
     inline constexpr uintptr_t AudioDevice = 0x86D2B90;
     inline constexpr uintptr_t AudioDeviceList = 0x86D16D8;
     inline constexpr uintptr_t AudioEmitter__bool_ = 0x8BAC870;
     inline constexpr uintptr_t AudioFilterType_ = 0x8BAA5A0;
     inline constexpr uintptr_t AudioListener__bool_ = 0x8BA8D50;
     inline constexpr uintptr_t AudioPositionType_ = 0x8BA1210;
     inline constexpr uintptr_t AudioSampleFormat_ = 0x8BA3600;
     inline constexpr uintptr_t AudioSimulationFidelity_ = 0x8BA8DB0;
     inline constexpr uintptr_t AudioSortType_ = 0x8B92D80;
     inline constexpr uintptr_t AudioSubType_ = 0x8B92CA0;
     inline constexpr uintptr_t AudioWindowSize_ = 0x8BA3370;
     inline constexpr uintptr_t AugmentOptions = 0x8714950;
     inline constexpr uintptr_t AuthOptions = 0x8715958;
     inline constexpr uintptr_t AuthenticationProtocol = 0x93E4990;
     inline constexpr uintptr_t AuthenticationProtocol_ = 0x93E4998;
     inline constexpr uintptr_t AuthorityMode_ = 0x8B2BFC0;
     inline constexpr uintptr_t AutomaticSize_ = 0x8AB5D20;
     inline constexpr uintptr_t AvatarAccessoryRules____int64_ = 0x87236C0;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__10 = 0x8BEE3C0;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__11 = 0x8BEE490;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__12 = 0x8BEE560;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__13 = 0x8BEE630;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__14 = 0x8BEE700;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__15 = 0x8BEE7D0;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__16 = 0x8BEE8A0;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__2 = 0x87236D0;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__3 = 0x87236E0;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__4 = 0x87236F0;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__5 = 0x8723700;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__6 = 0x8723710;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__7 = 0x8723720;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__8 = 0x8723730;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__9 = 0x8BEE210;
     inline constexpr uintptr_t AvatarAnimationRules____int64_ = 0x8723620;
     inline constexpr uintptr_t AvatarAnimationRules____int64__10 = 0x87236B0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__11 = 0x8BE9150;
     inline constexpr uintptr_t AvatarAnimationRules____int64__12 = 0x8BEBD50;
     inline constexpr uintptr_t AvatarAnimationRules____int64__13 = 0x8BEBF00;
     inline constexpr uintptr_t AvatarAnimationRules____int64__14 = 0x8BEBFD0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__15 = 0x8BEC0A0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__16 = 0x8BEC170;
     inline constexpr uintptr_t AvatarAnimationRules____int64__17 = 0x8BEC240;
     inline constexpr uintptr_t AvatarAnimationRules____int64__18 = 0x8BEC3E0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__19 = 0x8BEC4B0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__2 = 0x8723630;
     inline constexpr uintptr_t AvatarAnimationRules____int64__20 = 0x8BEC580;
     inline constexpr uintptr_t AvatarAnimationRules____int64__3 = 0x8723640;
     inline constexpr uintptr_t AvatarAnimationRules____int64__4 = 0x8723650;
     inline constexpr uintptr_t AvatarAnimationRules____int64__5 = 0x8723660;
     inline constexpr uintptr_t AvatarAnimationRules____int64__6 = 0x8723670;
     inline constexpr uintptr_t AvatarAnimationRules____int64__7 = 0x8723680;
     inline constexpr uintptr_t AvatarAnimationRules____int64__8 = 0x8723690;
     inline constexpr uintptr_t AvatarAnimationRules____int64__9 = 0x87236A0;
     inline constexpr uintptr_t AvatarAssetType_ = 0x935FF98;
     inline constexpr uintptr_t AvatarBodyRules____int64_ = 0x8723560;
     inline constexpr uintptr_t AvatarBodyRules____int64__10 = 0x8BE9560;
     inline constexpr uintptr_t AvatarBodyRules____int64__11 = 0x8BE9630;
     inline constexpr uintptr_t AvatarBodyRules____int64__12 = 0x8BE9700;
     inline constexpr uintptr_t AvatarBodyRules____int64__2 = 0x8723570;
     inline constexpr uintptr_t AvatarBodyRules____int64__3 = 0x8723580;
     inline constexpr uintptr_t AvatarBodyRules____int64__4 = 0x8723590;
     inline constexpr uintptr_t AvatarBodyRules____int64__5 = 0x87235A0;
     inline constexpr uintptr_t AvatarBodyRules____int64__6 = 0x87235B0;
     inline constexpr uintptr_t AvatarBodyRules____int64__7 = 0x8BE8ED0;
     inline constexpr uintptr_t AvatarBodyRules____int64__8 = 0x8BE93C0;
     inline constexpr uintptr_t AvatarBodyRules____int64__9 = 0x8BE9490;
     inline constexpr uintptr_t AvatarChatServiceFeature_ = 0x9360970;
     inline constexpr uintptr_t AvatarClothingRules____int64_ = 0x87234A0;
     inline constexpr uintptr_t AvatarClothingRules____int64__10 = 0x8723530;
     inline constexpr uintptr_t AvatarClothingRules____int64__11 = 0x8723540;
     inline constexpr uintptr_t AvatarClothingRules____int64__12 = 0x8723550;
     inline constexpr uintptr_t AvatarClothingRules____int64__13 = 0x8BE5C40;
     inline constexpr uintptr_t AvatarClothingRules____int64__14 = 0x8BE5DF0;
     inline constexpr uintptr_t AvatarClothingRules____int64__15 = 0x8BE5EC0;
     inline constexpr uintptr_t AvatarClothingRules____int64__16 = 0x8BE5F90;
     inline constexpr uintptr_t AvatarClothingRules____int64__17 = 0x8BE6060;
     inline constexpr uintptr_t AvatarClothingRules____int64__18 = 0x8BE6130;
     inline constexpr uintptr_t AvatarClothingRules____int64__19 = 0x8BE6200;
     inline constexpr uintptr_t AvatarClothingRules____int64__2 = 0x87234B0;
     inline constexpr uintptr_t AvatarClothingRules____int64__20 = 0x8BE62D0;
     inline constexpr uintptr_t AvatarClothingRules____int64__21 = 0x8BE63A0;
     inline constexpr uintptr_t AvatarClothingRules____int64__22 = 0x8BE6470;
     inline constexpr uintptr_t AvatarClothingRules____int64__23 = 0x8BE6540;
     inline constexpr uintptr_t AvatarClothingRules____int64__24 = 0x8BE6610;
     inline constexpr uintptr_t AvatarClothingRules____int64__3 = 0x87234C0;
     inline constexpr uintptr_t AvatarClothingRules____int64__4 = 0x87234D0;
     inline constexpr uintptr_t AvatarClothingRules____int64__5 = 0x87234E0;
     inline constexpr uintptr_t AvatarClothingRules____int64__6 = 0x87234F0;
     inline constexpr uintptr_t AvatarClothingRules____int64__7 = 0x8723500;
     inline constexpr uintptr_t AvatarClothingRules____int64__8 = 0x8723510;
     inline constexpr uintptr_t AvatarClothingRules____int64__9 = 0x8723520;
     inline constexpr uintptr_t AvatarContextMenuOption_ = 0x92FE950;
     inline constexpr uintptr_t AvatarEffectType_ = 0x8B8F610;
     inline constexpr uintptr_t AvatarGenerationError_ = 0x9360C50;
     inline constexpr uintptr_t AvatarIDStats = 0x86C0C70;
     inline constexpr uintptr_t AvatarIdentificationOutput = 0x86C0D18;
     inline constexpr uintptr_t AvatarItemType_ = 0x9360DE0;
     inline constexpr uintptr_t AvatarJointsCFrames = 0x86C2590;
     inline constexpr uintptr_t AvatarMovementCaptureFrame = 0x86C2808;
     inline constexpr uintptr_t AvatarMovementCaptureMetadata = 0x86C2758;
     inline constexpr uintptr_t AvatarMovementCaptureOutputProto = 0x86C2658;
     inline constexpr uintptr_t AvatarPromptResult_ = 0x9360E50;
     inline constexpr uintptr_t AvatarSettingsAccessoryLimitMethod_ = 0x8BED3C0;
     inline constexpr uintptr_t AvatarSettingsAccessoryMode_ = 0x8BED2E0;
     inline constexpr uintptr_t AvatarSettingsAnimationClipsMode_ = 0x8BEBDB0;
     inline constexpr uintptr_t AvatarSettingsAnimationPacksMode_ = 0x8BEA6E0;
     inline constexpr uintptr_t AvatarSettingsAppearanceMode_ = 0x8BE8F30;
     inline constexpr uintptr_t AvatarSettingsBuildMode_ = 0x8BE8970;
     inline constexpr uintptr_t AvatarSettingsCharacterControllerMode_ = 0x8BEF050;
     inline constexpr uintptr_t AvatarSettingsClothingMode_ = 0x8BE4770;
     inline constexpr uintptr_t AvatarSettingsCollisionMode_ = 0x8BE40B0;
     inline constexpr uintptr_t AvatarSettingsCustomAccessoryMode_ = 0x8BEE270;
     inline constexpr uintptr_t AvatarSettingsCustomBodyType_ = 0x8BEA050;
     inline constexpr uintptr_t AvatarSettingsCustomClothingMode_ = 0x8BE5CA0;
     inline constexpr uintptr_t AvatarSettingsHitAndTouchDetectionMode_ = 0x8BE45C0;
     inline constexpr uintptr_t AvatarSettingsJumpMode_ = 0x9361660;
     inline constexpr uintptr_t AvatarSettingsLegacyCollisionMode_ = 0x8BE44E0;
     inline constexpr uintptr_t AvatarSettingsScaleMode_ = 0x8BE7E00;
     inline constexpr uintptr_t AvatarSettingsTouchAndQueryDetectionMode_ = 0x8BE4260;
     inline constexpr uintptr_t AvatarThumbnailCustomizationType_ = 0x9361878;
     inline constexpr uintptr_t AvatarUnificationMode_ = 0x8B2A680;
     inline constexpr uintptr_t Axis_ = 0x8A924A0;
     inline constexpr uintptr_t BA_AVContentId_ = 0x8BC6958;
     inline constexpr uintptr_t BA_AVContent_ = 0x8BF60C8;
     inline constexpr uintptr_t BA_AVCoordinateFrame_ = 0x8BF2B18;
     inline constexpr uintptr_t BA_AVCoordinateFrame__2 = 0x8BF2BE8;
     inline constexpr uintptr_t BA_AVCoordinateFrame__3 = 0x8B07448;
     inline constexpr uintptr_t BA_AVDateTime_ = 0x8B8A528;
     inline constexpr uintptr_t BA_AVFaces_ = 0x8AEFD78;
     inline constexpr uintptr_t BA_AVPhysicalProperties_ = 0x8AEEE08;
     inline constexpr uintptr_t BA_AVRay_ = 0x8B06E18;
     inline constexpr uintptr_t BA_AVRect2D_ = 0x8AB56E8;
     inline constexpr uintptr_t BA_AVRect2D__2 = 0x8AB5C98;
     inline constexpr uintptr_t BA_AVRect2D__3 = 0x8AC2938;
     inline constexpr uintptr_t BA_AVRegion3int16_ = 0x8B26128;
     inline constexpr uintptr_t BA_AVTweenInfo_ = 0x8B3D598;
     inline constexpr uintptr_t BA_AVVector2_ = 0x8B990E8;
     inline constexpr uintptr_t BA_AVVector2__2 = 0x8B045E8;
     inline constexpr uintptr_t BA_AVVector2__3 = 0x8B04858;
     inline constexpr uintptr_t BA_AVVector2__4 = 0x8B04C68;
     inline constexpr uintptr_t BA_AVVector2__5 = 0x8B04D38;
     inline constexpr uintptr_t BA_AVVector2__6 = 0x8B04E08;
     inline constexpr uintptr_t BA_AVVector3_ = 0x8AE8BA8;
     inline constexpr uintptr_t BA_AVVector3__2 = 0x8AE70A8;
     inline constexpr uintptr_t BA_AVVector3__3 = 0x8AE7178;
     inline constexpr uintptr_t BA_AVVector3__4 = 0x8AE7248;
     inline constexpr uintptr_t BA_AVVector3__5 = 0x8AE7318;
     inline constexpr uintptr_t BA_AV__shared_ptr_ = 0x8C07F60;
     inline constexpr uintptr_t BA_AW4AdUnitStatus_ = 0x8BF5B00;
     inline constexpr uintptr_t BA_AW4AudioSampleFormat_ = 0x8BA3650;
     inline constexpr uintptr_t BA_AW4BuildSource_ = 0x8EB5140;
     inline constexpr uintptr_t BA_AW4CaptureType_ = 0x8B8A7A0;
     inline constexpr uintptr_t BA_AW4ChatMode_ = 0x8B192F0;
     inline constexpr uintptr_t BA_AW4ChatRestrictionStatus_ = 0x8B3ED30;
     inline constexpr uintptr_t BA_AW4ChatRestrictionStatus__2 = 0x8B3EE10;
     inline constexpr uintptr_t BA_AW4ConfigSnapshotErrorState_ = 0x8B86B80;
     inline constexpr uintptr_t BA_AW4DataModelCreatorType_ = 0x8EB4DE0;
     inline constexpr uintptr_t BA_AW4DisplaySize_ = 0x8AC3330;
     inline constexpr uintptr_t BA_AW4DraggingScrollBar_ = 0x8AB62E0;
     inline constexpr uintptr_t BA_AW4FACSDataLod_ = 0x8A9EC10;
     inline constexpr uintptr_t BA_AW4FriendsCallingEndReason_ = 0x8B7B700;
     inline constexpr uintptr_t BA_AW4FriendsCallingParticipantErrors_ = 0x8B7B3A0;
     inline constexpr uintptr_t BA_AW4FriendsCallingParticipantStatus_ = 0x8B7AF70;
     inline constexpr uintptr_t BA_AW4FriendsCallingPhase_ = 0x8B7B550;
     inline constexpr uintptr_t BA_AW4GearGenreSetting_ = 0x8EB53C0;
     inline constexpr uintptr_t BA_AW4Genre_ = 0x8EB4EC0;
     inline constexpr uintptr_t BA_AW4GuiState_ = 0x8AC8310;
     inline constexpr uintptr_t BA_AW4MatchmakingType_ = 0x8EB4D00;
     inline constexpr uintptr_t BA_AW4MaterialType_ = 0x8BCD660;
     inline constexpr uintptr_t BA_AW4MembershipType_ = 0x8B199E0;
     inline constexpr uintptr_t BA_AW4NetworkStatus_ = 0x8F5DBD0;
     inline constexpr uintptr_t BA_AW4NormalId_ = 0x8B07230;
     inline constexpr uintptr_t BA_AW4PathStatus_ = 0x8AA1CC0;
     inline constexpr uintptr_t BA_AW4PlaybackState_ = 0x8B3D8B0;
     inline constexpr uintptr_t BA_AW4PlayerDeviceTrustLevel_ = 0x8B1A5B0;
     inline constexpr uintptr_t BA_AW4PredictionMode_ = 0x8C113A0;
     inline constexpr uintptr_t BA_AW4PreferredInput_ = 0x8B05320;
     inline constexpr uintptr_t BA_AW4PreferredTextSize_ = 0x8AC30B0;
     inline constexpr uintptr_t BA_AW4PropertyStatus_ = 0x8C10F80;
     inline constexpr uintptr_t BA_AW4RenderMode_ = 0x8B544B0;
     inline constexpr uintptr_t BA_AW4ScreenOrientation_ = 0x8AB6D90;
     inline constexpr uintptr_t BA_AW4StudioGameStateType_ = 0x8BC1090;
     inline constexpr uintptr_t BA_AW4TestCaseStatus_ = 0x8B43960;
     inline constexpr uintptr_t BA_AW4TestRunStatus_ = 0x8B42AE0;
     inline constexpr uintptr_t BA_AW4TrackerMode_ = 0x8A88290;
     inline constexpr uintptr_t BA_AW4VRPresentationMode_ = 0x8B2F500;
     inline constexpr uintptr_t BA_AW4VRSessionState_ = 0x8B2F420;
     inline constexpr uintptr_t BA_AW4VoiceChatState_ = 0x8F625D0;
     inline constexpr uintptr_t BA_AW4WebSocketState_ = 0x8B2E040;
     inline constexpr uintptr_t BA_AW4WebStreamClientState_ = 0x8B2DA80;
     inline constexpr uintptr_t BallSocketConstraint__float_ = 0x8722600;
     inline constexpr uintptr_t BasePart__float_ = 0x8AF0D00;
     inline constexpr uintptr_t BasicMeshPartShape_ = 0x932F540;
     inline constexpr uintptr_t BenefitType_ = 0x936D630;
     inline constexpr uintptr_t BinType_ = 0x8B76230;
     inline constexpr uintptr_t BodyPart_ = 0x8BDBD10;
     inline constexpr uintptr_t BoolValue = 0x86C2988;
     inline constexpr uintptr_t BorderMode_ = 0x8AC7B50;
     inline constexpr uintptr_t BorderStrokePosition_ = 0x8AA5D50;
     inline constexpr uintptr_t BreakReason_ = 0x9361A38;
     inline constexpr uintptr_t BrowserServiceClose = 0x86D2840;
     inline constexpr uintptr_t BrowserServiceClosed = 0x86D3498;
     inline constexpr uintptr_t BrowserServiceCommand = 0x86D3930;
     inline constexpr uintptr_t BrowserServiceExecJs = 0x86D1FF0;
     inline constexpr uintptr_t BrowserServiceJsCallback = 0x86D2338;
     inline constexpr uintptr_t BrowserServiceNativeOverlay = 0x86D17B8;
     inline constexpr uintptr_t BrowserServiceOpen = 0x86D19A0;
     inline constexpr uintptr_t BugReporterProtocolV2 = 0x92D0CF0;
     inline constexpr uintptr_t BuildSource_ = 0x8EB50F0;
     inline constexpr uintptr_t BulkMoveMode_ = 0x932F708;
     inline constexpr uintptr_t BundleType_ = 0x9361B18;
     inline constexpr uintptr_t ButtonStyle_ = 0x8AC9B20;
     inline constexpr uintptr_t Button_ = 0x932F778;
     inline constexpr uintptr_t ByIngestionTime = 0x86C5C50;
     inline constexpr uintptr_t ByeBye = 0x8721118;
     inline constexpr uintptr_t BytesValue = 0x86C2B88;
     inline constexpr uintptr_t CageType_ = 0x9361C30;
     inline constexpr uintptr_t CallFeedbackSettings = 0x871FF18;
     inline constexpr uintptr_t CallMetadata = 0x8720018;
     inline constexpr uintptr_t CallProtocolCore_ = 0x9450E00;
     inline constexpr uintptr_t CallSettings = 0x871FE58;
     inline constexpr uintptr_t CameraCoordinateFrame = 0x86C2228;
     inline constexpr uintptr_t CameraMode_ = 0x8B190F0;
     inline constexpr uintptr_t CameraPanMode_ = 0x932F858;
     inline constexpr uintptr_t CameraStats = 0x86C0F48;
     inline constexpr uintptr_t CameraType_ = 0x8B8C150;
     inline constexpr uintptr_t Candidate = 0x8712588;
     inline constexpr uintptr_t CaptureGalleryPermission_ = 0x932FA88;
     inline constexpr uintptr_t CaptureType_ = 0x8B8A750;
     inline constexpr uintptr_t CatalogCategoryFilter_ = 0x932FB40;
     inline constexpr uintptr_t CatalogSortAggregation_ = 0x932FC90;
     inline constexpr uintptr_t CatalogSortType_ = 0x932FDE0;
     inline constexpr uintptr_t CellBlock_ = 0x9361CA0;
     inline constexpr uintptr_t CellMaterial_ = 0x9361DB8;
     inline constexpr uintptr_t CellOrientation_ = 0x93621A8;
     inline constexpr uintptr_t CenterDialogType_ = 0x92E64F0;
     inline constexpr uintptr_t CharacterControlMode_ = 0x8B1DF10;
     inline constexpr uintptr_t CharacterMesh____int64_ = 0x92C9F40;
     inline constexpr uintptr_t CharacterMesh____int64__2 = 0x92C9F50;
     inline constexpr uintptr_t CharacterMesh____int64__3 = 0x92C9F60;
     inline constexpr uintptr_t ChatCallbackType_ = 0x9330018;
     inline constexpr uintptr_t ChatColor_ = 0x93300F8;
     inline constexpr uintptr_t ChatInputBarConfiguration__bool_ = 0x8723410;
     inline constexpr uintptr_t ChatMode_ = 0x8B192A0;
     inline constexpr uintptr_t ChatOption_ = 0x92FEAA0;
     inline constexpr uintptr_t ChatPrivacyMode_ = 0x8B19380;
     inline constexpr uintptr_t ChatRestrictionStatus_ = 0x8B1A130;
     inline constexpr uintptr_t ChatVersion_ = 0x8BB4A30;
     inline constexpr uintptr_t CherryPickEnvironmentRequest = 0x8718890;
     inline constexpr uintptr_t CherryPickEnvironmentResponse = 0x87187C0;
     inline constexpr uintptr_t ClassDescriptor = 0x8A86E80;
     inline constexpr uintptr_t ClassDescriptor_10 = 0x8A89450;
     inline constexpr uintptr_t ClassDescriptor_100 = 0x8AD3040;
     inline constexpr uintptr_t ClassDescriptor_101 = 0x8AD3110;
     inline constexpr uintptr_t ClassDescriptor_102 = 0x8AD3860;
     inline constexpr uintptr_t ClassDescriptor_103 = 0x8AD3BA0;
     inline constexpr uintptr_t ClassDescriptor_104 = 0x8AD46E0;
     inline constexpr uintptr_t ClassDescriptor_105 = 0x8AD4970;
     inline constexpr uintptr_t ClassDescriptor_106 = 0x8AD4CB0;
     inline constexpr uintptr_t ClassDescriptor_107 = 0x8AD4E90;
     inline constexpr uintptr_t ClassDescriptor_108 = 0x8AD5A50;
     inline constexpr uintptr_t ClassDescriptor_109 = 0x8AD6270;
     inline constexpr uintptr_t ClassDescriptor_11 = 0x8A89920;
     inline constexpr uintptr_t ClassDescriptor_110 = 0x8AD6420;
     inline constexpr uintptr_t ClassDescriptor_111 = 0x8AD6830;
     inline constexpr uintptr_t ClassDescriptor_112 = 0x8AD7120;
     inline constexpr uintptr_t ClassDescriptor_113 = 0x8AD7530;
     inline constexpr uintptr_t ClassDescriptor_114 = 0x8AD8170;
     inline constexpr uintptr_t ClassDescriptor_115 = 0x8AD8BF0;
     inline constexpr uintptr_t ClassDescriptor_116 = 0x8AD8E30;
     inline constexpr uintptr_t ClassDescriptor_117 = 0x8AD9200;
     inline constexpr uintptr_t ClassDescriptor_118 = 0x8AD9950;
     inline constexpr uintptr_t ClassDescriptor_119 = 0x8AD9E30;
     inline constexpr uintptr_t ClassDescriptor_12 = 0x8A89F60;
     inline constexpr uintptr_t ClassDescriptor_120 = 0x8ADAAF0;
     inline constexpr uintptr_t ClassDescriptor_121 = 0x8ADABC0;
     inline constexpr uintptr_t ClassDescriptor_122 = 0x8ADAEF0;
     inline constexpr uintptr_t ClassDescriptor_123 = 0x8ADDD70;
     inline constexpr uintptr_t ClassDescriptor_124 = 0x8ADEBF0;
     inline constexpr uintptr_t ClassDescriptor_125 = 0x8ADEE60;
     inline constexpr uintptr_t ClassDescriptor_126 = 0x8ADF020;
     inline constexpr uintptr_t ClassDescriptor_127 = 0x8ADFFE0;
     inline constexpr uintptr_t ClassDescriptor_128 = 0x8AE0180;
     inline constexpr uintptr_t ClassDescriptor_129 = 0x8AE03F0;
     inline constexpr uintptr_t ClassDescriptor_13 = 0x8A8A290;
     inline constexpr uintptr_t ClassDescriptor_130 = 0x8AE0800;
     inline constexpr uintptr_t ClassDescriptor_131 = 0x8AE0CE0;
     inline constexpr uintptr_t ClassDescriptor_132 = 0x8AE2A40;
     inline constexpr uintptr_t ClassDescriptor_133 = 0x8AE3920;
     inline constexpr uintptr_t ClassDescriptor_134 = 0x8AE3D30;
     inline constexpr uintptr_t ClassDescriptor_135 = 0x8AE48C0;
     inline constexpr uintptr_t ClassDescriptor_136 = 0x8AE4CA0;
     inline constexpr uintptr_t ClassDescriptor_137 = 0x8AE5250;
     inline constexpr uintptr_t ClassDescriptor_138 = 0x8AE5EB0;
     inline constexpr uintptr_t ClassDescriptor_139 = 0x8AE67A0;
     inline constexpr uintptr_t ClassDescriptor_14 = 0x8A8A820;
     inline constexpr uintptr_t ClassDescriptor_140 = 0x8AE6AE0;
     inline constexpr uintptr_t ClassDescriptor_141 = 0x8AE6DB0;
     inline constexpr uintptr_t ClassDescriptor_142 = 0x8AE6E80;
     inline constexpr uintptr_t ClassDescriptor_143 = 0x8AE7360;
     inline constexpr uintptr_t ClassDescriptor_144 = 0x8AE76E0;
     inline constexpr uintptr_t ClassDescriptor_145 = 0x8AE77C0;
     inline constexpr uintptr_t ClassDescriptor_146 = 0x8AE7EF0;
     inline constexpr uintptr_t ClassDescriptor_147 = 0x8AE7FC0;
     inline constexpr uintptr_t ClassDescriptor_148 = 0x8AE8DA0;
     inline constexpr uintptr_t ClassDescriptor_149 = 0x8AE9500;
     inline constexpr uintptr_t ClassDescriptor_15 = 0x8A8A8F0;
     inline constexpr uintptr_t ClassDescriptor_150 = 0x8AE9C50;
     inline constexpr uintptr_t ClassDescriptor_151 = 0x8AE9EC0;
     inline constexpr uintptr_t ClassDescriptor_152 = 0x8AEA560;
     inline constexpr uintptr_t ClassDescriptor_153 = 0x8AEA8A0;
     inline constexpr uintptr_t ClassDescriptor_154 = 0x8AEAA40;
     inline constexpr uintptr_t ClassDescriptor_155 = 0x8AEAFD0;
     inline constexpr uintptr_t ClassDescriptor_156 = 0x8AEB310;
     inline constexpr uintptr_t ClassDescriptor_157 = 0x8AEBA20;
     inline constexpr uintptr_t ClassDescriptor_158 = 0x8AEBF00;
     inline constexpr uintptr_t ClassDescriptor_159 = 0x8AEC0A0;
     inline constexpr uintptr_t ClassDescriptor_16 = 0x8A8B770;
     inline constexpr uintptr_t ClassDescriptor_160 = 0x8AEC4B0;
     inline constexpr uintptr_t ClassDescriptor_161 = 0x8AF2260;
     inline constexpr uintptr_t ClassDescriptor_162 = 0x8AF2A80;
     inline constexpr uintptr_t ClassDescriptor_163 = 0x8AF38F0;
     inline constexpr uintptr_t ClassDescriptor_164 = 0x8AF3A90;
     inline constexpr uintptr_t ClassDescriptor_165 = 0x8AF3DE0;
     inline constexpr uintptr_t ClassDescriptor_166 = 0x8AF4700;
     inline constexpr uintptr_t ClassDescriptor_167 = 0x8AF50E0;
     inline constexpr uintptr_t ClassDescriptor_168 = 0x8AF5760;
     inline constexpr uintptr_t ClassDescriptor_169 = 0x8AF66B0;
     inline constexpr uintptr_t ClassDescriptor_17 = 0x8A922B0;
     inline constexpr uintptr_t ClassDescriptor_170 = 0x8AF7010;
     inline constexpr uintptr_t ClassDescriptor_171 = 0x8AF7710;
     inline constexpr uintptr_t ClassDescriptor_172 = 0x8AF9880;
     inline constexpr uintptr_t ClassDescriptor_173 = 0x8AF9C00;
     inline constexpr uintptr_t ClassDescriptor_174 = 0x8AFA4E0;
     inline constexpr uintptr_t ClassDescriptor_175 = 0x8AFA680;
     inline constexpr uintptr_t ClassDescriptor_176 = 0x8AFA750;
     inline constexpr uintptr_t ClassDescriptor_177 = 0x8AFAF20;
     inline constexpr uintptr_t ClassDescriptor_178 = 0x8AFB260;
     inline constexpr uintptr_t ClassDescriptor_179 = 0x8AFB340;
     inline constexpr uintptr_t ClassDescriptor_18 = 0x8A928B0;
     inline constexpr uintptr_t ClassDescriptor_180 = 0x8AFB820;
     inline constexpr uintptr_t ClassDescriptor_181 = 0x8AFB8F0;
     inline constexpr uintptr_t ClassDescriptor_182 = 0x8AFBB60;
     inline constexpr uintptr_t ClassDescriptor_183 = 0x8AFBC40;
     inline constexpr uintptr_t ClassDescriptor_184 = 0x8AFBD20;
     inline constexpr uintptr_t ClassDescriptor_185 = 0x8AFC930;
     inline constexpr uintptr_t ClassDescriptor_186 = 0x8AFCC70;
     inline constexpr uintptr_t ClassDescriptor_187 = 0x8B02360;
     inline constexpr uintptr_t ClassDescriptor_188 = 0x8B025D0;
     inline constexpr uintptr_t ClassDescriptor_189 = 0x8B02840;
     inline constexpr uintptr_t ClassDescriptor_19 = 0x8A92B20;
     inline constexpr uintptr_t ClassDescriptor_190 = 0x8B06770;
     inline constexpr uintptr_t ClassDescriptor_191 = 0x8B068B0;
     inline constexpr uintptr_t ClassDescriptor_192 = 0x8B07D80;
     inline constexpr uintptr_t ClassDescriptor_193 = 0x8B082D0;
     inline constexpr uintptr_t ClassDescriptor_194 = 0x8B08770;
     inline constexpr uintptr_t ClassDescriptor_195 = 0x8B09DF0;
     inline constexpr uintptr_t ClassDescriptor_196 = 0x8B0ABD0;
     inline constexpr uintptr_t ClassDescriptor_197 = 0x8B0B120;
     inline constexpr uintptr_t ClassDescriptor_198 = 0x8B0CBA0;
     inline constexpr uintptr_t ClassDescriptor_199 = 0x8B0D1E0;
     inline constexpr uintptr_t ClassDescriptor_2 = 0x8A87190;
     inline constexpr uintptr_t ClassDescriptor_20 = 0x8A93260;
     inline constexpr uintptr_t ClassDescriptor_200 = 0x8B0E200;
     inline constexpr uintptr_t ClassDescriptor_201 = 0x8B118A0;
     inline constexpr uintptr_t ClassDescriptor_202 = 0x8B12460;
     inline constexpr uintptr_t ClassDescriptor_203 = 0x8B1C690;
     inline constexpr uintptr_t ClassDescriptor_204 = 0x8B1E4B0;
     inline constexpr uintptr_t ClassDescriptor_205 = 0x8B1E670;
     inline constexpr uintptr_t ClassDescriptor_206 = 0x8B1E9A0;
     inline constexpr uintptr_t ClassDescriptor_207 = 0x8B1EA70;
     inline constexpr uintptr_t ClassDescriptor_208 = 0x8B1EB20;
     inline constexpr uintptr_t ClassDescriptor_209 = 0x8B1EBF0;
     inline constexpr uintptr_t ClassDescriptor_21 = 0x8A940D0;
     inline constexpr uintptr_t ClassDescriptor_210 = 0x8B1ECD0;
     inline constexpr uintptr_t ClassDescriptor_211 = 0x8B1F350;
     inline constexpr uintptr_t ClassDescriptor_212 = 0x8B1F410;
     inline constexpr uintptr_t ClassDescriptor_213 = 0x8B1F880;
     inline constexpr uintptr_t ClassDescriptor_214 = 0x8B1FE40;
     inline constexpr uintptr_t ClassDescriptor_215 = 0x8B1FFD0;
     inline constexpr uintptr_t ClassDescriptor_216 = 0x8B20660;
     inline constexpr uintptr_t ClassDescriptor_217 = 0x8B20A90;
     inline constexpr uintptr_t ClassDescriptor_218 = 0x8B20C30;
     inline constexpr uintptr_t ClassDescriptor_219 = 0x8B20EA0;
     inline constexpr uintptr_t ClassDescriptor_22 = 0x8A94330;
     inline constexpr uintptr_t ClassDescriptor_220 = 0x8B20F70;
     inline constexpr uintptr_t ClassDescriptor_221 = 0x8B21040;
     inline constexpr uintptr_t ClassDescriptor_222 = 0x8B21110;
     inline constexpr uintptr_t ClassDescriptor_223 = 0x8B21500;
     inline constexpr uintptr_t ClassDescriptor_224 = 0x8B21770;
     inline constexpr uintptr_t ClassDescriptor_225 = 0x8B21900;
     inline constexpr uintptr_t ClassDescriptor_226 = 0x8B219D0;
     inline constexpr uintptr_t ClassDescriptor_227 = 0x8B21D10;
     inline constexpr uintptr_t ClassDescriptor_228 = 0x8B21EB0;
     inline constexpr uintptr_t ClassDescriptor_229 = 0x8B226C0;
     inline constexpr uintptr_t ClassDescriptor_23 = 0x8A94BE0;
     inline constexpr uintptr_t ClassDescriptor_230 = 0x8B22760;
     inline constexpr uintptr_t ClassDescriptor_231 = 0x8B270C0;
     inline constexpr uintptr_t ClassDescriptor_232 = 0x8B27230;
     inline constexpr uintptr_t ClassDescriptor_233 = 0x8B273A0;
     inline constexpr uintptr_t ClassDescriptor_234 = 0x8B280C0;
     inline constexpr uintptr_t ClassDescriptor_235 = 0x8B2CDC0;
     inline constexpr uintptr_t ClassDescriptor_236 = 0x8B2D290;
     inline constexpr uintptr_t ClassDescriptor_237 = 0x8B2D860;
     inline constexpr uintptr_t ClassDescriptor_238 = 0x8B2DD50;
     inline constexpr uintptr_t ClassDescriptor_239 = 0x8B2DE20;
     inline constexpr uintptr_t ClassDescriptor_24 = 0x8A94F20;
     inline constexpr uintptr_t ClassDescriptor_240 = 0x8B2E270;
     inline constexpr uintptr_t ClassDescriptor_241 = 0x8B2FAE0;
     inline constexpr uintptr_t ClassDescriptor_242 = 0x8B30170;
     inline constexpr uintptr_t ClassDescriptor_243 = 0x8B327F0;
     inline constexpr uintptr_t ClassDescriptor_244 = 0x8B32A60;
     inline constexpr uintptr_t ClassDescriptor_245 = 0x8B32C00;
     inline constexpr uintptr_t ClassDescriptor_246 = 0x8B33660;
     inline constexpr uintptr_t ClassDescriptor_247 = 0x8B33FA0;
     inline constexpr uintptr_t ClassDescriptor_248 = 0x8B34820;
     inline constexpr uintptr_t ClassDescriptor_249 = 0x8B34A70;
     inline constexpr uintptr_t ClassDescriptor_25 = 0x8A953E0;
     inline constexpr uintptr_t ClassDescriptor_250 = 0x8B34BF0;
     inline constexpr uintptr_t ClassDescriptor_251 = 0x8B39500;
     inline constexpr uintptr_t ClassDescriptor_252 = 0x8B39980;
     inline constexpr uintptr_t ClassDescriptor_253 = 0x8B3D0C0;
     inline constexpr uintptr_t ClassDescriptor_254 = 0x8B3D440;
     inline constexpr uintptr_t ClassDescriptor_255 = 0x8B3D5E0;
     inline constexpr uintptr_t ClassDescriptor_256 = 0x8B3D9A0;
     inline constexpr uintptr_t ClassDescriptor_257 = 0x8B3E690;
     inline constexpr uintptr_t ClassDescriptor_258 = 0x8B3EF00;
     inline constexpr uintptr_t ClassDescriptor_259 = 0x8B3F240;
     inline constexpr uintptr_t ClassDescriptor_26 = 0x8A97C80;
     inline constexpr uintptr_t ClassDescriptor_260 = 0x8B3F640;
     inline constexpr uintptr_t ClassDescriptor_261 = 0x8B3F7D0;
     inline constexpr uintptr_t ClassDescriptor_262 = 0x8B3FB10;
     inline constexpr uintptr_t ClassDescriptor_263 = 0x8B42990;
     inline constexpr uintptr_t ClassDescriptor_264 = 0x8B43280;
     inline constexpr uintptr_t ClassDescriptor_265 = 0x8B434E0;
     inline constexpr uintptr_t ClassDescriptor_266 = 0x8B43DC0;
     inline constexpr uintptr_t ClassDescriptor_267 = 0x8B44340;
     inline constexpr uintptr_t ClassDescriptor_268 = 0x8B44410;
     inline constexpr uintptr_t ClassDescriptor_269 = 0x8B44670;
     inline constexpr uintptr_t ClassDescriptor_27 = 0x8A97EF0;
     inline constexpr uintptr_t ClassDescriptor_270 = 0x8B44B20;
     inline constexpr uintptr_t ClassDescriptor_271 = 0x8B45560;
     inline constexpr uintptr_t ClassDescriptor_272 = 0x8B47070;
     inline constexpr uintptr_t ClassDescriptor_273 = 0x8B476E0;
     inline constexpr uintptr_t ClassDescriptor_274 = 0x8B47880;
     inline constexpr uintptr_t ClassDescriptor_275 = 0x8B47A00;
     inline constexpr uintptr_t ClassDescriptor_276 = 0x8B48010;
     inline constexpr uintptr_t ClassDescriptor_277 = 0x8B480E0;
     inline constexpr uintptr_t ClassDescriptor_278 = 0x8B48430;
     inline constexpr uintptr_t ClassDescriptor_279 = 0x8B48510;
     inline constexpr uintptr_t ClassDescriptor_28 = 0x8A98160;
     inline constexpr uintptr_t ClassDescriptor_280 = 0x8B48790;
     inline constexpr uintptr_t ClassDescriptor_281 = 0x8B49580;
     inline constexpr uintptr_t ClassDescriptor_282 = 0x8B49650;
     inline constexpr uintptr_t ClassDescriptor_283 = 0x8B4B260;
     inline constexpr uintptr_t ClassDescriptor_284 = 0x8B4B4B0;
     inline constexpr uintptr_t ClassDescriptor_285 = 0x8B4B580;
     inline constexpr uintptr_t ClassDescriptor_286 = 0x8B4B7F0;
     inline constexpr uintptr_t ClassDescriptor_287 = 0x8B4BA70;
     inline constexpr uintptr_t ClassDescriptor_288 = 0x8B4BCF0;
     inline constexpr uintptr_t ClassDescriptor_289 = 0x8B4C1D0;
     inline constexpr uintptr_t ClassDescriptor_29 = 0x8A9C890;
     inline constexpr uintptr_t ClassDescriptor_290 = 0x8B4EB60;
     inline constexpr uintptr_t ClassDescriptor_291 = 0x8B509B0;
     inline constexpr uintptr_t ClassDescriptor_292 = 0x8B50BD0;
     inline constexpr uintptr_t ClassDescriptor_293 = 0x8B514C0;
     inline constexpr uintptr_t ClassDescriptor_294 = 0x8B51570;
     inline constexpr uintptr_t ClassDescriptor_295 = 0x8B517D0;
     inline constexpr uintptr_t ClassDescriptor_296 = 0x8B51F20;
     inline constexpr uintptr_t ClassDescriptor_297 = 0x8B53030;
     inline constexpr uintptr_t ClassDescriptor_298 = 0x8B53270;
     inline constexpr uintptr_t ClassDescriptor_299 = 0x8B53340;
     inline constexpr uintptr_t ClassDescriptor_3 = 0x8A87AB0;
     inline constexpr uintptr_t ClassDescriptor_30 = 0x8A9CA40;
     inline constexpr uintptr_t ClassDescriptor_300 = 0x8B53740;
     inline constexpr uintptr_t ClassDescriptor_301 = 0x8B53810;
     inline constexpr uintptr_t ClassDescriptor_302 = 0x8B53A80;
     inline constexpr uintptr_t ClassDescriptor_303 = 0x8B54640;
     inline constexpr uintptr_t ClassDescriptor_304 = 0x8B54710;
     inline constexpr uintptr_t ClassDescriptor_305 = 0x8B547E0;
     inline constexpr uintptr_t ClassDescriptor_306 = 0x8B548B0;
     inline constexpr uintptr_t ClassDescriptor_307 = 0x8B54CC0;
     inline constexpr uintptr_t ClassDescriptor_308 = 0x8B555C0;
     inline constexpr uintptr_t ClassDescriptor_309 = 0x8B55810;
     inline constexpr uintptr_t ClassDescriptor_31 = 0x8A9E2A0;
     inline constexpr uintptr_t ClassDescriptor_310 = 0x8B55D50;
     inline constexpr uintptr_t ClassDescriptor_311 = 0x8B55F60;
     inline constexpr uintptr_t ClassDescriptor_312 = 0x8B58370;
     inline constexpr uintptr_t ClassDescriptor_313 = 0x8B59140;
     inline constexpr uintptr_t ClassDescriptor_314 = 0x8B59210;
     inline constexpr uintptr_t ClassDescriptor_315 = 0x8B596F0;
     inline constexpr uintptr_t ClassDescriptor_316 = 0x8B5A490;
     inline constexpr uintptr_t ClassDescriptor_317 = 0x8B5AA20;
     inline constexpr uintptr_t ClassDescriptor_318 = 0x8B5AEA0;
     inline constexpr uintptr_t ClassDescriptor_319 = 0x8B5B4C0;
     inline constexpr uintptr_t ClassDescriptor_32 = 0x8A9ED00;
     inline constexpr uintptr_t ClassDescriptor_320 = 0x8B5BF30;
     inline constexpr uintptr_t ClassDescriptor_321 = 0x8B5C000;
     inline constexpr uintptr_t ClassDescriptor_322 = 0x8B5C400;
     inline constexpr uintptr_t ClassDescriptor_323 = 0x8B5C820;
     inline constexpr uintptr_t ClassDescriptor_324 = 0x8B5C8F0;
     inline constexpr uintptr_t ClassDescriptor_325 = 0x8B5CFD0;
     inline constexpr uintptr_t ClassDescriptor_326 = 0x8B5D740;
     inline constexpr uintptr_t ClassDescriptor_327 = 0x8B5EDC0;
     inline constexpr uintptr_t ClassDescriptor_328 = 0x8B5FF80;
     inline constexpr uintptr_t ClassDescriptor_329 = 0x8B60440;
     inline constexpr uintptr_t ClassDescriptor_33 = 0x8A9FB10;
     inline constexpr uintptr_t ClassDescriptor_330 = 0x8B60800;
     inline constexpr uintptr_t ClassDescriptor_331 = 0x8B608D0;
     inline constexpr uintptr_t ClassDescriptor_332 = 0x8B60A30;
     inline constexpr uintptr_t ClassDescriptor_333 = 0x8B60B90;
     inline constexpr uintptr_t ClassDescriptor_334 = 0x8B61260;
     inline constexpr uintptr_t ClassDescriptor_335 = 0x8B61A10;
     inline constexpr uintptr_t ClassDescriptor_336 = 0x8B64D60;
     inline constexpr uintptr_t ClassDescriptor_337 = 0x8B65300;
     inline constexpr uintptr_t ClassDescriptor_338 = 0x8B653D0;
     inline constexpr uintptr_t ClassDescriptor_339 = 0x8B658B0;
     inline constexpr uintptr_t ClassDescriptor_34 = 0x8A9FCB0;
     inline constexpr uintptr_t ClassDescriptor_340 = 0x8B65CB0;
     inline constexpr uintptr_t ClassDescriptor_341 = 0x8B65E60;
     inline constexpr uintptr_t ClassDescriptor_342 = 0x8B66F60;
     inline constexpr uintptr_t ClassDescriptor_343 = 0x8B67E00;
     inline constexpr uintptr_t ClassDescriptor_344 = 0x8B68370;
     inline constexpr uintptr_t ClassDescriptor_345 = 0x8B68510;
     inline constexpr uintptr_t ClassDescriptor_346 = 0x8B686B0;
     inline constexpr uintptr_t ClassDescriptor_347 = 0x8B68780;
     inline constexpr uintptr_t ClassDescriptor_348 = 0x8B68C50;
     inline constexpr uintptr_t ClassDescriptor_349 = 0x8B68F90;
     inline constexpr uintptr_t ClassDescriptor_35 = 0x8AA0310;
     inline constexpr uintptr_t ClassDescriptor_350 = 0x8B692B0;
     inline constexpr uintptr_t ClassDescriptor_351 = 0x8B69690;
     inline constexpr uintptr_t ClassDescriptor_352 = 0x8B69820;
     inline constexpr uintptr_t ClassDescriptor_353 = 0x8B6A890;
     inline constexpr uintptr_t ClassDescriptor_354 = 0x8B6D320;
     inline constexpr uintptr_t ClassDescriptor_355 = 0x8B6D590;
     inline constexpr uintptr_t ClassDescriptor_356 = 0x8B6E910;
     inline constexpr uintptr_t ClassDescriptor_357 = 0x8B6EBD0;
     inline constexpr uintptr_t ClassDescriptor_358 = 0x8B6F360;
     inline constexpr uintptr_t ClassDescriptor_359 = 0x8B6F410;
     inline constexpr uintptr_t ClassDescriptor_36 = 0x8AA0550;
     inline constexpr uintptr_t ClassDescriptor_360 = 0x8B6FEB0;
     inline constexpr uintptr_t ClassDescriptor_361 = 0x8B70050;
     inline constexpr uintptr_t ClassDescriptor_362 = 0x8B70390;
     inline constexpr uintptr_t ClassDescriptor_363 = 0x8B71E20;
     inline constexpr uintptr_t ClassDescriptor_364 = 0x8B730A0;
     inline constexpr uintptr_t ClassDescriptor_365 = 0x8B73140;
     inline constexpr uintptr_t ClassDescriptor_366 = 0x8B73210;
     inline constexpr uintptr_t ClassDescriptor_367 = 0x8B732E0;
     inline constexpr uintptr_t ClassDescriptor_368 = 0x8B744D0;
     inline constexpr uintptr_t ClassDescriptor_369 = 0x8B74720;
     inline constexpr uintptr_t ClassDescriptor_37 = 0x8AA14E0;
     inline constexpr uintptr_t ClassDescriptor_370 = 0x8B74A80;
     inline constexpr uintptr_t ClassDescriptor_371 = 0x8B758F0;
     inline constexpr uintptr_t ClassDescriptor_372 = 0x8B75A80;
     inline constexpr uintptr_t ClassDescriptor_373 = 0x8B75FA0;
     inline constexpr uintptr_t ClassDescriptor_374 = 0x8B76660;
     inline constexpr uintptr_t ClassDescriptor_375 = 0x8B76DD0;
     inline constexpr uintptr_t ClassDescriptor_376 = 0x8B774C0;
     inline constexpr uintptr_t ClassDescriptor_377 = 0x8B77810;
     inline constexpr uintptr_t ClassDescriptor_378 = 0x8B78140;
     inline constexpr uintptr_t ClassDescriptor_379 = 0x8B788F0;
     inline constexpr uintptr_t ClassDescriptor_38 = 0x8AA1910;
     inline constexpr uintptr_t ClassDescriptor_380 = 0x8B78F00;
     inline constexpr uintptr_t ClassDescriptor_381 = 0x8B792F0;
     inline constexpr uintptr_t ClassDescriptor_382 = 0x8B79A90;
     inline constexpr uintptr_t ClassDescriptor_383 = 0x8B79B60;
     inline constexpr uintptr_t ClassDescriptor_384 = 0x8B79CD0;
     inline constexpr uintptr_t ClassDescriptor_385 = 0x8B7A5C0;
     inline constexpr uintptr_t ClassDescriptor_386 = 0x8B7A930;
     inline constexpr uintptr_t ClassDescriptor_387 = 0x8B7AE10;
     inline constexpr uintptr_t ClassDescriptor_388 = 0x8B7B3F0;
     inline constexpr uintptr_t ClassDescriptor_389 = 0x8B7B9C0;
     inline constexpr uintptr_t ClassDescriptor_39 = 0x8AA1E60;
     inline constexpr uintptr_t ClassDescriptor_390 = 0x8B7BC30;
     inline constexpr uintptr_t ClassDescriptor_391 = 0x8B7C2B0;
     inline constexpr uintptr_t ClassDescriptor_392 = 0x8B7C420;
     inline constexpr uintptr_t ClassDescriptor_393 = 0x8B7C4F0;
     inline constexpr uintptr_t ClassDescriptor_394 = 0x8B7CDE0;
     inline constexpr uintptr_t ClassDescriptor_395 = 0x8B7D2B0;
     inline constexpr uintptr_t ClassDescriptor_396 = 0x8B7D630;
     inline constexpr uintptr_t ClassDescriptor_397 = 0x8B7D970;
     inline constexpr uintptr_t ClassDescriptor_398 = 0x8B7DBA0;
     inline constexpr uintptr_t ClassDescriptor_399 = 0x8B7E160;
     inline constexpr uintptr_t ClassDescriptor_4 = 0x8A87DF0;
     inline constexpr uintptr_t ClassDescriptor_40 = 0x8AA2270;
     inline constexpr uintptr_t ClassDescriptor_400 = 0x8B7E240;
     inline constexpr uintptr_t ClassDescriptor_401 = 0x8B7EFB0;
     inline constexpr uintptr_t ClassDescriptor_402 = 0x8B81200;
     inline constexpr uintptr_t ClassDescriptor_403 = 0x8B81E30;
     inline constexpr uintptr_t ClassDescriptor_404 = 0x8B82170;
     inline constexpr uintptr_t ClassDescriptor_405 = 0x8B82230;
     inline constexpr uintptr_t ClassDescriptor_406 = 0x8B82300;
     inline constexpr uintptr_t ClassDescriptor_407 = 0x8B839D0;
     inline constexpr uintptr_t ClassDescriptor_408 = 0x8B84060;
     inline constexpr uintptr_t ClassDescriptor_409 = 0x8B843A0;
     inline constexpr uintptr_t ClassDescriptor_41 = 0x8AA2410;
     inline constexpr uintptr_t ClassDescriptor_410 = 0x8B846D0;
     inline constexpr uintptr_t ClassDescriptor_411 = 0x8B84BC0;
     inline constexpr uintptr_t ClassDescriptor_412 = 0x8B84F30;
     inline constexpr uintptr_t ClassDescriptor_413 = 0x8B852D0;
     inline constexpr uintptr_t ClassDescriptor_414 = 0x8B85540;
     inline constexpr uintptr_t ClassDescriptor_415 = 0x8B86310;
     inline constexpr uintptr_t ClassDescriptor_416 = 0x8B867C0;
     inline constexpr uintptr_t ClassDescriptor_417 = 0x8B86C70;
     inline constexpr uintptr_t ClassDescriptor_418 = 0x8B86F90;
     inline constexpr uintptr_t ClassDescriptor_419 = 0x8B873B0;
     inline constexpr uintptr_t ClassDescriptor_42 = 0x8AA27C0;
     inline constexpr uintptr_t ClassDescriptor_420 = 0x8B881B0;
     inline constexpr uintptr_t ClassDescriptor_421 = 0x8B884F0;
     inline constexpr uintptr_t ClassDescriptor_422 = 0x8B89970;
     inline constexpr uintptr_t ClassDescriptor_423 = 0x8B8A3D0;
     inline constexpr uintptr_t ClassDescriptor_424 = 0x8B8A4A0;
     inline constexpr uintptr_t ClassDescriptor_425 = 0x8B8A990;
     inline constexpr uintptr_t ClassDescriptor_426 = 0x8B8C910;
     inline constexpr uintptr_t ClassDescriptor_427 = 0x8B8D2D0;
     inline constexpr uintptr_t ClassDescriptor_428 = 0x8B8D550;
     inline constexpr uintptr_t ClassDescriptor_429 = 0x8B8D6B0;
     inline constexpr uintptr_t ClassDescriptor_43 = 0x8AA2B00;
     inline constexpr uintptr_t ClassDescriptor_430 = 0x8B8D820;
     inline constexpr uintptr_t ClassDescriptor_431 = 0x8B8EA10;
     inline constexpr uintptr_t ClassDescriptor_432 = 0x8B8EAE0;
     inline constexpr uintptr_t ClassDescriptor_433 = 0x8B8F360;
     inline constexpr uintptr_t ClassDescriptor_434 = 0x8B8F500;
     inline constexpr uintptr_t ClassDescriptor_435 = 0x8B8F6B0;
     inline constexpr uintptr_t ClassDescriptor_436 = 0x8B910D0;
     inline constexpr uintptr_t ClassDescriptor_437 = 0x8B91250;
     inline constexpr uintptr_t ClassDescriptor_438 = 0x8B925E0;
     inline constexpr uintptr_t ClassDescriptor_439 = 0x8B92F00;
     inline constexpr uintptr_t ClassDescriptor_44 = 0x8AA3530;
     inline constexpr uintptr_t ClassDescriptor_440 = 0x8B934B0;
     inline constexpr uintptr_t ClassDescriptor_441 = 0x8B93DC0;
     inline constexpr uintptr_t ClassDescriptor_442 = 0x8B94190;
     inline constexpr uintptr_t ClassDescriptor_443 = 0x8B944C0;
     inline constexpr uintptr_t ClassDescriptor_444 = 0x8B95400;
     inline constexpr uintptr_t ClassDescriptor_445 = 0x8B95670;
     inline constexpr uintptr_t ClassDescriptor_446 = 0x8B95B50;
     inline constexpr uintptr_t ClassDescriptor_447 = 0x8B95C30;
     inline constexpr uintptr_t ClassDescriptor_448 = 0x8B961E0;
     inline constexpr uintptr_t ClassDescriptor_449 = 0x8B963F0;
     inline constexpr uintptr_t ClassDescriptor_45 = 0x8AA3910;
     inline constexpr uintptr_t ClassDescriptor_450 = 0x8B96600;
     inline constexpr uintptr_t ClassDescriptor_451 = 0x8B96810;
     inline constexpr uintptr_t ClassDescriptor_452 = 0x8B96A20;
     inline constexpr uintptr_t ClassDescriptor_453 = 0x8B96C30;
     inline constexpr uintptr_t ClassDescriptor_454 = 0x8B96E40;
     inline constexpr uintptr_t ClassDescriptor_455 = 0x8B97390;
     inline constexpr uintptr_t ClassDescriptor_456 = 0x8B978E0;
     inline constexpr uintptr_t ClassDescriptor_457 = 0x8B97AF0;
     inline constexpr uintptr_t ClassDescriptor_458 = 0x8B97D00;
     inline constexpr uintptr_t ClassDescriptor_459 = 0x8B97F10;
     inline constexpr uintptr_t ClassDescriptor_46 = 0x8AA3D20;
     inline constexpr uintptr_t ClassDescriptor_460 = 0x8B98120;
     inline constexpr uintptr_t ClassDescriptor_461 = 0x8B98290;
     inline constexpr uintptr_t ClassDescriptor_462 = 0x8B98570;
     inline constexpr uintptr_t ClassDescriptor_463 = 0x8B987D0;
     inline constexpr uintptr_t ClassDescriptor_464 = 0x8B99CC0;
     inline constexpr uintptr_t ClassDescriptor_465 = 0x8B9B230;
     inline constexpr uintptr_t ClassDescriptor_466 = 0x8B9BAF0;
     inline constexpr uintptr_t ClassDescriptor_467 = 0x8B9BE40;
     inline constexpr uintptr_t ClassDescriptor_468 = 0x8B9C4A0;
     inline constexpr uintptr_t ClassDescriptor_469 = 0x8B9C640;
     inline constexpr uintptr_t ClassDescriptor_47 = 0x8AA43D0;
     inline constexpr uintptr_t ClassDescriptor_470 = 0x8B9C8B0;
     inline constexpr uintptr_t ClassDescriptor_471 = 0x8B9F4A0;
     inline constexpr uintptr_t ClassDescriptor_472 = 0x8B9F570;
     inline constexpr uintptr_t ClassDescriptor_473 = 0x8B9F710;
     inline constexpr uintptr_t ClassDescriptor_474 = 0x8B9FB20;
     inline constexpr uintptr_t ClassDescriptor_475 = 0x8B9FBF0;
     inline constexpr uintptr_t ClassDescriptor_476 = 0x8B9FE60;
     inline constexpr uintptr_t ClassDescriptor_477 = 0x8BA00D0;
     inline constexpr uintptr_t ClassDescriptor_478 = 0x8BA0410;
     inline constexpr uintptr_t ClassDescriptor_479 = 0x8BA04E0;
     inline constexpr uintptr_t ClassDescriptor_48 = 0x8AA4C80;
     inline constexpr uintptr_t ClassDescriptor_480 = 0x8BA09C0;
     inline constexpr uintptr_t ClassDescriptor_481 = 0x8BA0C30;
     inline constexpr uintptr_t ClassDescriptor_482 = 0x8BA0D00;
     inline constexpr uintptr_t ClassDescriptor_483 = 0x8BA1420;
     inline constexpr uintptr_t ClassDescriptor_484 = 0x8BA1CC0;
     inline constexpr uintptr_t ClassDescriptor_485 = 0x8BA2F40;
     inline constexpr uintptr_t ClassDescriptor_486 = 0x8BA3740;
     inline constexpr uintptr_t ClassDescriptor_487 = 0x8BA3F60;
     inline constexpr uintptr_t ClassDescriptor_488 = 0x8BA4B10;
     inline constexpr uintptr_t ClassDescriptor_489 = 0x8BA5950;
     inline constexpr uintptr_t ClassDescriptor_49 = 0x8AA54B0;
     inline constexpr uintptr_t ClassDescriptor_490 = 0x8BA6340;
     inline constexpr uintptr_t ClassDescriptor_491 = 0x8BA77B0;
     inline constexpr uintptr_t ClassDescriptor_492 = 0x8BA7D20;
     inline constexpr uintptr_t ClassDescriptor_493 = 0x8BA8EF0;
     inline constexpr uintptr_t ClassDescriptor_494 = 0x8BA9520;
     inline constexpr uintptr_t ClassDescriptor_495 = 0x8BA9C10;
     inline constexpr uintptr_t ClassDescriptor_496 = 0x8BAA240;
     inline constexpr uintptr_t ClassDescriptor_497 = 0x8BAAAF0;
     inline constexpr uintptr_t ClassDescriptor_498 = 0x8BAAF80;
     inline constexpr uintptr_t ClassDescriptor_499 = 0x8BAB750;
     inline constexpr uintptr_t ClassDescriptor_5 = 0x8A87EC0;
     inline constexpr uintptr_t ClassDescriptor_50 = 0x8AA5650;
     inline constexpr uintptr_t ClassDescriptor_500 = 0x8BACA10;
     inline constexpr uintptr_t ClassDescriptor_501 = 0x8BAD2A0;
     inline constexpr uintptr_t ClassDescriptor_502 = 0x8BAD730;
     inline constexpr uintptr_t ClassDescriptor_503 = 0x8BADAF0;
     inline constexpr uintptr_t ClassDescriptor_504 = 0x8BAEA10;
     inline constexpr uintptr_t ClassDescriptor_505 = 0x8BAF2B0;
     inline constexpr uintptr_t ClassDescriptor_506 = 0x8BAF8E0;
     inline constexpr uintptr_t ClassDescriptor_507 = 0x8BAFCB0;
     inline constexpr uintptr_t ClassDescriptor_508 = 0x8BB0080;
     inline constexpr uintptr_t ClassDescriptor_509 = 0x8BB0790;
     inline constexpr uintptr_t ClassDescriptor_51 = 0x8AA59B0;
     inline constexpr uintptr_t ClassDescriptor_510 = 0x8BB0AC0;
     inline constexpr uintptr_t ClassDescriptor_511 = 0x8BB0EE0;
     inline constexpr uintptr_t ClassDescriptor_512 = 0x8BB21A0;
     inline constexpr uintptr_t ClassDescriptor_513 = 0x8BB23F0;
     inline constexpr uintptr_t ClassDescriptor_514 = 0x8BB2980;
     inline constexpr uintptr_t ClassDescriptor_515 = 0x8BB30A0;
     inline constexpr uintptr_t ClassDescriptor_516 = 0x8BB34B0;
     inline constexpr uintptr_t ClassDescriptor_517 = 0x8BB6560;
     inline constexpr uintptr_t ClassDescriptor_518 = 0x8BB67D0;
     inline constexpr uintptr_t ClassDescriptor_519 = 0x8BB7C30;
     inline constexpr uintptr_t ClassDescriptor_52 = 0x8AA6220;
     inline constexpr uintptr_t ClassDescriptor_520 = 0x8BB81C0;
     inline constexpr uintptr_t ClassDescriptor_521 = 0x8BB85D0;
     inline constexpr uintptr_t ClassDescriptor_522 = 0x8BB8FC0;
     inline constexpr uintptr_t ClassDescriptor_523 = 0x8BB9510;
     inline constexpr uintptr_t ClassDescriptor_524 = 0x8BB95E0;
     inline constexpr uintptr_t ClassDescriptor_525 = 0x8BB9780;
     inline constexpr uintptr_t ClassDescriptor_526 = 0x8BB99F0;
     inline constexpr uintptr_t ClassDescriptor_527 = 0x8BB9B90;
     inline constexpr uintptr_t ClassDescriptor_528 = 0x8BB9C70;
     inline constexpr uintptr_t ClassDescriptor_529 = 0x8BB9D40;
     inline constexpr uintptr_t ClassDescriptor_53 = 0x8AA63C0;
     inline constexpr uintptr_t ClassDescriptor_530 = 0x8BB9ED0;
     inline constexpr uintptr_t ClassDescriptor_531 = 0x8BBA750;
     inline constexpr uintptr_t ClassDescriptor_532 = 0x8BBB080;
     inline constexpr uintptr_t ClassDescriptor_533 = 0x8BBC2E0;
     inline constexpr uintptr_t ClassDescriptor_534 = 0x8BBCB60;
     inline constexpr uintptr_t ClassDescriptor_535 = 0x8BBD8C0;
     inline constexpr uintptr_t ClassDescriptor_536 = 0x8BBD990;
     inline constexpr uintptr_t ClassDescriptor_537 = 0x8BBDB50;
     inline constexpr uintptr_t ClassDescriptor_538 = 0x8BBE170;
     inline constexpr uintptr_t ClassDescriptor_539 = 0x8BC1640;
     inline constexpr uintptr_t ClassDescriptor_54 = 0x8AA6BF0;
     inline constexpr uintptr_t ClassDescriptor_540 = 0x8BC16E0;
     inline constexpr uintptr_t ClassDescriptor_541 = 0x8BC1E10;
     inline constexpr uintptr_t ClassDescriptor_542 = 0x8BC2080;
     inline constexpr uintptr_t ClassDescriptor_543 = 0x8BC22F0;
     inline constexpr uintptr_t ClassDescriptor_544 = 0x8BC2DA0;
     inline constexpr uintptr_t ClassDescriptor_545 = 0x8BC30E0;
     inline constexpr uintptr_t ClassDescriptor_546 = 0x8BC31B0;
     inline constexpr uintptr_t ClassDescriptor_547 = 0x8BC38D0;
     inline constexpr uintptr_t ClassDescriptor_548 = 0x8BC3B40;
     inline constexpr uintptr_t ClassDescriptor_549 = 0x8BC58F0;
     inline constexpr uintptr_t ClassDescriptor_55 = 0x8AA6CC0;
     inline constexpr uintptr_t ClassDescriptor_550 = 0x8BC5A90;
     inline constexpr uintptr_t ClassDescriptor_551 = 0x8BC5DD0;
     inline constexpr uintptr_t ClassDescriptor_552 = 0x8BC6320;
     inline constexpr uintptr_t ClassDescriptor_553 = 0x8BC6F50;
     inline constexpr uintptr_t ClassDescriptor_554 = 0x8BC7160;
     inline constexpr uintptr_t ClassDescriptor_555 = 0x8BC74A0;
     inline constexpr uintptr_t ClassDescriptor_556 = 0x8BC79B0;
     inline constexpr uintptr_t ClassDescriptor_557 = 0x8BC7DC0;
     inline constexpr uintptr_t ClassDescriptor_558 = 0x8BC8440;
     inline constexpr uintptr_t ClassDescriptor_559 = 0x8BC8CC0;
     inline constexpr uintptr_t ClassDescriptor_56 = 0x8AA7A30;
     inline constexpr uintptr_t ClassDescriptor_560 = 0x8BC8D90;
     inline constexpr uintptr_t ClassDescriptor_561 = 0x8BCF5A0;
     inline constexpr uintptr_t ClassDescriptor_562 = 0x8BD21D0;
     inline constexpr uintptr_t ClassDescriptor_563 = 0x8BD2370;
     inline constexpr uintptr_t ClassDescriptor_564 = 0x8BD2650;
     inline constexpr uintptr_t ClassDescriptor_565 = 0x8BD3AD0;
     inline constexpr uintptr_t ClassDescriptor_566 = 0x8BD4060;
     inline constexpr uintptr_t ClassDescriptor_567 = 0x8BD4200;
     inline constexpr uintptr_t ClassDescriptor_568 = 0x8BD4380;
     inline constexpr uintptr_t ClassDescriptor_569 = 0x8BD6FE0;
     inline constexpr uintptr_t ClassDescriptor_57 = 0x8AA7D70;
     inline constexpr uintptr_t ClassDescriptor_570 = 0x8BD7900;
     inline constexpr uintptr_t ClassDescriptor_571 = 0x8BD7A60;
     inline constexpr uintptr_t ClassDescriptor_572 = 0x8BD7BF0;
     inline constexpr uintptr_t ClassDescriptor_573 = 0x8BD7CC0;
     inline constexpr uintptr_t ClassDescriptor_574 = 0x8BD8420;
     inline constexpr uintptr_t ClassDescriptor_575 = 0x8BD89D0;
     inline constexpr uintptr_t ClassDescriptor_576 = 0x8BD8CC0;
     inline constexpr uintptr_t ClassDescriptor_577 = 0x8BD8FF0;
     inline constexpr uintptr_t ClassDescriptor_578 = 0x8BD90C0;
     inline constexpr uintptr_t ClassDescriptor_579 = 0x8BD94D0;
     inline constexpr uintptr_t ClassDescriptor_58 = 0x8AA8390;
     inline constexpr uintptr_t ClassDescriptor_580 = 0x8BD99B0;
     inline constexpr uintptr_t ClassDescriptor_581 = 0x8BDA870;
     inline constexpr uintptr_t ClassDescriptor_582 = 0x8BDB7F0;
     inline constexpr uintptr_t ClassDescriptor_583 = 0x8BDBDB0;
     inline constexpr uintptr_t ClassDescriptor_584 = 0x8BDC910;
     inline constexpr uintptr_t ClassDescriptor_585 = 0x8BDCA70;
     inline constexpr uintptr_t ClassDescriptor_586 = 0x8BDCF50;
     inline constexpr uintptr_t ClassDescriptor_587 = 0x8BDDC60;
     inline constexpr uintptr_t ClassDescriptor_588 = 0x8BDE080;
     inline constexpr uintptr_t ClassDescriptor_589 = 0x8BDEA40;
     inline constexpr uintptr_t ClassDescriptor_59 = 0x8AA89B0;
     inline constexpr uintptr_t ClassDescriptor_590 = 0x8BDFA30;
     inline constexpr uintptr_t ClassDescriptor_591 = 0x8BDFD80;
     inline constexpr uintptr_t ClassDescriptor_592 = 0x8BE02C0;
     inline constexpr uintptr_t ClassDescriptor_593 = 0x8BE03A0;
     inline constexpr uintptr_t ClassDescriptor_594 = 0x8BE4070;
     inline constexpr uintptr_t ClassDescriptor_595 = 0x8BE4660;
     inline constexpr uintptr_t ClassDescriptor_596 = 0x8BE70C0;
     inline constexpr uintptr_t ClassDescriptor_597 = 0x8BE7CE0;
     inline constexpr uintptr_t ClassDescriptor_598 = 0x8BEA6A0;
     inline constexpr uintptr_t ClassDescriptor_599 = 0x8BECE90;
     inline constexpr uintptr_t ClassDescriptor_6 = 0x8A885A0;
     inline constexpr uintptr_t ClassDescriptor_60 = 0x8AA8EA0;
     inline constexpr uintptr_t ClassDescriptor_600 = 0x8BEF010;
     inline constexpr uintptr_t ClassDescriptor_601 = 0x8BEFB80;
     inline constexpr uintptr_t ClassDescriptor_602 = 0x8BF02C0;
     inline constexpr uintptr_t ClassDescriptor_603 = 0x8BF0CF0;
     inline constexpr uintptr_t ClassDescriptor_604 = 0x8BF1360;
     inline constexpr uintptr_t ClassDescriptor_605 = 0x8BF1580;
     inline constexpr uintptr_t ClassDescriptor_606 = 0x8BF1D00;
     inline constexpr uintptr_t ClassDescriptor_607 = 0x8BF1E80;
     inline constexpr uintptr_t ClassDescriptor_608 = 0x8BF21A0;
     inline constexpr uintptr_t ClassDescriptor_609 = 0x8BF2C30;
     inline constexpr uintptr_t ClassDescriptor_61 = 0x8AA9540;
     inline constexpr uintptr_t ClassDescriptor_610 = 0x8BF2F40;
     inline constexpr uintptr_t ClassDescriptor_611 = 0x8BF3760;
     inline constexpr uintptr_t ClassDescriptor_612 = 0x8BF58D0;
     inline constexpr uintptr_t ClassDescriptor_613 = 0x8BF5B50;
     inline constexpr uintptr_t ClassDescriptor_614 = 0x8BF6110;
     inline constexpr uintptr_t ClassDescriptor_615 = 0x8BF6AD0;
     inline constexpr uintptr_t ClassDescriptor_616 = 0x8BF6B90;
     inline constexpr uintptr_t ClassDescriptor_617 = 0x8BF6D00;
     inline constexpr uintptr_t ClassDescriptor_618 = 0x8BF7EA0;
     inline constexpr uintptr_t ClassDescriptor_619 = 0x8BF80F0;
     inline constexpr uintptr_t ClassDescriptor_62 = 0x8AA98A0;
     inline constexpr uintptr_t ClassDescriptor_620 = 0x8BF8440;
     inline constexpr uintptr_t ClassDescriptor_621 = 0x8BF8500;
     inline constexpr uintptr_t ClassDescriptor_622 = 0x8BF8830;
     inline constexpr uintptr_t ClassDescriptor_623 = 0x8BF8BB0;
     inline constexpr uintptr_t ClassDescriptor_624 = 0x8BF9B50;
     inline constexpr uintptr_t ClassDescriptor_625 = 0x8BFFFA0;
     inline constexpr uintptr_t ClassDescriptor_626 = 0x8C00070;
     inline constexpr uintptr_t ClassDescriptor_627 = 0x8C00970;
     inline constexpr uintptr_t ClassDescriptor_628 = 0x8C00CB0;
     inline constexpr uintptr_t ClassDescriptor_629 = 0x8C010C0;
     inline constexpr uintptr_t ClassDescriptor_63 = 0x8AAB0F0;
     inline constexpr uintptr_t ClassDescriptor_630 = 0x8C019A0;
     inline constexpr uintptr_t ClassDescriptor_631 = 0x8C02BF0;
     inline constexpr uintptr_t ClassDescriptor_632 = 0x8C04370;
     inline constexpr uintptr_t ClassDescriptor_633 = 0x8C04430;
     inline constexpr uintptr_t ClassDescriptor_634 = 0x8C04740;
     inline constexpr uintptr_t ClassDescriptor_635 = 0x8C04A50;
     inline constexpr uintptr_t ClassDescriptor_636 = 0x8C05720;
     inline constexpr uintptr_t ClassDescriptor_637 = 0x8C06260;
     inline constexpr uintptr_t ClassDescriptor_638 = 0x8C06430;
     inline constexpr uintptr_t ClassDescriptor_639 = 0x8C082C0;
     inline constexpr uintptr_t ClassDescriptor_64 = 0x8AAB500;
     inline constexpr uintptr_t ClassDescriptor_640 = 0x8C08550;
     inline constexpr uintptr_t ClassDescriptor_641 = 0x8C0A220;
     inline constexpr uintptr_t ClassDescriptor_642 = 0x8C0A6B0;
     inline constexpr uintptr_t ClassDescriptor_643 = 0x8C0A9B0;
     inline constexpr uintptr_t ClassDescriptor_644 = 0x8C0AC20;
     inline constexpr uintptr_t ClassDescriptor_645 = 0x8C0AF60;
     inline constexpr uintptr_t ClassDescriptor_646 = 0x8C0B440;
     inline constexpr uintptr_t ClassDescriptor_647 = 0x8C0B750;
     inline constexpr uintptr_t ClassDescriptor_648 = 0x8C0B9C0;
     inline constexpr uintptr_t ClassDescriptor_649 = 0x8C0BC30;
     inline constexpr uintptr_t ClassDescriptor_65 = 0x8AAB850;
     inline constexpr uintptr_t ClassDescriptor_650 = 0x8C0C030;
     inline constexpr uintptr_t ClassDescriptor_651 = 0x8C0C1C0;
     inline constexpr uintptr_t ClassDescriptor_652 = 0x8C0CFF0;
     inline constexpr uintptr_t ClassDescriptor_653 = 0x8C0D0C0;
     inline constexpr uintptr_t ClassDescriptor_654 = 0x8C0D330;
     inline constexpr uintptr_t ClassDescriptor_655 = 0x8C0D630;
     inline constexpr uintptr_t ClassDescriptor_656 = 0x8C0E260;
     inline constexpr uintptr_t ClassDescriptor_657 = 0x8C0F200;
     inline constexpr uintptr_t ClassDescriptor_658 = 0x8EB5AF0;
     inline constexpr uintptr_t ClassDescriptor_659 = 0x8EB5EC0;
     inline constexpr uintptr_t ClassDescriptor_66 = 0x8AABAE0;
     inline constexpr uintptr_t ClassDescriptor_660 = 0x8EB5F90;
     inline constexpr uintptr_t ClassDescriptor_661 = 0x8EB6130;
     inline constexpr uintptr_t ClassDescriptor_662 = 0x8EB62C0;
     inline constexpr uintptr_t ClassDescriptor_663 = 0x8EB7530;
     inline constexpr uintptr_t ClassDescriptor_664 = 0x8EB8930;
     inline constexpr uintptr_t ClassDescriptor_665 = 0x8EB89F0;
     inline constexpr uintptr_t ClassDescriptor_666 = 0x8EB8A90;
     inline constexpr uintptr_t ClassDescriptor_667 = 0x8EB8E40;
     inline constexpr uintptr_t ClassDescriptor_668 = 0x8EB8FE0;
     inline constexpr uintptr_t ClassDescriptor_669 = 0x8EB9120;
     inline constexpr uintptr_t ClassDescriptor_67 = 0x8AAC150;
     inline constexpr uintptr_t ClassDescriptor_670 = 0x8EB9230;
     inline constexpr uintptr_t ClassDescriptor_671 = 0x8F5A0A0;
     inline constexpr uintptr_t ClassDescriptor_672 = 0x8F5CC20;
     inline constexpr uintptr_t ClassDescriptor_673 = 0x8F5D180;
     inline constexpr uintptr_t ClassDescriptor_674 = 0x8F5D530;
     inline constexpr uintptr_t ClassDescriptor_675 = 0x8F5DA80;
     inline constexpr uintptr_t ClassDescriptor_676 = 0x8F5DC40;
     inline constexpr uintptr_t ClassDescriptor_677 = 0x8F5DDD0;
     inline constexpr uintptr_t ClassDescriptor_678 = 0x8F5E020;
     inline constexpr uintptr_t ClassDescriptor_679 = 0x8F5E1B0;
     inline constexpr uintptr_t ClassDescriptor_68 = 0x8AADA10;
     inline constexpr uintptr_t ClassDescriptor_680 = 0x8F5E570;
     inline constexpr uintptr_t ClassDescriptor_681 = 0x8F5E7C0;
     inline constexpr uintptr_t ClassDescriptor_682 = 0x8F5EBD0;
     inline constexpr uintptr_t ClassDescriptor_683 = 0x8F5FBD0;
     inline constexpr uintptr_t ClassDescriptor_684 = 0x8F605C0;
     inline constexpr uintptr_t ClassDescriptor_685 = 0x8F61110;
     inline constexpr uintptr_t ClassDescriptor_686 = 0x8F62980;
     inline constexpr uintptr_t ClassDescriptor_687 = 0x8FC27D0;
     inline constexpr uintptr_t ClassDescriptor_688 = 0x8FC2D00;
     inline constexpr uintptr_t ClassDescriptor_689 = 0x8FC4410;
     inline constexpr uintptr_t ClassDescriptor_69 = 0x8AADD40;
     inline constexpr uintptr_t ClassDescriptor_690 = 0x8FC4680;
     inline constexpr uintptr_t ClassDescriptor_691 = 0x8FC4D40;
     inline constexpr uintptr_t ClassDescriptor_692 = 0x8FC53B0;
     inline constexpr uintptr_t ClassDescriptor_693 = 0x8FC5550;
     inline constexpr uintptr_t ClassDescriptor_694 = 0x8FC56D0;
     inline constexpr uintptr_t ClassDescriptor_695 = 0x8FC58F0;
     inline constexpr uintptr_t ClassDescriptor_696 = 0x92AF2A0;
     inline constexpr uintptr_t ClassDescriptor_697 = 0x92AFE18;
     inline constexpr uintptr_t ClassDescriptor_698 = 0x92B0740;
     inline constexpr uintptr_t ClassDescriptor_699 = 0x92B08D8;
     inline constexpr uintptr_t ClassDescriptor_7 = 0x8A88CF0;
     inline constexpr uintptr_t ClassDescriptor_70 = 0x8AADF80;
     inline constexpr uintptr_t ClassDescriptor_700 = 0x92B0900;
     inline constexpr uintptr_t ClassDescriptor_701 = 0x92B0A20;
     inline constexpr uintptr_t ClassDescriptor_702 = 0x92B1818;
     inline constexpr uintptr_t ClassDescriptor_703 = 0x92B1DD8;
     inline constexpr uintptr_t ClassDescriptor_704 = 0x92B21F8;
     inline constexpr uintptr_t ClassDescriptor_705 = 0x92B2208;
     inline constexpr uintptr_t ClassDescriptor_706 = 0x92B22D0;
     inline constexpr uintptr_t ClassDescriptor_707 = 0x92B3820;
     inline constexpr uintptr_t ClassDescriptor_708 = 0x92B44C8;
     inline constexpr uintptr_t ClassDescriptor_709 = 0x92B44D8;
     inline constexpr uintptr_t ClassDescriptor_71 = 0x8AAF850;
     inline constexpr uintptr_t ClassDescriptor_710 = 0x92B45A8;
     inline constexpr uintptr_t ClassDescriptor_711 = 0x92B4D40;
     inline constexpr uintptr_t ClassDescriptor_712 = 0x92B50B8;
     inline constexpr uintptr_t ClassDescriptor_713 = 0x92B5300;
     inline constexpr uintptr_t ClassDescriptor_714 = 0x92B5310;
     inline constexpr uintptr_t ClassDescriptor_715 = 0x92B5320;
     inline constexpr uintptr_t ClassDescriptor_716 = 0x92B5380;
     inline constexpr uintptr_t ClassDescriptor_717 = 0x92B5390;
     inline constexpr uintptr_t ClassDescriptor_718 = 0x92B53A8;
     inline constexpr uintptr_t ClassDescriptor_719 = 0x92B53B8;
     inline constexpr uintptr_t ClassDescriptor_72 = 0x8AB2380;
     inline constexpr uintptr_t ClassDescriptor_720 = 0x92B5880;
     inline constexpr uintptr_t ClassDescriptor_721 = 0x92B6AC8;
     inline constexpr uintptr_t ClassDescriptor_722 = 0x92B6AD8;
     inline constexpr uintptr_t ClassDescriptor_723 = 0x92B6AE8;
     inline constexpr uintptr_t ClassDescriptor_724 = 0x92B6C80;
     inline constexpr uintptr_t ClassDescriptor_725 = 0x92B7130;
     inline constexpr uintptr_t ClassDescriptor_726 = 0x92B7140;
     inline constexpr uintptr_t ClassDescriptor_727 = 0x92B71E0;
     inline constexpr uintptr_t ClassDescriptor_728 = 0x92B80E8;
     inline constexpr uintptr_t ClassDescriptor_729 = 0x92B8128;
     inline constexpr uintptr_t ClassDescriptor_73 = 0x8AB2D60;
     inline constexpr uintptr_t ClassDescriptor_730 = 0x92B8310;
     inline constexpr uintptr_t ClassDescriptor_731 = 0x92B83D0;
     inline constexpr uintptr_t ClassDescriptor_732 = 0x92B83F0;
     inline constexpr uintptr_t ClassDescriptor_733 = 0x92B84C0;
     inline constexpr uintptr_t ClassDescriptor_734 = 0x92B86F8;
     inline constexpr uintptr_t ClassDescriptor_735 = 0x92B8708;
     inline constexpr uintptr_t ClassDescriptor_736 = 0x92B8718;
     inline constexpr uintptr_t ClassDescriptor_737 = 0x92B8CA0;
     inline constexpr uintptr_t ClassDescriptor_738 = 0x92B8CD8;
     inline constexpr uintptr_t ClassDescriptor_739 = 0x92B90A8;
     inline constexpr uintptr_t ClassDescriptor_74 = 0x8AB3040;
     inline constexpr uintptr_t ClassDescriptor_740 = 0x92BA370;
     inline constexpr uintptr_t ClassDescriptor_741 = 0x92BA880;
     inline constexpr uintptr_t ClassDescriptor_742 = 0x92BA890;
     inline constexpr uintptr_t ClassDescriptor_743 = 0x92BA8B0;
     inline constexpr uintptr_t ClassDescriptor_744 = 0x92BA8B8;
     inline constexpr uintptr_t ClassDescriptor_745 = 0x92BA8D0;
     inline constexpr uintptr_t ClassDescriptor_746 = 0x92BA8E0;
     inline constexpr uintptr_t ClassDescriptor_747 = 0x92BA8F0;
     inline constexpr uintptr_t ClassDescriptor_748 = 0x92BA948;
     inline constexpr uintptr_t ClassDescriptor_749 = 0x92BAAF0;
     inline constexpr uintptr_t ClassDescriptor_75 = 0x8AB3BE0;
     inline constexpr uintptr_t ClassDescriptor_750 = 0x92BABA0;
     inline constexpr uintptr_t ClassDescriptor_751 = 0x92BABB0;
     inline constexpr uintptr_t ClassDescriptor_752 = 0x92BABB8;
     inline constexpr uintptr_t ClassDescriptor_753 = 0x92BB220;
     inline constexpr uintptr_t ClassDescriptor_754 = 0x92BCA10;
     inline constexpr uintptr_t ClassDescriptor_755 = 0x92BCA40;
     inline constexpr uintptr_t ClassDescriptor_756 = 0x92BCA68;
     inline constexpr uintptr_t ClassDescriptor_757 = 0x92BCA88;
     inline constexpr uintptr_t ClassDescriptor_758 = 0x92BCAA0;
     inline constexpr uintptr_t ClassDescriptor_759 = 0x92BD050;
     inline constexpr uintptr_t ClassDescriptor_76 = 0x8AB4A80;
     inline constexpr uintptr_t ClassDescriptor_760 = 0x92BD160;
     inline constexpr uintptr_t ClassDescriptor_761 = 0x92BD170;
     inline constexpr uintptr_t ClassDescriptor_762 = 0x92BD188;
     inline constexpr uintptr_t ClassDescriptor_763 = 0x92BD1D8;
     inline constexpr uintptr_t ClassDescriptor_764 = 0x92BD830;
     inline constexpr uintptr_t ClassDescriptor_765 = 0x92BD950;
     inline constexpr uintptr_t ClassDescriptor_766 = 0x92BDC18;
     inline constexpr uintptr_t ClassDescriptor_767 = 0x92BDE98;
     inline constexpr uintptr_t ClassDescriptor_768 = 0x92BE020;
     inline constexpr uintptr_t ClassDescriptor_769 = 0x92BE068;
     inline constexpr uintptr_t ClassDescriptor_77 = 0x8AB64D0;
     inline constexpr uintptr_t ClassDescriptor_770 = 0x92BE308;
     inline constexpr uintptr_t ClassDescriptor_771 = 0x92BE600;
     inline constexpr uintptr_t ClassDescriptor_772 = 0x92BE608;
     inline constexpr uintptr_t ClassDescriptor_773 = 0x92BE620;
     inline constexpr uintptr_t ClassDescriptor_774 = 0x92BE630;
     inline constexpr uintptr_t ClassDescriptor_775 = 0x92BEB08;
     inline constexpr uintptr_t ClassDescriptor_776 = 0x92BEB70;
     inline constexpr uintptr_t ClassDescriptor_777 = 0x92BEE98;
     inline constexpr uintptr_t ClassDescriptor_778 = 0x92BF118;
     inline constexpr uintptr_t ClassDescriptor_779 = 0x92BF678;
     inline constexpr uintptr_t ClassDescriptor_78 = 0x8AB6AA0;
     inline constexpr uintptr_t ClassDescriptor_780 = 0x92BF680;
     inline constexpr uintptr_t ClassDescriptor_781 = 0x92BF698;
     inline constexpr uintptr_t ClassDescriptor_782 = 0x92BF6A8;
     inline constexpr uintptr_t ClassDescriptor_783 = 0x92BF6F0;
     inline constexpr uintptr_t ClassDescriptor_784 = 0x92BF710;
     inline constexpr uintptr_t ClassDescriptor_785 = 0x92BF738;
     inline constexpr uintptr_t ClassDescriptor_786 = 0x92BFA28;
     inline constexpr uintptr_t ClassDescriptor_787 = 0x92BFAF8;
     inline constexpr uintptr_t ClassDescriptor_788 = 0x92BFC78;
     inline constexpr uintptr_t ClassDescriptor_789 = 0x92BFC80;
     inline constexpr uintptr_t ClassDescriptor_79 = 0x8AB7030;
     inline constexpr uintptr_t ClassDescriptor_790 = 0x92BFC98;
     inline constexpr uintptr_t ClassDescriptor_791 = 0x92BFCA8;
     inline constexpr uintptr_t ClassDescriptor_792 = 0x92BFE28;
     inline constexpr uintptr_t ClassDescriptor_793 = 0x92BFFB8;
     inline constexpr uintptr_t ClassDescriptor_794 = 0x92BFFD8;
     inline constexpr uintptr_t ClassDescriptor_795 = 0x92C03B0;
     inline constexpr uintptr_t ClassDescriptor_796 = 0x92C03D0;
     inline constexpr uintptr_t ClassDescriptor_797 = 0x92C0BA8;
     inline constexpr uintptr_t ClassDescriptor_798 = 0x92C0FF0;
     inline constexpr uintptr_t ClassDescriptor_799 = 0x92C1010;
     inline constexpr uintptr_t ClassDescriptor_8 = 0x8A890F0;
     inline constexpr uintptr_t ClassDescriptor_80 = 0x8AB7CF0;
     inline constexpr uintptr_t ClassDescriptor_800 = 0x92C10D0;
     inline constexpr uintptr_t ClassDescriptor_801 = 0x92C11A0;
     inline constexpr uintptr_t ClassDescriptor_802 = 0x92C14E0;
     inline constexpr uintptr_t ClassDescriptor_803 = 0x92C1970;
     inline constexpr uintptr_t ClassDescriptor_804 = 0x92C1998;
     inline constexpr uintptr_t ClassDescriptor_805 = 0x92C19B0;
     inline constexpr uintptr_t ClassDescriptor_806 = 0x92C19D0;
     inline constexpr uintptr_t ClassDescriptor_807 = 0x92C2010;
     inline constexpr uintptr_t ClassDescriptor_808 = 0x92C4F10;
     inline constexpr uintptr_t ClassDescriptor_809 = 0x92C5058;
     inline constexpr uintptr_t ClassDescriptor_81 = 0x8AB9040;
     inline constexpr uintptr_t ClassDescriptor_810 = 0x92C5188;
     inline constexpr uintptr_t ClassDescriptor_811 = 0x92C51E0;
     inline constexpr uintptr_t ClassDescriptor_812 = 0x92C52D8;
     inline constexpr uintptr_t ClassDescriptor_813 = 0x92C5B00;
     inline constexpr uintptr_t ClassDescriptor_814 = 0x92C5D40;
     inline constexpr uintptr_t ClassDescriptor_815 = 0x92C6228;
     inline constexpr uintptr_t ClassDescriptor_816 = 0x92C6318;
     inline constexpr uintptr_t ClassDescriptor_817 = 0x92C63E8;
     inline constexpr uintptr_t ClassDescriptor_818 = 0x92C63F0;
     inline constexpr uintptr_t ClassDescriptor_819 = 0x92C64B8;
     inline constexpr uintptr_t ClassDescriptor_82 = 0x8ABBD30;
     inline constexpr uintptr_t ClassDescriptor_820 = 0x92C6698;
     inline constexpr uintptr_t ClassDescriptor_821 = 0x92C66A0;
     inline constexpr uintptr_t ClassDescriptor_822 = 0x92C66B0;
     inline constexpr uintptr_t ClassDescriptor_823 = 0x92C66C0;
     inline constexpr uintptr_t ClassDescriptor_824 = 0x92C68C8;
     inline constexpr uintptr_t ClassDescriptor_825 = 0x92C68F8;
     inline constexpr uintptr_t ClassDescriptor_826 = 0x92C6A38;
     inline constexpr uintptr_t ClassDescriptor_827 = 0x92C6B40;
     inline constexpr uintptr_t ClassDescriptor_828 = 0x92C6B50;
     inline constexpr uintptr_t ClassDescriptor_829 = 0x92C6BD0;
     inline constexpr uintptr_t ClassDescriptor_83 = 0x8ABC050;
     inline constexpr uintptr_t ClassDescriptor_830 = 0x92C7178;
     inline constexpr uintptr_t ClassDescriptor_831 = 0x92C71A8;
     inline constexpr uintptr_t ClassDescriptor_832 = 0x92C71C8;
     inline constexpr uintptr_t ClassDescriptor_833 = 0x92C7360;
     inline constexpr uintptr_t ClassDescriptor_834 = 0x92C7470;
     inline constexpr uintptr_t ClassDescriptor_835 = 0x92C7490;
     inline constexpr uintptr_t ClassDescriptor_836 = 0x92C8EC8;
     inline constexpr uintptr_t ClassDescriptor_837 = 0x92C9588;
     inline constexpr uintptr_t ClassDescriptor_838 = 0x92C95B8;
     inline constexpr uintptr_t ClassDescriptor_839 = 0x92C96B0;
     inline constexpr uintptr_t ClassDescriptor_84 = 0x8ABC620;
     inline constexpr uintptr_t ClassDescriptor_840 = 0x92C96C0;
     inline constexpr uintptr_t ClassDescriptor_841 = 0x92C97B0;
     inline constexpr uintptr_t ClassDescriptor_842 = 0x92CA268;
     inline constexpr uintptr_t ClassDescriptor_843 = 0x92CA980;
     inline constexpr uintptr_t ClassDescriptor_844 = 0x92CA9A0;
     inline constexpr uintptr_t ClassDescriptor_845 = 0x92CCAC8;
     inline constexpr uintptr_t ClassDescriptor_846 = 0x92CEA28;
     inline constexpr uintptr_t ClassDescriptor_847 = 0x92D0270;
     inline constexpr uintptr_t ClassDescriptor_848 = 0x92D0410;
     inline constexpr uintptr_t ClassDescriptor_849 = 0x92D0438;
     inline constexpr uintptr_t ClassDescriptor_85 = 0x8ABD020;
     inline constexpr uintptr_t ClassDescriptor_850 = 0x92D0480;
     inline constexpr uintptr_t ClassDescriptor_851 = 0x92D2408;
     inline constexpr uintptr_t ClassDescriptor_852 = 0x937F3E8;
     inline constexpr uintptr_t ClassDescriptor_86 = 0x8ABDC90;
     inline constexpr uintptr_t ClassDescriptor_87 = 0x8ABEC40;
     inline constexpr uintptr_t ClassDescriptor_88 = 0x8AC4710;
     inline constexpr uintptr_t ClassDescriptor_89 = 0x8AC9390;
     inline constexpr uintptr_t ClassDescriptor_9 = 0x8A89380;
     inline constexpr uintptr_t ClassDescriptor_90 = 0x8ACA420;
     inline constexpr uintptr_t ClassDescriptor_91 = 0x8ACA760;
     inline constexpr uintptr_t ClassDescriptor_92 = 0x8ACB650;
     inline constexpr uintptr_t ClassDescriptor_93 = 0x8ACB750;
     inline constexpr uintptr_t ClassDescriptor_94 = 0x8ACBC10;
     inline constexpr uintptr_t ClassDescriptor_95 = 0x8ACF4D0;
     inline constexpr uintptr_t ClassDescriptor_96 = 0x8ACF740;
     inline constexpr uintptr_t ClassDescriptor_97 = 0x8AD06C0;
     inline constexpr uintptr_t ClassDescriptor_98 = 0x8AD0860;
     inline constexpr uintptr_t ClassDescriptor_99 = 0x8AD2F70;
     inline constexpr uintptr_t ClientAnimatorThrottlingMode_ = 0x8B2A760;
     inline constexpr uintptr_t ClientBackgrounded = 0x86D2750;
     inline constexpr uintptr_t ClientCaptureMetadata = 0x86C6228;
     inline constexpr uintptr_t ClientCaptureMetadata_ClientUiState = 0x86C6010;
     inline constexpr uintptr_t ClientCaptureMetadata_Rm3CadenceExperiment = 0x86C6110;
     inline constexpr uintptr_t ClientEnvelope = 0x8721090;
     inline constexpr uintptr_t ClientEnvelope_V1 = 0x8721178;
     inline constexpr uintptr_t ClientForegrounded = 0x86D1A88;
     inline constexpr uintptr_t ClientHello = 0x8721280;
     inline constexpr uintptr_t ClientHint = 0x870C768;
     inline constexpr uintptr_t ClientInfo = 0x871EFE0;
     inline constexpr uintptr_t ClientLatency = 0x870C828;
     inline constexpr uintptr_t ClientMediaConfigs = 0x8720578;
     inline constexpr uintptr_t ClientMidMap = 0x87201E8;
     inline constexpr uintptr_t ClientQoSImplWindows = 0x8772BA0;
     inline constexpr uintptr_t ClientSessionTracker_ = 0x8C0FE58;
     inline constexpr uintptr_t ClientSessionTracker__10 = 0x8C19098;
     inline constexpr uintptr_t ClientSessionTracker__100 = 0x8C19E18;
     inline constexpr uintptr_t ClientSessionTracker__101 = 0x8C19E38;
     inline constexpr uintptr_t ClientSessionTracker__102 = 0x8C19E88;
     inline constexpr uintptr_t ClientSessionTracker__103 = 0x8C19E98;
     inline constexpr uintptr_t ClientSessionTracker__104 = 0x8C19EA8;
     inline constexpr uintptr_t ClientSessionTracker__105 = 0x8C19EB8;
     inline constexpr uintptr_t ClientSessionTracker__106 = 0x8C19EE8;
     inline constexpr uintptr_t ClientSessionTracker__107 = 0x8C19EF8;
     inline constexpr uintptr_t ClientSessionTracker__108 = 0x8C19FD8;
     inline constexpr uintptr_t ClientSessionTracker__109 = 0x8C1A018;
     inline constexpr uintptr_t ClientSessionTracker__11 = 0x8C19108;
     inline constexpr uintptr_t ClientSessionTracker__110 = 0x8C1A028;
     inline constexpr uintptr_t ClientSessionTracker__111 = 0x8EB4338;
     inline constexpr uintptr_t ClientSessionTracker__112 = 0x8EB4348;
     inline constexpr uintptr_t ClientSessionTracker__113 = 0x8EB4378;
     inline constexpr uintptr_t ClientSessionTracker__114 = 0x8EB4388;
     inline constexpr uintptr_t ClientSessionTracker__115 = 0x8EB4398;
     inline constexpr uintptr_t ClientSessionTracker__116 = 0x8EB43A8;
     inline constexpr uintptr_t ClientSessionTracker__117 = 0x8EB43B8;
     inline constexpr uintptr_t ClientSessionTracker__118 = 0x8EB43C8;
     inline constexpr uintptr_t ClientSessionTracker__12 = 0x8C19118;
     inline constexpr uintptr_t ClientSessionTracker__13 = 0x8C19128;
     inline constexpr uintptr_t ClientSessionTracker__14 = 0x8C19138;
     inline constexpr uintptr_t ClientSessionTracker__15 = 0x8C19148;
     inline constexpr uintptr_t ClientSessionTracker__16 = 0x8C19158;
     inline constexpr uintptr_t ClientSessionTracker__17 = 0x8C19168;
     inline constexpr uintptr_t ClientSessionTracker__18 = 0x8C19178;
     inline constexpr uintptr_t ClientSessionTracker__19 = 0x8C19188;
     inline constexpr uintptr_t ClientSessionTracker__2 = 0x8C18E88;
     inline constexpr uintptr_t ClientSessionTracker__20 = 0x8C19198;
     inline constexpr uintptr_t ClientSessionTracker__21 = 0x8C191A8;
     inline constexpr uintptr_t ClientSessionTracker__22 = 0x8C191B8;
     inline constexpr uintptr_t ClientSessionTracker__23 = 0x8C191C8;
     inline constexpr uintptr_t ClientSessionTracker__24 = 0x8C19268;
     inline constexpr uintptr_t ClientSessionTracker__25 = 0x8C19278;
     inline constexpr uintptr_t ClientSessionTracker__26 = 0x8C192C8;
     inline constexpr uintptr_t ClientSessionTracker__27 = 0x8C192F8;
     inline constexpr uintptr_t ClientSessionTracker__28 = 0x8C19308;
     inline constexpr uintptr_t ClientSessionTracker__29 = 0x8C19318;
     inline constexpr uintptr_t ClientSessionTracker__3 = 0x8C19008;
     inline constexpr uintptr_t ClientSessionTracker__30 = 0x8C19358;
     inline constexpr uintptr_t ClientSessionTracker__31 = 0x8C19378;
     inline constexpr uintptr_t ClientSessionTracker__32 = 0x8C19388;
     inline constexpr uintptr_t ClientSessionTracker__33 = 0x8C19438;
     inline constexpr uintptr_t ClientSessionTracker__34 = 0x8C19448;
     inline constexpr uintptr_t ClientSessionTracker__35 = 0x8C19458;
     inline constexpr uintptr_t ClientSessionTracker__36 = 0x8C19468;
     inline constexpr uintptr_t ClientSessionTracker__37 = 0x8C19478;
     inline constexpr uintptr_t ClientSessionTracker__38 = 0x8C194B8;
     inline constexpr uintptr_t ClientSessionTracker__39 = 0x8C194E8;
     inline constexpr uintptr_t ClientSessionTracker__4 = 0x8C19018;
     inline constexpr uintptr_t ClientSessionTracker__40 = 0x8C194F8;
     inline constexpr uintptr_t ClientSessionTracker__41 = 0x8C19558;
     inline constexpr uintptr_t ClientSessionTracker__42 = 0x8C19568;
     inline constexpr uintptr_t ClientSessionTracker__43 = 0x8C195B8;
     inline constexpr uintptr_t ClientSessionTracker__44 = 0x8C197A8;
     inline constexpr uintptr_t ClientSessionTracker__45 = 0x8C197B8;
     inline constexpr uintptr_t ClientSessionTracker__46 = 0x8C197C8;
     inline constexpr uintptr_t ClientSessionTracker__47 = 0x8C19808;
     inline constexpr uintptr_t ClientSessionTracker__48 = 0x8C19818;
     inline constexpr uintptr_t ClientSessionTracker__49 = 0x8C19828;
     inline constexpr uintptr_t ClientSessionTracker__5 = 0x8C19028;
     inline constexpr uintptr_t ClientSessionTracker__50 = 0x8C19838;
     inline constexpr uintptr_t ClientSessionTracker__51 = 0x8C19878;
     inline constexpr uintptr_t ClientSessionTracker__52 = 0x8C19888;
     inline constexpr uintptr_t ClientSessionTracker__53 = 0x8C198A8;
     inline constexpr uintptr_t ClientSessionTracker__54 = 0x8C198B8;
     inline constexpr uintptr_t ClientSessionTracker__55 = 0x8C19918;
     inline constexpr uintptr_t ClientSessionTracker__56 = 0x8C19928;
     inline constexpr uintptr_t ClientSessionTracker__57 = 0x8C19948;
     inline constexpr uintptr_t ClientSessionTracker__58 = 0x8C19958;
     inline constexpr uintptr_t ClientSessionTracker__59 = 0x8C19A78;
     inline constexpr uintptr_t ClientSessionTracker__6 = 0x8C19038;
     inline constexpr uintptr_t ClientSessionTracker__60 = 0x8C19B78;
     inline constexpr uintptr_t ClientSessionTracker__61 = 0x8C19C08;
     inline constexpr uintptr_t ClientSessionTracker__62 = 0x8C19D48;
     inline constexpr uintptr_t ClientSessionTracker__63 = 0x8C19D58;
     inline constexpr uintptr_t ClientSessionTracker__64 = 0x8C19D68;
     inline constexpr uintptr_t ClientSessionTracker__65 = 0x8C19D98;
     inline constexpr uintptr_t ClientSessionTracker__66 = 0x8C19DA8;
     inline constexpr uintptr_t ClientSessionTracker__67 = 0x8C19DB8;
     inline constexpr uintptr_t ClientSessionTracker__68 = 0x8C19DF8;
     inline constexpr uintptr_t ClientSessionTracker__69 = 0x8C19E28;
     inline constexpr uintptr_t ClientSessionTracker__7 = 0x8C19068;
     inline constexpr uintptr_t ClientSessionTracker__70 = 0x8C19E48;
     inline constexpr uintptr_t ClientSessionTracker__71 = 0x8C19E68;
     inline constexpr uintptr_t ClientSessionTracker__72 = 0x8C19E78;
     inline constexpr uintptr_t ClientSessionTracker__73 = 0x8C19ED8;
     inline constexpr uintptr_t ClientSessionTracker__74 = 0x8C19F08;
     inline constexpr uintptr_t ClientSessionTracker__75 = 0x8C19F18;
     inline constexpr uintptr_t ClientSessionTracker__76 = 0x8C1A038;
     inline constexpr uintptr_t ClientSessionTracker__77 = 0x8C19BE8;
     inline constexpr uintptr_t ClientSessionTracker__78 = 0x8C19C18;
     inline constexpr uintptr_t ClientSessionTracker__79 = 0x8C19C28;
     inline constexpr uintptr_t ClientSessionTracker__8 = 0x8C19078;
     inline constexpr uintptr_t ClientSessionTracker__80 = 0x8C19C38;
     inline constexpr uintptr_t ClientSessionTracker__81 = 0x8C19C58;
     inline constexpr uintptr_t ClientSessionTracker__82 = 0x8C19C68;
     inline constexpr uintptr_t ClientSessionTracker__83 = 0x8C19C78;
     inline constexpr uintptr_t ClientSessionTracker__84 = 0x8C19C88;
     inline constexpr uintptr_t ClientSessionTracker__85 = 0x8C19C98;
     inline constexpr uintptr_t ClientSessionTracker__86 = 0x8C19CA8;
     inline constexpr uintptr_t ClientSessionTracker__87 = 0x8C19CB8;
     inline constexpr uintptr_t ClientSessionTracker__88 = 0x8C19CC8;
     inline constexpr uintptr_t ClientSessionTracker__89 = 0x8C19CF8;
     inline constexpr uintptr_t ClientSessionTracker__9 = 0x8C19088;
     inline constexpr uintptr_t ClientSessionTracker__90 = 0x8C19D08;
     inline constexpr uintptr_t ClientSessionTracker__91 = 0x8C19D18;
     inline constexpr uintptr_t ClientSessionTracker__92 = 0x8C19D28;
     inline constexpr uintptr_t ClientSessionTracker__93 = 0x8C19D38;
     inline constexpr uintptr_t ClientSessionTracker__94 = 0x8C19D78;
     inline constexpr uintptr_t ClientSessionTracker__95 = 0x8C19D88;
     inline constexpr uintptr_t ClientSessionTracker__96 = 0x8C19DC8;
     inline constexpr uintptr_t ClientSessionTracker__97 = 0x8C19DD8;
     inline constexpr uintptr_t ClientSessionTracker__98 = 0x8C19DE8;
     inline constexpr uintptr_t ClientSessionTracker__99 = 0x8C19E08;
     inline constexpr uintptr_t Client_ = 0x936CA28;
     inline constexpr uintptr_t CloseReason_ = 0x93E2C60;
     inline constexpr uintptr_t CloudClientMessage = 0x86D1AD8;
     inline constexpr uintptr_t Cluster = 0x8718228;
     inline constexpr uintptr_t Cluster_Func = 0x8718388;
     inline constexpr uintptr_t Cluster_Pipeline = 0x8717CD0;
     inline constexpr uintptr_t Cluster_Signature = 0x87181B0;
     inline constexpr uintptr_t Cluster_Template = 0x8717B20;
     inline constexpr uintptr_t CollisionFidelity_ = 0x8AD5210;
     inline constexpr uintptr_t CollisionType_ = 0x8BCE1C0;
     inline constexpr uintptr_t Color3 = 0x86C1AA0;
     inline constexpr uintptr_t CommandPermission_ = 0x9362368;
     inline constexpr uintptr_t CompareRevisionsRequest = 0x8718B28;
     inline constexpr uintptr_t CompareRevisionsResponse = 0x8718CB0;
     inline constexpr uintptr_t CompatibilityOptions = 0x8714700;
     inline constexpr uintptr_t CompositeValueCurveType_ = 0x8A97E50;
     inline constexpr uintptr_t CompressedColorBuffer = 0x86C1E68;
     inline constexpr uintptr_t CompressedDepthBuffer = 0x86C24E0;
     inline constexpr uintptr_t CompressedInstanceList = 0x86C21B0;
     inline constexpr uintptr_t CompressionAlgorithm_ = 0x9330398;
     inline constexpr uintptr_t ComputerCameraMovementMode_ = 0x8B37640;
     inline constexpr uintptr_t ComputerMovementMode_ = 0x8B377F0;
     inline constexpr uintptr_t Config = 0x8717F10;
     inline constexpr uintptr_t ConfigSnapshotErrorState_ = 0x8B86B30;
     inline constexpr uintptr_t ConnectBlob = 0x871EF78;
     inline constexpr uintptr_t ConnectBlob_V1 = 0x871F558;
     inline constexpr uintptr_t ConnectionError_ = 0x93EAC90;
     inline constexpr uintptr_t ConnectionState_ = 0x9330610;
     inline constexpr uintptr_t ConnectivityProtocol = 0x94523E8;
     inline constexpr uintptr_t ConnectivityProtocol_ = 0x94523F0;
     inline constexpr uintptr_t ConstraintAchievePosition = 0x938CE68;
     inline constexpr uintptr_t ContentExportFormat_ = 0x9330680;
     inline constexpr uintptr_t ContentExportIssue_ = 0x93306F8;
     inline constexpr uintptr_t ContentSourceType_ = 0x938F428;
     inline constexpr uintptr_t ContextActionPriority_ = 0x9330850;
     inline constexpr uintptr_t ContextActionResult_ = 0x93308F8;
     inline constexpr uintptr_t ControlMode_ = 0x8B378D0;
     inline constexpr uintptr_t ControlPath_ = 0x944DF60;
     inline constexpr uintptr_t CookieStorage = 0x93E4930;
     inline constexpr uintptr_t CookieStorage__ = 0x8FC4870;
     inline constexpr uintptr_t CoordinateFrame = 0x86C15C0;
     inline constexpr uintptr_t CoreGlobalBasicSettings = 0x92CA4B0;
     inline constexpr uintptr_t CoreGuiType_ = 0x92E65D0;
     inline constexpr uintptr_t CppFeatures = 0x86C53E0;
     inline constexpr uintptr_t CrashReportProtocolApp = 0x8A85748;
     inline constexpr uintptr_t CreateAssetResult_ = 0x93309D8;
     inline constexpr uintptr_t CreateConfigRequest = 0x8719258;
     inline constexpr uintptr_t CreateConfigResponse = 0x8718E18;
     inline constexpr uintptr_t CreateContentResult_ = 0x9330AC0;
     inline constexpr uintptr_t CreateEnvironmentRequest = 0x8719808;
     inline constexpr uintptr_t CreateEnvironmentResponse = 0x87197A0;
     inline constexpr uintptr_t CreateOutfitFailure_ = 0x93623D8;
     inline constexpr uintptr_t CreateSourceRequest = 0x8716080;
     inline constexpr uintptr_t CreateSourceResponse = 0x87160E8;
     inline constexpr uintptr_t CreatorTypeFilter_ = 0x9330BE0;
     inline constexpr uintptr_t Credentials = 0x871F280;
     inline constexpr uintptr_t CurrencyType_ = 0x9330C88;
     inline constexpr uintptr_t CursorVisibility = 0x86D24D8;
     inline constexpr uintptr_t CustomCameraMode_ = 0x8B373C0;
     inline constexpr uintptr_t CustomHttpPattern = 0x8716988;
     inline constexpr uintptr_t D_00_ = 0x8AD8B00;
     inline constexpr uintptr_t DataModelChangeType_ = 0x93E1F00;
     inline constexpr uintptr_t DataModelCreatorType_ = 0x8EB4D90;
     inline constexpr uintptr_t DataModelEmptySerialize = 0x8EB4410;
     inline constexpr uintptr_t DataModelEmptySerialize_ = 0x8EB4418;
     inline constexpr uintptr_t DataModelExtractorFileType_ = 0x92F7730;
     inline constexpr uintptr_t DataModelOptions = 0x87155C0;
     inline constexpr uintptr_t DataModelPatchManager_ = 0x9371570;
     inline constexpr uintptr_t DataModel____int64_ = 0x8EB5240;
     inline constexpr uintptr_t DataModel__int_ = 0x8722C88;
     inline constexpr uintptr_t DataStoreRequestType_ = 0x9330DD8;
     inline constexpr uintptr_t DataVolumeOptions = 0x8714DC8;
     inline constexpr uintptr_t DatabaseTable = 0x87154D0;
     inline constexpr uintptr_t DebugBlockUser = 0x86D2C90;
     inline constexpr uintptr_t DebugBreakModeType_ = 0x9362480;
     inline constexpr uintptr_t DebugMuteUser = 0x86D34E8;
     inline constexpr uintptr_t DebugSelfMute = 0x86D3298;
     inline constexpr uintptr_t DebugSelfUnmute = 0x86D2998;
     inline constexpr uintptr_t DebugSessionInfo = 0x86D37C8;
     inline constexpr uintptr_t DebugUnblockUser = 0x86D3828;
     inline constexpr uintptr_t DebugUnmuteUser = 0x86D2C30;
     inline constexpr uintptr_t DebuggerBreakpoint__int_ = 0x87233A0;
     inline constexpr uintptr_t DebuggerResumeType_ = 0x9362530;
     inline constexpr uintptr_t DefaultMediaPickerProtocol = 0x92AEF40;
     inline constexpr uintptr_t DeleteConfigRequest = 0x87196F0;
     inline constexpr uintptr_t DeleteConfigResponse = 0x8719638;
     inline constexpr uintptr_t DeleteEnvironmentRequest = 0x87194F0;
     inline constexpr uintptr_t DeleteEnvironmentResponse = 0x8719CE8;
     inline constexpr uintptr_t DeleteSourceRequest = 0x8716388;
     inline constexpr uintptr_t DeleteSourceResponse = 0x8716440;
     inline constexpr uintptr_t DepthBuffer = 0x86C2458;
     inline constexpr uintptr_t DepthBufferMetadata = 0x86C22E8;
     inline constexpr uintptr_t DescriptorProto = 0x86C42F0;
     inline constexpr uintptr_t DescriptorProto_ExtensionRange = 0x86C3770;
     inline constexpr uintptr_t DescriptorProto_ReservedRange = 0x86C41B8;
     inline constexpr uintptr_t DesignFoundationsCore = 0x92D0D28;
     inline constexpr uintptr_t DesktopExternalIdentity = 0x9286F50;
     inline constexpr uintptr_t DesktopExternalIdentity_ = 0x9286F58;
     inline constexpr uintptr_t DeveloperCameraOcclusionMode_ = 0x8B19530;
     inline constexpr uintptr_t DeveloperComputerCameraMovementMode_ = 0x8B19610;
     inline constexpr uintptr_t DeveloperComputerMovementMode_ = 0x8B196F0;
     inline constexpr uintptr_t DeveloperTag_ = 0x93313F8;
     inline constexpr uintptr_t DeveloperTouchCameraMovementMode_ = 0x8B197D0;
     inline constexpr uintptr_t DeveloperTouchMovementMode_ = 0x8B198B0;
     inline constexpr uintptr_t DeviceBattery = 0x87215B8;
     inline constexpr uintptr_t DeviceDisplayHandler = 0x92CDBA8;
     inline constexpr uintptr_t DeviceFeatureType_ = 0x9362618;
     inline constexpr uintptr_t DeviceForm_ = 0x936C1B8;
     inline constexpr uintptr_t DeviceInfo = 0x8721800;
     inline constexpr uintptr_t DeviceLatencies = 0x8721550;
     inline constexpr uintptr_t DeviceLatencies_Latency = 0x8721618;
     inline constexpr uintptr_t DeviceLevelEnum_ = 0x9331BA0;
     inline constexpr uintptr_t DeviceMemory = 0x87216C8;
     inline constexpr uintptr_t DeviceOs = 0x86C5CA0;
     inline constexpr uintptr_t DeviceSimulatorScalingMode_ = 0x9362690;
     inline constexpr uintptr_t DeviceState = 0x8721740;
     inline constexpr uintptr_t DeviceTypeEnum_ = 0x9331C48;
     inline constexpr uintptr_t DialogBehaviorType_ = 0x8B81B20;
     inline constexpr uintptr_t DialogPurpose_ = 0x8B81C00;
     inline constexpr uintptr_t DialogTone_ = 0x8B81CE0;
     inline constexpr uintptr_t Diff = 0x87180B8;
     inline constexpr uintptr_t Diff_Operation = 0x8717DA0;
     inline constexpr uintptr_t DigitsSide_ = 0x8A95B60;
     inline constexpr uintptr_t DiscardingDataCollector = 0x8731F98;
     inline constexpr uintptr_t Disconnect = 0x86D2AE0;
     inline constexpr uintptr_t DiscountType_ = 0x9331F20;
     inline constexpr uintptr_t DisplayScalingMode_ = 0x8AC33C0;
     inline constexpr uintptr_t DisplaySize_ = 0x8AB3750;
     inline constexpr uintptr_t DistanceAttenuationMode_ = 0x8BAC580;
     inline constexpr uintptr_t DomainType_ = 0x9377EF8;
     inline constexpr uintptr_t DominantAxis_ = 0x8AABA40;
     inline constexpr uintptr_t DoubleConstrainedValue__double_ = 0x8723088;
     inline constexpr uintptr_t DoubleValue = 0x86C2BE8;
     inline constexpr uintptr_t DragDetectorDragStyle_ = 0x8B7F720;
     inline constexpr uintptr_t DragDetectorPermissionPolicy_ = 0x8B7FB50;
     inline constexpr uintptr_t DragDetectorResponseStyle_ = 0x8B7F8D0;
     inline constexpr uintptr_t DraggingScrollBar_ = 0x8AB6290;
     inline constexpr uintptr_t Duration = 0x8720A48;
     inline constexpr uintptr_t DurationLogger_ = 0x938DBC0;
     inline constexpr uintptr_t EBAAEBVContent_ = 0x8B986B8;
     inline constexpr uintptr_t EBAAEBVCoordinateFrame_ = 0x8B2EBB8;
     inline constexpr uintptr_t EBAAEBVVector3_ = 0x8BCC9F8;
     inline constexpr uintptr_t EBAHXZP8123_ = 0x8C0CBC8;
     inline constexpr uintptr_t EBAHXZP8123__2 = 0x8C0CC98;
     inline constexpr uintptr_t EBAHXZP812_ = 0x8BB1368;
     inline constexpr uintptr_t EBAHXZP812__10 = 0x8AC8088;
     inline constexpr uintptr_t EBAHXZP812__11 = 0x8AC8158;
     inline constexpr uintptr_t EBAHXZP812__2 = 0x8B29618;
     inline constexpr uintptr_t EBAHXZP812__3 = 0x8B297C8;
     inline constexpr uintptr_t EBAHXZP812__4 = 0x8B2C2A8;
     inline constexpr uintptr_t EBAHXZP812__5 = 0x8B36D88;
     inline constexpr uintptr_t EBAHXZP812__6 = 0x8B380A8;
     inline constexpr uintptr_t EBAHXZP812__7 = 0x8B38178;
     inline constexpr uintptr_t EBAHXZP812__8 = 0x8AC7EE8;
     inline constexpr uintptr_t EBAHXZP812__9 = 0x8AC7FB8;
     inline constexpr uintptr_t EBAHXZP81_ = 0x8EB9378;
     inline constexpr uintptr_t EBAHXZP81__2 = 0x8EB9958;
     inline constexpr uintptr_t EBAHXZ_ = 0x8B49F68;
     inline constexpr uintptr_t EBAHXZ__10 = 0x8B4AED8;
     inline constexpr uintptr_t EBAHXZ__11 = 0x8B4AFA8;
     inline constexpr uintptr_t EBAHXZ__12 = 0x8B4B078;
     inline constexpr uintptr_t EBAHXZ__2 = 0x8B4A1D8;
     inline constexpr uintptr_t EBAHXZ__3 = 0x8B4A378;
     inline constexpr uintptr_t EBAHXZ__4 = 0x8B4A5E8;
     inline constexpr uintptr_t EBAHXZ__5 = 0x8B4AAC8;
     inline constexpr uintptr_t EBAHXZ__6 = 0x8B4AB98;
     inline constexpr uintptr_t EBAHXZ__7 = 0x8B4AC68;
     inline constexpr uintptr_t EBAHXZ__8 = 0x8B4AD38;
     inline constexpr uintptr_t EBAHXZ__9 = 0x8B4AE08;
     inline constexpr uintptr_t EBAMXZP8123_ = 0x8C0D788;
     inline constexpr uintptr_t EBAMXZP8123__10 = 0x8B9EC88;
     inline constexpr uintptr_t EBAMXZP8123__11 = 0x8BA56C8;
     inline constexpr uintptr_t EBAMXZP8123__12 = 0x8BA5798;
     inline constexpr uintptr_t EBAMXZP8123__2 = 0x8C0D928;
     inline constexpr uintptr_t EBAMXZP8123__3 = 0x8B9C868;
     inline constexpr uintptr_t EBAMXZP8123__4 = 0x8B9E6D8;
     inline constexpr uintptr_t EBAMXZP8123__5 = 0x8B9E878;
     inline constexpr uintptr_t EBAMXZP8123__6 = 0x8B9E948;
     inline constexpr uintptr_t EBAMXZP8123__7 = 0x8B9EA18;
     inline constexpr uintptr_t EBAMXZP8123__8 = 0x8B9EAE8;
     inline constexpr uintptr_t EBAMXZP8123__9 = 0x8B9EBB8;
     inline constexpr uintptr_t EBAMXZP812_ = 0x8BB0E98;
     inline constexpr uintptr_t EBAMXZP812__10 = 0x8B64AE8;
     inline constexpr uintptr_t EBAMXZP812__11 = 0x8B64BB8;
     inline constexpr uintptr_t EBAMXZP812__12 = 0x8A8F8E8;
     inline constexpr uintptr_t EBAMXZP812__13 = 0x8A8FD08;
     inline constexpr uintptr_t EBAMXZP812__14 = 0x8A90118;
     inline constexpr uintptr_t EBAMXZP812__15 = 0x8A90528;
     inline constexpr uintptr_t EBAMXZP812__16 = 0x8A90938;
     inline constexpr uintptr_t EBAMXZP812__17 = 0x8A90D48;
     inline constexpr uintptr_t EBAMXZP812__18 = 0x8A91158;
     inline constexpr uintptr_t EBAMXZP812__19 = 0x8A91568;
     inline constexpr uintptr_t EBAMXZP812__2 = 0x8BB2088;
     inline constexpr uintptr_t EBAMXZP812__20 = 0x8A91978;
     inline constexpr uintptr_t EBAMXZP812__21 = 0x8A91D88;
     inline constexpr uintptr_t EBAMXZP812__22 = 0x8A92198;
     inline constexpr uintptr_t EBAMXZP812__23 = 0x8BD5838;
     inline constexpr uintptr_t EBAMXZP812__24 = 0x8BD5908;
     inline constexpr uintptr_t EBAMXZP812__25 = 0x8BD59D8;
     inline constexpr uintptr_t EBAMXZP812__26 = 0x8BD5AA8;
     inline constexpr uintptr_t EBAMXZP812__27 = 0x8BD5B78;
     inline constexpr uintptr_t EBAMXZP812__28 = 0x8BD5C48;
     inline constexpr uintptr_t EBAMXZP812__29 = 0x8BD5D18;
     inline constexpr uintptr_t EBAMXZP812__3 = 0x8BB2158;
     inline constexpr uintptr_t EBAMXZP812__30 = 0x8BD5DE8;
     inline constexpr uintptr_t EBAMXZP812__31 = 0x8BD5EB8;
     inline constexpr uintptr_t EBAMXZP812__32 = 0x8BD5F88;
     inline constexpr uintptr_t EBAMXZP812__33 = 0x8BD6058;
     inline constexpr uintptr_t EBAMXZP812__34 = 0x8BD6128;
     inline constexpr uintptr_t EBAMXZP812__35 = 0x8BD61F8;
     inline constexpr uintptr_t EBAMXZP812__36 = 0x8BD62C8;
     inline constexpr uintptr_t EBAMXZP812__37 = 0x8BD6398;
     inline constexpr uintptr_t EBAMXZP812__38 = 0x8BD6468;
     inline constexpr uintptr_t EBAMXZP812__39 = 0x8BD6538;
     inline constexpr uintptr_t EBAMXZP812__4 = 0x8B2A518;
     inline constexpr uintptr_t EBAMXZP812__40 = 0x8BD6608;
     inline constexpr uintptr_t EBAMXZP812__41 = 0x8BD66D8;
     inline constexpr uintptr_t EBAMXZP812__42 = 0x8BD67A8;
     inline constexpr uintptr_t EBAMXZP812__43 = 0x8BD6878;
     inline constexpr uintptr_t EBAMXZP812__44 = 0x8BD6948;
     inline constexpr uintptr_t EBAMXZP812__45 = 0x8BD6A18;
     inline constexpr uintptr_t EBAMXZP812__46 = 0x8BD6AE8;
     inline constexpr uintptr_t EBAMXZP812__47 = 0x8BD6BB8;
     inline constexpr uintptr_t EBAMXZP812__48 = 0x8BD6C88;
     inline constexpr uintptr_t EBAMXZP812__49 = 0x8BD6D58;
     inline constexpr uintptr_t EBAMXZP812__5 = 0x8AD4518;
     inline constexpr uintptr_t EBAMXZP812__50 = 0x8BD6E28;
     inline constexpr uintptr_t EBAMXZP812__6 = 0x8B35EE8;
     inline constexpr uintptr_t EBAMXZP812__7 = 0x8B362F8;
     inline constexpr uintptr_t EBAMXZP812__8 = 0x8B368A8;
     inline constexpr uintptr_t EBAMXZP812__9 = 0x8B36BE8;
     inline constexpr uintptr_t EBAMXZ_ = 0x8B4A038;
     inline constexpr uintptr_t EBAMXZ__10 = 0x8B4B148;
     inline constexpr uintptr_t EBAMXZ__11 = 0x8B4B218;
     inline constexpr uintptr_t EBAMXZ__2 = 0x8B4A108;
     inline constexpr uintptr_t EBAMXZ__3 = 0x8B4A448;
     inline constexpr uintptr_t EBAMXZ__4 = 0x8B4A518;
     inline constexpr uintptr_t EBAMXZ__5 = 0x8B4A6B8;
     inline constexpr uintptr_t EBAMXZ__6 = 0x8B4A788;
     inline constexpr uintptr_t EBAMXZ__7 = 0x8B4A858;
     inline constexpr uintptr_t EBAMXZ__8 = 0x8B4A928;
     inline constexpr uintptr_t EBAMXZ__9 = 0x8B4A9F8;
     inline constexpr uintptr_t EBANXZP8123_ = 0x8B9D668;
     inline constexpr uintptr_t EBANXZP8123__2 = 0x8B9DE88;
     inline constexpr uintptr_t EBANXZP812_ = 0x8B29968;
     inline constexpr uintptr_t EBANXZP812__2 = 0x8B9A6E8;
     inline constexpr uintptr_t EBANXZP812__3 = 0x8B975B8;
     inline constexpr uintptr_t EBANXZP812__4 = 0x8B97688;
     inline constexpr uintptr_t EBANXZP812__5 = 0x8B97758;
     inline constexpr uintptr_t EBANXZ_ = 0x8B9D598;
     inline constexpr uintptr_t EBANXZ__2 = 0x8B9DF58;
     inline constexpr uintptr_t EBAPEAVAnimation_ = 0x8A9D8B0;
     inline constexpr uintptr_t EBAPEAVBasePart_ = 0x8BF2980;
     inline constexpr uintptr_t EBAPEAVBasePart__2 = 0x8BF2A50;
     inline constexpr uintptr_t EBAPEAVDataModelSession_ = 0x8BC6FE0;
     inline constexpr uintptr_t EBAPEAVGuiObject_ = 0x8AA7230;
     inline constexpr uintptr_t EBAPEAVHumanoid_ = 0x8AD4380;
     inline constexpr uintptr_t EBAPEAVInputBinding_ = 0x8B0A830;
     inline constexpr uintptr_t EBAPEAVInstance_ = 0x8BBBEE0;
     inline constexpr uintptr_t EBAPEAVMegaClusterInstance_ = 0x8B29D80;
     inline constexpr uintptr_t EBAPEAVMultipleDocumentInterfaceInstance_ = 0x8BC0EF0;
     inline constexpr uintptr_t EBAPEAVPlayer_ = 0x8BB8D40;
     inline constexpr uintptr_t EBAPEAVPlayer__2 = 0x8B10A30;
     inline constexpr uintptr_t EBAPEAVPlugin_ = 0x8BC25E0;
     inline constexpr uintptr_t EBAPEAVRunService_ = 0x8B58330;
     inline constexpr uintptr_t EBAPEAVSkateboardController_ = 0x8AD82D0;
     inline constexpr uintptr_t EBAPEAVTextFilterResultInstance_ = 0x8AADD00;
     inline constexpr uintptr_t EBAPEAVTrackerStreamAnimation_ = 0x8A9E7F0;
     inline constexpr uintptr_t EBAPEAVWorkspace_ = 0x8C09F80;
     inline constexpr uintptr_t EBAPEAVWorkspace__2 = 0x8C0A050;
     inline constexpr uintptr_t EBA_JXZP8123_ = 0x8BF5CB8;
     inline constexpr uintptr_t EBA_JXZP812_ = 0x8BB32C8;
     inline constexpr uintptr_t EBA_JXZP812__10 = 0x8BD1008;
     inline constexpr uintptr_t EBA_JXZP812__11 = 0x8BD1278;
     inline constexpr uintptr_t EBA_JXZP812__12 = 0x8BD1418;
     inline constexpr uintptr_t EBA_JXZP812__13 = 0x8BD15B8;
     inline constexpr uintptr_t EBA_JXZP812__14 = 0x8BD1758;
     inline constexpr uintptr_t EBA_JXZP812__15 = 0x8BD1828;
     inline constexpr uintptr_t EBA_JXZP812__16 = 0x8BD19C8;
     inline constexpr uintptr_t EBA_JXZP812__17 = 0x8BD1A98;
     inline constexpr uintptr_t EBA_JXZP812__18 = 0x8BD1D08;
     inline constexpr uintptr_t EBA_JXZP812__19 = 0x8BE5808;
     inline constexpr uintptr_t EBA_JXZP812__2 = 0x8B18028;
     inline constexpr uintptr_t EBA_JXZP812__20 = 0x8BE58D8;
     inline constexpr uintptr_t EBA_JXZP812__21 = 0x8BE59A8;
     inline constexpr uintptr_t EBA_JXZP812__22 = 0x8BE5A78;
     inline constexpr uintptr_t EBA_JXZP812__23 = 0x8BE5B48;
     inline constexpr uintptr_t EBA_JXZP812__24 = 0x8BE5C18;
     inline constexpr uintptr_t EBA_JXZP812__25 = 0x8BE6788;
     inline constexpr uintptr_t EBA_JXZP812__26 = 0x8BE6858;
     inline constexpr uintptr_t EBA_JXZP812__27 = 0x8BE6928;
     inline constexpr uintptr_t EBA_JXZP812__28 = 0x8BE69F8;
     inline constexpr uintptr_t EBA_JXZP812__29 = 0x8BE6AC8;
     inline constexpr uintptr_t EBA_JXZP812__3 = 0x8B18438;
     inline constexpr uintptr_t EBA_JXZP812__30 = 0x8BE6B98;
     inline constexpr uintptr_t EBA_JXZP812__31 = 0x8BE6C68;
     inline constexpr uintptr_t EBA_JXZP812__32 = 0x8BE6D38;
     inline constexpr uintptr_t EBA_JXZP812__33 = 0x8BE6E08;
     inline constexpr uintptr_t EBA_JXZP812__34 = 0x8BE6ED8;
     inline constexpr uintptr_t EBA_JXZP812__35 = 0x8BE6FA8;
     inline constexpr uintptr_t EBA_JXZP812__36 = 0x8BE7078;
     inline constexpr uintptr_t EBA_JXZP812__37 = 0x8BECE48;
     inline constexpr uintptr_t EBA_JXZP812__4 = 0x8B1A688;
     inline constexpr uintptr_t EBA_JXZP812__5 = 0x8B97208;
     inline constexpr uintptr_t EBA_JXZP812__6 = 0x8BD0B28;
     inline constexpr uintptr_t EBA_JXZP812__7 = 0x8BD0BF8;
     inline constexpr uintptr_t EBA_JXZP812__8 = 0x8BD0CC8;
     inline constexpr uintptr_t EBA_JXZP812__9 = 0x8BD0E68;
     inline constexpr uintptr_t EBA_JXZ_ = 0x8BF5A28;
     inline constexpr uintptr_t EBA_JXZ__2 = 0x8B213E8;
     inline constexpr uintptr_t EBA_JXZ__3 = 0x8EB49B8;
     inline constexpr uintptr_t EBA_JXZ__4 = 0x8EB4C28;
     inline constexpr uintptr_t EBA_JXZ__5 = 0x8EB52E8;
     inline constexpr uintptr_t EBA_NXZP8123_ = 0x8C0D9F8;
     inline constexpr uintptr_t EBA_NXZP8123__2 = 0x8B4DEC8;
     inline constexpr uintptr_t EBA_NXZP8123__3 = 0x8B4DF98;
     inline constexpr uintptr_t EBA_NXZP8123__4 = 0x8B4E068;
     inline constexpr uintptr_t EBA_NXZP8123__5 = 0x8B4E138;
     inline constexpr uintptr_t EBA_NXZP8123__6 = 0x8B4E4A8;
     inline constexpr uintptr_t EBA_NXZP8123__7 = 0x8BAE858;
     inline constexpr uintptr_t EBA_NXZP8123__8 = 0x8BAE928;
     inline constexpr uintptr_t EBA_NXZP812_ = 0x8BB1298;
     inline constexpr uintptr_t EBA_NXZP812__10 = 0x8B2CB38;
     inline constexpr uintptr_t EBA_NXZP812__11 = 0x8B374E8;
     inline constexpr uintptr_t EBA_NXZP812__12 = 0x8B375B8;
     inline constexpr uintptr_t EBA_NXZP812__13 = 0x8B37768;
     inline constexpr uintptr_t EBA_NXZP812__14 = 0x8B37AD8;
     inline constexpr uintptr_t EBA_NXZP812__15 = 0x8B37BA8;
     inline constexpr uintptr_t EBA_NXZP812__16 = 0x8B37C78;
     inline constexpr uintptr_t EBA_NXZP812__17 = 0x8B37D48;
     inline constexpr uintptr_t EBA_NXZP812__18 = 0x8B37E18;
     inline constexpr uintptr_t EBA_NXZP812__19 = 0x8B38248;
     inline constexpr uintptr_t EBA_NXZP812__2 = 0x8B29478;
     inline constexpr uintptr_t EBA_NXZP812__20 = 0x8B38318;
     inline constexpr uintptr_t EBA_NXZP812__21 = 0x8B384C8;
     inline constexpr uintptr_t EBA_NXZP812__22 = 0x8B38678;
     inline constexpr uintptr_t EBA_NXZP812__23 = 0x8B38748;
     inline constexpr uintptr_t EBA_NXZP812__24 = 0x8B38818;
     inline constexpr uintptr_t EBA_NXZP812__25 = 0x8B389C8;
     inline constexpr uintptr_t EBA_NXZP812__26 = 0x8B38A98;
     inline constexpr uintptr_t EBA_NXZP812__27 = 0x8B38B68;
     inline constexpr uintptr_t EBA_NXZP812__28 = 0x8B38D08;
     inline constexpr uintptr_t EBA_NXZP812__29 = 0x8B38DD8;
     inline constexpr uintptr_t EBA_NXZP812__3 = 0x8B29548;
     inline constexpr uintptr_t EBA_NXZP812__30 = 0x8B38EA8;
     inline constexpr uintptr_t EBA_NXZP812__31 = 0x8B38F78;
     inline constexpr uintptr_t EBA_NXZP812__32 = 0x8B39128;
     inline constexpr uintptr_t EBA_NXZP812__33 = 0x8B391F8;
     inline constexpr uintptr_t EBA_NXZP812__34 = 0x8ADCD88;
     inline constexpr uintptr_t EBA_NXZP812__35 = 0x8ADCE58;
     inline constexpr uintptr_t EBA_NXZP812__36 = 0x8ADCF28;
     inline constexpr uintptr_t EBA_NXZP812__37 = 0x8ADD0C8;
     inline constexpr uintptr_t EBA_NXZP812__38 = 0x8ADD198;
     inline constexpr uintptr_t EBA_NXZP812__39 = 0x8ADD268;
     inline constexpr uintptr_t EBA_NXZP812__4 = 0x8B29A38;
     inline constexpr uintptr_t EBA_NXZP812__40 = 0x8ADD338;
     inline constexpr uintptr_t EBA_NXZP812__41 = 0x8ADD5A8;
     inline constexpr uintptr_t EBA_NXZP812__42 = 0x8ADD678;
     inline constexpr uintptr_t EBA_NXZP812__43 = 0x8ADD748;
     inline constexpr uintptr_t EBA_NXZP812__44 = 0x8ADD9D8;
     inline constexpr uintptr_t EBA_NXZP812__45 = 0x8ADDAA8;
     inline constexpr uintptr_t EBA_NXZP812__46 = 0x8ADDC58;
     inline constexpr uintptr_t EBA_NXZP812__47 = 0x8ADDD28;
     inline constexpr uintptr_t EBA_NXZP812__5 = 0x8B29BD8;
     inline constexpr uintptr_t EBA_NXZP812__6 = 0x8B29E48;
     inline constexpr uintptr_t EBA_NXZP812__7 = 0x8B29F18;
     inline constexpr uintptr_t EBA_NXZP812__8 = 0x8B2B688;
     inline constexpr uintptr_t EBA_NXZP812__9 = 0x8B2C7C8;
     inline constexpr uintptr_t EBA_NXZP81_ = 0x8EB9448;
     inline constexpr uintptr_t EBA_NXZP81__2 = 0x8EB95F8;
     inline constexpr uintptr_t EBA_NXZP81__3 = 0x8EB96C8;
     inline constexpr uintptr_t EBA_NXZP81__4 = 0x8EB9BE8;
     inline constexpr uintptr_t EBA_NXZP81__5 = 0x8EB9CB8;
     inline constexpr uintptr_t EBA_NXZP81__6 = 0x8EB9D88;
     inline constexpr uintptr_t EBA_NXZP81__7 = 0x8EB9E58;
     inline constexpr uintptr_t EBA_NXZ_ = 0x8B4A2A8;
     inline constexpr uintptr_t EBA_NXZ__2 = 0x8B9D9A8;
     inline constexpr uintptr_t EBA_NXZ__3 = 0x8B9DA78;
     inline constexpr uintptr_t EBA_NXZ__4 = 0x8B9DB48;
     inline constexpr uintptr_t EBA_NXZ__5 = 0x8B9E7A8;
     inline constexpr uintptr_t EBA_NXZ__6 = 0x8B04AC8;
     inline constexpr uintptr_t EBA_NXZ__7 = 0x8B04ED8;
     inline constexpr uintptr_t EBA_NXZ__8 = 0x8B04FA8;
     inline constexpr uintptr_t EBA_NXZ__9 = 0x8B05078;
     inline constexpr uintptr_t ESolverConvergenceMetricType_ = 0x8ADDB30;
     inline constexpr uintptr_t ESolverConvergenceVisualizationMode_ = 0x8ADD8B0;
     inline constexpr uintptr_t EThrottleType_ = 0x8ADD7D0;
     inline constexpr uintptr_t EaasEntity = 0x8715418;
     inline constexpr uintptr_t EasingDirection_ = 0x8AA76D0;
     inline constexpr uintptr_t EasingStyle_ = 0x8AA77B0;
     inline constexpr uintptr_t EditableStatus_ = 0x8B7E1A0;
     inline constexpr uintptr_t ElasticBehavior_ = 0x8AB5E00;
     inline constexpr uintptr_t EmitterPositionType_ = 0x8BABF90;
     inline constexpr uintptr_t EmptyImpl = 0x8F59FE0;
     inline constexpr uintptr_t EmptyImpl_ = 0x8F59FE8;
     inline constexpr uintptr_t EncodedDescriptorDatabase = 0x938A6D8;
     inline constexpr uintptr_t Endpoint = 0x871F340;
     inline constexpr uintptr_t EngagementLevel_ = 0x93320B8;
     inline constexpr uintptr_t EngineContext = 0x9371558;
     inline constexpr uintptr_t EngineContext_2 = 0x9380508;
     inline constexpr uintptr_t EngineContext_3 = 0x93B0C38;
     inline constexpr uintptr_t EngineFolder_ = 0x936C2D8;
     inline constexpr uintptr_t EngineTelemetryAttributes = 0x86E3858;
     inline constexpr uintptr_t EngineTelemetryBatchChecksum = 0x86E4068;
     inline constexpr uintptr_t EngineTelemetryBatchEvent = 0x86E4798;
     inline constexpr uintptr_t EngineTelemetryCounterMetricEvent = 0x86E4138;
     inline constexpr uintptr_t EngineTelemetryHistogramMetricEvent = 0x86E4428;
     inline constexpr uintptr_t EngineTelemetryMetadata = 0x86E42A8;
     inline constexpr uintptr_t EngineTelemetryPointEvent = 0x86E3EF8;
     inline constexpr uintptr_t EngineTelemetryPointFields = 0x86E3D58;
     inline constexpr uintptr_t EngineTelemetryPointTags = 0x86E3678;
     inline constexpr uintptr_t EngineTelemetryReleaseInformation = 0x86E3A18;
     inline constexpr uintptr_t EngineTelemetryReplayInformation = 0x86E4E08;
     inline constexpr uintptr_t EngineTelemetryRolloutFlagsInformation = 0x86E3C08;
     inline constexpr uintptr_t EngineTelemetryUserInformation = 0x86E4648;
     inline constexpr uintptr_t Entry = 0x8716FD8;
     inline constexpr uintptr_t Entry_CEL = 0x87171D8;
     inline constexpr uintptr_t Entry_CSV = 0x8716F30;
     inline constexpr uintptr_t Entry_Enum = 0x8717678;
     inline constexpr uintptr_t Entry_JSON = 0x8717438;
     inline constexpr uintptr_t Entry_Luau = 0x8717500;
     inline constexpr uintptr_t Entry_Pattern = 0x87175A8;
     inline constexpr uintptr_t Entry_YAML = 0x8717370;
     inline constexpr uintptr_t Enum = 0x8713AE8;
     inline constexpr uintptr_t EnumDescriptorProto = 0x86C5188;
     inline constexpr uintptr_t EnumDescriptorProto_EnumReservedRange = 0x86C3328;
     inline constexpr uintptr_t EnumOptions = 0x86C52D8;
     inline constexpr uintptr_t EnumValue = 0x8713C88;
     inline constexpr uintptr_t EnumValueDescriptorProto = 0x86C4C80;
     inline constexpr uintptr_t EnumValueOptions = 0x86C40A8;
     inline constexpr uintptr_t Environment = 0x8717C28;
     inline constexpr uintptr_t Event = 0x8716558;
     inline constexpr uintptr_t EventMetaOptions = 0x87148F0;
     inline constexpr uintptr_t EventSchema = 0x87151A0;
     inline constexpr uintptr_t EventType = 0x8715320;
     inline constexpr uintptr_t EventsParquet = 0x86E49C8;
     inline constexpr uintptr_t ExperienceActivationStatus_ = 0x93321D8;
     inline constexpr uintptr_t ExperienceAuthScope_ = 0x93322F8;
     inline constexpr uintptr_t ExperienceEventStatus_ = 0x9332368;
     inline constexpr uintptr_t ExperienceProtocolCore_ = 0x93E4980;
     inline constexpr uintptr_t ExperienceProtocol_ = 0x93E49B0;
     inline constexpr uintptr_t ExperienceRatingResult_ = 0x9332488;
     inline constexpr uintptr_t ExperienceStateCaptureSelectionMode_ = 0x8AF7430;
     inline constexpr uintptr_t ExperienceStateRecordingLoadMode_ = 0x92F7858;
     inline constexpr uintptr_t ExperienceStateRecordingLoadSourceType_ = 0x92F7908;
     inline constexpr uintptr_t ExperienceStateRecordingPlaybackMode_ = 0x92F7980;
     inline constexpr uintptr_t ExperimentationProtocolCore__ = 0x93E10C8;
     inline constexpr uintptr_t ExplosionType_ = 0x8AE7CE0;
     inline constexpr uintptr_t ExportTracePartialSuccess = 0x870FCB8;
     inline constexpr uintptr_t ExportTraceServiceRequest = 0x870FBF8;
     inline constexpr uintptr_t ExportTraceServiceResponse = 0x870FD88;
     inline constexpr uintptr_t ExtensionRangeOptions = 0x86C33A0;
     inline constexpr uintptr_t ExtensionRangeOptions_Declaration = 0x86C3630;
     inline constexpr uintptr_t ExternalContentSharingProtocol_ = 0x94529A8;
     inline constexpr uintptr_t ExternalIdentityCore = 0x92CFBB0;
     inline constexpr uintptr_t FACSDataLod_ = 0x8A9EBC0;
     inline constexpr uintptr_t FacialAgeEstimationProtocolCore = 0x92D0BD8;
     inline constexpr uintptr_t FacialAgeEstimationResultType_ = 0x9362A90;
     inline constexpr uintptr_t FacialAnimationStreamingState_ = 0x9362B40;
     inline constexpr uintptr_t FacsActionUnit_ = 0x93325E0;
     inline constexpr uintptr_t FeatureChannelEncoding_ = 0x92D7958;
     inline constexpr uintptr_t FeatureMatchingSource_ = 0x92D79D0;
     inline constexpr uintptr_t FeatureNormalization_ = 0x92D7A80;
     inline constexpr uintptr_t FeatureRestrictionAbuseVector_ = 0x93330D8;
     inline constexpr uintptr_t FeatureSelectionMode_ = 0x8A93DC0;
     inline constexpr uintptr_t FeatureSet = 0x86C2F98;
     inline constexpr uintptr_t FeatureSetDefaults = 0x86C3EE8;
     inline constexpr uintptr_t FeatureSetDefaults_FeatureSetEditionDefault = 0x86C4230;
     inline constexpr uintptr_t FeedbackType_ = 0x9333150;
     inline constexpr uintptr_t Field = 0x8713D58;
     inline constexpr uintptr_t FieldDescriptorProto = 0x86C4D60;
     inline constexpr uintptr_t FieldMask = 0x8720BE8;
     inline constexpr uintptr_t FieldOfViewMode_ = 0x8B8C230;
     inline constexpr uintptr_t FieldOptions = 0x86C2D60;
     inline constexpr uintptr_t FieldOptions_EditionDefault = 0x86C4B58;
     inline constexpr uintptr_t FieldOptions_FeatureSupport = 0x86C39C8;
     inline constexpr uintptr_t FileDescriptorProto = 0x86C3C30;
     inline constexpr uintptr_t FileDescriptorSet = 0x86C4C18;
     inline constexpr uintptr_t FileMeshData_ = 0x8EB3B38;
     inline constexpr uintptr_t FileOptions = 0x86C4720;
     inline constexpr uintptr_t FilePickerCore = 0x92D09A8;
     inline constexpr uintptr_t FillDirection_ = 0x8AA8640;
     inline constexpr uintptr_t FilterResult_ = 0x94526C0;
     inline constexpr uintptr_t FilterType_ = 0x936C3C0;
     inline constexpr uintptr_t FindRevisionRefsRequest = 0x8718548;
     inline constexpr uintptr_t FindRevisionRefsResponse = 0x8718650;
     inline constexpr uintptr_t FinishRecordingOperation_ = 0x9333270;
     inline constexpr uintptr_t Fire__float_ = 0x8722F28;
     inline constexpr uintptr_t Fire__float__2 = 0x8722F38;
     inline constexpr uintptr_t Fire__float__3 = 0x8B7CCF0;
     inline constexpr uintptr_t FloatValue = 0x86C2928;
     inline constexpr uintptr_t FluidFidelity_ = 0x8AD53C0;
     inline constexpr uintptr_t FluidForceModelMode_ = 0x8B2A840;
     inline constexpr uintptr_t FollowTwistBoneAxisMode_ = 0x8A923C0;
     inline constexpr uintptr_t FontSize_ = 0x8AAD8A0;
     inline constexpr uintptr_t Font_ = 0x8AAC4D0;
     inline constexpr uintptr_t ForceLimitMode_ = 0x8AE44C0;
     inline constexpr uintptr_t FormFactor_ = 0x8ADFC90;
     inline constexpr uintptr_t FrameStyle_ = 0x8ACB690;
     inline constexpr uintptr_t FramerateManagerMode_ = 0x8EB9750;
     inline constexpr uintptr_t FriendService_FriendEventType_ = 0x9333468;
     inline constexpr uintptr_t FriendService_FriendStatus_ = 0x9333548;
     inline constexpr uintptr_t FriendsCallingEndReason_ = 0x8B7B6B0;
     inline constexpr uintptr_t FriendsCallingParticipantErrors_ = 0x8B7B350;
     inline constexpr uintptr_t FriendsCallingParticipantLeaveReason_ = 0x8B7B000;
     inline constexpr uintptr_t FriendsCallingParticipantStatus_ = 0x8B7AF20;
     inline constexpr uintptr_t FriendsCallingPhase_ = 0x8B7B500;
     inline constexpr uintptr_t FrostFeatureLoggingOptions = 0x8714778;
     inline constexpr uintptr_t FrostFeatureServiceOptions = 0x8714838;
     inline constexpr uintptr_t FrostOptions = 0x87145A8;
     inline constexpr uintptr_t FrustumStreamingMode_ = 0x8B1A2E0;
     inline constexpr uintptr_t GameAvatarType_ = 0x8B1DC80;
     inline constexpr uintptr_t GameDownloadPhase_ = 0x942A350;
     inline constexpr uintptr_t GameDownloadResult_ = 0x942A400;
     inline constexpr uintptr_t GameDownloadStartResult_ = 0x942A600;
     inline constexpr uintptr_t GamepadAxis = 0x86D2D40;
     inline constexpr uintptr_t GamepadButton = 0x86D2DE8;
     inline constexpr uintptr_t GamepadConnect = 0x86D22C0;
     inline constexpr uintptr_t GamepadDisconnect = 0x86D1A28;
     inline constexpr uintptr_t GamepadType_ = 0x9362CC8;
     inline constexpr uintptr_t GcJob__ = 0x87705C0;
     inline constexpr uintptr_t GdprOptions = 0x87158E0;
     inline constexpr uintptr_t GearGenreSetting_ = 0x8EB5370;
     inline constexpr uintptr_t GearType_ = 0x93E2F78;
     inline constexpr uintptr_t GenerateMomentTextResult_ = 0x9333DC0;
     inline constexpr uintptr_t GeneratedCodeInfo = 0x86C4F98;
     inline constexpr uintptr_t GeneratedCodeInfo_Annotation = 0x86C3888;
     inline constexpr uintptr_t GeneratedMessageFactory = 0x938A748;
     inline constexpr uintptr_t Genre_ = 0x8EB4E70;
     inline constexpr uintptr_t GetClusterRequest = 0x8719098;
     inline constexpr uintptr_t GetClusterResponse = 0x8719030;
     inline constexpr uintptr_t GetConfigRequest = 0x8718E80;
     inline constexpr uintptr_t GetConfigResponse = 0x8719688;
     inline constexpr uintptr_t GetEnvironmentRequest = 0x8719308;
     inline constexpr uintptr_t GetEnvironmentResponse = 0x87195D0;
     inline constexpr uintptr_t GetRevisionRequest = 0x8718A20;
     inline constexpr uintptr_t GetRevisionResponse = 0x87189B8;
     inline constexpr uintptr_t GetSourceRequest = 0x8716270;
     inline constexpr uintptr_t GetSourceResponse = 0x8716150;
     inline constexpr uintptr_t GoAway = 0x871F8B8;
     inline constexpr uintptr_t GradientTileModeEnum_ = 0x8AA93D0;
     inline constexpr uintptr_t GradientTypeEnum_ = 0x8AA92F0;
     inline constexpr uintptr_t GraphicsMode_ = 0x8EB9830;
     inline constexpr uintptr_t GraphicsOptimizationMode_ = 0x8B379B0;
     inline constexpr uintptr_t GroupMembershipStatus_ = 0x9333F50;
     inline constexpr uintptr_t GuiBase2d__bool_ = 0x8722390;
     inline constexpr uintptr_t GuiBase2d__bool__2 = 0x8ABEDE0;
     inline constexpr uintptr_t GuiNavigationDirection_ = 0x92E7158;
     inline constexpr uintptr_t GuiObject__float_ = 0x8722370;
     inline constexpr uintptr_t GuiService__bool_ = 0x8B054F0;
     inline constexpr uintptr_t GuiState_ = 0x8AC82C0;
     inline constexpr uintptr_t GuiSwipeDirection_ = 0x9334038;
     inline constexpr uintptr_t GuiTextButton__bool_ = 0x87222A0;
     inline constexpr uintptr_t GuiTextButton__float_ = 0x8722290;
     inline constexpr uintptr_t GuiType_ = 0x92E73C8;
     inline constexpr uintptr_t Handshake = 0x86F2F58;
     inline constexpr uintptr_t HandshakeAck = 0x86F2E78;
     inline constexpr uintptr_t HangReporter = 0x92D1238;
     inline constexpr uintptr_t HapticEffectType_ = 0x8AFAAA0;
     inline constexpr uintptr_t HashAlgorithm_ = 0x93342A8;
     inline constexpr uintptr_t HideKeyboard = 0x86D2080;
     inline constexpr uintptr_t HighlightDepthMode_ = 0x8B76C50;
     inline constexpr uintptr_t HiveTableOptions = 0x8715038;
     inline constexpr uintptr_t HorizontalAlignment_ = 0x8AA8720;
     inline constexpr uintptr_t Http = 0x8716A88;
     inline constexpr uintptr_t HttpCachePolicy_ = 0x9334438;
     inline constexpr uintptr_t HttpCompression_ = 0x9334550;
     inline constexpr uintptr_t HttpContentType_ = 0x93345C8;
     inline constexpr uintptr_t HttpErrorCode_ = 0x93346E0;
     inline constexpr uintptr_t HttpPointsReporter = 0x939DAB0;
     inline constexpr uintptr_t HttpPointsReporter_ = 0x939DAB8;
     inline constexpr uintptr_t HttpRequestType_ = 0x9334B08;
     inline constexpr uintptr_t HttpRule = 0x8716B68;
     inline constexpr uintptr_t HumanoidDescriptionCapture = 0x86C1158;
     inline constexpr uintptr_t HumanoidDisplayDistanceType_ = 0x8BCD530;
     inline constexpr uintptr_t HumanoidHealthDisplayType_ = 0x8BCD6F0;
     inline constexpr uintptr_t HumanoidRigLabel_ = 0x92D7C58;
     inline constexpr uintptr_t HumanoidRigType_ = 0x8BCDC00;
     inline constexpr uintptr_t HumanoidStatus_ = 0x9362F70;
     inline constexpr uintptr_t Humanoid__bool_ = 0x8723350;
     inline constexpr uintptr_t Humanoid__bool__2 = 0x8723390;
     inline constexpr uintptr_t Humanoid__float_ = 0x8723360;
     inline constexpr uintptr_t Humanoid__float__2 = 0x8723380;
     inline constexpr uintptr_t IXPLoadingStatus_ = 0x936C438;
     inline constexpr uintptr_t IkControlConstraintSupport_ = 0x8B2A920;
     inline constexpr uintptr_t IkDragCollisionsMode_ = 0x93431B8;
     inline constexpr uintptr_t ImageAlphaType_ = 0x9334D38;
     inline constexpr uintptr_t ImageBegin = 0x86F3D38;
     inline constexpr uintptr_t ImageBinary = 0x86F3828;
     inline constexpr uintptr_t ImageChunk = 0x86F3EB0;
     inline constexpr uintptr_t ImageCombineType_ = 0x9334DE8;
     inline constexpr uintptr_t ImageEnd = 0x86F3FF0;
     inline constexpr uintptr_t ImageResampleMode_ = 0x8ABD890;
     inline constexpr uintptr_t ImageScale_ = 0x8ABD980;
     inline constexpr uintptr_t ImeComposition = 0x86D21F0;
     inline constexpr uintptr_t InOut_ = 0x8AE7480;
     inline constexpr uintptr_t InfoType_ = 0x93351A0;
     inline constexpr uintptr_t InitialDockState_ = 0x9362FE0;
     inline constexpr uintptr_t InputActionType_ = 0x8B0A220;
     inline constexpr uintptr_t InputBindingType_ = 0x8B08940;
     inline constexpr uintptr_t InputBinding__float_ = 0x8722B20;
     inline constexpr uintptr_t InputSink_ = 0x8AC5C90;
     inline constexpr uintptr_t InputType_ = 0x8AF1170;
     inline constexpr uintptr_t Instance = 0x86C1EE0;
     inline constexpr uintptr_t InstanceCaptureFrame = 0x86C2028;
     inline constexpr uintptr_t InstanceDeleter_ = 0x8F61050;
     inline constexpr uintptr_t InstanceDeleter__2 = 0x940D258;
     inline constexpr uintptr_t InstanceFileSyncStatus_ = 0x9335538;
     inline constexpr uintptr_t InstanceList = 0x86C2148;
     inline constexpr uintptr_t Instance__bool_ = 0x87317E0;
     inline constexpr uintptr_t Instance__bool__2 = 0x87317F0;
     inline constexpr uintptr_t InstrumentationScope = 0x870F070;
     inline constexpr uintptr_t Int32Value = 0x86C2B28;
     inline constexpr uintptr_t Int64Value = 0x86C28C8;
     inline constexpr uintptr_t IntConstrainedValue____int64_ = 0x8723068;
     inline constexpr uintptr_t IntermediateMeshGenerationResult_ = 0x93631B0;
     inline constexpr uintptr_t InterpolationThrottlingMode_ = 0x8B2CBC0;
     inline constexpr uintptr_t InviteState_ = 0x93631F0;
     inline constexpr uintptr_t Item = 0x92AF0B0;
     inline constexpr uintptr_t ItemLineAlignment_ = 0x8AA82D0;
     inline constexpr uintptr_t Item_10 = 0x92AFA50;
     inline constexpr uintptr_t Item_100 = 0x92B42C0;
     inline constexpr uintptr_t Item_101 = 0x92B4350;
     inline constexpr uintptr_t Item_102 = 0x92B43E0;
     inline constexpr uintptr_t Item_103 = 0x92B4470;
     inline constexpr uintptr_t Item_104 = 0x92B4550;
     inline constexpr uintptr_t Item_105 = 0x92B4650;
     inline constexpr uintptr_t Item_106 = 0x92B4700;
     inline constexpr uintptr_t Item_107 = 0x92B48A0;
     inline constexpr uintptr_t Item_108 = 0x92B4920;
     inline constexpr uintptr_t Item_109 = 0x92B4A40;
     inline constexpr uintptr_t Item_11 = 0x92AFBB0;
     inline constexpr uintptr_t Item_110 = 0x92B4C20;
     inline constexpr uintptr_t Item_111 = 0x92B4CB0;
     inline constexpr uintptr_t Item_112 = 0x92B4DD0;
     inline constexpr uintptr_t Item_113 = 0x92B4E90;
     inline constexpr uintptr_t Item_114 = 0x92B4F90;
     inline constexpr uintptr_t Item_115 = 0x92B5010;
     inline constexpr uintptr_t Item_116 = 0x92B5130;
     inline constexpr uintptr_t Item_117 = 0x92B51E0;
     inline constexpr uintptr_t Item_118 = 0x92B52A0;
     inline constexpr uintptr_t Item_119 = 0x92B5420;
     inline constexpr uintptr_t Item_12 = 0x92AFD00;
     inline constexpr uintptr_t Item_120 = 0x92B54F0;
     inline constexpr uintptr_t Item_121 = 0x92B5580;
     inline constexpr uintptr_t Item_122 = 0x92B5660;
     inline constexpr uintptr_t Item_123 = 0x92B5760;
     inline constexpr uintptr_t Item_124 = 0x92B57F0;
     inline constexpr uintptr_t Item_125 = 0x92B59A0;
     inline constexpr uintptr_t Item_126 = 0x92B5A30;
     inline constexpr uintptr_t Item_127 = 0x92B6B80;
     inline constexpr uintptr_t Item_128 = 0x92B6C00;
     inline constexpr uintptr_t Item_129 = 0x92B6D90;
     inline constexpr uintptr_t Item_13 = 0x92AFDC0;
     inline constexpr uintptr_t Item_130 = 0x92B6E10;
     inline constexpr uintptr_t Item_131 = 0x92B6E90;
     inline constexpr uintptr_t Item_132 = 0x92B6F60;
     inline constexpr uintptr_t Item_133 = 0x92B7000;
     inline constexpr uintptr_t Item_134 = 0x92B7090;
     inline constexpr uintptr_t Item_135 = 0x92B7350;
     inline constexpr uintptr_t Item_136 = 0x92B73E0;
     inline constexpr uintptr_t Item_137 = 0x92B74E0;
     inline constexpr uintptr_t Item_138 = 0x92B75C0;
     inline constexpr uintptr_t Item_139 = 0x92B7650;
     inline constexpr uintptr_t Item_14 = 0x92AFE90;
     inline constexpr uintptr_t Item_140 = 0x92B7960;
     inline constexpr uintptr_t Item_141 = 0x92B7C00;
     inline constexpr uintptr_t Item_142 = 0x92B7CB0;
     inline constexpr uintptr_t Item_143 = 0x92B7D80;
     inline constexpr uintptr_t Item_144 = 0x92B7E40;
     inline constexpr uintptr_t Item_145 = 0x92B8080;
     inline constexpr uintptr_t Item_146 = 0x92B81C0;
     inline constexpr uintptr_t Item_147 = 0x92B8270;
     inline constexpr uintptr_t Item_148 = 0x92B8360;
     inline constexpr uintptr_t Item_149 = 0x92B8470;
     inline constexpr uintptr_t Item_15 = 0x92B0100;
     inline constexpr uintptr_t Item_150 = 0x92B8600;
     inline constexpr uintptr_t Item_151 = 0x92B8690;
     inline constexpr uintptr_t Item_152 = 0x92B8870;
     inline constexpr uintptr_t Item_153 = 0x92B88F0;
     inline constexpr uintptr_t Item_154 = 0x92B8980;
     inline constexpr uintptr_t Item_155 = 0x92B8A10;
     inline constexpr uintptr_t Item_156 = 0x92B8AA0;
     inline constexpr uintptr_t Item_157 = 0x92B8B30;
     inline constexpr uintptr_t Item_158 = 0x92B8BC0;
     inline constexpr uintptr_t Item_159 = 0x92B8C50;
     inline constexpr uintptr_t Item_16 = 0x92B0190;
     inline constexpr uintptr_t Item_160 = 0x92B8D30;
     inline constexpr uintptr_t Item_161 = 0x92B8DC0;
     inline constexpr uintptr_t Item_162 = 0x92B8EA0;
     inline constexpr uintptr_t Item_163 = 0x92B8F60;
     inline constexpr uintptr_t Item_164 = 0x92B9050;
     inline constexpr uintptr_t Item_165 = 0x92B9230;
     inline constexpr uintptr_t Item_166 = 0x92B92C0;
     inline constexpr uintptr_t Item_167 = 0x92B9350;
     inline constexpr uintptr_t Item_168 = 0x92B93E0;
     inline constexpr uintptr_t Item_169 = 0x92B94B0;
     inline constexpr uintptr_t Item_17 = 0x92B0220;
     inline constexpr uintptr_t Item_170 = 0x92B9540;
     inline constexpr uintptr_t Item_171 = 0x92B95D0;
     inline constexpr uintptr_t Item_172 = 0x92B96F0;
     inline constexpr uintptr_t Item_173 = 0x92B9780;
     inline constexpr uintptr_t Item_174 = 0x92B9810;
     inline constexpr uintptr_t Item_175 = 0x92B98B0;
     inline constexpr uintptr_t Item_176 = 0x92B9B40;
     inline constexpr uintptr_t Item_177 = 0x92B9BD0;
     inline constexpr uintptr_t Item_178 = 0x92B9C60;
     inline constexpr uintptr_t Item_179 = 0x92B9CF0;
     inline constexpr uintptr_t Item_18 = 0x92B02B0;
     inline constexpr uintptr_t Item_180 = 0x92B9D80;
     inline constexpr uintptr_t Item_181 = 0x92B9E10;
     inline constexpr uintptr_t Item_182 = 0x92B9EA0;
     inline constexpr uintptr_t Item_183 = 0x92B9F30;
     inline constexpr uintptr_t Item_184 = 0x92B9FB0;
     inline constexpr uintptr_t Item_185 = 0x92BA040;
     inline constexpr uintptr_t Item_186 = 0x92BA0D0;
     inline constexpr uintptr_t Item_187 = 0x92BA160;
     inline constexpr uintptr_t Item_188 = 0x92BA1F0;
     inline constexpr uintptr_t Item_189 = 0x92BA280;
     inline constexpr uintptr_t Item_19 = 0x92B0340;
     inline constexpr uintptr_t Item_190 = 0x92BA310;
     inline constexpr uintptr_t Item_191 = 0x92BA3E0;
     inline constexpr uintptr_t Item_192 = 0x92BA470;
     inline constexpr uintptr_t Item_193 = 0x92BA500;
     inline constexpr uintptr_t Item_194 = 0x92BA630;
     inline constexpr uintptr_t Item_195 = 0x92BA6C0;
     inline constexpr uintptr_t Item_196 = 0x92BA750;
     inline constexpr uintptr_t Item_197 = 0x92BA7E0;
     inline constexpr uintptr_t Item_198 = 0x92BA9D0;
     inline constexpr uintptr_t Item_199 = 0x92BAA90;
     inline constexpr uintptr_t Item_2 = 0x92AF250;
     inline constexpr uintptr_t Item_20 = 0x92B03D0;
     inline constexpr uintptr_t Item_200 = 0x92BAD70;
     inline constexpr uintptr_t Item_201 = 0x92BAE00;
     inline constexpr uintptr_t Item_202 = 0x92BAE90;
     inline constexpr uintptr_t Item_203 = 0x92BAF20;
     inline constexpr uintptr_t Item_204 = 0x92BAFB0;
     inline constexpr uintptr_t Item_205 = 0x92BB040;
     inline constexpr uintptr_t Item_206 = 0x92BB130;
     inline constexpr uintptr_t Item_207 = 0x92BB1C0;
     inline constexpr uintptr_t Item_208 = 0x92BB3B0;
     inline constexpr uintptr_t Item_209 = 0x92BB440;
     inline constexpr uintptr_t Item_21 = 0x92B0450;
     inline constexpr uintptr_t Item_210 = 0x92BB660;
     inline constexpr uintptr_t Item_211 = 0x92BB6F0;
     inline constexpr uintptr_t Item_212 = 0x92BB780;
     inline constexpr uintptr_t Item_213 = 0x92BB810;
     inline constexpr uintptr_t Item_214 = 0x92BB8A0;
     inline constexpr uintptr_t Item_215 = 0x92BB920;
     inline constexpr uintptr_t Item_216 = 0x92BB9B0;
     inline constexpr uintptr_t Item_217 = 0x92BBA40;
     inline constexpr uintptr_t Item_218 = 0x92BBAD0;
     inline constexpr uintptr_t Item_219 = 0x92BBB60;
     inline constexpr uintptr_t Item_22 = 0x92B04E0;
     inline constexpr uintptr_t Item_220 = 0x92BBBF0;
     inline constexpr uintptr_t Item_221 = 0x92BBC80;
     inline constexpr uintptr_t Item_222 = 0x92BBD10;
     inline constexpr uintptr_t Item_223 = 0x92BBD90;
     inline constexpr uintptr_t Item_224 = 0x92BBE20;
     inline constexpr uintptr_t Item_225 = 0x92BBEB0;
     inline constexpr uintptr_t Item_226 = 0x92BBF40;
     inline constexpr uintptr_t Item_227 = 0x92BBFD0;
     inline constexpr uintptr_t Item_228 = 0x92BC060;
     inline constexpr uintptr_t Item_229 = 0x92BC0E0;
     inline constexpr uintptr_t Item_23 = 0x92B0570;
     inline constexpr uintptr_t Item_230 = 0x92BC170;
     inline constexpr uintptr_t Item_231 = 0x92BC230;
     inline constexpr uintptr_t Item_232 = 0x92BC300;
     inline constexpr uintptr_t Item_233 = 0x92BC3B0;
     inline constexpr uintptr_t Item_234 = 0x92BC510;
     inline constexpr uintptr_t Item_235 = 0x92BC5A0;
     inline constexpr uintptr_t Item_236 = 0x92BC630;
     inline constexpr uintptr_t Item_237 = 0x92BC6C0;
     inline constexpr uintptr_t Item_238 = 0x92BC750;
     inline constexpr uintptr_t Item_239 = 0x92BC7E0;
     inline constexpr uintptr_t Item_24 = 0x92B0600;
     inline constexpr uintptr_t Item_240 = 0x92BC920;
     inline constexpr uintptr_t Item_241 = 0x92BC9B0;
     inline constexpr uintptr_t Item_242 = 0x92BCC00;
     inline constexpr uintptr_t Item_243 = 0x92BCC90;
     inline constexpr uintptr_t Item_244 = 0x92BCD20;
     inline constexpr uintptr_t Item_245 = 0x92BCDA0;
     inline constexpr uintptr_t Item_246 = 0x92BCE30;
     inline constexpr uintptr_t Item_247 = 0x92BCEB0;
     inline constexpr uintptr_t Item_248 = 0x92BCF40;
     inline constexpr uintptr_t Item_249 = 0x92BCFD0;
     inline constexpr uintptr_t Item_25 = 0x92B07B0;
     inline constexpr uintptr_t Item_250 = 0x92BD100;
     inline constexpr uintptr_t Item_251 = 0x92BD280;
     inline constexpr uintptr_t Item_252 = 0x92BD340;
     inline constexpr uintptr_t Item_253 = 0x92BD460;
     inline constexpr uintptr_t Item_254 = 0x92BD550;
     inline constexpr uintptr_t Item_255 = 0x92BD640;
     inline constexpr uintptr_t Item_256 = 0x92BD730;
     inline constexpr uintptr_t Item_257 = 0x92BD7C0;
     inline constexpr uintptr_t Item_258 = 0x92BD8F0;
     inline constexpr uintptr_t Item_259 = 0x92BDA30;
     inline constexpr uintptr_t Item_26 = 0x92B0860;
     inline constexpr uintptr_t Item_260 = 0x92BDAB0;
     inline constexpr uintptr_t Item_261 = 0x92BDB40;
     inline constexpr uintptr_t Item_262 = 0x92BDBC0;
     inline constexpr uintptr_t Item_263 = 0x92BDD00;
     inline constexpr uintptr_t Item_264 = 0x92BDD90;
     inline constexpr uintptr_t Item_265 = 0x92BDE20;
     inline constexpr uintptr_t Item_266 = 0x92BDF20;
     inline constexpr uintptr_t Item_267 = 0x92BDFB0;
     inline constexpr uintptr_t Item_268 = 0x92BE0C0;
     inline constexpr uintptr_t Item_269 = 0x92BE190;
     inline constexpr uintptr_t Item_27 = 0x92B09E0;
     inline constexpr uintptr_t Item_270 = 0x92BE260;
     inline constexpr uintptr_t Item_271 = 0x92BE3B0;
     inline constexpr uintptr_t Item_272 = 0x92BE430;
     inline constexpr uintptr_t Item_273 = 0x92BE4C0;
     inline constexpr uintptr_t Item_274 = 0x92BE5B0;
     inline constexpr uintptr_t Item_275 = 0x92BE6D0;
     inline constexpr uintptr_t Item_276 = 0x92BE840;
     inline constexpr uintptr_t Item_277 = 0x92BE8D0;
     inline constexpr uintptr_t Item_278 = 0x92BE9C0;
     inline constexpr uintptr_t Item_279 = 0x92BEA50;
     inline constexpr uintptr_t Item_28 = 0x92B0B90;
     inline constexpr uintptr_t Item_280 = 0x92BEBE0;
     inline constexpr uintptr_t Item_281 = 0x92BEC70;
     inline constexpr uintptr_t Item_282 = 0x92BED00;
     inline constexpr uintptr_t Item_283 = 0x92BED90;
     inline constexpr uintptr_t Item_284 = 0x92BEF40;
     inline constexpr uintptr_t Item_285 = 0x92BEFD0;
     inline constexpr uintptr_t Item_286 = 0x92BF1A0;
     inline constexpr uintptr_t Item_287 = 0x92BF250;
     inline constexpr uintptr_t Item_288 = 0x92BF320;
     inline constexpr uintptr_t Item_289 = 0x92BF450;
     inline constexpr uintptr_t Item_29 = 0x92B0CA0;
     inline constexpr uintptr_t Item_290 = 0x92BF4D0;
     inline constexpr uintptr_t Item_291 = 0x92BF560;
     inline constexpr uintptr_t Item_292 = 0x92BF600;
     inline constexpr uintptr_t Item_293 = 0x92BF780;
     inline constexpr uintptr_t Item_294 = 0x92BF860;
     inline constexpr uintptr_t Item_295 = 0x92BF910;
     inline constexpr uintptr_t Item_296 = 0x92BF9D0;
     inline constexpr uintptr_t Item_297 = 0x92BFAA0;
     inline constexpr uintptr_t Item_298 = 0x92BFB70;
     inline constexpr uintptr_t Item_299 = 0x92BFC10;
     inline constexpr uintptr_t Item_3 = 0x92AF3D0;
     inline constexpr uintptr_t Item_30 = 0x92B0DF0;
     inline constexpr uintptr_t Item_300 = 0x92BFD00;
     inline constexpr uintptr_t Item_301 = 0x92BFDB0;
     inline constexpr uintptr_t Item_302 = 0x92BFEA0;
     inline constexpr uintptr_t Item_303 = 0x92BFF60;
     inline constexpr uintptr_t Item_304 = 0x92C00A0;
     inline constexpr uintptr_t Item_305 = 0x92C0120;
     inline constexpr uintptr_t Item_306 = 0x92C01F0;
     inline constexpr uintptr_t Item_307 = 0x92C02A0;
     inline constexpr uintptr_t Item_308 = 0x92C0320;
     inline constexpr uintptr_t Item_309 = 0x92C04C0;
     inline constexpr uintptr_t Item_31 = 0x92B0F00;
     inline constexpr uintptr_t Item_310 = 0x92C05A0;
     inline constexpr uintptr_t Item_311 = 0x92C0630;
     inline constexpr uintptr_t Item_312 = 0x92C0710;
     inline constexpr uintptr_t Item_313 = 0x92C0820;
     inline constexpr uintptr_t Item_314 = 0x92C08B0;
     inline constexpr uintptr_t Item_315 = 0x92C0940;
     inline constexpr uintptr_t Item_316 = 0x92C0A40;
     inline constexpr uintptr_t Item_317 = 0x92C0AC0;
     inline constexpr uintptr_t Item_318 = 0x92C0B50;
     inline constexpr uintptr_t Item_319 = 0x92C0C60;
     inline constexpr uintptr_t Item_32 = 0x92B0FE0;
     inline constexpr uintptr_t Item_320 = 0x92C0CE0;
     inline constexpr uintptr_t Item_321 = 0x92C0D70;
     inline constexpr uintptr_t Item_322 = 0x92C0E50;
     inline constexpr uintptr_t Item_323 = 0x92C0F70;
     inline constexpr uintptr_t Item_324 = 0x92C1080;
     inline constexpr uintptr_t Item_325 = 0x92C1150;
     inline constexpr uintptr_t Item_326 = 0x92C1210;
     inline constexpr uintptr_t Item_327 = 0x92C1330;
     inline constexpr uintptr_t Item_328 = 0x92C13B0;
     inline constexpr uintptr_t Item_329 = 0x92C1470;
     inline constexpr uintptr_t Item_33 = 0x92B1130;
     inline constexpr uintptr_t Item_330 = 0x92C1550;
     inline constexpr uintptr_t Item_331 = 0x92C1690;
     inline constexpr uintptr_t Item_332 = 0x92C1720;
     inline constexpr uintptr_t Item_333 = 0x92C17B0;
     inline constexpr uintptr_t Item_334 = 0x92C1840;
     inline constexpr uintptr_t Item_335 = 0x92C18D0;
     inline constexpr uintptr_t Item_336 = 0x92C1A40;
     inline constexpr uintptr_t Item_337 = 0x92C1B20;
     inline constexpr uintptr_t Item_338 = 0x92C1BA0;
     inline constexpr uintptr_t Item_339 = 0x92C1C30;
     inline constexpr uintptr_t Item_34 = 0x92B11F0;
     inline constexpr uintptr_t Item_340 = 0x92C1DD0;
     inline constexpr uintptr_t Item_341 = 0x92C1E50;
     inline constexpr uintptr_t Item_342 = 0x92C1F00;
     inline constexpr uintptr_t Item_343 = 0x92C1F80;
     inline constexpr uintptr_t Item_344 = 0x92C2BA0;
     inline constexpr uintptr_t Item_345 = 0x92C2C30;
     inline constexpr uintptr_t Item_346 = 0x92C2CB0;
     inline constexpr uintptr_t Item_347 = 0x92C2D40;
     inline constexpr uintptr_t Item_348 = 0x92C2DD0;
     inline constexpr uintptr_t Item_349 = 0x92C2E60;
     inline constexpr uintptr_t Item_35 = 0x92B12F0;
     inline constexpr uintptr_t Item_350 = 0x92C2EF0;
     inline constexpr uintptr_t Item_351 = 0x92C2F80;
     inline constexpr uintptr_t Item_352 = 0x92C3000;
     inline constexpr uintptr_t Item_353 = 0x92C3090;
     inline constexpr uintptr_t Item_354 = 0x92C3110;
     inline constexpr uintptr_t Item_355 = 0x92C31A0;
     inline constexpr uintptr_t Item_356 = 0x92C3230;
     inline constexpr uintptr_t Item_357 = 0x92C32C0;
     inline constexpr uintptr_t Item_358 = 0x92C3350;
     inline constexpr uintptr_t Item_359 = 0x92C33E0;
     inline constexpr uintptr_t Item_36 = 0x92B1380;
     inline constexpr uintptr_t Item_360 = 0x92C3460;
     inline constexpr uintptr_t Item_361 = 0x92C34F0;
     inline constexpr uintptr_t Item_362 = 0x92C3570;
     inline constexpr uintptr_t Item_363 = 0x92C3600;
     inline constexpr uintptr_t Item_364 = 0x92C3690;
     inline constexpr uintptr_t Item_365 = 0x92C3710;
     inline constexpr uintptr_t Item_366 = 0x92C37A0;
     inline constexpr uintptr_t Item_367 = 0x92C3830;
     inline constexpr uintptr_t Item_368 = 0x92C38C0;
     inline constexpr uintptr_t Item_369 = 0x92C3950;
     inline constexpr uintptr_t Item_37 = 0x92B1410;
     inline constexpr uintptr_t Item_370 = 0x92C39D0;
     inline constexpr uintptr_t Item_371 = 0x92C3A60;
     inline constexpr uintptr_t Item_372 = 0x92C3AF0;
     inline constexpr uintptr_t Item_373 = 0x92C3B80;
     inline constexpr uintptr_t Item_374 = 0x92C3C10;
     inline constexpr uintptr_t Item_375 = 0x92C3C90;
     inline constexpr uintptr_t Item_376 = 0x92C3D20;
     inline constexpr uintptr_t Item_377 = 0x92C3DA0;
     inline constexpr uintptr_t Item_378 = 0x92C3E30;
     inline constexpr uintptr_t Item_379 = 0x92C3EC0;
     inline constexpr uintptr_t Item_38 = 0x92B14C0;
     inline constexpr uintptr_t Item_380 = 0x92C3F40;
     inline constexpr uintptr_t Item_381 = 0x92C3FD0;
     inline constexpr uintptr_t Item_382 = 0x92C4060;
     inline constexpr uintptr_t Item_383 = 0x92C40E0;
     inline constexpr uintptr_t Item_384 = 0x92C4170;
     inline constexpr uintptr_t Item_385 = 0x92C4200;
     inline constexpr uintptr_t Item_386 = 0x92C4280;
     inline constexpr uintptr_t Item_387 = 0x92C4310;
     inline constexpr uintptr_t Item_388 = 0x92C4390;
     inline constexpr uintptr_t Item_389 = 0x92C4420;
     inline constexpr uintptr_t Item_39 = 0x92B15D0;
     inline constexpr uintptr_t Item_390 = 0x92C44B0;
     inline constexpr uintptr_t Item_391 = 0x92C4540;
     inline constexpr uintptr_t Item_392 = 0x92C45C0;
     inline constexpr uintptr_t Item_393 = 0x92C4650;
     inline constexpr uintptr_t Item_394 = 0x92C46E0;
     inline constexpr uintptr_t Item_395 = 0x92C4760;
     inline constexpr uintptr_t Item_396 = 0x92C47F0;
     inline constexpr uintptr_t Item_397 = 0x92C4880;
     inline constexpr uintptr_t Item_398 = 0x92C4910;
     inline constexpr uintptr_t Item_399 = 0x92C49A0;
     inline constexpr uintptr_t Item_4 = 0x92AF460;
     inline constexpr uintptr_t Item_40 = 0x92B1660;
     inline constexpr uintptr_t Item_400 = 0x92C4A30;
     inline constexpr uintptr_t Item_401 = 0x92C4AC0;
     inline constexpr uintptr_t Item_402 = 0x92C4B40;
     inline constexpr uintptr_t Item_403 = 0x92C4BC0;
     inline constexpr uintptr_t Item_404 = 0x92C4C50;
     inline constexpr uintptr_t Item_405 = 0x92C4CE0;
     inline constexpr uintptr_t Item_406 = 0x92C4D60;
     inline constexpr uintptr_t Item_407 = 0x92C4DF0;
     inline constexpr uintptr_t Item_408 = 0x92C4E80;
     inline constexpr uintptr_t Item_409 = 0x92C50F0;
     inline constexpr uintptr_t Item_41 = 0x92B1740;
     inline constexpr uintptr_t Item_410 = 0x92C5390;
     inline constexpr uintptr_t Item_411 = 0x92C5420;
     inline constexpr uintptr_t Item_412 = 0x92C54F0;
     inline constexpr uintptr_t Item_413 = 0x92C5700;
     inline constexpr uintptr_t Item_414 = 0x92C57E0;
     inline constexpr uintptr_t Item_415 = 0x92C58E0;
     inline constexpr uintptr_t Item_416 = 0x92C5970;
     inline constexpr uintptr_t Item_417 = 0x92C5A50;
     inline constexpr uintptr_t Item_418 = 0x92C5B80;
     inline constexpr uintptr_t Item_419 = 0x92C5C50;
     inline constexpr uintptr_t Item_42 = 0x92B17C0;
     inline constexpr uintptr_t Item_420 = 0x92C5CD0;
     inline constexpr uintptr_t Item_421 = 0x92C5E60;
     inline constexpr uintptr_t Item_422 = 0x92C5EE0;
     inline constexpr uintptr_t Item_423 = 0x92C5F60;
     inline constexpr uintptr_t Item_424 = 0x92C6120;
     inline constexpr uintptr_t Item_425 = 0x92C61D0;
     inline constexpr uintptr_t Item_426 = 0x92C62A0;
     inline constexpr uintptr_t Item_427 = 0x92C6370;
     inline constexpr uintptr_t Item_428 = 0x92C6600;
     inline constexpr uintptr_t Item_429 = 0x92C6740;
     inline constexpr uintptr_t Item_43 = 0x92B18E0;
     inline constexpr uintptr_t Item_430 = 0x92C6830;
     inline constexpr uintptr_t Item_431 = 0x92C69B0;
     inline constexpr uintptr_t Item_432 = 0x92C6AE0;
     inline constexpr uintptr_t Item_433 = 0x92C6D30;
     inline constexpr uintptr_t Item_434 = 0x92C6DC0;
     inline constexpr uintptr_t Item_435 = 0x92C6E50;
     inline constexpr uintptr_t Item_436 = 0x92C6EE0;
     inline constexpr uintptr_t Item_437 = 0x92C6F70;
     inline constexpr uintptr_t Item_438 = 0x92C6FF0;
     inline constexpr uintptr_t Item_439 = 0x92C7080;
     inline constexpr uintptr_t Item_44 = 0x92B1960;
     inline constexpr uintptr_t Item_440 = 0x92C7110;
     inline constexpr uintptr_t Item_441 = 0x92C7260;
     inline constexpr uintptr_t Item_442 = 0x92C73F0;
     inline constexpr uintptr_t Item_443 = 0x92C7540;
     inline constexpr uintptr_t Item_444 = 0x92C7630;
     inline constexpr uintptr_t Item_445 = 0x92C76C0;
     inline constexpr uintptr_t Item_446 = 0x92C77C0;
     inline constexpr uintptr_t Item_447 = 0x92C7850;
     inline constexpr uintptr_t Item_448 = 0x92C7950;
     inline constexpr uintptr_t Item_449 = 0x92C79E0;
     inline constexpr uintptr_t Item_45 = 0x92B19F0;
     inline constexpr uintptr_t Item_450 = 0x92C7A60;
     inline constexpr uintptr_t Item_451 = 0x92C7B80;
     inline constexpr uintptr_t Item_452 = 0x92C7C00;
     inline constexpr uintptr_t Item_453 = 0x92C7CE0;
     inline constexpr uintptr_t Item_454 = 0x92C7D70;
     inline constexpr uintptr_t Item_455 = 0x92C7E90;
     inline constexpr uintptr_t Item_456 = 0x92C7F10;
     inline constexpr uintptr_t Item_457 = 0x92C7F90;
     inline constexpr uintptr_t Item_458 = 0x92C8020;
     inline constexpr uintptr_t Item_459 = 0x92C80C0;
     inline constexpr uintptr_t Item_46 = 0x92B1A80;
     inline constexpr uintptr_t Item_460 = 0x92C8140;
     inline constexpr uintptr_t Item_461 = 0x92C8210;
     inline constexpr uintptr_t Item_462 = 0x92C8290;
     inline constexpr uintptr_t Item_463 = 0x92C8380;
     inline constexpr uintptr_t Item_464 = 0x92C8410;
     inline constexpr uintptr_t Item_465 = 0x92C86E0;
     inline constexpr uintptr_t Item_466 = 0x92C8760;
     inline constexpr uintptr_t Item_467 = 0x92C87F0;
     inline constexpr uintptr_t Item_468 = 0x92C8880;
     inline constexpr uintptr_t Item_469 = 0x92C8910;
     inline constexpr uintptr_t Item_47 = 0x92B1B30;
     inline constexpr uintptr_t Item_470 = 0x92C8990;
     inline constexpr uintptr_t Item_471 = 0x92C8A20;
     inline constexpr uintptr_t Item_472 = 0x92C8AA0;
     inline constexpr uintptr_t Item_473 = 0x92C8B30;
     inline constexpr uintptr_t Item_474 = 0x92C8BC0;
     inline constexpr uintptr_t Item_475 = 0x92C8C50;
     inline constexpr uintptr_t Item_476 = 0x92C8CD0;
     inline constexpr uintptr_t Item_477 = 0x92C8D80;
     inline constexpr uintptr_t Item_478 = 0x92C8E10;
     inline constexpr uintptr_t Item_479 = 0x92C8F20;
     inline constexpr uintptr_t Item_48 = 0x92B1C40;
     inline constexpr uintptr_t Item_480 = 0x92C8FB0;
     inline constexpr uintptr_t Item_481 = 0x92C9030;
     inline constexpr uintptr_t Item_482 = 0x92C90C0;
     inline constexpr uintptr_t Item_483 = 0x92C9160;
     inline constexpr uintptr_t Item_484 = 0x92C9340;
     inline constexpr uintptr_t Item_485 = 0x92C93E0;
     inline constexpr uintptr_t Item_486 = 0x92C9630;
     inline constexpr uintptr_t Item_487 = 0x92C9720;
     inline constexpr uintptr_t Item_488 = 0x92CA0E0;
     inline constexpr uintptr_t Item_489 = 0x92CA1F0;
     inline constexpr uintptr_t Item_49 = 0x92B1CC0;
     inline constexpr uintptr_t Item_490 = 0x92CA500;
     inline constexpr uintptr_t Item_491 = 0x92CA580;
     inline constexpr uintptr_t Item_492 = 0x92CA710;
     inline constexpr uintptr_t Item_493 = 0x92CA7C0;
     inline constexpr uintptr_t Item_494 = 0x92CA870;
     inline constexpr uintptr_t Item_495 = 0x92CB140;
     inline constexpr uintptr_t Item_496 = 0x92CC3E0;
     inline constexpr uintptr_t Item_497 = 0x92CC470;
     inline constexpr uintptr_t Item_498 = 0x92CC540;
     inline constexpr uintptr_t Item_499 = 0x92CC5D0;
     inline constexpr uintptr_t Item_5 = 0x92AF600;
     inline constexpr uintptr_t Item_50 = 0x92B1D80;
     inline constexpr uintptr_t Item_500 = 0x92CC660;
     inline constexpr uintptr_t Item_501 = 0x92CC6F0;
     inline constexpr uintptr_t Item_502 = 0x92CC830;
     inline constexpr uintptr_t Item_503 = 0x92CC8D0;
     inline constexpr uintptr_t Item_504 = 0x92CCBB0;
     inline constexpr uintptr_t Item_505 = 0x92CCC40;
     inline constexpr uintptr_t Item_506 = 0x92CD700;
     inline constexpr uintptr_t Item_507 = 0x92CE960;
     inline constexpr uintptr_t Item_508 = 0x92CEFD0;
     inline constexpr uintptr_t Item_509 = 0x92CF060;
     inline constexpr uintptr_t Item_51 = 0x92B1EF0;
     inline constexpr uintptr_t Item_510 = 0x92CF190;
     inline constexpr uintptr_t Item_511 = 0x92CFE70;
     inline constexpr uintptr_t Item_512 = 0x92CFF00;
     inline constexpr uintptr_t Item_513 = 0x92CFF90;
     inline constexpr uintptr_t Item_514 = 0x92D0020;
     inline constexpr uintptr_t Item_515 = 0x92D00C0;
     inline constexpr uintptr_t Item_516 = 0x92D01B0;
     inline constexpr uintptr_t Item_517 = 0x92D0230;
     inline constexpr uintptr_t Item_518 = 0x92D03B0;
     inline constexpr uintptr_t Item_519 = 0x92D04F0;
     inline constexpr uintptr_t Item_52 = 0x92B1F70;
     inline constexpr uintptr_t Item_520 = 0x92D0680;
     inline constexpr uintptr_t Item_521 = 0x92D0710;
     inline constexpr uintptr_t Item_522 = 0x92D07C0;
     inline constexpr uintptr_t Item_523 = 0x92D0850;
     inline constexpr uintptr_t Item_524 = 0x92D08E0;
     inline constexpr uintptr_t Item_525 = 0x92D0E90;
     inline constexpr uintptr_t Item_526 = 0x92D0FC0;
     inline constexpr uintptr_t Item_527 = 0x92D8D90;
     inline constexpr uintptr_t Item_528 = 0x92D8E20;
     inline constexpr uintptr_t Item_529 = 0x92D8EB0;
     inline constexpr uintptr_t Item_53 = 0x92B1FF0;
     inline constexpr uintptr_t Item_530 = 0x92D8F40;
     inline constexpr uintptr_t Item_531 = 0x92DD050;
     inline constexpr uintptr_t Item_532 = 0x92E9540;
     inline constexpr uintptr_t Item_533 = 0x92E95D0;
     inline constexpr uintptr_t Item_534 = 0x92E9660;
     inline constexpr uintptr_t Item_535 = 0x92F7A80;
     inline constexpr uintptr_t Item_536 = 0x92FF570;
     inline constexpr uintptr_t Item_537 = 0x92FF600;
     inline constexpr uintptr_t Item_538 = 0x9340A40;
     inline constexpr uintptr_t Item_539 = 0x9340AD0;
     inline constexpr uintptr_t Item_54 = 0x92B2080;
     inline constexpr uintptr_t Item_540 = 0x9340B60;
     inline constexpr uintptr_t Item_541 = 0x9340BF0;
     inline constexpr uintptr_t Item_542 = 0x9340C80;
     inline constexpr uintptr_t Item_543 = 0x9340D10;
     inline constexpr uintptr_t Item_544 = 0x9340DA0;
     inline constexpr uintptr_t Item_545 = 0x9340E30;
     inline constexpr uintptr_t Item_546 = 0x9340EC0;
     inline constexpr uintptr_t Item_547 = 0x9340F50;
     inline constexpr uintptr_t Item_548 = 0x9340FE0;
     inline constexpr uintptr_t Item_549 = 0x9341070;
     inline constexpr uintptr_t Item_55 = 0x92B2100;
     inline constexpr uintptr_t Item_550 = 0x9341100;
     inline constexpr uintptr_t Item_551 = 0x9341190;
     inline constexpr uintptr_t Item_552 = 0x9341220;
     inline constexpr uintptr_t Item_553 = 0x93412B0;
     inline constexpr uintptr_t Item_554 = 0x9341340;
     inline constexpr uintptr_t Item_555 = 0x93413D0;
     inline constexpr uintptr_t Item_556 = 0x9341460;
     inline constexpr uintptr_t Item_557 = 0x93414F0;
     inline constexpr uintptr_t Item_558 = 0x9341580;
     inline constexpr uintptr_t Item_559 = 0x9341610;
     inline constexpr uintptr_t Item_56 = 0x92B2190;
     inline constexpr uintptr_t Item_560 = 0x93416A0;
     inline constexpr uintptr_t Item_561 = 0x9341730;
     inline constexpr uintptr_t Item_562 = 0x93417C0;
     inline constexpr uintptr_t Item_563 = 0x9341850;
     inline constexpr uintptr_t Item_564 = 0x9341970;
     inline constexpr uintptr_t Item_565 = 0x9341A00;
     inline constexpr uintptr_t Item_566 = 0x9341A90;
     inline constexpr uintptr_t Item_567 = 0x9341B20;
     inline constexpr uintptr_t Item_568 = 0x9341BB0;
     inline constexpr uintptr_t Item_569 = 0x9341C40;
     inline constexpr uintptr_t Item_57 = 0x92B2270;
     inline constexpr uintptr_t Item_570 = 0x9341CD0;
     inline constexpr uintptr_t Item_571 = 0x9341D60;
     inline constexpr uintptr_t Item_572 = 0x9341DF0;
     inline constexpr uintptr_t Item_573 = 0x9341E80;
     inline constexpr uintptr_t Item_574 = 0x9341F10;
     inline constexpr uintptr_t Item_575 = 0x9341FA0;
     inline constexpr uintptr_t Item_576 = 0x93420C0;
     inline constexpr uintptr_t Item_577 = 0x9342150;
     inline constexpr uintptr_t Item_578 = 0x93421E0;
     inline constexpr uintptr_t Item_579 = 0x9366ED0;
     inline constexpr uintptr_t Item_58 = 0x92B2360;
     inline constexpr uintptr_t Item_580 = 0x9366F60;
     inline constexpr uintptr_t Item_581 = 0x9366FF0;
     inline constexpr uintptr_t Item_582 = 0x9367080;
     inline constexpr uintptr_t Item_583 = 0x9367110;
     inline constexpr uintptr_t Item_584 = 0x93671A0;
     inline constexpr uintptr_t Item_585 = 0x9367230;
     inline constexpr uintptr_t Item_586 = 0x93672C0;
     inline constexpr uintptr_t Item_587 = 0x9367350;
     inline constexpr uintptr_t Item_588 = 0x93673E0;
     inline constexpr uintptr_t Item_589 = 0x9367470;
     inline constexpr uintptr_t Item_59 = 0x92B23F0;
     inline constexpr uintptr_t Item_590 = 0x9367500;
     inline constexpr uintptr_t Item_591 = 0x93692B0;
     inline constexpr uintptr_t Item_592 = 0x9369340;
     inline constexpr uintptr_t Item_593 = 0x936C820;
     inline constexpr uintptr_t Item_594 = 0x936C8B0;
     inline constexpr uintptr_t Item_595 = 0x936C940;
     inline constexpr uintptr_t Item_596 = 0x9374D40;
     inline constexpr uintptr_t Item_597 = 0x937E250;
     inline constexpr uintptr_t Item_598 = 0x937E2E0;
     inline constexpr uintptr_t Item_599 = 0x937E370;
     inline constexpr uintptr_t Item_6 = 0x92AF680;
     inline constexpr uintptr_t Item_60 = 0x92B2500;
     inline constexpr uintptr_t Item_600 = 0x93B0840;
     inline constexpr uintptr_t Item_601 = 0x93B0900;
     inline constexpr uintptr_t Item_602 = 0x93B0990;
     inline constexpr uintptr_t Item_603 = 0x93B0A40;
     inline constexpr uintptr_t Item_604 = 0x93B1100;
     inline constexpr uintptr_t Item_605 = 0x93B11C0;
     inline constexpr uintptr_t Item_606 = 0x93B3550;
     inline constexpr uintptr_t Item_607 = 0x93E1950;
     inline constexpr uintptr_t Item_608 = 0x93E1AA0;
     inline constexpr uintptr_t Item_609 = 0x93E1E90;
     inline constexpr uintptr_t Item_61 = 0x92B2590;
     inline constexpr uintptr_t Item_610 = 0x93E36E0;
     inline constexpr uintptr_t Item_611 = 0x93EAB30;
     inline constexpr uintptr_t Item_612 = 0x9418160;
     inline constexpr uintptr_t Item_613 = 0x942A780;
     inline constexpr uintptr_t Item_614 = 0x942A810;
     inline constexpr uintptr_t Item_615 = 0x944E350;
     inline constexpr uintptr_t Item_616 = 0x944E3E0;
     inline constexpr uintptr_t Item_617 = 0x944E470;
     inline constexpr uintptr_t Item_62 = 0x92B26E0;
     inline constexpr uintptr_t Item_63 = 0x92B2770;
     inline constexpr uintptr_t Item_64 = 0x92B2800;
     inline constexpr uintptr_t Item_65 = 0x92B2890;
     inline constexpr uintptr_t Item_66 = 0x92B2910;
     inline constexpr uintptr_t Item_67 = 0x92B2A30;
     inline constexpr uintptr_t Item_68 = 0x92B2AB0;
     inline constexpr uintptr_t Item_69 = 0x92B2B90;
     inline constexpr uintptr_t Item_7 = 0x92AF820;
     inline constexpr uintptr_t Item_70 = 0x92B2C10;
     inline constexpr uintptr_t Item_71 = 0x92B2D40;
     inline constexpr uintptr_t Item_72 = 0x92B2DC0;
     inline constexpr uintptr_t Item_73 = 0x92B2E40;
     inline constexpr uintptr_t Item_74 = 0x92B2FA0;
     inline constexpr uintptr_t Item_75 = 0x92B3020;
     inline constexpr uintptr_t Item_76 = 0x92B30B0;
     inline constexpr uintptr_t Item_77 = 0x92B3130;
     inline constexpr uintptr_t Item_78 = 0x92B31C0;
     inline constexpr uintptr_t Item_79 = 0x92B3250;
     inline constexpr uintptr_t Item_8 = 0x92AF8F0;
     inline constexpr uintptr_t Item_80 = 0x92B33C0;
     inline constexpr uintptr_t Item_81 = 0x92B3440;
     inline constexpr uintptr_t Item_82 = 0x92B34D0;
     inline constexpr uintptr_t Item_83 = 0x92B3560;
     inline constexpr uintptr_t Item_84 = 0x92B35E0;
     inline constexpr uintptr_t Item_85 = 0x92B3670;
     inline constexpr uintptr_t Item_86 = 0x92B3740;
     inline constexpr uintptr_t Item_87 = 0x92B37C0;
     inline constexpr uintptr_t Item_88 = 0x92B3960;
     inline constexpr uintptr_t Item_89 = 0x92B39F0;
     inline constexpr uintptr_t Item_9 = 0x92AF9C0;
     inline constexpr uintptr_t Item_90 = 0x92B3A80;
     inline constexpr uintptr_t Item_91 = 0x92B3B90;
     inline constexpr uintptr_t Item_92 = 0x92B3C80;
     inline constexpr uintptr_t Item_93 = 0x92B3D00;
     inline constexpr uintptr_t Item_94 = 0x92B3E90;
     inline constexpr uintptr_t Item_95 = 0x92B3F20;
     inline constexpr uintptr_t Item_96 = 0x92B3FA0;
     inline constexpr uintptr_t Item_97 = 0x92B4020;
     inline constexpr uintptr_t Item_98 = 0x92B40B0;
     inline constexpr uintptr_t Item_99 = 0x92B4140;
     inline constexpr uintptr_t JoinSource_ = 0x9335708;
     inline constexpr uintptr_t JsonOptions = 0x8714680;
     inline constexpr uintptr_t KafkaOptions = 0x8714EC8;
     inline constexpr uintptr_t KeyCodeStringFormat_ = 0x9335740;
     inline constexpr uintptr_t KeyCode_ = 0x8B08030;
     inline constexpr uintptr_t KeyEvent___0BA__L_ = 0x940E4F8;
     inline constexpr uintptr_t KeyEvent___0BA__L__2 = 0x94138A0;
     inline constexpr uintptr_t KeyInput = 0x86D31E8;
     inline constexpr uintptr_t KeyInterpolationMode_ = 0x92D84B0;
     inline constexpr uintptr_t KeyValue = 0x870EFB8;
     inline constexpr uintptr_t KeyValueList = 0x870F170;
     inline constexpr uintptr_t KeywordFilterType_ = 0x936C5C0;
     inline constexpr uintptr_t KnownWindow_ = 0x937CEE8;
     inline constexpr uintptr_t LeftRight_ = 0x8AE7560;
     inline constexpr uintptr_t LightAttenuationMode_ = 0x8B717E0;
     inline constexpr uintptr_t LightingStyle_ = 0x8B71700;
     inline constexpr uintptr_t LightingTechnology_ = 0x8B71C10;
     inline constexpr uintptr_t Limb_ = 0x93632D8;
     inline constexpr uintptr_t LineJoinMode_ = 0x8AA5FE0;
     inline constexpr uintptr_t LinkingProtocolCore_ = 0x944D6F8;
     inline constexpr uintptr_t LinkingProtocolOpenUrl = 0x86D2F08;
     inline constexpr uintptr_t LinkingProtocol_ = 0x93E4950;
     inline constexpr uintptr_t ListConfigsRequest = 0x8718D18;
     inline constexpr uintptr_t ListConfigsResponse = 0x8718F30;
     inline constexpr uintptr_t ListEnvironmentsRequest = 0x87190E8;
     inline constexpr uintptr_t ListEnvironmentsResponse = 0x87193E8;
     inline constexpr uintptr_t ListSourcesRequest = 0x87161B8;
     inline constexpr uintptr_t ListSourcesResponse = 0x8716208;
     inline constexpr uintptr_t ListValue = 0x8713998;
     inline constexpr uintptr_t ListenerLocation_ = 0x8B4D980;
     inline constexpr uintptr_t ListenerPositionType_ = 0x8BA8620;
     inline constexpr uintptr_t ListenerType_ = 0x8B4D700;
     inline constexpr uintptr_t LoadCharacterLayeredClothing_ = 0x8B1E190;
     inline constexpr uintptr_t LoadDynamicHeads_ = 0x8B1DBA0;
     inline constexpr uintptr_t LocalIxpOverridesStub = 0x93E1140;
     inline constexpr uintptr_t LocalStorageHandler = 0x92CE3F8;
     inline constexpr uintptr_t LocalStorageManager = 0x8A2CCF8;
     inline constexpr uintptr_t LocationType_ = 0x9335BE8;
     inline constexpr uintptr_t LogRecord = 0x870FDF0;
     inline constexpr uintptr_t LoggingProtocolCore_ = 0x93E4968;
     inline constexpr uintptr_t LogsData = 0x87100E8;
     inline constexpr uintptr_t LuaSourceContainer__int_ = 0x8723340;
     inline constexpr uintptr_t LuauTypeCheckMode_ = 0x8B2C180;
     inline constexpr uintptr_t MakeupType_ = 0x8BC7D20;
     inline constexpr uintptr_t MarketplaceBulkPurchasePromptStatus_ = 0x9335D80;
     inline constexpr uintptr_t MarketplaceItemPurchaseStatus_ = 0x9335E30;
     inline constexpr uintptr_t MarketplaceProductType_ = 0x9336110;
     inline constexpr uintptr_t MarketplaceService = 0x8F61048;
     inline constexpr uintptr_t MatchmakingType_ = 0x8EB4CB0;
     inline constexpr uintptr_t MaterialPattern_ = 0x8B28020;
     inline constexpr uintptr_t MaterialService__bool_ = 0x8722EF8;
     inline constexpr uintptr_t MaterialType_ = 0x8AE8F70;
     inline constexpr uintptr_t Matrix3 = 0x86C1B48;
     inline constexpr uintptr_t Matrix4 = 0x86C18A0;
     inline constexpr uintptr_t MediaConfig = 0x8720518;
     inline constexpr uintptr_t MemProfStorage = 0x92AEB30;
     inline constexpr uintptr_t MemProfStorage_ = 0x92AEB38;
     inline constexpr uintptr_t MembershipType_ = 0x8B19990;
     inline constexpr uintptr_t MemoryPressure_ = 0x93E3530;
     inline constexpr uintptr_t MemoryProfiling__ = 0x93ADB28;
     inline constexpr uintptr_t MergeEnvironmentRequest = 0x871A1D8;
     inline constexpr uintptr_t MergeEnvironmentResponse = 0x871A048;
     inline constexpr uintptr_t MeshAttribute_ = 0x93361F8;
     inline constexpr uintptr_t MeshPartDetailLevel_ = 0x8EB99E0;
     inline constexpr uintptr_t MeshPartHeadsAndAccessories_ = 0x8B2AA00;
     inline constexpr uintptr_t MeshType_ = 0x8AFBBA0;
     inline constexpr uintptr_t MessageBus = 0x8FC3980;
     inline constexpr uintptr_t MessageBus_ = 0x936F5F8;
     inline constexpr uintptr_t MessageOptions = 0x86C4530;
     inline constexpr uintptr_t MessageType_ = 0x9377C80;
     inline constexpr uintptr_t MetadataFieldType_ = 0x92D8560;
     inline constexpr uintptr_t MethodDescriptorProto = 0x86C3AD8;
     inline constexpr uintptr_t MethodOptions = 0x86C3F88;
     inline constexpr uintptr_t MilestoneEvent__ = 0x938DB90;
     inline constexpr uintptr_t MilestoneEvent___10 = 0x93E09C0;
     inline constexpr uintptr_t MilestoneEvent___11 = 0x940EE10;
     inline constexpr uintptr_t MilestoneEvent___12 = 0x942ABF0;
     inline constexpr uintptr_t MilestoneEvent___2 = 0x93DFFE0;
     inline constexpr uintptr_t MilestoneEvent___3 = 0x93E0048;
     inline constexpr uintptr_t MilestoneEvent___4 = 0x93E0088;
     inline constexpr uintptr_t MilestoneEvent___5 = 0x93E0268;
     inline constexpr uintptr_t MilestoneEvent___6 = 0x93E0738;
     inline constexpr uintptr_t MilestoneEvent___7 = 0x93E0778;
     inline constexpr uintptr_t MilestoneEvent___8 = 0x93E07E0;
     inline constexpr uintptr_t MilestoneEvent___9 = 0x93E0820;
     inline constexpr uintptr_t ModelInstance__float_ = 0x8722470;
     inline constexpr uintptr_t ModelLevelOfDetail_ = 0x8AE27F0;
     inline constexpr uintptr_t ModelStreamingBehavior_ = 0x8B2AAE0;
     inline constexpr uintptr_t ModelStreamingMode_ = 0x8AE28D0;
     inline constexpr uintptr_t ModerationResultCategory_ = 0x9336900;
     inline constexpr uintptr_t ModerationResultLabel_ = 0x93369B0;
     inline constexpr uintptr_t ModerationStatus_ = 0x9336B40;
     inline constexpr uintptr_t ModifierKey_ = 0x9336C58;
     inline constexpr uintptr_t MouseButtonEvent___0BA__L_ = 0x940DDC8;
     inline constexpr uintptr_t MouseButtonEvent___0BA__L__2 = 0x9413170;
     inline constexpr uintptr_t MouseInput = 0x86D20D0;
     inline constexpr uintptr_t MouseMode = 0x86D23C8;
     inline constexpr uintptr_t MouseMoveEvent___0BA__L_ = 0x940DB98;
     inline constexpr uintptr_t MouseMoveEvent___0BA__L__2 = 0x9412F40;
     inline constexpr uintptr_t MouseType_ = 0x8B05100;
     inline constexpr uintptr_t MoveState_ = 0x8AD8690;
     inline constexpr uintptr_t MultiCache = 0x8AF6678;
     inline constexpr uintptr_t MuteMic = 0x86D3198;
     inline constexpr uintptr_t MuteState_ = 0x9336EF8;
     inline constexpr uintptr_t NameOcclusion_ = 0x8BCD7D0;
     inline constexpr uintptr_t NativeAdsCore = 0x92D0C48;
     inline constexpr uintptr_t NavigationGenerationScope_ = 0x8AA4BD0;
     inline constexpr uintptr_t NavigationModifierMode_ = 0x8AA3640;
     inline constexpr uintptr_t NavigationPathFollowerStatus_ = 0x8AA33C0;
     inline constexpr uintptr_t NavigationPathStatus_ = 0x92DCF48;
     inline constexpr uintptr_t NegateOperationHiddenHistory_ = 0x8AFBC80;
     inline constexpr uintptr_t NetworkOwnership_ = 0x8AF0780;
     inline constexpr uintptr_t NetworkQualityReportStore_ = 0x936CA08;
     inline constexpr uintptr_t NetworkStatus_ = 0x8F5DB80;
     inline constexpr uintptr_t NoiseType_ = 0x8BF82D0;
     inline constexpr uintptr_t NormalId_ = 0x8AB2F70;
     inline constexpr uintptr_t NotificationButtonType_ = 0x92E78D8;
     inline constexpr uintptr_t NullCache = 0x8AF6758;
     inline constexpr uintptr_t OBB = 0x86C1CF8;
     inline constexpr uintptr_t OfferMedia = 0x8712488;
     inline constexpr uintptr_t OneofDescriptorProto = 0x86C4668;
     inline constexpr uintptr_t OneofOptions = 0x86C2CA8;
     inline constexpr uintptr_t OperationType_ = 0x93370C0;
     inline constexpr uintptr_t Option = 0x8713F60;
     inline constexpr uintptr_t OrientationAlignmentMode_ = 0x8AF5040;
     inline constexpr uintptr_t OrthographicMode_ = 0x8B8C4C0;
     inline constexpr uintptr_t OutfitSource_ = 0x9363628;
     inline constexpr uintptr_t OutfitType_ = 0x93636D0;
     inline constexpr uintptr_t OverrideMouseIconBehavior_ = 0x8B051F0;
     inline constexpr uintptr_t Owner = 0x8715810;
     inline constexpr uintptr_t PIIOptions = 0x8714D00;
     inline constexpr uintptr_t PageMilestoneType_ = 0x936F750;
     inline constexpr uintptr_t PageType_ = 0x936F838;
     inline constexpr uintptr_t PartType_ = 0x8ADEEA0;
     inline constexpr uintptr_t Participant = 0x87207D8;
     inline constexpr uintptr_t ParticipantUpdate = 0x87206D8;
     inline constexpr uintptr_t ParticleEmitter2DEmissionMode_ = 0x8AB9A50;
     inline constexpr uintptr_t ParticleEmitterShapeInOut_ = 0x8B648E0;
     inline constexpr uintptr_t ParticleEmitterShapeStyle_ = 0x8B649C0;
     inline constexpr uintptr_t ParticleEmitterShape_ = 0x8B64800;
     inline constexpr uintptr_t ParticleFlipbookLayout_ = 0x8ABB870;
     inline constexpr uintptr_t ParticleFlipbookMode_ = 0x8ABBB00;
     inline constexpr uintptr_t ParticleFlipbookTextureCompatible_ = 0x93378A0;
     inline constexpr uintptr_t ParticleOrientation_ = 0x8B64720;
     inline constexpr uintptr_t PathStatus_ = 0x8AA1C70;
     inline constexpr uintptr_t PathWaypointAction_ = 0x937D908;
     inline constexpr uintptr_t PathfindingUseImprovedSearch_ = 0x8B2B8D0;
     inline constexpr uintptr_t PaymentsProtocolImpl = 0x92AEFE8;
     inline constexpr uintptr_t PeoplePageLayout_ = 0x8B39280;
     inline constexpr uintptr_t PerformanceOverlayMode_ = 0x93EA470;
     inline constexpr uintptr_t Permission_ = 0x93637E8;
     inline constexpr uintptr_t PermissionsProtocol_ = 0x9452A90;
     inline constexpr uintptr_t PermissionsRequest = 0x86D29E8;
     inline constexpr uintptr_t PermissionsResponse = 0x86D3A80;
     inline constexpr uintptr_t PhysicsSimulationRate_ = 0x9337C90;
     inline constexpr uintptr_t PhysicsSteppingMethod_ = 0x8B2ABC0;
     inline constexpr uintptr_t PinExperienceStatus_ = 0x937D9B0;
     inline constexpr uintptr_t PinShortcutCore = 0x92CA910;
     inline constexpr uintptr_t Ping = 0x871FD08;
     inline constexpr uintptr_t PipelineProbe = 0x86D3768;
     inline constexpr uintptr_t PipelineResp = 0x86D3888;
     inline constexpr uintptr_t PlatformEnum_ = 0x9337DE8;
     inline constexpr uintptr_t PlaybackState_ = 0x8B3D860;
     inline constexpr uintptr_t PlayerActionType_ = 0x9338440;
     inline constexpr uintptr_t PlayerCharacterDestroyBehavior_ = 0x8B2B7F0;
     inline constexpr uintptr_t PlayerChatType_ = 0x92FEEA0;
     inline constexpr uintptr_t PlayerDeviceTrustDecision_ = 0x92FEF48;
     inline constexpr uintptr_t PlayerDeviceTrustLevel_ = 0x8B1A560;
     inline constexpr uintptr_t PlayerExitReason_ = 0x92FF0E0;
     inline constexpr uintptr_t PlayerPlatformActivationStatus_ = 0x9338608;
     inline constexpr uintptr_t PlayerPlatformSpenderStatus_ = 0x9338728;
     inline constexpr uintptr_t PlayerPresence_ = 0x8B19DE0;
     inline constexpr uintptr_t Player____int64_ = 0x8722BC8;
     inline constexpr uintptr_t Player____int64__2 = 0x8722BE8;
     inline constexpr uintptr_t Player____int64__3 = 0x8B1A780;
     inline constexpr uintptr_t Player__int_ = 0x8722BB8;
     inline constexpr uintptr_t Players__int_ = 0x8722B98;
     inline constexpr uintptr_t Players__int__2 = 0x8722BA8;
     inline constexpr uintptr_t Players__int__3 = 0x8B10B20;
     inline constexpr uintptr_t Plugin_ = 0x8BC0628;
     inline constexpr uintptr_t PointerActionEvent___0BA__L_ = 0x940E078;
     inline constexpr uintptr_t PointerActionEvent___0BA__L__2 = 0x9413420;
     inline constexpr uintptr_t Pong = 0x871FDB0;
     inline constexpr uintptr_t PopLatencyGateState_ = 0x8FCA1E8;
     inline constexpr uintptr_t PoseEasingDirection_ = 0x8A89200;
     inline constexpr uintptr_t PoseEasingStyle_ = 0x8A892E0;
     inline constexpr uintptr_t PositionAlignmentMode_ = 0x8AF4660;
     inline constexpr uintptr_t PredictionMode_ = 0x8C11350;
     inline constexpr uintptr_t PredictionStatus_ = 0x93387D8;
     inline constexpr uintptr_t PredictiveStreamingMode_ = 0x8B2B1E0;
     inline constexpr uintptr_t PreferredInput_ = 0x8AB3860;
     inline constexpr uintptr_t PreferredTextSize_ = 0x8AB3970;
     inline constexpr uintptr_t PrefetchDownloadStatus_ = 0x9418560;
     inline constexpr uintptr_t PrimitiveType_ = 0x9338B08;
     inline constexpr uintptr_t PrivilegeType_ = 0x9338C58;
     inline constexpr uintptr_t ProductLocationRestriction_ = 0x9338D78;
     inline constexpr uintptr_t ProductPurchaseChannel_ = 0x9338E20;
     inline constexpr uintptr_t ProductPurchaseDecision_ = 0x9338F08;
     inline constexpr uintptr_t ProfilingControl = 0x86F3690;
     inline constexpr uintptr_t ProjectionType_ = 0x8B8C310;
     inline constexpr uintptr_t PromptAccountLinkResult_ = 0x9338FE8;
     inline constexpr uintptr_t PromptCreateAssetResult_ = 0x9339140;
     inline constexpr uintptr_t PromptCreateAvatarResult_ = 0x9339370;
     inline constexpr uintptr_t PromptCreateOutfitResult_ = 0x9339610;
     inline constexpr uintptr_t PromptCreatePlatformContentResult_ = 0x93397D8;
     inline constexpr uintptr_t PromptExperienceDetailsResult_ = 0x9339A10;
     inline constexpr uintptr_t PromptLinkSharingResult_ = 0x9339A88;
     inline constexpr uintptr_t PromptPublishAssetResult_ = 0x9339B38;
     inline constexpr uintptr_t PropertyStatus_ = 0x8C10F30;
     inline constexpr uintptr_t ProximityDiscoveryCore = 0x92D0C10;
     inline constexpr uintptr_t ProximityPromptExclusivity_ = 0x8B5E1F0;
     inline constexpr uintptr_t ProximityPromptInputType_ = 0x9339D30;
     inline constexpr uintptr_t ProximityPromptStyle_ = 0x8B5E490;
     inline constexpr uintptr_t PurchaseOption_ = 0x9339E48;
     inline constexpr uintptr_t QualityLevel_ = 0x8EB94D0;
     inline constexpr uintptr_t QueueDecision_ = 0x9339EC0;
     inline constexpr uintptr_t R15CollisionType_ = 0x8B1DE30;
     inline constexpr uintptr_t R15PartType_ = 0x93639A8;
     inline constexpr uintptr_t RaycastFilterType_ = 0x936C670;
     inline constexpr uintptr_t ReadCapturesFromGalleryResult_ = 0x9339F38;
     inline constexpr uintptr_t RebaseEnvironmentRequest = 0x871A300;
     inline constexpr uintptr_t RebaseEnvironmentResponse = 0x8719E58;
     inline constexpr uintptr_t ReceiptDecision_ = 0x9339FB0;
     inline constexpr uintptr_t ReceiptType_ = 0x933A028;
     inline constexpr uintptr_t RecommendationActionType_ = 0x93E7D50;
     inline constexpr uintptr_t RecommendationDepartureIntent_ = 0x93E7EE0;
     inline constexpr uintptr_t RecommendationImpressionType_ = 0x93E7F90;
     inline constexpr uintptr_t RecommendationItemContentType_ = 0x93E8008;
     inline constexpr uintptr_t RecommendationItemVisibility_ = 0x93E80B8;
     inline constexpr uintptr_t RecommendationPreferenceTargetType_ = 0x93E8130;
     inline constexpr uintptr_t RecommendationPreferenceType_ = 0x93E81E0;
     inline constexpr uintptr_t Rect2D = 0x86C10A8;
     inline constexpr uintptr_t Ref = 0x8717FB8;
     inline constexpr uintptr_t RejectCharacterDeletions_ = 0x8B2ACA0;
     inline constexpr uintptr_t ReleaseTextBoxFocus = 0x86D36A8;
     inline constexpr uintptr_t RenderFidelity_ = 0x8ADFD70;
     inline constexpr uintptr_t RenderMode_ = 0x8B54460;
     inline constexpr uintptr_t RenderPriority_ = 0x933A2D0;
     inline constexpr uintptr_t RenderQualitySetting_ = 0x8B37F80;
     inline constexpr uintptr_t RenderingCacheOptimizationMode_ = 0x8B29000;
     inline constexpr uintptr_t RenderingTestComparisonMethod_ = 0x8B5A350;
     inline constexpr uintptr_t ReplicateInstanceDestroySetting_ = 0x933A770;
     inline constexpr uintptr_t ReplicationMode_ = 0x8B2BE00;
     inline constexpr uintptr_t RequestDeviceState = 0x871F458;
     inline constexpr uintptr_t ReservedHighlightId_ = 0x8B76D30;
     inline constexpr uintptr_t ResetEnvironmentRequest = 0x8719D38;
     inline constexpr uintptr_t ResetEnvironmentResponse = 0x8719FE0;
     inline constexpr uintptr_t ResolveEnvironmentRequest = 0x8719BB0;
     inline constexpr uintptr_t ResolveEnvironmentResponse = 0x87198E8;
     inline constexpr uintptr_t ResolveRevisionRequest = 0x8718458;
     inline constexpr uintptr_t ResolveRevisionResponse = 0x8718758;
     inline constexpr uintptr_t Resource = 0x870F2C8;
     inline constexpr uintptr_t ResourceLogs = 0x8710150;
     inline constexpr uintptr_t ResourceSpans = 0x870F558;
     inline constexpr uintptr_t Response = 0x87168D8;
     inline constexpr uintptr_t Result_ = 0x933AA18;
     inline constexpr uintptr_t ReturnKeyType_ = 0x8AB0B50;
     inline constexpr uintptr_t ReverbType_ = 0x8B4DDA0;
     inline constexpr uintptr_t RevertEnvironmentRequest = 0x8719EC0;
     inline constexpr uintptr_t RevertEnvironmentResponse = 0x8718828;
     inline constexpr uintptr_t ReviewableContentState_ = 0x933AAC0;
     inline constexpr uintptr_t ReviseEnvironmentRequest = 0x8719A38;
     inline constexpr uintptr_t ReviseEnvironmentResponse = 0x87199D0;
     inline constexpr uintptr_t Revision = 0x8717888;
     inline constexpr uintptr_t RibbonTool_ = 0x9363D60;
     inline constexpr uintptr_t RobloxCtx = 0x87166A8;
     inline constexpr uintptr_t RobloxTelemetryImpl = 0x92CE490;
     inline constexpr uintptr_t RobuxTransferEligibility_ = 0x933AB70;
     inline constexpr uintptr_t RollOffMode_ = 0x8B9A9E0;
     inline constexpr uintptr_t RolloutState_ = 0x8AB4870;
     inline constexpr uintptr_t RolloutValidation_ = 0x8B585A8;
     inline constexpr uintptr_t RolloutValidation__2 = 0x8B58678;
     inline constexpr uintptr_t RolloutValidation__3 = 0x8B58748;
     inline constexpr uintptr_t RolloutValidation__4 = 0x8B588E8;
     inline constexpr uintptr_t RolloutValidation__5 = 0x8B58B58;
     inline constexpr uintptr_t RolloutValidation__6 = 0x8B58C28;
     inline constexpr uintptr_t RotationOrder_ = 0x8A95340;
     inline constexpr uintptr_t RotationType_ = 0x8B37EA0;
     inline constexpr uintptr_t RsvpStatus_ = 0x933AD78;
     inline constexpr uintptr_t RtlTextSupport_ = 0x8AB42C0;
     inline constexpr uintptr_t RtpHeaderExtensionIds = 0x87200E8;
     inline constexpr uintptr_t RtpOptions = 0x8720328;
     inline constexpr uintptr_t RtpPayloadTypeIds = 0x87203B8;
     inline constexpr uintptr_t RunContext_ = 0x8BDFC10;
     inline constexpr uintptr_t RunNamedTest = 0x86F2FA8;
     inline constexpr uintptr_t RunState_ = 0x8B57AF0;
     inline constexpr uintptr_t RuntimeContextStorage_ = 0x92D10D8;
     inline constexpr uintptr_t RuntimeUndoBehavior_ = 0x933AED8;
     inline constexpr uintptr_t SDLGameController = 0x940F298;
     inline constexpr uintptr_t SafeAreaCompatMode_ = 0x8AB6920;
     inline constexpr uintptr_t SafeAreaInsets = 0x86D2428;
     inline constexpr uintptr_t SalesTypeFilter_ = 0x933AF80;
     inline constexpr uintptr_t SampleMethod_ = 0x8B83FC0;
     inline constexpr uintptr_t SandboxedInstanceMode_ = 0x8B2B9B0;
     inline constexpr uintptr_t SaveAvatarThumbnailCustomizationFailure_ = 0x93640A8;
     inline constexpr uintptr_t SaveFilter_DEPRECATED_ = 0x937DBB8;
     inline constexpr uintptr_t ScopeCheckResult_ = 0x933B188;
     inline constexpr uintptr_t ScopeLogs = 0x8710000;
     inline constexpr uintptr_t ScopeSpans = 0x870FAB0;
     inline constexpr uintptr_t ScreenInsetsType_ = 0x8AB6A00;
     inline constexpr uintptr_t ScreenOrientation_ = 0x8AB43D0;
     inline constexpr uintptr_t ScreenProtocolCore_ = 0x936F5E0;
     inline constexpr uintptr_t ScreenshotCaptureResult_ = 0x933B348;
     inline constexpr uintptr_t ScreenshotImage = 0x86C5898;
     inline constexpr uintptr_t ScreenshotMetadata = 0x86C5968;
     inline constexpr uintptr_t ScreenshotMetadata_ClientMetadata = 0x86C5668;
     inline constexpr uintptr_t ScreenshotMetadata_InferenceResult = 0x86C5D68;
     inline constexpr uintptr_t ScreenshotMetadata_InferenceResult_DecisionResult = 0x86C5770;
     inline constexpr uintptr_t ScreenshotSummary = 0x86C5AF8;
     inline constexpr uintptr_t ScriptStoppedReason_ = 0x93641F8;
     inline constexpr uintptr_t ScriptVariableScope_ = 0x9364318;
     inline constexpr uintptr_t ScrollBarInset_ = 0x8AB5EE0;
     inline constexpr uintptr_t ScrollInput = 0x86D2E90;
     inline constexpr uintptr_t ScrollState_ = 0x92E7ED0;
     inline constexpr uintptr_t ScrollingDirection_ = 0x8AB5FD0;
     inline constexpr uintptr_t SdpAnswer = 0x8712638;
     inline constexpr uintptr_t SdpOffer = 0x87121F8;
     inline constexpr uintptr_t Section = 0x8717A00;
     inline constexpr uintptr_t Section_Elem = 0x8717280;
     inline constexpr uintptr_t SecurityCapability_ = 0x93643C8;
     inline constexpr uintptr_t SelectAudioDevice = 0x86D1868;
     inline constexpr uintptr_t SelectionBehavior_ = 0x8ACAF10;
     inline constexpr uintptr_t SelfViewPosition_ = 0x933B4A0;
     inline constexpr uintptr_t SendBatchRequest = 0x87159B8;
     inline constexpr uintptr_t SendBatchResponse = 0x8715D98;
     inline constexpr uintptr_t SendEventRequest = 0x8715A78;
     inline constexpr uintptr_t SendEventResponse = 0x8715B38;
     inline constexpr uintptr_t SendOptimizedBatchRequest = 0x8715CE0;
     inline constexpr uintptr_t SendOptimizedBatchRequest_SubBatch = 0x8715DE8;
     inline constexpr uintptr_t SendOptimizedBatchResponse = 0x8715D48;
     inline constexpr uintptr_t SendUniformBatchRequest = 0x8715B88;
     inline constexpr uintptr_t SendUniformBatchResponse = 0x8715C90;
     inline constexpr uintptr_t SensorMode_ = 0x8AE92C0;
     inline constexpr uintptr_t SensorUpdateType_ = 0x8AD8CF0;
     inline constexpr uintptr_t SerializationFormat_ = 0x933B5B8;
     inline constexpr uintptr_t ServerHello = 0x871FA78;
     inline constexpr uintptr_t ServerHello_ResumeData = 0x871F708;
     inline constexpr uintptr_t ServiceContractOptions = 0x86C5568;
     inline constexpr uintptr_t ServiceDescriptorProto = 0x86C3240;
     inline constexpr uintptr_t ServiceOptions = 0x86C5000;
     inline constexpr uintptr_t SessionAppEventsHandler = 0x92F7250;
     inline constexpr uintptr_t SessionAppEventsHandler_ = 0x92F7258;
     inline constexpr uintptr_t SessionManager = 0x944DB10;
     inline constexpr uintptr_t SessionManager_ = 0x944DB18;
     inline constexpr uintptr_t SessionizedEventIngest = 0x944DAE0;
     inline constexpr uintptr_t SessionizedEventIngest_ = 0x944DAE8;
     inline constexpr uintptr_t SetAppStorageItem = 0x86D28F0;
     inline constexpr uintptr_t SetFrameRate = 0x86D2890;
     inline constexpr uintptr_t SetReceiveStates = 0x8720FB0;
     inline constexpr uintptr_t SetReceiveStates_State = 0x8721018;
     inline constexpr uintptr_t SetResolution = 0x86D39C0;
     inline constexpr uintptr_t SetScreenOrientation = 0x86D3708;
     inline constexpr uintptr_t SetSelfState = 0x87214D8;
     inline constexpr uintptr_t SetSlotBudget = 0x8721478;
     inline constexpr uintptr_t SetUserSetting = 0x86D3B30;
     inline constexpr uintptr_t Settings = 0x8717EA8;
     inline constexpr uintptr_t Settings_Map = 0x8717A68;
     inline constexpr uintptr_t Settings_Node = 0x8717748;
     inline constexpr uintptr_t SfuEnvelope = 0x871F628;
     inline constexpr uintptr_t SfuEnvelope_V1 = 0x871F7C0;
     inline constexpr uintptr_t SfuInfo = 0x871F0E8;
     inline constexpr uintptr_t ShowAdResult_ = 0x9369130;
     inline constexpr uintptr_t ShowKeyboard = 0x86D2A78;
     inline constexpr uintptr_t SignalBehavior_ = 0x8B2AE60;
     inline constexpr uintptr_t SimulationMode_ = 0x8BA88A0;
     inline constexpr uintptr_t SingleSurfaceAppImpl = 0x876F2C0;
     inline constexpr uintptr_t SinkOptions = 0x8714620;
     inline constexpr uintptr_t SizeConstraint_ = 0x8AC81E0;
     inline constexpr uintptr_t SizingMode_ = 0x8AB2BF0;
     inline constexpr uintptr_t SlimEligibilityProblemType_ = 0x933B7F8;
     inline constexpr uintptr_t SlimTintMode_ = 0x933B918;
     inline constexpr uintptr_t SlimTranscoderStatus_ = 0x8B6FC70;
     inline constexpr uintptr_t SlimViewContext_ = 0x933BB90;
     inline constexpr uintptr_t SlotAssignment = 0x87205D8;
     inline constexpr uintptr_t SlotDescription = 0x8720418;
     inline constexpr uintptr_t Smoke__float_ = 0x8722DB8;
     inline constexpr uintptr_t Smoke__float__2 = 0x8722DC8;
     inline constexpr uintptr_t Smoke__float__3 = 0x8722DD8;
     inline constexpr uintptr_t SoftwareOcclusionImpl_ = 0x9262F18;
     inline constexpr uintptr_t SortDirection_ = 0x933BC40;
     inline constexpr uintptr_t SortOrder_ = 0x8AA8820;
     inline constexpr uintptr_t SoundService = 0x92CF2C8;
     inline constexpr uintptr_t Sound__bool_ = 0x8723200;
     inline constexpr uintptr_t Sound__bool__2 = 0x8B9E700;
     inline constexpr uintptr_t Sound__double_ = 0x87231F0;
     inline constexpr uintptr_t Sound__float_ = 0x8723210;
     inline constexpr uintptr_t Sound__float__2 = 0x8723220;
     inline constexpr uintptr_t Sound__float__3 = 0x8723230;
     inline constexpr uintptr_t Source = 0x8716760;
     inline constexpr uintptr_t SourceCodeInfo = 0x86C3820;
     inline constexpr uintptr_t SourceCodeInfo_Location = 0x86C34C8;
     inline constexpr uintptr_t SourceContext = 0x8714160;
     inline constexpr uintptr_t Sources = 0x8716870;
     inline constexpr uintptr_t Span = 0x870F840;
     inline constexpr uintptr_t Span_Event = 0x870F468;
     inline constexpr uintptr_t Span_Link = 0x870F6F0;
     inline constexpr uintptr_t SpecialKey_ = 0x92E81B8;
     inline constexpr uintptr_t SquashEnvironmentRequest = 0x871A0B0;
     inline constexpr uintptr_t SquashEnvironmentResponse = 0x871A428;
     inline constexpr uintptr_t StartCorner_ = 0x8AA8E00;
     inline constexpr uintptr_t StartupController_ = 0x940D1A8;
     inline constexpr uintptr_t StateObjectFieldType_DEPRECATED_ = 0x9364F68;
     inline constexpr uintptr_t StateReferenceFrame_ = 0x933BCB0;
     inline constexpr uintptr_t StateType_ = 0x8BCD8B0;
     inline constexpr uintptr_t Status = 0x870F648;
     inline constexpr uintptr_t StepFrequency_ = 0x933BD60;
     inline constexpr uintptr_t StorageStatsReporter = 0x9262C78;
     inline constexpr uintptr_t StorageStatsReporter_ = 0x9262C80;
     inline constexpr uintptr_t StreamOutBehavior_ = 0x8B2B100;
     inline constexpr uintptr_t StreamingIntegrityMode_ = 0x8B2B480;
     inline constexpr uintptr_t StreamingPauseMode_ = 0x8B2B560;
     inline constexpr uintptr_t StringSharedBufferImpl = 0x8B2D810;
     inline constexpr uintptr_t StringSharedBufferImpl_ = 0x8B2D818;
     inline constexpr uintptr_t StringSharedBufferImpl_2 = 0x8B2D820;
     inline constexpr uintptr_t StringSharedBufferImpl_3 = 0x8B74A30;
     inline constexpr uintptr_t StringSharedBufferImpl_4 = 0x8B74A40;
     inline constexpr uintptr_t StringSharedBufferImpl_5 = 0x8EB4130;
     inline constexpr uintptr_t StringSharedBufferImpl_6 = 0x8EB4140;
     inline constexpr uintptr_t StringSharedBufferImpl_7 = 0x8EB4150;
     inline constexpr uintptr_t StringSharedBufferImpl_8 = 0x8EB4160;
     inline constexpr uintptr_t StringSharedBufferImpl__2 = 0x8B2D828;
     inline constexpr uintptr_t StringSharedBufferImpl__3 = 0x8B74A38;
     inline constexpr uintptr_t StringSharedBufferImpl__4 = 0x8B74A48;
     inline constexpr uintptr_t StringSharedBufferImpl__5 = 0x8EB4138;
     inline constexpr uintptr_t StringSharedBufferImpl__6 = 0x8EB4148;
     inline constexpr uintptr_t StringSharedBufferImpl__7 = 0x8EB4158;
     inline constexpr uintptr_t StringSharedBufferImpl__8 = 0x8EB4168;
     inline constexpr uintptr_t StringValue = 0x86C29E8;
     inline constexpr uintptr_t StrokeSizingMode_ = 0x8AA5C60;
     inline constexpr uintptr_t Struct = 0x8713A00;
     inline constexpr uintptr_t StudioAction_ = 0x9365520;
     inline constexpr uintptr_t StudioCaptureScreenshotFormat_ = 0x933C0E8;
     inline constexpr uintptr_t StudioCloseMode_ = 0x9365758;
     inline constexpr uintptr_t StudioGameStateType_ = 0x8BC1040;
     inline constexpr uintptr_t StudioPlaceUpdateFailureReason_ = 0x9365838;
     inline constexpr uintptr_t Style_ = 0x937DC60;
     inline constexpr uintptr_t SubscriptionExpirationReason_ = 0x933C160;
     inline constexpr uintptr_t SubscriptionPaymentStatus_ = 0x933C280;
     inline constexpr uintptr_t SubscriptionPeriod_ = 0x933C2F0;
     inline constexpr uintptr_t SubscriptionState_ = 0x933C328;
     inline constexpr uintptr_t SurfaceConstraint_ = 0x933C448;
     inline constexpr uintptr_t SurfaceGuiShape_ = 0x8AB2B10;
     inline constexpr uintptr_t SurfaceType_ = 0x8AF0210;
     inline constexpr uintptr_t SyncConflictResolution_ = 0x933C758;
     inline constexpr uintptr_t SyncText = 0x86D27A0;
     inline constexpr uintptr_t SystemDialogHandler = 0x94182A8;
     inline constexpr uintptr_t SystemThemeProtocol = 0x92D0C80;
     inline constexpr uintptr_t SystemThemeValue_ = 0x93658B0;
     inline constexpr uintptr_t TableMajorAxis_ = 0x8AA5830;
     inline constexpr uintptr_t TelemetryBackend_ = 0x933C808;
     inline constexpr uintptr_t TelemetryStandardizedField_ = 0x933C9D0;
     inline constexpr uintptr_t TeleportResult_ = 0x933CC40;
     inline constexpr uintptr_t TeleportService_TeleportMethod_ = 0x933CE00;
     inline constexpr uintptr_t TeleportService_TeleportState_ = 0x933CFF8;
     inline constexpr uintptr_t TeleportService_TeleportType_ = 0x933D110;
     inline constexpr uintptr_t TerrainAcquisitionMethod_ = 0x8B26B10;
     inline constexpr uintptr_t TerrainFace_ = 0x8B27F40;
     inline constexpr uintptr_t TerrainLiquidMergeOperation_ = 0x933D570;
     inline constexpr uintptr_t TerrainSolidMergeOperation_ = 0x933D690;
     inline constexpr uintptr_t TestCaseStatus_ = 0x8B43910;
     inline constexpr uintptr_t TestControlsRequest = 0x86F3248;
     inline constexpr uintptr_t TestControlsResponse = 0x86F30F8;
     inline constexpr uintptr_t TestEntry = 0x86F3C98;
     inline constexpr uintptr_t TestRunStatus_ = 0x8B42A90;
     inline constexpr uintptr_t TestRunSummary = 0x86F39F8;
     inline constexpr uintptr_t TestService__bool_ = 0x8722D48;
     inline constexpr uintptr_t TestStatus = 0x86F3B58;
     inline constexpr uintptr_t TestsList = 0x86F3768;
     inline constexpr uintptr_t TextBoxState = 0x86D2538;
     inline constexpr uintptr_t TextBox__bool_ = 0x87222D0;
     inline constexpr uintptr_t TextBox__float_ = 0x87222C0;
     inline constexpr uintptr_t TextChannelDisplayMode_ = 0x8BDA200;
     inline constexpr uintptr_t TextChatCommandMatchMode_ = 0x8BB7FB0;
     inline constexpr uintptr_t TextChatMessageStatus_ = 0x8BB6C20;
     inline constexpr uintptr_t TextDirection_ = 0x8AACDD0;
     inline constexpr uintptr_t TextFilterContext_ = 0x933DAD0;
     inline constexpr uintptr_t TextInput = 0x86D1F70;
     inline constexpr uintptr_t TextInputType_ = 0x8AB13B0;
     inline constexpr uintptr_t TextLabel = 0x938CE98;
     inline constexpr uintptr_t TextLabel__bool_ = 0x8722270;
     inline constexpr uintptr_t TextLabel__float_ = 0x8722260;
     inline constexpr uintptr_t TextSource____int64_ = 0x87232B0;
     inline constexpr uintptr_t TextTruncate_ = 0x8AAD390;
     inline constexpr uintptr_t TextureMode_ = 0x8B0DFE0;
     inline constexpr uintptr_t TexturePackAlphaMode_ = 0x8B49260;
     inline constexpr uintptr_t TexturePackGenerator__ = 0x92CE570;
     inline constexpr uintptr_t TextureQueryType_ = 0x933DCC8;
     inline constexpr uintptr_t ThreadLocalContextStorage = 0x92D10D0;
     inline constexpr uintptr_t ThreadPoolConfig_ = 0x8B48390;
     inline constexpr uintptr_t ThreadsafePool_ = 0x944EA00;
     inline constexpr uintptr_t ThrottlingPriority_ = 0x933E010;
     inline constexpr uintptr_t ThumbnailSize_ = 0x92FF208;
     inline constexpr uintptr_t ThumbnailType_ = 0x92FF390;
     inline constexpr uintptr_t TimerData__ = 0x932C888;
     inline constexpr uintptr_t TimerTickerJob__ = 0x8FC3420;
     inline constexpr uintptr_t Timestamp = 0x8720B18;
     inline constexpr uintptr_t TitleBarControlsPosition_ = 0x937DCD0;
     inline constexpr uintptr_t TitleBarMode_ = 0x937DD80;
     inline constexpr uintptr_t ToastNotificationsProtocolCore_ = 0x9450398;
     inline constexpr uintptr_t ToastWrapper_ = 0x938DB38;
     inline constexpr uintptr_t TonemapperPreset_ = 0x8AFB2A0;
     inline constexpr uintptr_t TopBottom_ = 0x8AE7640;
     inline constexpr uintptr_t TorsionSpringConstraint__bool_ = 0x8722430;
     inline constexpr uintptr_t TorsionSpringConstraint__bool__2 = 0x8AD6180;
     inline constexpr uintptr_t TouchCameraMovementMode_ = 0x8B383A0;
     inline constexpr uintptr_t TouchEvent___0BA__L_ = 0x940E348;
     inline constexpr uintptr_t TouchEvent___0BA__L__2 = 0x94136F0;
     inline constexpr uintptr_t TouchInput = 0x86D32E8;
     inline constexpr uintptr_t TouchMovementMode_ = 0x8B38550;
     inline constexpr uintptr_t TouchSourceRequest = 0x87164A0;
     inline constexpr uintptr_t TouchSourceResponse = 0x8716320;
     inline constexpr uintptr_t TraceState_ = 0x92D1028;
     inline constexpr uintptr_t TracesData = 0x870F3A8;
     inline constexpr uintptr_t TrackerError_ = 0x9365CF0;
     inline constexpr uintptr_t TrackerExtrapolationFlagMode_ = 0x8BB2DA0;
     inline constexpr uintptr_t TrackerFaceTrackingStatus_ = 0x8BD7720;
     inline constexpr uintptr_t TrackerLodFlagMode_ = 0x8BB2CC0;
     inline constexpr uintptr_t TrackerLodValueMode_ = 0x8BB2E80;
     inline constexpr uintptr_t TrackerMode_ = 0x8A88240;
     inline constexpr uintptr_t TrackerPromptEvent_ = 0x93663F0;
     inline constexpr uintptr_t TrackerType_ = 0x8A88090;
     inline constexpr uintptr_t TriStateBoolean_ = 0x8C00F40;
     inline constexpr uintptr_t TriangleMeshPart__int_ = 0x8722400;
     inline constexpr uintptr_t TrieSnapshot_ = 0x92583F0;
     inline constexpr uintptr_t TurnBlob = 0x871F3F0;
     inline constexpr uintptr_t TurnBlob_V1 = 0x871EF10;
     inline constexpr uintptr_t TurnInfo = 0x871F1A0;
     inline constexpr uintptr_t TweenStatus_ = 0x937DDF8;
     inline constexpr uintptr_t Type = 0x8714008;
     inline constexpr uintptr_t Type_ = 0x8A8B5E0;
     inline constexpr uintptr_t Type_10 = 0x8AA3D60;
     inline constexpr uintptr_t Type_100 = 0x8BBBE90;
     inline constexpr uintptr_t Type_101 = 0x8BC0EA0;
     inline constexpr uintptr_t Type_102 = 0x8BC2590;
     inline constexpr uintptr_t Type_103 = 0x8BC6F90;
     inline constexpr uintptr_t Type_104 = 0x8BC7B80;
     inline constexpr uintptr_t Type_105 = 0x8BCCDC0;
     inline constexpr uintptr_t Type_106 = 0x8BD95E0;
     inline constexpr uintptr_t Type_107 = 0x8BDB1A0;
     inline constexpr uintptr_t Type_108 = 0x8BDB270;
     inline constexpr uintptr_t Type_109 = 0x8BDDF20;
     inline constexpr uintptr_t Type_11 = 0x8AA5000;
     inline constexpr uintptr_t Type_110 = 0x8BF0EC0;
     inline constexpr uintptr_t Type_111 = 0x8BF0F90;
     inline constexpr uintptr_t Type_112 = 0x8BF2930;
     inline constexpr uintptr_t Type_113 = 0x8BF3110;
     inline constexpr uintptr_t Type_114 = 0x8BF5D40;
     inline constexpr uintptr_t Type_115 = 0x8C02B60;
     inline constexpr uintptr_t Type_116 = 0x8C09F30;
     inline constexpr uintptr_t Type_117 = 0x8C0AED0;
     inline constexpr uintptr_t Type_118 = 0x8C0D030;
     inline constexpr uintptr_t Type_119 = 0x8C0D100;
     inline constexpr uintptr_t Type_12 = 0x8AA71E0;
     inline constexpr uintptr_t Type_120 = 0x8C0F310;
     inline constexpr uintptr_t Type_121 = 0x8C10E60;
     inline constexpr uintptr_t Type_13 = 0x8AAA220;
     inline constexpr uintptr_t Type_14 = 0x8AAA2F0;
     inline constexpr uintptr_t Type_15 = 0x8AADCB0;
     inline constexpr uintptr_t Type_16 = 0x8AB2E70;
     inline constexpr uintptr_t Type_17 = 0x8AB46D0;
     inline constexpr uintptr_t Type_18 = 0x8AB6C70;
     inline constexpr uintptr_t Type_19 = 0x8ABC660;
     inline constexpr uintptr_t Type_2 = 0x8A8AE90;
     inline constexpr uintptr_t Type_20 = 0x8AC21A0;
     inline constexpr uintptr_t Type_21 = 0x8AC2B60;
     inline constexpr uintptr_t Type_22 = 0x8AC52C0;
     inline constexpr uintptr_t Type_23 = 0x8AC9C30;
     inline constexpr uintptr_t Type_24 = 0x8ACAE20;
     inline constexpr uintptr_t Type_25 = 0x8ACB9F0;
     inline constexpr uintptr_t Type_26 = 0x8ACF910;
     inline constexpr uintptr_t Type_27 = 0x8AD33C0;
     inline constexpr uintptr_t Type_28 = 0x8AD3A40;
     inline constexpr uintptr_t Type_29 = 0x8AD4330;
     inline constexpr uintptr_t Type_3 = 0x8A8C940;
     inline constexpr uintptr_t Type_30 = 0x8AD8280;
     inline constexpr uintptr_t Type_31 = 0x8AD8350;
     inline constexpr uintptr_t Type_32 = 0x8AD9010;
     inline constexpr uintptr_t Type_33 = 0x8ADA0B0;
     inline constexpr uintptr_t Type_34 = 0x8AE0290;
     inline constexpr uintptr_t Type_35 = 0x8AE1D60;
     inline constexpr uintptr_t Type_36 = 0x8AE1E30;
     inline constexpr uintptr_t Type_37 = 0x8AE2310;
     inline constexpr uintptr_t Type_38 = 0x8AE4F50;
     inline constexpr uintptr_t Type_39 = 0x8AE91F0;
     inline constexpr uintptr_t Type_4 = 0x8A922F0;
     inline constexpr uintptr_t Type_40 = 0x8AE9540;
     inline constexpr uintptr_t Type_41 = 0x8AE97B0;
     inline constexpr uintptr_t Type_42 = 0x8AE9BC0;
     inline constexpr uintptr_t Type_43 = 0x8AEA0A0;
     inline constexpr uintptr_t Type_44 = 0x8AEE0A0;
     inline constexpr uintptr_t Type_45 = 0x8B06C30;
     inline constexpr uintptr_t Type_46 = 0x8B06D00;
     inline constexpr uintptr_t Type_47 = 0x8B08B00;
     inline constexpr uintptr_t Type_48 = 0x8B0A7E0;
     inline constexpr uintptr_t Type_49 = 0x8B0D2E0;
     inline constexpr uintptr_t Type_5 = 0x8A928F0;
     inline constexpr uintptr_t Type_50 = 0x8B10360;
     inline constexpr uintptr_t Type_51 = 0x8B16D30;
     inline constexpr uintptr_t Type_52 = 0x8B17480;
     inline constexpr uintptr_t Type_53 = 0x8B17620;
     inline constexpr uintptr_t Type_54 = 0x8B18A70;
     inline constexpr uintptr_t Type_55 = 0x8B1DD60;
     inline constexpr uintptr_t Type_56 = 0x8B1EB60;
     inline constexpr uintptr_t Type_57 = 0x8B29850;
     inline constexpr uintptr_t Type_58 = 0x8B29D30;
     inline constexpr uintptr_t Type_59 = 0x8B2CF90;
     inline constexpr uintptr_t Type_6 = 0x8A95C40;
     inline constexpr uintptr_t Type_60 = 0x8B3D480;
     inline constexpr uintptr_t Type_61 = 0x8B4D8B0;
     inline constexpr uintptr_t Type_62 = 0x8B519B0;
     inline constexpr uintptr_t Type_63 = 0x8B54050;
     inline constexpr uintptr_t Type_64 = 0x8B54750;
     inline constexpr uintptr_t Type_65 = 0x8B54820;
     inline constexpr uintptr_t Type_66 = 0x8B582E0;
     inline constexpr uintptr_t Type_67 = 0x8B5C860;
     inline constexpr uintptr_t Type_68 = 0x8B5D900;
     inline constexpr uintptr_t Type_69 = 0x8B60140;
     inline constexpr uintptr_t Type_7 = 0x8A9D860;
     inline constexpr uintptr_t Type_70 = 0x8B65340;
     inline constexpr uintptr_t Type_71 = 0x8B6F930;
     inline constexpr uintptr_t Type_72 = 0x8B6FA00;
     inline constexpr uintptr_t Type_73 = 0x8B71D90;
     inline constexpr uintptr_t Type_74 = 0x8B73250;
     inline constexpr uintptr_t Type_75 = 0x8B766A0;
     inline constexpr uintptr_t Type_76 = 0x8B785A0;
     inline constexpr uintptr_t Type_77 = 0x8B7BD40;
     inline constexpr uintptr_t Type_78 = 0x8B7F580;
     inline constexpr uintptr_t Type_79 = 0x8B84CC0;
     inline constexpr uintptr_t Type_8 = 0x8A9E7A0;
     inline constexpr uintptr_t Type_80 = 0x8B85310;
     inline constexpr uintptr_t Type_81 = 0x8B853E0;
     inline constexpr uintptr_t Type_82 = 0x8B854B0;
     inline constexpr uintptr_t Type_83 = 0x8B86110;
     inline constexpr uintptr_t Type_84 = 0x8B8B930;
     inline constexpr uintptr_t Type_85 = 0x8B8DBA0;
     inline constexpr uintptr_t Type_86 = 0x8B96850;
     inline constexpr uintptr_t Type_87 = 0x8B9E400;
     inline constexpr uintptr_t Type_88 = 0x8BA0860;
     inline constexpr uintptr_t Type_89 = 0x8BA12F0;
     inline constexpr uintptr_t Type_9 = 0x8AA25F0;
     inline constexpr uintptr_t Type_90 = 0x8BA8700;
     inline constexpr uintptr_t Type_91 = 0x8BAC070;
     inline constexpr uintptr_t Type_92 = 0x8BAD9C0;
     inline constexpr uintptr_t Type_93 = 0x8BAE400;
     inline constexpr uintptr_t Type_94 = 0x8BB6810;
     inline constexpr uintptr_t Type_95 = 0x8BB68E0;
     inline constexpr uintptr_t Type_96 = 0x8BB7110;
     inline constexpr uintptr_t Type_97 = 0x8BB71E0;
     inline constexpr uintptr_t Type_98 = 0x8BB8200;
     inline constexpr uintptr_t Type_99 = 0x8BB8CF0;
     inline constexpr uintptr_t UIBlurStrength_ = 0x8AAB610;
     inline constexpr uintptr_t UICaptureMode_ = 0x93E3650;
     inline constexpr uintptr_t UICorner = 0x937E738;
     inline constexpr uintptr_t UIDragDetectorBoundingBehavior_ = 0x8AAA050;
     inline constexpr uintptr_t UIDragDetectorDragRelativity_ = 0x8AA9E90;
     inline constexpr uintptr_t UIDragDetectorDragSpace_ = 0x8AA9F70;
     inline constexpr uintptr_t UIDragDetectorDragStyle_ = 0x8AA9CD0;
     inline constexpr uintptr_t UIDragDetectorResponseStyle_ = 0x8AA9DB0;
     inline constexpr uintptr_t UIDragSpeedAxisMapping_ = 0x8AAA490;
     inline constexpr uintptr_t UIFlexAlignment_ = 0x8AA7E80;
     inline constexpr uintptr_t UIFlexMode_ = 0x8AA9580;
     inline constexpr uintptr_t UIInteractionMode_ = 0x8AB45F0;
     inline constexpr uintptr_t UInt32Value = 0x86C2AC8;
     inline constexpr uintptr_t UInt64Value = 0x86C2C48;
     inline constexpr uintptr_t UiMessageType_ = 0x92E9128;
     inline constexpr uintptr_t UninterpretedOption = 0x86C30D8;
     inline constexpr uintptr_t UninterpretedOption_NamePart = 0x86C50D0;
     inline constexpr uintptr_t UnmuteMic = 0x86D2FE8;
     inline constexpr uintptr_t UpdateCallState = 0x871F930;
     inline constexpr uintptr_t UpdateDeviceState = 0x8720F28;
     inline constexpr uintptr_t UpdateMediaConfig = 0x871F758;
     inline constexpr uintptr_t UpdateSourceRequest = 0x8715F00;
     inline constexpr uintptr_t UpdateSourceResponse = 0x8716018;
     inline constexpr uintptr_t UpdateState_ = 0x933E408;
     inline constexpr uintptr_t UploadCaptureResult_ = 0x933E528;
     inline constexpr uintptr_t UploadScreenshotRequest = 0x86C5DD0;
     inline constexpr uintptr_t UploadScreenshotRequest_ClientCaptureAuth = 0x86C63B8;
     inline constexpr uintptr_t UploadScreenshotResponse = 0x86C5FB0;
     inline constexpr uintptr_t UsageContext_ = 0x8B9E4D0;
     inline constexpr uintptr_t UserAcquisitionSource_ = 0x933E760;
     inline constexpr uintptr_t UserCFrame_ = 0x8B2F2F0;
     inline constexpr uintptr_t UserIdMode_ = 0x8B19B50;
     inline constexpr uintptr_t UserInputState_ = 0x8B08110;
     inline constexpr uintptr_t UserInputType_ = 0x8B08210;
     inline constexpr uintptr_t UserNewReturningStatus_ = 0x933F060;
     inline constexpr uintptr_t UserReturnStatus_ = 0x933F110;
     inline constexpr uintptr_t VRComfortSetting_ = 0x8B39000;
     inline constexpr uintptr_t VRControllerModelMode_ = 0x8B2F130;
     inline constexpr uintptr_t VRDeviceType_ = 0x9366428;
     inline constexpr uintptr_t VRLaserPointerMode_ = 0x8B2F210;
     inline constexpr uintptr_t VRPresentationMode_ = 0x8B2F4B0;
     inline constexpr uintptr_t VRSafetyBubbleMode_ = 0x8B388A0;
     inline constexpr uintptr_t VRScaling_ = 0x8B2EF80;
     inline constexpr uintptr_t VRSessionState_ = 0x8B2F3D0;
     inline constexpr uintptr_t VRTouchpadMode_ = 0x933F6E0;
     inline constexpr uintptr_t VRTouchpad_ = 0x933F670;
     inline constexpr uintptr_t ValidateEntryRequest = 0x8718C48;
     inline constexpr uintptr_t ValidateEntryResponse = 0x8718AD8;
     inline constexpr uintptr_t ValidationPayload = 0x86F34C0;
     inline constexpr uintptr_t ValidationRequest = 0x86F3538;
     inline constexpr uintptr_t ValidationResult = 0x86F3358;
     inline constexpr uintptr_t Value = 0x8713868;
     inline constexpr uintptr_t Vector3 = 0x86C16A0;
     inline constexpr uintptr_t Vector4 = 0x86C1DB8;
     inline constexpr uintptr_t VehicleSeat__float_ = 0x87223C0;
     inline constexpr uintptr_t VehicleSeat__float__2 = 0x87223D0;
     inline constexpr uintptr_t VelocityConstraintMode_ = 0x8AE4680;
     inline constexpr uintptr_t VerifiedLevel_ = 0x92FF4E0;
     inline constexpr uintptr_t VerticalAlignment_ = 0x8AA8910;
     inline constexpr uintptr_t VerticalScrollBarPosition_ = 0x8AB61A0;
     inline constexpr uintptr_t VibrationMotor_ = 0x933F788;
     inline constexpr uintptr_t VideoBegin = 0x86F4760;
     inline constexpr uintptr_t VideoBinaryAbort = 0x86F4340;
     inline constexpr uintptr_t VideoBinaryBegin = 0x86F4480;
     inline constexpr uintptr_t VideoBinaryEnd = 0x86F4680;
     inline constexpr uintptr_t VideoCaptureResult_ = 0x933F8D8;
     inline constexpr uintptr_t VideoCaptureStartedResult_ = 0x933F9C0;
     inline constexpr uintptr_t VideoChunk = 0x86F4128;
     inline constexpr uintptr_t VideoDeviceCaptureQuality_ = 0x8B9BDA0;
     inline constexpr uintptr_t VideoEnd = 0x86F4260;
     inline constexpr uintptr_t VideoError_ = 0x933FBC8;
     inline constexpr uintptr_t VideoFrame__bool_ = 0x87230B8;
     inline constexpr uintptr_t VideoFrame__double_ = 0x87230C8;
     inline constexpr uintptr_t VideoJob__ = 0x876F788;
     inline constexpr uintptr_t VideoSampleSize_ = 0x8B997F0;
     inline constexpr uintptr_t VideoUsage_ = 0x8B998D0;
     inline constexpr uintptr_t ViewMode_ = 0x8EB9EE0;
     inline constexpr uintptr_t ViolativeDMInstances = 0x8713590;
     inline constexpr uintptr_t ViolativeDMInstances_BoundingBox = 0x87137B8;
     inline constexpr uintptr_t ViolativeDMInstances_ViolativeDetection = 0x8713640;
     inline constexpr uintptr_t VirtualCursorMode_ = 0x8AB44E0;
     inline constexpr uintptr_t VirtualInputMode_ = 0x9451A00;
     inline constexpr uintptr_t VisiblePlayer = 0x86C0E18;
     inline constexpr uintptr_t VisualStyle_ = 0x8B77920;
     inline constexpr uintptr_t VisualTrussStyle_ = 0x8AD4CF0;
     inline constexpr uintptr_t VoiceChatDistanceAttenuationType_ = 0x8B30840;
     inline constexpr uintptr_t VoiceChatState_ = 0x8F62580;
     inline constexpr uintptr_t VoiceClientLeaveReasons_ = 0x944E010;
     inline constexpr uintptr_t VoiceRccReconnectReason_ = 0x944E210;
     inline constexpr uintptr_t VolumetricMode_ = 0x8B4E2A0;
     inline constexpr uintptr_t WaterCellDirection_ = 0x93665F0;
     inline constexpr uintptr_t WaterCellForce_ = 0x9366740;
     inline constexpr uintptr_t WeakObjectRef = 0x8AA84E0;
     inline constexpr uintptr_t WeakObjectRef_10 = 0x8BF9020;
     inline constexpr uintptr_t WeakObjectRef_2 = 0x8AC47C8;
     inline constexpr uintptr_t WeakObjectRef_3 = 0x8AC48B8;
     inline constexpr uintptr_t WeakObjectRef_4 = 0x8AC49B0;
     inline constexpr uintptr_t WeakObjectRef_5 = 0x8AC4AA8;
     inline constexpr uintptr_t WeakObjectRef_6 = 0x8AC4B98;
     inline constexpr uintptr_t WeakObjectRef_7 = 0x8AC4C90;
     inline constexpr uintptr_t WeakObjectRef_8 = 0x8B93F10;
     inline constexpr uintptr_t WeakObjectRef_9 = 0x8BC2440;
     inline constexpr uintptr_t WebRTCStatic = 0x8752FB0;
     inline constexpr uintptr_t WebSocketState_ = 0x8B2DFF0;
     inline constexpr uintptr_t WebStreamClientState_ = 0x8B2DA30;
     inline constexpr uintptr_t WebStreamClientType_ = 0x93406F0;
     inline constexpr uintptr_t WebViewClose = 0x86D2CF0;
     inline constexpr uintptr_t WebViewClosed = 0x86D2F98;
     inline constexpr uintptr_t WebViewJsCallback = 0x86D1910;
     inline constexpr uintptr_t WebViewMutate = 0x86D3038;
     inline constexpr uintptr_t WebViewOpen = 0x86D3548;
     inline constexpr uintptr_t WebViewProtocolCore = 0x92AEE20;
     inline constexpr uintptr_t Weight_ = 0x937DE68;
     inline constexpr uintptr_t WeldConstraintPreserve_ = 0x93407A0;
     inline constexpr uintptr_t WhenUserFirstPlayed_ = 0x9340848;
     inline constexpr uintptr_t WhisperChatPrivacyMode_ = 0x93409A0;
     inline constexpr uintptr_t Win32DesignFoundationsImpl = 0x944D6D8;
     inline constexpr uintptr_t Win32DesignFoundationsImpl_ = 0x944D6E0;
     inline constexpr uintptr_t WinQoSCallbackExecutor__ = 0x92AB928;
     inline constexpr uintptr_t WindSoundProfile_ = 0x8BA1130;
     inline constexpr uintptr_t WindowFullscreenMethod_ = 0x937E060;
     inline constexpr uintptr_t WindowProtocolCore = 0x92AECE0;
     inline constexpr uintptr_t WindowState_ = 0x937E180;
     inline constexpr uintptr_t WindowsUpdateAdapter = 0x940D008;
     inline constexpr uintptr_t WindowsUpdateAdapter_ = 0x940D010;
     inline constexpr uintptr_t WireAudioInput = 0x86D2B40;
     inline constexpr uintptr_t WorkflowExecutorNotifier = 0x92FB098;
     inline constexpr uintptr_t Workspace__bool_ = 0x8722C98;
     inline constexpr uintptr_t WrapLayerAutoSkin_ = 0x8BB19A0;
     inline constexpr uintptr_t WrapLayerDebugMode_ = 0x8BB1A80;
     inline constexpr uintptr_t WrapTargetDebugMode_ = 0x8BB0D70;
     inline constexpr uintptr_t XAlignment_ = 0x8AAD540;
     inline constexpr uintptr_t X__V_ = 0x873F758;
     inline constexpr uintptr_t YAlignment_ = 0x8AAD620;
     inline constexpr uintptr_t ZIndexBehavior_ = 0x8ABC490;
     inline constexpr uintptr_t ZP6AXPEAU342_ = 0x8AA5200;
     inline constexpr uintptr_t ZP6AXPEAU342__2 = 0x8AA5610;
     inline constexpr uintptr_t ZP6AXPEAU342__3 = 0x8AA6AD0;
     inline constexpr uintptr_t ZP6AXPEAU342__4 = 0x8AA74B0;
     inline constexpr uintptr_t ZP6AXPEAU342__5 = 0x8AA7580;
     inline constexpr uintptr_t ZP6AXPEAU342__6 = 0x8AB14E0;
     inline constexpr uintptr_t ZP6AXPEAU342__7 = 0x8AB19D0;
     inline constexpr uintptr_t ZV__signal_ = 0x8B96330;
     inline constexpr uintptr_t Z_ = 0x8AA5470;
     inline constexpr uintptr_t Z_0A_ = 0x8B168E0;
     inline constexpr uintptr_t Z__10 = 0x8B2B3F0;
     inline constexpr uintptr_t Z__11 = 0x8B2B760;
     inline constexpr uintptr_t Z__12 = 0x8B2BAE0;
     inline constexpr uintptr_t Z__13 = 0x8B2BC90;
     inline constexpr uintptr_t Z__14 = 0x8B2BD70;
     inline constexpr uintptr_t Z__15 = 0x8B2C0F0;
     inline constexpr uintptr_t Z__16 = 0x8B2C450;
     inline constexpr uintptr_t Z__17 = 0x8B2C530;
     inline constexpr uintptr_t Z__18 = 0x8B2C6F0;
     inline constexpr uintptr_t Z__19 = 0x8B2C8A0;
     inline constexpr uintptr_t Z__2 = 0x8AA5130;
     inline constexpr uintptr_t Z__20 = 0x8B2C980;
     inline constexpr uintptr_t Z__21 = 0x8B2CA60;
     inline constexpr uintptr_t Z__22 = 0x8A8F408;
     inline constexpr uintptr_t Z__23 = 0x8A8F748;
     inline constexpr uintptr_t Z__24 = 0x8A8F818;
     inline constexpr uintptr_t Z__25 = 0x8A8FB68;
     inline constexpr uintptr_t Z__26 = 0x8A8FC38;
     inline constexpr uintptr_t Z__27 = 0x8A8FF78;
     inline constexpr uintptr_t Z__28 = 0x8A90048;
     inline constexpr uintptr_t Z__29 = 0x8A90388;
     inline constexpr uintptr_t Z__3 = 0x8AA53A0;
     inline constexpr uintptr_t Z__30 = 0x8A90458;
     inline constexpr uintptr_t Z__31 = 0x8A90798;
     inline constexpr uintptr_t Z__32 = 0x8A90868;
     inline constexpr uintptr_t Z__33 = 0x8A90BA8;
     inline constexpr uintptr_t Z__34 = 0x8A90C78;
     inline constexpr uintptr_t Z__35 = 0x8A90FB8;
     inline constexpr uintptr_t Z__36 = 0x8A91088;
     inline constexpr uintptr_t Z__37 = 0x8A913C8;
     inline constexpr uintptr_t Z__38 = 0x8A91498;
     inline constexpr uintptr_t Z__39 = 0x8A917D8;
     inline constexpr uintptr_t Z__4 = 0x8AA7D30;
     inline constexpr uintptr_t Z__40 = 0x8A918A8;
     inline constexpr uintptr_t Z__41 = 0x8A91BE8;
     inline constexpr uintptr_t Z__42 = 0x8A91CB8;
     inline constexpr uintptr_t Z__43 = 0x8A91FF8;
     inline constexpr uintptr_t Z__44 = 0x8A920C8;
     inline constexpr uintptr_t Z__5 = 0x8AAB4C0;
     inline constexpr uintptr_t Z__6 = 0x8B2A290;
     inline constexpr uintptr_t Z__7 = 0x8B2A370;
     inline constexpr uintptr_t Z__8 = 0x8B2A5F0;
     inline constexpr uintptr_t Z__9 = 0x8B2B310;
     inline constexpr uintptr_t _0000_ = 0x8C026E0;
     inline constexpr uintptr_t _00_ = 0x8C19B38;
     inline constexpr uintptr_t _00__2 = 0x8C19B48;
     inline constexpr uintptr_t _00__3 = 0x8C19B58;
     inline constexpr uintptr_t _00__4 = 0x8C19B68;
     inline constexpr uintptr_t _01_ = 0x93EABC8;
     inline constexpr uintptr_t _01__2 = 0x8AA3EF8;
     inline constexpr uintptr_t _03_ = 0x940E768;
     inline constexpr uintptr_t _03__2 = 0x9413B10;
     inline constexpr uintptr_t _07_ = 0x940E5E8;
     inline constexpr uintptr_t _07_07X_ = 0x87420D8;
     inline constexpr uintptr_t _07__2 = 0x940E6D8;
     inline constexpr uintptr_t _07__3 = 0x9413990;
     inline constexpr uintptr_t _07__4 = 0x9413A80;
     inline constexpr uintptr_t _0_ = 0x8B16A80;
     inline constexpr uintptr_t _34_ = 0x8B88E80;
     inline constexpr uintptr_t _6AXXZX__V_ = 0x873F5D8;
     inline constexpr uintptr_t _6AX_K0_ = 0x873F698;
     inline constexpr uintptr_t _6AX_K0__2 = 0x93B0368;
     inline constexpr uintptr_t _6A_KPEBD0H_ = 0x873F658;
     inline constexpr uintptr_t _6A_KPEBD0H__2 = 0x93B02E8;
     inline constexpr uintptr_t _6A_K_K_ = 0x873F618;
     inline constexpr uintptr_t _6A_K_K__2 = 0x93B0328;
     inline constexpr uintptr_t _Locimp = 0x8A28598;
     inline constexpr uintptr_t _Locimp_2 = 0x9387C80;
     inline constexpr uintptr_t _Ref_count_obj2_SDLGameController_ = 0x940F2A0;
     inline constexpr uintptr_t _Root_node = 0x8ACBBB8;
     inline constexpr uintptr_t _Root_node_2 = 0x8ACF338;
     inline constexpr uintptr_t __A6AXV__shared_ptr_ = 0x8B079A0;
     inline constexpr uintptr_t __A6AXV__shared_ptr__2 = 0x8B07A40;
     inline constexpr uintptr_t __A6AXW4Button_ = 0x8B86560;
     inline constexpr uintptr_t __A6A_AVVariant_ = 0x8B12FF0;
     inline constexpr uintptr_t __A6A_AV__shared_ptr_ = 0x8BC0980;
     inline constexpr uintptr_t __A6A_AV__shared_ptr__2 = 0x8BC0A50;
     inline constexpr uintptr_t __A6A_NVUser_ = 0x8B8F040;
     inline constexpr uintptr_t __A6A_NV__shared_ptr_ = 0x8BFD6A0;
     inline constexpr uintptr_t __A6A_NW4NormalId_ = 0x8AEDB60;
     inline constexpr uintptr_t bad_alloc = 0x86A88D8;
     inline constexpr uintptr_t bad_alloc__ = 0x92CCD08;
     inline constexpr uintptr_t bad_alloc___ = 0x92CCD10;
     inline constexpr uintptr_t bad_exception = 0x86A8818;
     inline constexpr uintptr_t bad_exception__ = 0x92CCCE8;
     inline constexpr uintptr_t bad_exception___ = 0x92CCCF0;
     inline constexpr uintptr_t char_traits_char__ = 0x8A28B28;
     inline constexpr uintptr_t char_traits_char___ = 0x92CC348;
     inline constexpr uintptr_t char_traits_char___2 = 0x8A28C48;
     inline constexpr uintptr_t char_traits_wchar_t__ = 0x8A28A08;
     inline constexpr uintptr_t codecvt_DDU_Mbstatet_ = 0x92AEEF8;
     inline constexpr uintptr_t collate_char_ = 0x8ACBBC0;
     inline constexpr uintptr_t ctype_char_ = 0x8ACBBC8;
     inline constexpr uintptr_t ctype_wchar_t_ = 0x92AEF10;
     inline constexpr uintptr_t eflection_ = 0x8A87880;
     inline constexpr uintptr_t eflection__2 = 0x87223B0;
     inline constexpr uintptr_t eflection__3 = 0x92C9D20;
     inline constexpr uintptr_t eflection__4 = 0x92C9D30;
     inline constexpr uintptr_t eflection__5 = 0x92C9D40;
     inline constexpr uintptr_t eflection__6 = 0x8724588;
     inline constexpr uintptr_t eflection__7 = 0x92C9EC0;
     inline constexpr uintptr_t eflection__8 = 0x92C9F30;
     inline constexpr uintptr_t generic_error_category = 0x876F4D8;
     inline constexpr uintptr_t moneypunct_D_0A__std_ = 0x8C00920;
     inline constexpr uintptr_t numpunct_char_ = 0x92AEF00;
     inline constexpr uintptr_t random__ = 0x8C0DF28;
     inline constexpr uintptr_t random___2 = 0x8EB3E18;
     inline constexpr uintptr_t scoped_connection__ = 0x9418098;
     inline constexpr uintptr_t string_ = 0x93B03B0;
     inline constexpr uintptr_t string__2 = 0x873F798;
     inline constexpr uintptr_t string__3 = 0x873F7D8;
     inline constexpr uintptr_t string__4 = 0x873F818;
     inline constexpr uintptr_t string____int64_ = 0x8B15F80;
     inline constexpr uintptr_t string__bool_ = 0x8B16810;
     inline constexpr uintptr_t string__double_ = 0x8B169B0;
     inline constexpr uintptr_t system_error_category = 0x876F4E8;
     inline constexpr uintptr_t windows_category_impl = 0x86A8690;
     inline constexpr uintptr_t xbox_services_error_code_category_impl = 0x86A86A0;
     inline constexpr uintptr_t xbox_services_error_condition_category_impl = 0x86A86B0;
    }

}
