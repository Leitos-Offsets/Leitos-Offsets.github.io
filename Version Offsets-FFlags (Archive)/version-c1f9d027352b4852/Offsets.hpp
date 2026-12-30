#pragma once
/*
 * =============================================================
 *                      Leito's Offsets
 * -------------------------------------------------------------
 *  Dumped With     : Private Dumper
 *  Roblox Version  : version-c1f9d027352b4852
 *  Dumper Version  : 3.0
 *  Dumped At       : 10:50 19/12/2026
 *  Total Offsets   : 12463
 * =============================================================
 */

#include <cstdint>
#include <string>

namespace Offsets {
    inline std::string ClientVersion = "version-c1f9d027352b4852";

    namespace DataModel {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t Pointer = 0x940D350;
     inline constexpr uintptr_t StringLength = 0x78;
     inline constexpr uintptr_t Workspace = 0x168;
    }

    namespace VisualEngine {
     inline constexpr uintptr_t Dimensions = 0xB10;
     inline constexpr uintptr_t FakeDataModel = 0xAF0;
     inline constexpr uintptr_t Pointer = 0x8E87878;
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
     inline constexpr uintptr_t AccessoryBase = 0x9342B00;
     inline constexpr uintptr_t AccessoryDescriptionBase = 0x938F800;
     inline constexpr uintptr_t AccessoryDescriptionDescriptor = 0x93685C0;
     inline constexpr uintptr_t AccessoryDescriptionPropertyList = 0x93687C8;
     inline constexpr uintptr_t AccessoryDescriptor = 0x9342D50;
     inline constexpr uintptr_t AccessoryPropertyList = 0x9342F58;
     inline constexpr uintptr_t AccountServiceBase = 0x938F800;
     inline constexpr uintptr_t AccountServiceDescriptor = 0x9452500;
     inline constexpr uintptr_t AccountServicePropertyList = 0x9452708;
     inline constexpr uintptr_t AccoutrementBase = 0x938F800;
     inline constexpr uintptr_t AccoutrementDescriptor = 0x9342B00;
     inline constexpr uintptr_t AccoutrementPropertyList = 0x9342D08;
     inline constexpr uintptr_t AchievementServiceBase = 0x938F800;
     inline constexpr uintptr_t AchievementServiceDescriptor = 0x9368370;
     inline constexpr uintptr_t AchievementServicePropertyList = 0x9368578;
     inline constexpr uintptr_t ActorBase = 0x92EFE60;
     inline constexpr uintptr_t ActorDescriptor = 0x93428B0;
     inline constexpr uintptr_t ActorPropertyList = 0x9342AB8;
     inline constexpr uintptr_t AdGuiBase = 0x92E1910;
     inline constexpr uintptr_t AdGuiDescriptor = 0x9369BD0;
     inline constexpr uintptr_t AdGuiPropertyList = 0x9369DD8;
     inline constexpr uintptr_t AdPlacementBase = 0x938F800;
     inline constexpr uintptr_t AdPlacementDescriptor = 0x9369930;
     inline constexpr uintptr_t AdPlacementPropertyList = 0x9369B38;
     inline constexpr uintptr_t AdPortalBase = 0x938F800;
     inline constexpr uintptr_t AdPortalDescriptor = 0x93696E0;
     inline constexpr uintptr_t AdPortalPropertyList = 0x93698E8;
     inline constexpr uintptr_t AdServiceBase = 0x938F800;
     inline constexpr uintptr_t AdServiceDescriptor = 0x9369490;
     inline constexpr uintptr_t AdServicePropertyList = 0x9369698;
     inline constexpr uintptr_t AdvancedDraggerBase = 0x938F800;
     inline constexpr uintptr_t AdvancedDraggerDescriptor = 0x9343340;
     inline constexpr uintptr_t AdvancedDraggerPropertyList = 0x9343548;
     inline constexpr uintptr_t AirControllerBase = 0x92F4070;
     inline constexpr uintptr_t AirControllerDescriptor = 0x92F6B10;
     inline constexpr uintptr_t AirControllerPropertyList = 0x92F6D18;
     inline constexpr uintptr_t AlignOrientationBase = 0x92F42C0;
     inline constexpr uintptr_t AlignOrientationDescriptor = 0x92F68C0;
     inline constexpr uintptr_t AlignOrientationPropertyList = 0x92F6AC8;
     inline constexpr uintptr_t AlignPositionBase = 0x92F42C0;
     inline constexpr uintptr_t AlignPositionDescriptor = 0x92F6670;
     inline constexpr uintptr_t AlignPositionPropertyList = 0x92F6878;
     inline constexpr uintptr_t AnalyticsServiceBase = 0x938F800;
     inline constexpr uintptr_t AnalyticsServiceDescriptor = 0x9342660;
     inline constexpr uintptr_t AnalyticsServicePropertyList = 0x9342868;
     inline constexpr uintptr_t AngularVelocityBase = 0x92F42C0;
     inline constexpr uintptr_t AngularVelocityDescriptor = 0x92F6420;
     inline constexpr uintptr_t AngularVelocityPropertyList = 0x92F6628;
     inline constexpr uintptr_t AnimatedImageServiceBase = 0x938F800;
     inline constexpr uintptr_t AnimatedImageServiceDescriptor = 0x93880C0;
     inline constexpr uintptr_t AnimatedImageServicePropertyList = 0x93882C8;
     inline constexpr uintptr_t AnimationBase = 0x938F800;
     inline constexpr uintptr_t AnimationBindingBase = 0x938F800;
     inline constexpr uintptr_t AnimationBindingDescriptor = 0x9388410;
     inline constexpr uintptr_t AnimationBindingPropertyList = 0x9388618;
     inline constexpr uintptr_t AnimationClipBase = 0x938F800;
     inline constexpr uintptr_t AnimationClipDescriptor = 0x92DADA0;
     inline constexpr uintptr_t AnimationClipPropertyList = 0x92DAFA8;
     inline constexpr uintptr_t AnimationClipProviderBase = 0x938F800;
     inline constexpr uintptr_t AnimationClipProviderDescriptor = 0x92DAB40;
     inline constexpr uintptr_t AnimationClipProviderPropertyList = 0x92DAD48;
     inline constexpr uintptr_t AnimationConstraintBase = 0x92F42C0;
     inline constexpr uintptr_t AnimationConstraintDescriptor = 0x93680D0;
     inline constexpr uintptr_t AnimationConstraintPropertyList = 0x93682D8;
     inline constexpr uintptr_t AnimationControllerBase = 0x938F800;
     inline constexpr uintptr_t AnimationControllerDescriptor = 0x92DA8F0;
     inline constexpr uintptr_t AnimationControllerPropertyList = 0x92DAAF8;
     inline constexpr uintptr_t AnimationDescriptor = 0x92D9FB0;
     inline constexpr uintptr_t AnimationFromVideoCreatorServiceBase = 0x938F800;
     inline constexpr uintptr_t AnimationFromVideoCreatorServiceDescriptor = 0x9367E80;
     inline constexpr uintptr_t AnimationFromVideoCreatorServicePropertyList = 0x9368088;
     inline constexpr uintptr_t AnimationGraphDefinitionBase = 0x92DADA0;
     inline constexpr uintptr_t AnimationGraphDefinitionDescriptor = 0x92DA6A0;
     inline constexpr uintptr_t AnimationGraphDefinitionPropertyList = 0x92DA8A8;
     inline constexpr uintptr_t AnimationNodeDefinitionBase = 0x938F800;
     inline constexpr uintptr_t AnimationNodeDefinitionDescriptor = 0x92DA450;
     inline constexpr uintptr_t AnimationNodeDefinitionPropertyList = 0x92DA658;
     inline constexpr uintptr_t AnimationPlayerBase = 0x938F800;
     inline constexpr uintptr_t AnimationPlayerDescriptor = 0x9387E70;
     inline constexpr uintptr_t AnimationPlayerPropertyList = 0x9388078;
     inline constexpr uintptr_t AnimationPropertyList = 0x92DA1B8;
     inline constexpr uintptr_t AnimationRigDataBase = 0x938F800;
     inline constexpr uintptr_t AnimationRigDataDescriptor = 0x92D9D60;
     inline constexpr uintptr_t AnimationRigDataPropertyList = 0x92D9F68;
     inline constexpr uintptr_t AnimationStreamTrackBase = 0x938F800;
     inline constexpr uintptr_t AnimationStreamTrackDescriptor = 0x92D9AC0;
     inline constexpr uintptr_t AnimationStreamTrackPropertyList = 0x92D9CC8;
     inline constexpr uintptr_t AnimationTrackBase = 0x938F800;
     inline constexpr uintptr_t AnimationTrackDescriptor = 0x92D9820;
     inline constexpr uintptr_t AnimationTrackPropertyList = 0x92D9A28;
     inline constexpr uintptr_t AnimationValueNodeDefinitionBase = 0x938F800;
     inline constexpr uintptr_t AnimationValueNodeDefinitionDescriptor = 0x92D95D0;
     inline constexpr uintptr_t AnimationValueNodeDefinitionPropertyList = 0x92D97D8;
     inline constexpr uintptr_t AnimationValueOutputDefinitionBase = 0x938F800;
     inline constexpr uintptr_t AnimationValueOutputDefinitionDescriptor = 0x92D9380;
     inline constexpr uintptr_t AnimationValueOutputDefinitionPropertyList = 0x92D9588;
     inline constexpr uintptr_t AnimatorBase = 0x938F800;
     inline constexpr uintptr_t AnimatorDescriptor = 0x92D90D0;
     inline constexpr uintptr_t AnimatorPropertyList = 0x92D92D8;
     inline constexpr uintptr_t AppAgeSignalsServiceBase = 0x938F800;
     inline constexpr uintptr_t AppAgeSignalsServiceDescriptor = 0x9367C30;
     inline constexpr uintptr_t AppAgeSignalsServicePropertyList = 0x9367E38;
     inline constexpr uintptr_t AppLifecycleObserverServiceBase = 0x938F800;
     inline constexpr uintptr_t AppLifecycleObserverServiceDescriptor = 0x93679E0;
     inline constexpr uintptr_t AppLifecycleObserverServicePropertyList = 0x9367BE8;
     inline constexpr uintptr_t AppRatingPromptServiceBase = 0x938F800;
     inline constexpr uintptr_t AppRatingPromptServiceDescriptor = 0x9367790;
     inline constexpr uintptr_t AppRatingPromptServicePropertyList = 0x9367998;
     inline constexpr uintptr_t AppStorageServiceBase = 0x9301B00;
     inline constexpr uintptr_t AppStorageServiceDescriptor = 0x9304800;
     inline constexpr uintptr_t AppStorageServicePropertyList = 0x9304A08;
     inline constexpr uintptr_t AppUpdateServiceBase = 0x938F800;
     inline constexpr uintptr_t AppUpdateServiceDescriptor = 0x932C620;
     inline constexpr uintptr_t AppUpdateServicePropertyList = 0x932C828;
     inline constexpr uintptr_t ArcHandlesBase = 0x9320A90;
     inline constexpr uintptr_t ArcHandlesDescriptor = 0x932C3D0;
     inline constexpr uintptr_t ArcHandlesPropertyList = 0x932C5D8;
     inline constexpr uintptr_t AssetCounterServiceBase = 0x938F800;
     inline constexpr uintptr_t AssetCounterServiceDescriptor = 0x92F8610;
     inline constexpr uintptr_t AssetCounterServicePropertyList = 0x92F8818;
     inline constexpr uintptr_t AssetDeliveryProxyBase = 0x938F800;
     inline constexpr uintptr_t AssetDeliveryProxyDescriptor = 0x9372760;
     inline constexpr uintptr_t AssetDeliveryProxyPropertyList = 0x9372968;
     inline constexpr uintptr_t AssetPatchSettingsBase = 0x938F800;
     inline constexpr uintptr_t AssetPatchSettingsDescriptor = 0x9372510;
     inline constexpr uintptr_t AssetPatchSettingsPropertyList = 0x9372718;
     inline constexpr uintptr_t AssetQualityServiceBase = 0x938F800;
     inline constexpr uintptr_t AssetQualityServiceDescriptor = 0x92F83C0;
     inline constexpr uintptr_t AssetQualityServicePropertyList = 0x92F85C8;
     inline constexpr uintptr_t AssetServiceBase = 0x938F800;
     inline constexpr uintptr_t AssetServiceDescriptor = 0x92F7C40;
     inline constexpr uintptr_t AssetServicePropertyList = 0x92F7E48;
     inline constexpr uintptr_t AssetSoundEffectBase = 0x9348550;
     inline constexpr uintptr_t AssetSoundEffectDescriptor = 0x934CF50;
     inline constexpr uintptr_t AssetSoundEffectPropertyList = 0x934D158;
     inline constexpr uintptr_t AtmosphereBase = 0x938F800;
     inline constexpr uintptr_t AtmosphereDescriptor = 0x932C180;
     inline constexpr uintptr_t AtmospherePropertyList = 0x932C388;
     inline constexpr uintptr_t AtmosphereSensorBase = 0x92EC5D0;
     inline constexpr uintptr_t AtmosphereSensorDescriptor = 0x92F61D0;
     inline constexpr uintptr_t AtmosphereSensorPropertyList = 0x92F63D8;
     inline constexpr uintptr_t AttachmentBase = 0x938F800;
     inline constexpr uintptr_t AttachmentDescriptor = 0x92F5F80;
     inline constexpr uintptr_t AttachmentPropertyList = 0x92F6188;
     inline constexpr uintptr_t AudioAnalyzerBase = 0x938F800;
     inline constexpr uintptr_t AudioAnalyzerDescriptor = 0x934CD00;
     inline constexpr uintptr_t AudioAnalyzerPropertyList = 0x934CF08;
     inline constexpr uintptr_t AudioChannelMixerBase = 0x938F800;
     inline constexpr uintptr_t AudioChannelMixerDescriptor = 0x934CAB0;
     inline constexpr uintptr_t AudioChannelMixerPropertyList = 0x934CCB8;
     inline constexpr uintptr_t AudioChannelSplitterBase = 0x938F800;
     inline constexpr uintptr_t AudioChannelSplitterDescriptor = 0x934C860;
     inline constexpr uintptr_t AudioChannelSplitterPropertyList = 0x934CA68;
     inline constexpr uintptr_t AudioChorusBase = 0x938F800;
     inline constexpr uintptr_t AudioChorusDescriptor = 0x934C610;
     inline constexpr uintptr_t AudioChorusPropertyList = 0x934C818;
     inline constexpr uintptr_t AudioCompressorBase = 0x938F800;
     inline constexpr uintptr_t AudioCompressorDescriptor = 0x934C3C0;
     inline constexpr uintptr_t AudioCompressorPropertyList = 0x934C5C8;
     inline constexpr uintptr_t AudioDeviceInputBase = 0x938F800;
     inline constexpr uintptr_t AudioDeviceInputDescriptor = 0x934C120;
     inline constexpr uintptr_t AudioDeviceInputPropertyList = 0x934C328;
     inline constexpr uintptr_t AudioDeviceOutputBase = 0x938F800;
     inline constexpr uintptr_t AudioDeviceOutputDescriptor = 0x934BE80;
     inline constexpr uintptr_t AudioDeviceOutputPropertyList = 0x934C088;
     inline constexpr uintptr_t AudioDistortionBase = 0x938F800;
     inline constexpr uintptr_t AudioDistortionDescriptor = 0x934BC30;
     inline constexpr uintptr_t AudioDistortionPropertyList = 0x934BE38;
     inline constexpr uintptr_t AudioEchoBase = 0x938F800;
     inline constexpr uintptr_t AudioEchoDescriptor = 0x934B9E0;
     inline constexpr uintptr_t AudioEchoPropertyList = 0x934BBE8;
     inline constexpr uintptr_t AudioEmitterBase = 0x938F800;
     inline constexpr uintptr_t AudioEmitterDescriptor = 0x934B720;
     inline constexpr uintptr_t AudioEmitterPropertyList = 0x934B928;
     inline constexpr uintptr_t AudioEqualizerBase = 0x938F800;
     inline constexpr uintptr_t AudioEqualizerDescriptor = 0x934B4D0;
     inline constexpr uintptr_t AudioEqualizerPropertyList = 0x934B6D8;
     inline constexpr uintptr_t AudioFaderBase = 0x938F800;
     inline constexpr uintptr_t AudioFaderDescriptor = 0x934B280;
     inline constexpr uintptr_t AudioFaderPropertyList = 0x934B488;
     inline constexpr uintptr_t AudioFilterBase = 0x938F800;
     inline constexpr uintptr_t AudioFilterDescriptor = 0x934B030;
     inline constexpr uintptr_t AudioFilterPropertyList = 0x934B238;
     inline constexpr uintptr_t AudioFlangerBase = 0x938F800;
     inline constexpr uintptr_t AudioFlangerDescriptor = 0x934ADE0;
     inline constexpr uintptr_t AudioFlangerPropertyList = 0x934AFE8;
     inline constexpr uintptr_t AudioFocusServiceBase = 0x938F800;
     inline constexpr uintptr_t AudioFocusServiceDescriptor = 0x9451B90;
     inline constexpr uintptr_t AudioFocusServicePropertyList = 0x9451D98;
     inline constexpr uintptr_t AudioGateBase = 0x938F800;
     inline constexpr uintptr_t AudioGateDescriptor = 0x934AB90;
     inline constexpr uintptr_t AudioGatePropertyList = 0x934AD98;
     inline constexpr uintptr_t AudioLimiterBase = 0x938F800;
     inline constexpr uintptr_t AudioLimiterDescriptor = 0x934A940;
     inline constexpr uintptr_t AudioLimiterPropertyList = 0x934AB48;
     inline constexpr uintptr_t AudioListenerBase = 0x938F800;
     inline constexpr uintptr_t AudioListenerDescriptor = 0x934A670;
     inline constexpr uintptr_t AudioListenerPropertyList = 0x934A878;
     inline constexpr uintptr_t AudioPagesBase = 0x936AC80;
     inline constexpr uintptr_t AudioPagesDescriptor = 0x932BF30;
     inline constexpr uintptr_t AudioPagesPropertyList = 0x932C138;
     inline constexpr uintptr_t AudioPitchShifterBase = 0x938F800;
     inline constexpr uintptr_t AudioPitchShifterDescriptor = 0x934A420;
     inline constexpr uintptr_t AudioPitchShifterPropertyList = 0x934A628;
     inline constexpr uintptr_t AudioPlayerBase = 0x938F800;
     inline constexpr uintptr_t AudioPlayerDescriptor = 0x934A1B0;
     inline constexpr uintptr_t AudioPlayerPropertyList = 0x934A3B8;
     inline constexpr uintptr_t AudioRecorderBase = 0x938F800;
     inline constexpr uintptr_t AudioRecorderDescriptor = 0x9349F60;
     inline constexpr uintptr_t AudioRecorderPropertyList = 0x934A168;
     inline constexpr uintptr_t AudioReverbBase = 0x938F800;
     inline constexpr uintptr_t AudioReverbDescriptor = 0x9349D10;
     inline constexpr uintptr_t AudioReverbPropertyList = 0x9349F18;
     inline constexpr uintptr_t AudioSearchParamsBase = 0x938F800;
     inline constexpr uintptr_t AudioSearchParamsDescriptor = 0x932BCE0;
     inline constexpr uintptr_t AudioSearchParamsPropertyList = 0x932BEE8;
     inline constexpr uintptr_t AudioSpeechToTextBase = 0x938F800;
     inline constexpr uintptr_t AudioSpeechToTextDescriptor = 0x9349AC0;
     inline constexpr uintptr_t AudioSpeechToTextPropertyList = 0x9349CC8;
     inline constexpr uintptr_t AudioStreamReaderBase = 0x938F800;
     inline constexpr uintptr_t AudioStreamReaderDescriptor = 0x9349870;
     inline constexpr uintptr_t AudioStreamReaderPropertyList = 0x9349A78;
     inline constexpr uintptr_t AudioStreamWriterBase = 0x938F800;
     inline constexpr uintptr_t AudioStreamWriterDescriptor = 0x9349620;
     inline constexpr uintptr_t AudioStreamWriterPropertyList = 0x9349828;
     inline constexpr uintptr_t AudioTextToSpeechBase = 0x938F800;
     inline constexpr uintptr_t AudioTextToSpeechDescriptor = 0x93493D0;
     inline constexpr uintptr_t AudioTextToSpeechPropertyList = 0x93495D8;
     inline constexpr uintptr_t AudioTremoloBase = 0x938F800;
     inline constexpr uintptr_t AudioTremoloDescriptor = 0x9349180;
     inline constexpr uintptr_t AudioTremoloPropertyList = 0x9349388;
     inline constexpr uintptr_t AudioWindSynthesizerBase = 0x938F800;
     inline constexpr uintptr_t AudioWindSynthesizerDescriptor = 0x9348EE0;
     inline constexpr uintptr_t AudioWindSynthesizerPropertyList = 0x93490E8;
     inline constexpr uintptr_t AuroraScriptBase = 0x9357360;
     inline constexpr uintptr_t AuroraScriptDescriptor = 0x935F2B0;
     inline constexpr uintptr_t AuroraScriptObjectBase = 0x938F800;
     inline constexpr uintptr_t AuroraScriptObjectDescriptor = 0x935F500;
     inline constexpr uintptr_t AuroraScriptObjectPropertyList = 0x935F708;
     inline constexpr uintptr_t AuroraScriptPropertyList = 0x935F4B8;
     inline constexpr uintptr_t AuroraScriptServiceBase = 0x938F800;
     inline constexpr uintptr_t AuroraScriptServiceDescriptor = 0x935F050;
     inline constexpr uintptr_t AuroraScriptServicePropertyList = 0x935F258;
     inline constexpr uintptr_t AuroraServiceBase = 0x938F800;
     inline constexpr uintptr_t AuroraServiceDescriptor = 0x932BA80;
     inline constexpr uintptr_t AuroraServicePropertyList = 0x932BC88;
     inline constexpr uintptr_t AuthServiceBase = 0x938F800;
     inline constexpr uintptr_t AuthServiceDescriptor = 0x932B830;
     inline constexpr uintptr_t AuthServicePropertyList = 0x932BA38;
     inline constexpr uintptr_t AvatarAbilityRulesBase = 0x938F800;
     inline constexpr uintptr_t AvatarAbilityRulesDescriptor = 0x935EE00;
     inline constexpr uintptr_t AvatarAbilityRulesPropertyList = 0x935F008;
     inline constexpr uintptr_t AvatarAccessoryRulesBase = 0x938F800;
     inline constexpr uintptr_t AvatarAccessoryRulesDescriptor = 0x935EBB0;
     inline constexpr uintptr_t AvatarAccessoryRulesPropertyList = 0x935EDB8;
     inline constexpr uintptr_t AvatarAnimationRulesBase = 0x938F800;
     inline constexpr uintptr_t AvatarAnimationRulesDescriptor = 0x935E960;
     inline constexpr uintptr_t AvatarAnimationRulesPropertyList = 0x935EB68;
     inline constexpr uintptr_t AvatarBodyRulesBase = 0x938F800;
     inline constexpr uintptr_t AvatarBodyRulesDescriptor = 0x935E710;
     inline constexpr uintptr_t AvatarBodyRulesPropertyList = 0x935E918;
     inline constexpr uintptr_t AvatarChatServiceBase = 0x938F800;
     inline constexpr uintptr_t AvatarChatServiceDescriptor = 0x935E4C0;
     inline constexpr uintptr_t AvatarChatServicePropertyList = 0x935E6C8;
     inline constexpr uintptr_t AvatarClothingRulesBase = 0x938F800;
     inline constexpr uintptr_t AvatarClothingRulesDescriptor = 0x935E270;
     inline constexpr uintptr_t AvatarClothingRulesPropertyList = 0x935E478;
     inline constexpr uintptr_t AvatarCollisionRulesBase = 0x938F800;
     inline constexpr uintptr_t AvatarCollisionRulesDescriptor = 0x935E020;
     inline constexpr uintptr_t AvatarCollisionRulesPropertyList = 0x935E228;
     inline constexpr uintptr_t AvatarCreationServiceBase = 0x938F800;
     inline constexpr uintptr_t AvatarCreationServiceDescriptor = 0x932B5A0;
     inline constexpr uintptr_t AvatarCreationServicePropertyList = 0x932B7A8;
     inline constexpr uintptr_t AvatarEditorServiceBase = 0x938F800;
     inline constexpr uintptr_t AvatarEditorServiceDescriptor = 0x935DD70;
     inline constexpr uintptr_t AvatarEditorServicePropertyList = 0x935DF78;
     inline constexpr uintptr_t AvatarEffectDescriptionBase = 0x938F800;
     inline constexpr uintptr_t AvatarEffectDescriptionDescriptor = 0x932B350;
     inline constexpr uintptr_t AvatarEffectDescriptionPropertyList = 0x932B558;
     inline constexpr uintptr_t AvatarRulesBase = 0x938F800;
     inline constexpr uintptr_t AvatarRulesDescriptor = 0x935DB20;
     inline constexpr uintptr_t AvatarRulesPropertyList = 0x935DD28;
     inline constexpr uintptr_t AvatarSettingsBase = 0x938F800;
     inline constexpr uintptr_t AvatarSettingsDescriptor = 0x935D8D0;
     inline constexpr uintptr_t AvatarSettingsPropertyList = 0x935DAD8;
     inline constexpr uintptr_t BackendReplicatedStorageBase = 0x938F800;
     inline constexpr uintptr_t BackendReplicatedStorageDescriptor = 0x93045B0;
     inline constexpr uintptr_t BackendReplicatedStoragePropertyList = 0x93047B8;
     inline constexpr uintptr_t BackendServerScriptServiceBase = 0x938F800;
     inline constexpr uintptr_t BackendServerScriptServiceDescriptor = 0x932B100;
     inline constexpr uintptr_t BackendServerScriptServicePropertyList = 0x932B308;
     inline constexpr uintptr_t BackendServerStorageBase = 0x938F800;
     inline constexpr uintptr_t BackendServerStorageDescriptor = 0x9304360;
     inline constexpr uintptr_t BackendServerStoragePropertyList = 0x9304568;
     inline constexpr uintptr_t BackpackBase = 0x938F800;
     inline constexpr uintptr_t BackpackDescriptor = 0x932AC50;
     inline constexpr uintptr_t BackpackItemBase = 0x92EFE60;
     inline constexpr uintptr_t BackpackItemDescriptor = 0x932AEA0;
     inline constexpr uintptr_t BackpackItemPropertyList = 0x932B0A8;
     inline constexpr uintptr_t BackpackPropertyList = 0x932AE58;
     inline constexpr uintptr_t BadgeServiceBase = 0x938F800;
     inline constexpr uintptr_t BadgeServiceDescriptor = 0x932AA00;
     inline constexpr uintptr_t BadgeServicePropertyList = 0x932AC08;
     inline constexpr uintptr_t BallSocketConstraintBase = 0x92F42C0;
     inline constexpr uintptr_t BallSocketConstraintDescriptor = 0x92F5D30;
     inline constexpr uintptr_t BallSocketConstraintPropertyList = 0x92F5F38;
     inline constexpr uintptr_t BanHistoryPagesBase = 0x936AC80;
     inline constexpr uintptr_t BanHistoryPagesDescriptor = 0x932A7B0;
     inline constexpr uintptr_t BanHistoryPagesPropertyList = 0x932A9B8;
     inline constexpr uintptr_t BaseCoreGuiConfigurationBase = 0x938F800;
     inline constexpr uintptr_t BaseCoreGuiConfigurationDescriptor = 0x932A550;
     inline constexpr uintptr_t BaseCoreGuiConfigurationPropertyList = 0x932A758;
     inline constexpr uintptr_t BasePartBase = 0x92EDB40;
     inline constexpr uintptr_t BasePartDescriptor = 0x92F5A30;
     inline constexpr uintptr_t BasePartPropertyList = 0x92F5C38;
     inline constexpr uintptr_t BasePlayerGuiBase = 0x938F800;
     inline constexpr uintptr_t BasePlayerGuiDescriptor = 0x92E5DC0;
     inline constexpr uintptr_t BasePlayerGuiPropertyList = 0x92E5FC8;
     inline constexpr uintptr_t BaseRemoteEventBase = 0x938F800;
     inline constexpr uintptr_t BaseRemoteEventDescriptor = 0x932A300;
     inline constexpr uintptr_t BaseRemoteEventPropertyList = 0x932A508;
     inline constexpr uintptr_t BaseScriptBase = 0x9357360;
     inline constexpr uintptr_t BaseScriptDescriptor = 0x935D670;
     inline constexpr uintptr_t BaseScriptPropertyList = 0x935D878;
     inline constexpr uintptr_t BaseWrapBase = 0x938F800;
     inline constexpr uintptr_t BaseWrapDescriptor = 0x935D420;
     inline constexpr uintptr_t BaseWrapPropertyList = 0x935D628;
     inline constexpr uintptr_t BeamBase = 0x938F800;
     inline constexpr uintptr_t BeamDescriptor = 0x932A060;
     inline constexpr uintptr_t BeamPropertyList = 0x932A268;
     inline constexpr uintptr_t BevelMeshBase = 0x92FAFC0;
     inline constexpr uintptr_t BevelMeshDescriptor = 0x92FB910;
     inline constexpr uintptr_t BevelMeshPropertyList = 0x92FBB18;
     inline constexpr uintptr_t BillboardGuiBase = 0x92E3390;
     inline constexpr uintptr_t BillboardGuiDescriptor = 0x92E5B20;
     inline constexpr uintptr_t BillboardGuiPropertyList = 0x92E5D28;
     inline constexpr uintptr_t BinaryStringValueBase = 0x9308770;
     inline constexpr uintptr_t BinaryStringValueDescriptor = 0x93451F0;
     inline constexpr uintptr_t BinaryStringValuePropertyList = 0x93453F8;
     inline constexpr uintptr_t BindableEventBase = 0x938F800;
     inline constexpr uintptr_t BindableEventDescriptor = 0x9329E10;
     inline constexpr uintptr_t BindableEventPropertyList = 0x932A018;
     inline constexpr uintptr_t BindableFunctionBase = 0x938F800;
     inline constexpr uintptr_t BindableFunctionDescriptor = 0x9329BC0;
     inline constexpr uintptr_t BindableFunctionPropertyList = 0x9329DC8;
     inline constexpr uintptr_t BlockMeshBase = 0x92FB910;
     inline constexpr uintptr_t BlockMeshDescriptor = 0x92FB6C0;
     inline constexpr uintptr_t BlockMeshPropertyList = 0x92FB8C8;
     inline constexpr uintptr_t BloomEffectBase = 0x92F8AC0;
     inline constexpr uintptr_t BloomEffectDescriptor = 0x92F98A0;
     inline constexpr uintptr_t BloomEffectPropertyList = 0x92F9AA8;
     inline constexpr uintptr_t BlurEffectBase = 0x92F8AC0;
     inline constexpr uintptr_t BlurEffectDescriptor = 0x92F9650;
     inline constexpr uintptr_t BlurEffectPropertyList = 0x92F9858;
     inline constexpr uintptr_t BodyAngularVelocityBase = 0x92F50F0;
     inline constexpr uintptr_t BodyAngularVelocityDescriptor = 0x92F57E0;
     inline constexpr uintptr_t BodyAngularVelocityPropertyList = 0x92F59E8;
     inline constexpr uintptr_t BodyColorsBase = 0x935C150;
     inline constexpr uintptr_t BodyColorsDescriptor = 0x935D1D0;
     inline constexpr uintptr_t BodyColorsPropertyList = 0x935D3D8;
     inline constexpr uintptr_t BodyForceBase = 0x92F50F0;
     inline constexpr uintptr_t BodyForceDescriptor = 0x92F5590;
     inline constexpr uintptr_t BodyForcePropertyList = 0x92F5798;
     inline constexpr uintptr_t BodyGyroBase = 0x92F50F0;
     inline constexpr uintptr_t BodyGyroDescriptor = 0x92F5340;
     inline constexpr uintptr_t BodyGyroPropertyList = 0x92F5548;
     inline constexpr uintptr_t BodyMoverBase = 0x938F800;
     inline constexpr uintptr_t BodyMoverDescriptor = 0x92F50F0;
     inline constexpr uintptr_t BodyMoverPropertyList = 0x92F52F8;
     inline constexpr uintptr_t BodyPartDescriptionBase = 0x938F800;
     inline constexpr uintptr_t BodyPartDescriptionDescriptor = 0x935CF30;
     inline constexpr uintptr_t BodyPartDescriptionPropertyList = 0x935D138;
     inline constexpr uintptr_t BodyPositionBase = 0x92F50F0;
     inline constexpr uintptr_t BodyPositionDescriptor = 0x92F4EA0;
     inline constexpr uintptr_t BodyPositionPropertyList = 0x92F50A8;
     inline constexpr uintptr_t BodyThrustBase = 0x92F50F0;
     inline constexpr uintptr_t BodyThrustDescriptor = 0x92F4C50;
     inline constexpr uintptr_t BodyThrustPropertyList = 0x92F4E58;
     inline constexpr uintptr_t BodyVelocityBase = 0x92F50F0;
     inline constexpr uintptr_t BodyVelocityDescriptor = 0x92F4A00;
     inline constexpr uintptr_t BodyVelocityPropertyList = 0x92F4C08;
     inline constexpr uintptr_t BoneBase = 0x92F5F80;
     inline constexpr uintptr_t BoneDescriptor = 0x92D6AA0;
     inline constexpr uintptr_t BonePropertyList = 0x92D6CA8;
     inline constexpr uintptr_t BoolValueBase = 0x9308770;
     inline constexpr uintptr_t BoolValueDescriptor = 0x9344FA0;
     inline constexpr uintptr_t BoolValuePropertyList = 0x93451A8;
     inline constexpr uintptr_t BoxHandleAdornmentBase = 0x9320CE0;
     inline constexpr uintptr_t BoxHandleAdornmentDescriptor = 0x9329970;
     inline constexpr uintptr_t BoxHandleAdornmentPropertyList = 0x9329B78;
     inline constexpr uintptr_t BrickColorValueBase = 0x9308770;
     inline constexpr uintptr_t BrickColorValueDescriptor = 0x9344D50;
     inline constexpr uintptr_t BrickColorValuePropertyList = 0x9344F58;
     inline constexpr uintptr_t BrowserServiceBase = 0x938F800;
     inline constexpr uintptr_t BrowserServiceDescriptor = 0x9329710;
     inline constexpr uintptr_t BrowserServicePropertyList = 0x9329918;
     inline constexpr uintptr_t BubbleChatConfigurationBase = 0x934FC20;
     inline constexpr uintptr_t BubbleChatConfigurationDescriptor = 0x935CCE0;
     inline constexpr uintptr_t BubbleChatConfigurationPropertyList = 0x935CEE8;
     inline constexpr uintptr_t BubbleChatMessagePropertiesBase = 0x934F640;
     inline constexpr uintptr_t BubbleChatMessagePropertiesDescriptor = 0x935CA90;
     inline constexpr uintptr_t BubbleChatMessagePropertiesPropertyList = 0x935CC98;
     inline constexpr uintptr_t BugReporterServiceBase = 0x938F800;
     inline constexpr uintptr_t BugReporterServiceDescriptor = 0x935C840;
     inline constexpr uintptr_t BugReporterServicePropertyList = 0x935CA48;
     inline constexpr uintptr_t BuoyancySensorBase = 0x92EC5D0;
     inline constexpr uintptr_t BuoyancySensorDescriptor = 0x92F47B0;
     inline constexpr uintptr_t BuoyancySensorPropertyList = 0x92F49B8;
     inline constexpr uintptr_t CFrameValueBase = 0x9308770;
     inline constexpr uintptr_t CFrameValueDescriptor = 0x9344B00;
     inline constexpr uintptr_t CFrameValuePropertyList = 0x9344D08;
     inline constexpr uintptr_t CSGDictionaryServiceBase = 0x9322DC0;
     inline constexpr uintptr_t CSGDictionaryServiceDescriptor = 0x92FB470;
     inline constexpr uintptr_t CSGDictionaryServicePropertyList = 0x92FB678;
     inline constexpr uintptr_t CacheableContentProviderBase = 0x938F800;
     inline constexpr uintptr_t CacheableContentProviderDescriptor = 0x936BF30;
     inline constexpr uintptr_t CacheableContentProviderPropertyList = 0x936C138;
     inline constexpr uintptr_t CallingServiceBase = 0x938F800;
     inline constexpr uintptr_t CallingServiceDescriptor = 0x942AE40;
     inline constexpr uintptr_t CallingServicePropertyList = 0x942B048;
     inline constexpr uintptr_t CameraBase = 0x92EDB40;
     inline constexpr uintptr_t CameraDescriptor = 0x9329470;
     inline constexpr uintptr_t CameraPropertyList = 0x9329678;
     inline constexpr uintptr_t CanvasGroupBase = 0x92E4020;
     inline constexpr uintptr_t CanvasGroupDescriptor = 0x92E58D0;
     inline constexpr uintptr_t CanvasGroupPropertyList = 0x92E5AD8;
     inline constexpr uintptr_t CaptureServiceBase = 0x938F800;
     inline constexpr uintptr_t CaptureServiceDescriptor = 0x92E5640;
     inline constexpr uintptr_t CaptureServicePropertyList = 0x92E5848;
     inline constexpr uintptr_t CapturesPagesBase = 0x936AC80;
     inline constexpr uintptr_t CapturesPagesDescriptor = 0x9328FD0;
     inline constexpr uintptr_t CapturesPagesPropertyList = 0x93291D8;
     inline constexpr uintptr_t CapturesViewConfigurationBase = 0x932A550;
     inline constexpr uintptr_t CapturesViewConfigurationDescriptor = 0x9328D80;
     inline constexpr uintptr_t CapturesViewConfigurationPropertyList = 0x9328F88;
     inline constexpr uintptr_t CatalogPagesBase = 0x936AC80;
     inline constexpr uintptr_t CatalogPagesDescriptor = 0x935C5F0;
     inline constexpr uintptr_t CatalogPagesPropertyList = 0x935C7F8;
     inline constexpr uintptr_t ChangeHistoryServiceBase = 0x938F800;
     inline constexpr uintptr_t ChangeHistoryServiceDescriptor = 0x9328B30;
     inline constexpr uintptr_t ChangeHistoryServicePropertyList = 0x9328D38;
     inline constexpr uintptr_t ChannelSelectorSoundEffectBase = 0x9348550;
     inline constexpr uintptr_t ChannelSelectorSoundEffectDescriptor = 0x9348C90;
     inline constexpr uintptr_t ChannelSelectorSoundEffectPropertyList = 0x9348E98;
     inline constexpr uintptr_t ChannelTabsConfigurationBase = 0x934FC20;
     inline constexpr uintptr_t ChannelTabsConfigurationDescriptor = 0x935C3A0;
     inline constexpr uintptr_t ChannelTabsConfigurationPropertyList = 0x935C5A8;
     inline constexpr uintptr_t CharacterAppearanceBase = 0x938F800;
     inline constexpr uintptr_t CharacterAppearanceDescriptor = 0x935C150;
     inline constexpr uintptr_t CharacterAppearancePropertyList = 0x935C358;
     inline constexpr uintptr_t CharacterMeshBase = 0x935C150;
     inline constexpr uintptr_t CharacterMeshDescriptor = 0x935BF00;
     inline constexpr uintptr_t CharacterMeshPropertyList = 0x935C108;
     inline constexpr uintptr_t ChatBase = 0x938F800;
     inline constexpr uintptr_t ChatDescriptor = 0x93288E0;
     inline constexpr uintptr_t ChatInputBarConfigurationBase = 0x934FC20;
     inline constexpr uintptr_t ChatInputBarConfigurationDescriptor = 0x935BC10;
     inline constexpr uintptr_t ChatInputBarConfigurationPropertyList = 0x935BE18;
     inline constexpr uintptr_t ChatPropertyList = 0x9328AE8;
     inline constexpr uintptr_t ChatWindowConfigurationBase = 0x934FC20;
     inline constexpr uintptr_t ChatWindowConfigurationDescriptor = 0x935B9C0;
     inline constexpr uintptr_t ChatWindowConfigurationPropertyList = 0x935BBC8;
     inline constexpr uintptr_t ChatWindowMessagePropertiesBase = 0x934F640;
     inline constexpr uintptr_t ChatWindowMessagePropertiesDescriptor = 0x935B720;
     inline constexpr uintptr_t ChatWindowMessagePropertiesPropertyList = 0x935B928;
     inline constexpr uintptr_t ChorusSoundEffectBase = 0x9347520;
     inline constexpr uintptr_t ChorusSoundEffectDescriptor = 0x9348A40;
     inline constexpr uintptr_t ChorusSoundEffectPropertyList = 0x9348C48;
     inline constexpr uintptr_t ClassBase = 0x1B8;
     inline constexpr uintptr_t ClassDescriptorVtable = 0x75606A8;
     inline constexpr uintptr_t ClickDetectorBase = 0x938F800;
     inline constexpr uintptr_t ClickDetectorDescriptor = 0x92FD680;
     inline constexpr uintptr_t ClickDetectorPropertyList = 0x92FD888;
     inline constexpr uintptr_t ClientReplicatorBase = 0x93E8630;
     inline constexpr uintptr_t ClientReplicatorDescriptor = 0x93E8D40;
     inline constexpr uintptr_t ClientReplicatorPropertyList = 0x93E8F48;
     inline constexpr uintptr_t ClientStorageServiceBase = 0x938F800;
     inline constexpr uintptr_t ClientStorageServiceDescriptor = 0x9304110;
     inline constexpr uintptr_t ClientStorageServicePropertyList = 0x9304318;
     inline constexpr uintptr_t ClimbControllerBase = 0x92F4070;
     inline constexpr uintptr_t ClimbControllerDescriptor = 0x92F4560;
     inline constexpr uintptr_t ClimbControllerPropertyList = 0x92F4768;
     inline constexpr uintptr_t ClothingBase = 0x935C150;
     inline constexpr uintptr_t ClothingDescriptor = 0x935B4C0;
     inline constexpr uintptr_t ClothingPropertyList = 0x935B6C8;
     inline constexpr uintptr_t CloudClientServiceBase = 0x938F800;
     inline constexpr uintptr_t CloudClientServiceDescriptor = 0x93FA170;
     inline constexpr uintptr_t CloudClientServicePropertyList = 0x93FA378;
     inline constexpr uintptr_t CloudLocalizationTableBase = 0x936DF50;
     inline constexpr uintptr_t CloudLocalizationTableDescriptor = 0x936E440;
     inline constexpr uintptr_t CloudLocalizationTablePropertyList = 0x936E648;
     inline constexpr uintptr_t CloudsBase = 0x938F800;
     inline constexpr uintptr_t CloudsDescriptor = 0x9328690;
     inline constexpr uintptr_t CloudsPropertyList = 0x9328898;
     inline constexpr uintptr_t ClusterPacketCacheBase = 0x938F800;
     inline constexpr uintptr_t ClusterPacketCacheDescriptor = 0x93E8880;
     inline constexpr uintptr_t ClusterPacketCachePropertyList = 0x93E8A88;
     inline constexpr uintptr_t CollectionServiceBase = 0x938F800;
     inline constexpr uintptr_t CollectionServiceDescriptor = 0x9328430;
     inline constexpr uintptr_t CollectionServicePropertyList = 0x9328638;
     inline constexpr uintptr_t Color3ValueBase = 0x9308770;
     inline constexpr uintptr_t Color3ValueDescriptor = 0x93448B0;
     inline constexpr uintptr_t Color3ValuePropertyList = 0x9344AB8;
     inline constexpr uintptr_t ColorCorrectionEffectBase = 0x92F8AC0;
     inline constexpr uintptr_t ColorCorrectionEffectDescriptor = 0x92F9400;
     inline constexpr uintptr_t ColorCorrectionEffectPropertyList = 0x92F9608;
     inline constexpr uintptr_t ColorGradingEffectBase = 0x92F8AC0;
     inline constexpr uintptr_t ColorGradingEffectDescriptor = 0x92F91B0;
     inline constexpr uintptr_t ColorGradingEffectPropertyList = 0x92F93B8;
     inline constexpr uintptr_t CommerceServiceBase = 0x938F800;
     inline constexpr uintptr_t CommerceServiceDescriptor = 0x936D4C0;
     inline constexpr uintptr_t CommerceServicePropertyList = 0x936D6C8;
     inline constexpr uintptr_t CompositeValueCurveBase = 0x938F800;
     inline constexpr uintptr_t CompositeValueCurveDescriptor = 0x92D6850;
     inline constexpr uintptr_t CompositeValueCurvePropertyList = 0x92D6A58;
     inline constexpr uintptr_t CompressorSoundEffectBase = 0x9347520;
     inline constexpr uintptr_t CompressorSoundEffectDescriptor = 0x93487A0;
     inline constexpr uintptr_t CompressorSoundEffectPropertyList = 0x93489A8;
     inline constexpr uintptr_t ConeHandleAdornmentBase = 0x9320CE0;
     inline constexpr uintptr_t ConeHandleAdornmentDescriptor = 0x93281E0;
     inline constexpr uintptr_t ConeHandleAdornmentPropertyList = 0x93283E8;
     inline constexpr uintptr_t ConfigServiceBase = 0x938F800;
     inline constexpr uintptr_t ConfigServiceDescriptor = 0x9327F70;
     inline constexpr uintptr_t ConfigServicePropertyList = 0x9328178;
     inline constexpr uintptr_t ConfigurationBase = 0x938F800;
     inline constexpr uintptr_t ConfigurationDescriptor = 0x9327AD0;
     inline constexpr uintptr_t ConfigurationPropertyList = 0x9327CD8;
     inline constexpr uintptr_t ConfigureServerServiceBase = 0x938F800;
     inline constexpr uintptr_t ConfigureServerServiceDescriptor = 0x9452810;
     inline constexpr uintptr_t ConfigureServerServicePropertyList = 0x9452A18;
     inline constexpr uintptr_t ConnectivityServiceBase = 0x938F800;
     inline constexpr uintptr_t ConnectivityServiceDescriptor = 0x942B090;
     inline constexpr uintptr_t ConnectivityServicePropertyList = 0x942B298;
     inline constexpr uintptr_t ConstraintBase = 0x938F800;
     inline constexpr uintptr_t ConstraintDescriptor = 0x92F42C0;
     inline constexpr uintptr_t ConstraintPropertyList = 0x92F44C8;
     inline constexpr uintptr_t ContentProviderBase = 0x938F800;
     inline constexpr uintptr_t ContentProviderDescriptor = 0x936BCD0;
     inline constexpr uintptr_t ContentProviderPropertyList = 0x936BED8;
     inline constexpr uintptr_t ContextActionServiceBase = 0x938F800;
     inline constexpr uintptr_t ContextActionServiceDescriptor = 0x92FD420;
     inline constexpr uintptr_t ContextActionServicePropertyList = 0x92FD628;
     inline constexpr uintptr_t ControlStateBase = 0x938F800;
     inline constexpr uintptr_t ControlStateDescriptor = 0x9327380;
     inline constexpr uintptr_t ControlStatePropertyList = 0x9327588;
     inline constexpr uintptr_t ControllerBase = 0x938F800;
     inline constexpr uintptr_t ControllerBaseBase = 0x938F800;
     inline constexpr uintptr_t ControllerBaseDescriptor = 0x92F4070;
     inline constexpr uintptr_t ControllerBasePropertyList = 0x92F4278;
     inline constexpr uintptr_t ControllerDescriptor = 0x9327880;
     inline constexpr uintptr_t ControllerManagerBase = 0x938F800;
     inline constexpr uintptr_t ControllerManagerDescriptor = 0x92F3D30;
     inline constexpr uintptr_t ControllerManagerPropertyList = 0x92F3F38;
     inline constexpr uintptr_t ControllerPartSensorBase = 0x92F3840;
     inline constexpr uintptr_t ControllerPartSensorDescriptor = 0x92F3A90;
     inline constexpr uintptr_t ControllerPartSensorPropertyList = 0x92F3C98;
     inline constexpr uintptr_t ControllerPropertyList = 0x9327A88;
     inline constexpr uintptr_t ControllerSensorBase = 0x92EC5D0;
     inline constexpr uintptr_t ControllerSensorDescriptor = 0x92F3840;
     inline constexpr uintptr_t ControllerSensorPropertyList = 0x92F3A48;
     inline constexpr uintptr_t ControllerServiceBase = 0x938F800;
     inline constexpr uintptr_t ControllerServiceDescriptor = 0x9327620;
     inline constexpr uintptr_t ControllerServicePropertyList = 0x9327828;
     inline constexpr uintptr_t CookiesServiceBase = 0x938F800;
     inline constexpr uintptr_t CookiesServiceDescriptor = 0x9327120;
     inline constexpr uintptr_t CookiesServicePropertyList = 0x9327328;
     inline constexpr uintptr_t CoreGuiBase = 0x92E5DC0;
     inline constexpr uintptr_t CoreGuiConfigurationBase = 0x938F800;
     inline constexpr uintptr_t CoreGuiConfigurationDescriptor = 0x9326DE0;
     inline constexpr uintptr_t CoreGuiConfigurationPropertyList = 0x9326FE8;
     inline constexpr uintptr_t CoreGuiDescriptor = 0x92E5390;
     inline constexpr uintptr_t CoreGuiPropertyList = 0x92E5598;
     inline constexpr uintptr_t CorePackagesBase = 0x938F800;
     inline constexpr uintptr_t CorePackagesDescriptor = 0x9326B80;
     inline constexpr uintptr_t CorePackagesPropertyList = 0x9326D88;
     inline constexpr uintptr_t CoreScriptBase = 0x935D670;
     inline constexpr uintptr_t CoreScriptDescriptor = 0x935B260;
     inline constexpr uintptr_t CoreScriptPropertyList = 0x935B468;
     inline constexpr uintptr_t CoreScriptSyncServiceBase = 0x938F800;
     inline constexpr uintptr_t CoreScriptSyncServiceDescriptor = 0x935B010;
     inline constexpr uintptr_t CoreScriptSyncServicePropertyList = 0x935B218;
     inline constexpr uintptr_t CornerWedgePartBase = 0x92F5A30;
     inline constexpr uintptr_t CornerWedgePartDescriptor = 0x92F35F0;
     inline constexpr uintptr_t CornerWedgePartPropertyList = 0x92F37F8;
     inline constexpr uintptr_t CreatorStoreServiceBase = 0x938F800;
     inline constexpr uintptr_t CreatorStoreServiceDescriptor = 0x93713F0;
     inline constexpr uintptr_t CreatorStoreServicePropertyList = 0x93715F8;
     inline constexpr uintptr_t CurveAnimationBase = 0x92DADA0;
     inline constexpr uintptr_t CurveAnimationDescriptor = 0x92D6600;
     inline constexpr uintptr_t CurveAnimationPropertyList = 0x92D6808;
     inline constexpr uintptr_t CustomEventBase = 0x938F800;
     inline constexpr uintptr_t CustomEventDescriptor = 0x9326930;
     inline constexpr uintptr_t CustomEventPropertyList = 0x9326B38;
     inline constexpr uintptr_t CustomEventReceiverBase = 0x938F800;
     inline constexpr uintptr_t CustomEventReceiverDescriptor = 0x9326690;
     inline constexpr uintptr_t CustomEventReceiverPropertyList = 0x9326898;
     inline constexpr uintptr_t CustomFaceControlsBase = 0x9359B20;
     inline constexpr uintptr_t CustomFaceControlsDescriptor = 0x935ADC0;
     inline constexpr uintptr_t CustomFaceControlsPropertyList = 0x935AFC8;
     inline constexpr uintptr_t CustomLogBase = 0x938F800;
     inline constexpr uintptr_t CustomLogDescriptor = 0x93722C0;
     inline constexpr uintptr_t CustomLogPropertyList = 0x93724C8;
     inline constexpr uintptr_t CustomSoundEffectBase = 0x9347520;
     inline constexpr uintptr_t CustomSoundEffectDescriptor = 0x9348550;
     inline constexpr uintptr_t CustomSoundEffectPropertyList = 0x9348758;
     inline constexpr uintptr_t CylinderHandleAdornmentBase = 0x9320CE0;
     inline constexpr uintptr_t CylinderHandleAdornmentDescriptor = 0x9326440;
     inline constexpr uintptr_t CylinderHandleAdornmentPropertyList = 0x9326648;
     inline constexpr uintptr_t CylinderMeshBase = 0x92FB910;
     inline constexpr uintptr_t CylinderMeshDescriptor = 0x92FB220;
     inline constexpr uintptr_t CylinderMeshPropertyList = 0x92FB428;
     inline constexpr uintptr_t CylindricalConstraintBase = 0x92EC080;
     inline constexpr uintptr_t CylindricalConstraintDescriptor = 0x92F33A0;
     inline constexpr uintptr_t CylindricalConstraintPropertyList = 0x92F35A8;
     inline constexpr uintptr_t DataModelBase = 0x938FBB0;
     inline constexpr uintptr_t DataModelChangeLogServiceBase = 0x938F800;
     inline constexpr uintptr_t DataModelChangeLogServiceDescriptor = 0x93B4250;
     inline constexpr uintptr_t DataModelChangeLogServicePropertyList = 0x93B4458;
     inline constexpr uintptr_t DataModelDescriptor = 0x93E2A10;
     inline constexpr uintptr_t DataModelMeshBase = 0x938F800;
     inline constexpr uintptr_t DataModelMeshDescriptor = 0x92FAFC0;
     inline constexpr uintptr_t DataModelMeshPropertyList = 0x92FB1C8;
     inline constexpr uintptr_t DataModelPropertyList = 0x93E2C18;
     inline constexpr uintptr_t DataModelSessionBase = 0x938F800;
     inline constexpr uintptr_t DataModelSessionDescriptor = 0x935AB60;
     inline constexpr uintptr_t DataModelSessionPropertyList = 0x935AD68;
     inline constexpr uintptr_t DataStoreBase = 0x9301D60;
     inline constexpr uintptr_t DataStoreDescriptor = 0x9302720;
     inline constexpr uintptr_t DataStoreGetOptionsBase = 0x938F800;
     inline constexpr uintptr_t DataStoreGetOptionsDescriptor = 0x9303EC0;
     inline constexpr uintptr_t DataStoreGetOptionsPropertyList = 0x93040C8;
     inline constexpr uintptr_t DataStoreIncrementOptionsBase = 0x938F800;
     inline constexpr uintptr_t DataStoreIncrementOptionsDescriptor = 0x9303C70;
     inline constexpr uintptr_t DataStoreIncrementOptionsPropertyList = 0x9303E78;
     inline constexpr uintptr_t DataStoreInfoBase = 0x938F800;
     inline constexpr uintptr_t DataStoreInfoDescriptor = 0x9303A10;
     inline constexpr uintptr_t DataStoreInfoPropertyList = 0x9303C18;
     inline constexpr uintptr_t DataStoreKeyBase = 0x938F800;
     inline constexpr uintptr_t DataStoreKeyDescriptor = 0x9303300;
     inline constexpr uintptr_t DataStoreKeyInfoBase = 0x938F800;
     inline constexpr uintptr_t DataStoreKeyInfoDescriptor = 0x93037B0;
     inline constexpr uintptr_t DataStoreKeyInfoPropertyList = 0x93039B8;
     inline constexpr uintptr_t DataStoreKeyPagesBase = 0x936AC80;
     inline constexpr uintptr_t DataStoreKeyPagesDescriptor = 0x9303560;
     inline constexpr uintptr_t DataStoreKeyPagesPropertyList = 0x9303768;
     inline constexpr uintptr_t DataStoreKeyPropertyList = 0x9303508;
     inline constexpr uintptr_t DataStoreListingPagesBase = 0x936AC80;
     inline constexpr uintptr_t DataStoreListingPagesDescriptor = 0x93030B0;
     inline constexpr uintptr_t DataStoreListingPagesPropertyList = 0x93032B8;
     inline constexpr uintptr_t DataStoreObjectVersionInfoBase = 0x938F800;
     inline constexpr uintptr_t DataStoreObjectVersionInfoDescriptor = 0x9302E50;
     inline constexpr uintptr_t DataStoreObjectVersionInfoPropertyList = 0x9303058;
     inline constexpr uintptr_t DataStoreOptionsBase = 0x938F800;
     inline constexpr uintptr_t DataStoreOptionsDescriptor = 0x9302C00;
     inline constexpr uintptr_t DataStoreOptionsPropertyList = 0x9302E08;
     inline constexpr uintptr_t DataStorePagesBase = 0x936AC80;
     inline constexpr uintptr_t DataStorePagesDescriptor = 0x93029B0;
     inline constexpr uintptr_t DataStorePagesPropertyList = 0x9302BB8;
     inline constexpr uintptr_t DataStorePropertyList = 0x9302928;
     inline constexpr uintptr_t DataStoreServiceBase = 0x938F800;
     inline constexpr uintptr_t DataStoreServiceDescriptor = 0x93024B0;
     inline constexpr uintptr_t DataStoreServicePropertyList = 0x93026B8;
     inline constexpr uintptr_t DataStoreSetOptionsBase = 0x938F800;
     inline constexpr uintptr_t DataStoreSetOptionsDescriptor = 0x9302260;
     inline constexpr uintptr_t DataStoreSetOptionsPropertyList = 0x9302468;
     inline constexpr uintptr_t DataStoreVersionPagesBase = 0x936AC80;
     inline constexpr uintptr_t DataStoreVersionPagesDescriptor = 0x9302010;
     inline constexpr uintptr_t DataStoreVersionPagesPropertyList = 0x9302218;
     inline constexpr uintptr_t DebrisBase = 0x938F800;
     inline constexpr uintptr_t DebrisDescriptor = 0x9325F30;
     inline constexpr uintptr_t DebrisPropertyList = 0x9326138;
     inline constexpr uintptr_t DebugSettingsBase = 0x938F800;
     inline constexpr uintptr_t DebugSettingsDescriptor = 0x9325CE0;
     inline constexpr uintptr_t DebugSettingsPropertyList = 0x9325EE8;
     inline constexpr uintptr_t DebuggerBreakpointBase = 0x938F800;
     inline constexpr uintptr_t DebuggerBreakpointDescriptor = 0x935A910;
     inline constexpr uintptr_t DebuggerBreakpointPropertyList = 0x935AB18;
     inline constexpr uintptr_t DebuggerManagerBase = 0x938F800;
     inline constexpr uintptr_t DebuggerManagerDescriptor = 0x935A6B0;
     inline constexpr uintptr_t DebuggerManagerPropertyList = 0x935A8B8;
     inline constexpr uintptr_t DebuggerWatchBase = 0x938F800;
     inline constexpr uintptr_t DebuggerWatchDescriptor = 0x935A460;
     inline constexpr uintptr_t DebuggerWatchPropertyList = 0x935A668;
     inline constexpr uintptr_t DecalBase = 0x92F2720;
     inline constexpr uintptr_t DecalDescriptor = 0x9325A90;
     inline constexpr uintptr_t DecalPropertyList = 0x9325C98;
     inline constexpr uintptr_t DeferredAssetManagerServiceBase = 0x938F800;
     inline constexpr uintptr_t DeferredAssetManagerServiceDescriptor = 0x94183F0;
     inline constexpr uintptr_t DeferredAssetManagerServicePropertyList = 0x94185F8;
     inline constexpr uintptr_t DepthOfFieldEffectBase = 0x92F8AC0;
     inline constexpr uintptr_t DepthOfFieldEffectDescriptor = 0x92F8F60;
     inline constexpr uintptr_t DepthOfFieldEffectPropertyList = 0x92F9168;
     inline constexpr uintptr_t DescName = 0x8;
     inline constexpr uintptr_t DescOwner = 0x30;
     inline constexpr uintptr_t DesignFoundationsServiceBase = 0x938F800;
     inline constexpr uintptr_t DesignFoundationsServiceDescriptor = 0x942B440;
     inline constexpr uintptr_t DesignFoundationsServicePropertyList = 0x942B648;
     inline constexpr uintptr_t DeviceDisplayServiceBase = 0x938F800;
     inline constexpr uintptr_t DeviceDisplayServiceDescriptor = 0x9325840;
     inline constexpr uintptr_t DeviceDisplayServicePropertyList = 0x9325A48;
     inline constexpr uintptr_t DeviceIdServiceBase = 0x938F800;
     inline constexpr uintptr_t DeviceIdServiceDescriptor = 0x93255F0;
     inline constexpr uintptr_t DeviceIdServicePropertyList = 0x93257F8;
     inline constexpr uintptr_t DialogBase = 0x938F800;
     inline constexpr uintptr_t DialogChoiceBase = 0x938F800;
     inline constexpr uintptr_t DialogChoiceDescriptor = 0x93253A0;
     inline constexpr uintptr_t DialogChoicePropertyList = 0x93255A8;
     inline constexpr uintptr_t DialogDescriptor = 0x9325130;
     inline constexpr uintptr_t DialogPropertyList = 0x9325338;
     inline constexpr uintptr_t DigitsRigDescriptionBase = 0x938F800;
     inline constexpr uintptr_t DigitsRigDescriptionDescriptor = 0x92D6360;
     inline constexpr uintptr_t DigitsRigDescriptionPropertyList = 0x92D6568;
     inline constexpr uintptr_t DisplayWakeLockBase = 0x938F800;
     inline constexpr uintptr_t DisplayWakeLockDescriptor = 0x9324ED0;
     inline constexpr uintptr_t DisplayWakeLockPropertyList = 0x93250D8;
     inline constexpr uintptr_t DistortionSoundEffectBase = 0x9347520;
     inline constexpr uintptr_t DistortionSoundEffectDescriptor = 0x9348300;
     inline constexpr uintptr_t DistortionSoundEffectPropertyList = 0x9348508;
     inline constexpr uintptr_t DockWidgetPluginGuiBase = 0x9354D30;
     inline constexpr uintptr_t DockWidgetPluginGuiDescriptor = 0x935A210;
     inline constexpr uintptr_t DockWidgetPluginGuiPropertyList = 0x935A418;
     inline constexpr uintptr_t DoubleConstrainedValueBase = 0x9308770;
     inline constexpr uintptr_t DoubleConstrainedValueDescriptor = 0x9344660;
     inline constexpr uintptr_t DoubleConstrainedValuePropertyList = 0x9344868;
     inline constexpr uintptr_t DragDetectorBase = 0x92FD680;
     inline constexpr uintptr_t DragDetectorDescriptor = 0x9324C30;
     inline constexpr uintptr_t DragDetectorPropertyList = 0x9324E38;
     inline constexpr uintptr_t DraggerBase = 0x938F800;
     inline constexpr uintptr_t DraggerDescriptor = 0x9342FA0;
     inline constexpr uintptr_t DraggerPropertyList = 0x93431A8;
     inline constexpr uintptr_t DynamicRotateBase = 0x92F11E0;
     inline constexpr uintptr_t DynamicRotateDescriptor = 0x92F2BD0;
     inline constexpr uintptr_t DynamicRotatePropertyList = 0x92F2DD8;
     inline constexpr uintptr_t EchoSoundEffectBase = 0x9347520;
     inline constexpr uintptr_t EchoSoundEffectDescriptor = 0x93480B0;
     inline constexpr uintptr_t EchoSoundEffectPropertyList = 0x93482B8;
     inline constexpr uintptr_t EditableServiceBase = 0x938F800;
     inline constexpr uintptr_t EditableServiceDescriptor = 0x9324790;
     inline constexpr uintptr_t EditableServicePropertyList = 0x9324998;
     inline constexpr uintptr_t EncodingServiceBase = 0x938F800;
     inline constexpr uintptr_t EncodingServiceDescriptor = 0x9324540;
     inline constexpr uintptr_t EncodingServicePropertyList = 0x9324748;
     inline constexpr uintptr_t EqualizerSoundEffectBase = 0x9347520;
     inline constexpr uintptr_t EqualizerSoundEffectDescriptor = 0x9347E60;
     inline constexpr uintptr_t EqualizerSoundEffectPropertyList = 0x9348068;
     inline constexpr uintptr_t EulerRotationCurveBase = 0x938F800;
     inline constexpr uintptr_t EulerRotationCurveDescriptor = 0x92D6110;
     inline constexpr uintptr_t EulerRotationCurvePropertyList = 0x92D6318;
     inline constexpr uintptr_t EventIngestServiceBase = 0x938F800;
     inline constexpr uintptr_t EventIngestServiceDescriptor = 0x936BA80;
     inline constexpr uintptr_t EventIngestServicePropertyList = 0x936BC88;
     inline constexpr uintptr_t ExampleV2ServiceBase = 0x938F800;
     inline constexpr uintptr_t ExampleV2ServiceDescriptor = 0x9359FC0;
     inline constexpr uintptr_t ExampleV2ServicePropertyList = 0x935A1C8;
     inline constexpr uintptr_t ExperienceAuthServiceBase = 0x938F800;
     inline constexpr uintptr_t ExperienceAuthServiceDescriptor = 0x93242F0;
     inline constexpr uintptr_t ExperienceAuthServicePropertyList = 0x93244F8;
     inline constexpr uintptr_t ExperienceInviteOptionsBase = 0x938F800;
     inline constexpr uintptr_t ExperienceInviteOptionsDescriptor = 0x93240A0;
     inline constexpr uintptr_t ExperienceInviteOptionsPropertyList = 0x93242A8;
     inline constexpr uintptr_t ExperienceNotificationServiceBase = 0x938F800;
     inline constexpr uintptr_t ExperienceNotificationServiceDescriptor = 0x9323E50;
     inline constexpr uintptr_t ExperienceNotificationServicePropertyList = 0x9324058;
     inline constexpr uintptr_t ExperienceServiceBase = 0x938F800;
     inline constexpr uintptr_t ExperienceServiceDescriptor = 0x93E4AC0;
     inline constexpr uintptr_t ExperienceServicePropertyList = 0x93E4CC8;
     inline constexpr uintptr_t ExperienceStateCaptureServiceBase = 0x938F800;
     inline constexpr uintptr_t ExperienceStateCaptureServiceDescriptor = 0x92F75C0;
     inline constexpr uintptr_t ExperienceStateCaptureServicePropertyList = 0x92F77C8;
     inline constexpr uintptr_t ExperienceStateRecordingServiceBase = 0x938F800;
     inline constexpr uintptr_t ExperienceStateRecordingServiceDescriptor = 0x92F7370;
     inline constexpr uintptr_t ExperienceStateRecordingServicePropertyList = 0x92F7578;
     inline constexpr uintptr_t ExplosionBase = 0x938F800;
     inline constexpr uintptr_t ExplosionDescriptor = 0x92F2980;
     inline constexpr uintptr_t ExplosionPropertyList = 0x92F2B88;
     inline constexpr uintptr_t ExternalIdentityServiceBase = 0x938F800;
     inline constexpr uintptr_t ExternalIdentityServiceDescriptor = 0x942B690;
     inline constexpr uintptr_t ExternalIdentityServicePropertyList = 0x942B898;
     inline constexpr uintptr_t FaceAnimatorServiceBase = 0x938F800;
     inline constexpr uintptr_t FaceAnimatorServiceDescriptor = 0x9359D70;
     inline constexpr uintptr_t FaceAnimatorServicePropertyList = 0x9359F78;
     inline constexpr uintptr_t FaceControlsBase = 0x938F800;
     inline constexpr uintptr_t FaceControlsDescriptor = 0x9359B20;
     inline constexpr uintptr_t FaceControlsPropertyList = 0x9359D28;
     inline constexpr uintptr_t FaceInstanceBase = 0x938F800;
     inline constexpr uintptr_t FaceInstanceDescriptor = 0x92F2720;
     inline constexpr uintptr_t FaceInstancePropertyList = 0x92F2928;
     inline constexpr uintptr_t FacialAgeEstimationServiceBase = 0x938F800;
     inline constexpr uintptr_t FacialAgeEstimationServiceDescriptor = 0x93598D0;
     inline constexpr uintptr_t FacialAgeEstimationServicePropertyList = 0x9359AD8;
     inline constexpr uintptr_t FacialAnimationStreamingServiceStatsBase = 0x938F800;
     inline constexpr uintptr_t FacialAnimationStreamingServiceStatsDescriptor = 0x9359680;
     inline constexpr uintptr_t FacialAnimationStreamingServiceStatsPropertyList = 0x9359888;
     inline constexpr uintptr_t FacialAnimationStreamingServiceV2Base = 0x938F800;
     inline constexpr uintptr_t FacialAnimationStreamingServiceV2Descriptor = 0x9359430;
     inline constexpr uintptr_t FacialAnimationStreamingServiceV2PropertyList = 0x9359638;
     inline constexpr uintptr_t FacialAnimationStreamingSubsessionStatsBase = 0x938F800;
     inline constexpr uintptr_t FacialAnimationStreamingSubsessionStatsDescriptor = 0x93591E0;
     inline constexpr uintptr_t FacialAnimationStreamingSubsessionStatsPropertyList = 0x93593E8;
     inline constexpr uintptr_t FeatureBase = 0x938F800;
     inline constexpr uintptr_t FeatureDescriptor = 0x92F24C0;
     inline constexpr uintptr_t FeatureMatchingServiceBase = 0x938F800;
     inline constexpr uintptr_t FeatureMatchingServiceDescriptor = 0x92D5E80;
     inline constexpr uintptr_t FeatureMatchingServicePropertyList = 0x92D6088;
     inline constexpr uintptr_t FeatureMatchingTableBase = 0x938F800;
     inline constexpr uintptr_t FeatureMatchingTableDescriptor = 0x92D59C0;
     inline constexpr uintptr_t FeatureMatchingTablePropertyList = 0x92D5BC8;
     inline constexpr uintptr_t FeaturePropertyList = 0x92F26C8;
     inline constexpr uintptr_t FeatureRestrictionManagerBase = 0x938F800;
     inline constexpr uintptr_t FeatureRestrictionManagerDescriptor = 0x9323C00;
     inline constexpr uintptr_t FeatureRestrictionManagerPropertyList = 0x9323E08;
     inline constexpr uintptr_t FileManagerServiceBase = 0x938F800;
     inline constexpr uintptr_t FileManagerServiceDescriptor = 0x936B830;
     inline constexpr uintptr_t FileManagerServicePropertyList = 0x936BA38;
     inline constexpr uintptr_t FileMeshBase = 0x92FAFC0;
     inline constexpr uintptr_t FileMeshDescriptor = 0x92FAB20;
     inline constexpr uintptr_t FileMeshPropertyList = 0x92FAD28;
     inline constexpr uintptr_t FilePickerServiceBase = 0x938F800;
     inline constexpr uintptr_t FilePickerServiceDescriptor = 0x942B8E0;
     inline constexpr uintptr_t FilePickerServicePropertyList = 0x942BAE8;
     inline constexpr uintptr_t FireBase = 0x938F800;
     inline constexpr uintptr_t FireDescriptor = 0x93239B0;
     inline constexpr uintptr_t FirePropertyList = 0x9323BB8;
     inline constexpr uintptr_t FlagBase = 0x930A410;
     inline constexpr uintptr_t FlagDescriptor = 0x9323760;
     inline constexpr uintptr_t FlagPropertyList = 0x9323968;
     inline constexpr uintptr_t FlagStandBase = 0x92EEDE0;
     inline constexpr uintptr_t FlagStandDescriptor = 0x9323510;
     inline constexpr uintptr_t FlagStandPropertyList = 0x9323718;
     inline constexpr uintptr_t FlagStandServiceBase = 0x938F800;
     inline constexpr uintptr_t FlagStandServiceDescriptor = 0x93232B0;
     inline constexpr uintptr_t FlagStandServicePropertyList = 0x93234B8;
     inline constexpr uintptr_t FlangeSoundEffectBase = 0x9347520;
     inline constexpr uintptr_t FlangeSoundEffectDescriptor = 0x9347C10;
     inline constexpr uintptr_t FlangeSoundEffectPropertyList = 0x9347E18;
     inline constexpr uintptr_t FloatCurveBase = 0x938F800;
     inline constexpr uintptr_t FloatCurveDescriptor = 0x92D5520;
     inline constexpr uintptr_t FloatCurvePropertyList = 0x92D5728;
     inline constexpr uintptr_t FloorWireBase = 0x92E4C50;
     inline constexpr uintptr_t FloorWireDescriptor = 0x9323010;
     inline constexpr uintptr_t FloorWirePropertyList = 0x9323218;
     inline constexpr uintptr_t FluidForceSensorBase = 0x92EC5D0;
     inline constexpr uintptr_t FluidForceSensorDescriptor = 0x92F2270;
     inline constexpr uintptr_t FluidForceSensorPropertyList = 0x92F2478;
     inline constexpr uintptr_t FlyweightServiceBase = 0x938F800;
     inline constexpr uintptr_t FlyweightServiceDescriptor = 0x9322DC0;
     inline constexpr uintptr_t FlyweightServicePropertyList = 0x9322FC8;
     inline constexpr uintptr_t FolderBase = 0x938F800;
     inline constexpr uintptr_t FolderDescriptor = 0x9322B70;
     inline constexpr uintptr_t FolderPropertyList = 0x9322D78;
     inline constexpr uintptr_t FollowRotationBoneBehaviorBase = 0x938F800;
     inline constexpr uintptr_t FollowRotationBoneBehaviorDescriptor = 0x92D5280;
     inline constexpr uintptr_t FollowRotationBoneBehaviorPropertyList = 0x92D5488;
     inline constexpr uintptr_t FollowTwistBoneBehaviorBase = 0x938F800;
     inline constexpr uintptr_t FollowTwistBoneBehaviorDescriptor = 0x92D4FE0;
     inline constexpr uintptr_t FollowTwistBoneBehaviorPropertyList = 0x92D51E8;
     inline constexpr uintptr_t ForceFieldBase = 0x938F800;
     inline constexpr uintptr_t ForceFieldDescriptor = 0x92F2020;
     inline constexpr uintptr_t ForceFieldPropertyList = 0x92F2228;
     inline constexpr uintptr_t FormFactorPartBase = 0x92F5A30;
     inline constexpr uintptr_t FormFactorPartDescriptor = 0x92F1DC0;
     inline constexpr uintptr_t FormFactorPartPropertyList = 0x92F1FC8;
     inline constexpr uintptr_t FrameBase = 0x92E4020;
     inline constexpr uintptr_t FrameDescriptor = 0x92E5140;
     inline constexpr uintptr_t FramePropertyList = 0x92E5348;
     inline constexpr uintptr_t FriendPagesBase = 0x936AC80;
     inline constexpr uintptr_t FriendPagesDescriptor = 0x936B5E0;
     inline constexpr uintptr_t FriendPagesPropertyList = 0x936B7E8;
     inline constexpr uintptr_t FriendServiceBase = 0x938F800;
     inline constexpr uintptr_t FriendServiceDescriptor = 0x9322230;
     inline constexpr uintptr_t FriendServicePropertyList = 0x9322438;
     inline constexpr uintptr_t FriendsCallingInstanceBase = 0x938F800;
     inline constexpr uintptr_t FriendsCallingInstanceDescriptor = 0x9322920;
     inline constexpr uintptr_t FriendsCallingInstancePropertyList = 0x9322B28;
     inline constexpr uintptr_t FriendsCallingParticipantBase = 0x938F800;
     inline constexpr uintptr_t FriendsCallingParticipantDescriptor = 0x93226D0;
     inline constexpr uintptr_t FriendsCallingParticipantPropertyList = 0x93228D8;
     inline constexpr uintptr_t FriendsCallingServiceBase = 0x938F800;
     inline constexpr uintptr_t FriendsCallingServiceDescriptor = 0x9322480;
     inline constexpr uintptr_t FriendsCallingServicePropertyList = 0x9322688;
     inline constexpr uintptr_t FunctionalTestBase = 0x938F800;
     inline constexpr uintptr_t FunctionalTestDescriptor = 0x9321FE0;
     inline constexpr uintptr_t FunctionalTestPropertyList = 0x93221E8;
     inline constexpr uintptr_t GameDownloaderServiceBase = 0x938F800;
     inline constexpr uintptr_t GameDownloaderServiceDescriptor = 0x942A960;
     inline constexpr uintptr_t GameDownloaderServicePropertyList = 0x942AB68;
     inline constexpr uintptr_t GamePassServiceBase = 0x938F800;
     inline constexpr uintptr_t GamePassServiceDescriptor = 0x936D270;
     inline constexpr uintptr_t GamePassServicePropertyList = 0x936D478;
     inline constexpr uintptr_t GameSettingsBase = 0x938F800;
     inline constexpr uintptr_t GameSettingsDescriptor = 0x9321D90;
     inline constexpr uintptr_t GameSettingsPropertyList = 0x9321F98;
     inline constexpr uintptr_t GamepadServiceBase = 0x938F800;
     inline constexpr uintptr_t GamepadServiceDescriptor = 0x92FD1D0;
     inline constexpr uintptr_t GamepadServicePropertyList = 0x92FD3D8;
     inline constexpr uintptr_t GeneratedFolderBase = 0x9322B70;
     inline constexpr uintptr_t GeneratedFolderDescriptor = 0x9321B40;
     inline constexpr uintptr_t GeneratedFolderPropertyList = 0x9321D48;
     inline constexpr uintptr_t GenerationServiceBase = 0x938F800;
     inline constexpr uintptr_t GenerationServiceDescriptor = 0x9358F90;
     inline constexpr uintptr_t GenerationServicePropertyList = 0x9359198;
     inline constexpr uintptr_t GenericChallengeServiceBase = 0x938F800;
     inline constexpr uintptr_t GenericChallengeServiceDescriptor = 0x93218F0;
     inline constexpr uintptr_t GenericChallengeServicePropertyList = 0x9321AF8;
     inline constexpr uintptr_t GenericSettingsBase = 0x938FBB0;
     inline constexpr uintptr_t GenericSettingsDescriptor = 0x93216A0;
     inline constexpr uintptr_t GenericSettingsPropertyList = 0x93218A8;
     inline constexpr uintptr_t GeometryBase = 0x938F800;
     inline constexpr uintptr_t GeometryDescriptor = 0x92FA8D0;
     inline constexpr uintptr_t GeometryPropertyList = 0x92FAAD8;
     inline constexpr uintptr_t GeometryServiceBase = 0x938F800;
     inline constexpr uintptr_t GeometryServiceDescriptor = 0x92FA680;
     inline constexpr uintptr_t GeometryServicePropertyList = 0x92FA888;
     inline constexpr uintptr_t GetTextBoundsParamsBase = 0x938F800;
     inline constexpr uintptr_t GetTextBoundsParamsDescriptor = 0x9373860;
     inline constexpr uintptr_t GetTextBoundsParamsPropertyList = 0x9373A68;
     inline constexpr uintptr_t GlobalDataStoreBase = 0x938F800;
     inline constexpr uintptr_t GlobalDataStoreDescriptor = 0x9301D60;
     inline constexpr uintptr_t GlobalDataStorePropertyList = 0x9301F68;
     inline constexpr uintptr_t GlobalSettingsBase = 0x93216A0;
     inline constexpr uintptr_t GlobalSettingsDescriptor = 0x9321440;
     inline constexpr uintptr_t GlobalSettingsPropertyList = 0x9321648;
     inline constexpr uintptr_t GlueBase = 0x92F11E0;
     inline constexpr uintptr_t GlueDescriptor = 0x92F1B70;
     inline constexpr uintptr_t GluePropertyList = 0x92F1D78;
     inline constexpr uintptr_t GongServiceBase = 0x938F800;
     inline constexpr uintptr_t GongServiceDescriptor = 0x93211F0;
     inline constexpr uintptr_t GongServicePropertyList = 0x93213F8;
     inline constexpr uintptr_t GroundControllerBase = 0x92F4070;
     inline constexpr uintptr_t GroundControllerDescriptor = 0x92F1920;
     inline constexpr uintptr_t GroundControllerPropertyList = 0x92F1B28;
     inline constexpr uintptr_t GroupServiceBase = 0x938F800;
     inline constexpr uintptr_t GroupServiceDescriptor = 0x9320F80;
     inline constexpr uintptr_t GroupServicePropertyList = 0x9321188;
     inline constexpr uintptr_t GuiBase2dBase = 0x92E4A00;
     inline constexpr uintptr_t GuiBase2dDescriptor = 0x92E4EA0;
     inline constexpr uintptr_t GuiBase2dPropertyList = 0x92E50A8;
     inline constexpr uintptr_t GuiBase3dBase = 0x92E4A00;
     inline constexpr uintptr_t GuiBase3dDescriptor = 0x92E4C50;
     inline constexpr uintptr_t GuiBase3dPropertyList = 0x92E4E58;
     inline constexpr uintptr_t GuiBaseBase = 0x938F800;
     inline constexpr uintptr_t GuiBaseDescriptor = 0x92E4A00;
     inline constexpr uintptr_t GuiBasePropertyList = 0x92E4C08;
     inline constexpr uintptr_t GuiButtonBase = 0x92E4020;
     inline constexpr uintptr_t GuiButtonDescriptor = 0x92E4760;
     inline constexpr uintptr_t GuiButtonPropertyList = 0x92E4968;
     inline constexpr uintptr_t GuiLabelBase = 0x92E4020;
     inline constexpr uintptr_t GuiLabelDescriptor = 0x92E4510;
     inline constexpr uintptr_t GuiLabelPropertyList = 0x92E4718;
     inline constexpr uintptr_t GuiMainBase = 0x92E2300;
     inline constexpr uintptr_t GuiMainDescriptor = 0x92E42C0;
     inline constexpr uintptr_t GuiMainPropertyList = 0x92E44C8;
     inline constexpr uintptr_t GuiObjectBase = 0x92E4EA0;
     inline constexpr uintptr_t GuiObjectDescriptor = 0x92E4020;
     inline constexpr uintptr_t GuiObjectPropertyList = 0x92E4228;
     inline constexpr uintptr_t GuiServiceBase = 0x938F800;
     inline constexpr uintptr_t GuiServiceDescriptor = 0x92E3D20;
     inline constexpr uintptr_t GuiServicePropertyList = 0x92E3F28;
     inline constexpr uintptr_t GuidRegistryServiceBase = 0x938F800;
     inline constexpr uintptr_t GuidRegistryServiceDescriptor = 0x9358D30;
     inline constexpr uintptr_t GuidRegistryServicePropertyList = 0x9358F38;
     inline constexpr uintptr_t HSRDataContentProviderBase = 0x936BF30;
     inline constexpr uintptr_t HSRDataContentProviderDescriptor = 0x9358630;
     inline constexpr uintptr_t HSRDataContentProviderPropertyList = 0x9358838;
     inline constexpr uintptr_t HandleAdornmentBase = 0x9316060;
     inline constexpr uintptr_t HandleAdornmentDescriptor = 0x9320CE0;
     inline constexpr uintptr_t HandleAdornmentPropertyList = 0x9320EE8;
     inline constexpr uintptr_t HandlesBase = 0x9320A90;
     inline constexpr uintptr_t HandlesBaseBase = 0x9318670;
     inline constexpr uintptr_t HandlesBaseDescriptor = 0x9320A90;
     inline constexpr uintptr_t HandlesBasePropertyList = 0x9320C98;
     inline constexpr uintptr_t HandlesDescriptor = 0x9320840;
     inline constexpr uintptr_t HandlesPropertyList = 0x9320A48;
     inline constexpr uintptr_t HapticEffectBase = 0x938F800;
     inline constexpr uintptr_t HapticEffectDescriptor = 0x92F8D10;
     inline constexpr uintptr_t HapticEffectPropertyList = 0x92F8F18;
     inline constexpr uintptr_t HapticServiceBase = 0x938F800;
     inline constexpr uintptr_t HapticServiceDescriptor = 0x93205F0;
     inline constexpr uintptr_t HapticServicePropertyList = 0x93207F8;
     inline constexpr uintptr_t HarmonyServiceBase = 0x938F800;
     inline constexpr uintptr_t HarmonyServiceDescriptor = 0x93203A0;
     inline constexpr uintptr_t HarmonyServicePropertyList = 0x93205A8;
     inline constexpr uintptr_t HatBase = 0x9342B00;
     inline constexpr uintptr_t HatDescriptor = 0x9320150;
     inline constexpr uintptr_t HatPropertyList = 0x9320358;
     inline constexpr uintptr_t HeapProfilerServiceBase = 0x938F800;
     inline constexpr uintptr_t HeapProfilerServiceDescriptor = 0x9358AE0;
     inline constexpr uintptr_t HeapProfilerServicePropertyList = 0x9358CE8;
     inline constexpr uintptr_t HeatmapQueryServiceBase = 0x938F800;
     inline constexpr uintptr_t HeatmapQueryServiceDescriptor = 0x931FF00;
     inline constexpr uintptr_t HeatmapQueryServicePropertyList = 0x9320108;
     inline constexpr uintptr_t HeatmapServiceBase = 0x938F800;
     inline constexpr uintptr_t HeatmapServiceDescriptor = 0x931FCB0;
     inline constexpr uintptr_t HeatmapServicePropertyList = 0x931FEB8;
     inline constexpr uintptr_t HeightmapImporterServiceBase = 0x938F800;
     inline constexpr uintptr_t HeightmapImporterServiceDescriptor = 0x931FA60;
     inline constexpr uintptr_t HeightmapImporterServicePropertyList = 0x931FC68;
     inline constexpr uintptr_t HiddenPlayerServiceBase = 0x938F800;
     inline constexpr uintptr_t HiddenPlayerServiceDescriptor = 0x93005B0;
     inline constexpr uintptr_t HiddenPlayerServicePropertyList = 0x93007B8;
     inline constexpr uintptr_t HiddenSurfaceRemovalAssetBase = 0x938F800;
     inline constexpr uintptr_t HiddenSurfaceRemovalAssetDescriptor = 0x9358890;
     inline constexpr uintptr_t HiddenSurfaceRemovalAssetPropertyList = 0x9358A98;
     inline constexpr uintptr_t HighlightBase = 0x938F800;
     inline constexpr uintptr_t HighlightDescriptor = 0x931F7C0;
     inline constexpr uintptr_t HighlightPropertyList = 0x931F9C8;
     inline constexpr uintptr_t HingeConstraintBase = 0x92F42C0;
     inline constexpr uintptr_t HingeConstraintDescriptor = 0x92F16D0;
     inline constexpr uintptr_t HingeConstraintPropertyList = 0x92F18D8;
     inline constexpr uintptr_t HintBase = 0x9319E00;
     inline constexpr uintptr_t HintDescriptor = 0x931F570;
     inline constexpr uintptr_t HintPropertyList = 0x931F778;
     inline constexpr uintptr_t HoleBase = 0x92F24C0;
     inline constexpr uintptr_t HoleDescriptor = 0x92F1480;
     inline constexpr uintptr_t HolePropertyList = 0x92F1688;
     inline constexpr uintptr_t HopperBase = 0x938F800;
     inline constexpr uintptr_t HopperBinBase = 0x932AEA0;
     inline constexpr uintptr_t HopperBinDescriptor = 0x931F320;
     inline constexpr uintptr_t HopperBinPropertyList = 0x931F528;
     inline constexpr uintptr_t HopperDescriptor = 0x931F0C0;
     inline constexpr uintptr_t HopperPropertyList = 0x931F2C8;
     inline constexpr uintptr_t HttpRbxApiServiceBase = 0x938F800;
     inline constexpr uintptr_t HttpRbxApiServiceDescriptor = 0x931EE70;
     inline constexpr uintptr_t HttpRbxApiServicePropertyList = 0x931F078;
     inline constexpr uintptr_t HttpRequestBase = 0x938F800;
     inline constexpr uintptr_t HttpRequestDescriptor = 0x931EC20;
     inline constexpr uintptr_t HttpRequestPropertyList = 0x931EE28;
     inline constexpr uintptr_t HttpServiceBase = 0x938F800;
     inline constexpr uintptr_t HttpServiceDescriptor = 0x931E9D0;
     inline constexpr uintptr_t HttpServicePropertyList = 0x931EBD8;
     inline constexpr uintptr_t HumanoidBase = 0x938F800;
     inline constexpr uintptr_t HumanoidControllerBase = 0x9327880;
     inline constexpr uintptr_t HumanoidControllerDescriptor = 0x931E780;
     inline constexpr uintptr_t HumanoidControllerPropertyList = 0x931E988;
     inline constexpr uintptr_t HumanoidDescriptionBase = 0x938F800;
     inline constexpr uintptr_t HumanoidDescriptionDescriptor = 0x93583E0;
     inline constexpr uintptr_t HumanoidDescriptionPropertyList = 0x93585E8;
     inline constexpr uintptr_t HumanoidDescriptor = 0x9358140;
     inline constexpr uintptr_t HumanoidPropertyList = 0x9358348;
     inline constexpr uintptr_t HumanoidRigDescriptionBase = 0x938F800;
     inline constexpr uintptr_t HumanoidRigDescriptionDescriptor = 0x92D4D40;
     inline constexpr uintptr_t HumanoidRigDescriptionPropertyList = 0x92D4F48;
     inline constexpr uintptr_t IKControlBase = 0x938F800;
     inline constexpr uintptr_t IKControlDescriptor = 0x92D4AA0;
     inline constexpr uintptr_t IKControlPropertyList = 0x92D4CA8;
     inline constexpr uintptr_t ILegacyStudioBridgeBase = 0x938F800;
     inline constexpr uintptr_t ILegacyStudioBridgeDescriptor = 0x9357EF0;
     inline constexpr uintptr_t ILegacyStudioBridgePropertyList = 0x93580F8;
     inline constexpr uintptr_t IXPServiceBase = 0x938F800;
     inline constexpr uintptr_t IXPServiceDescriptor = 0x931C8D0;
     inline constexpr uintptr_t IXPServicePropertyList = 0x931CAD8;
     inline constexpr uintptr_t ImageButtonBase = 0x92E4760;
     inline constexpr uintptr_t ImageButtonDescriptor = 0x92E3AD0;
     inline constexpr uintptr_t ImageButtonPropertyList = 0x92E3CD8;
     inline constexpr uintptr_t ImageHandleAdornmentBase = 0x9320CE0;
     inline constexpr uintptr_t ImageHandleAdornmentDescriptor = 0x931E530;
     inline constexpr uintptr_t ImageHandleAdornmentPropertyList = 0x931E738;
     inline constexpr uintptr_t ImageLabelBase = 0x92E4510;
     inline constexpr uintptr_t ImageLabelDescriptor = 0x92E3880;
     inline constexpr uintptr_t ImageLabelPropertyList = 0x92E3A88;
     inline constexpr uintptr_t ImageScreenCaptureServiceBase = 0x938F800;
     inline constexpr uintptr_t ImageScreenCaptureServiceDescriptor = 0x931E2E0;
     inline constexpr uintptr_t ImageScreenCaptureServicePropertyList = 0x931E4E8;
     inline constexpr uintptr_t IncrementalPatchBuilderBase = 0x938F800;
     inline constexpr uintptr_t IncrementalPatchBuilderDescriptor = 0x9372070;
     inline constexpr uintptr_t IncrementalPatchBuilderPropertyList = 0x9372278;
     inline constexpr uintptr_t InputActionBase = 0x938F800;
     inline constexpr uintptr_t InputActionDescriptor = 0x92FCF30;
     inline constexpr uintptr_t InputActionLabelBase = 0x92E4020;
     inline constexpr uintptr_t InputActionLabelDescriptor = 0x92E35E0;
     inline constexpr uintptr_t InputActionLabelPropertyList = 0x92E37E8;
     inline constexpr uintptr_t InputActionPropertyList = 0x92FD138;
     inline constexpr uintptr_t InputBindingBase = 0x938F800;
     inline constexpr uintptr_t InputBindingDescriptor = 0x92FCC90;
     inline constexpr uintptr_t InputBindingPropertyList = 0x92FCE98;
     inline constexpr uintptr_t InputContextBase = 0x938F800;
     inline constexpr uintptr_t InputContextDescriptor = 0x92FCA40;
     inline constexpr uintptr_t InputContextPropertyList = 0x92FCC48;
     inline constexpr uintptr_t InputDebugServiceBase = 0x938F800;
     inline constexpr uintptr_t InputDebugServiceDescriptor = 0x931E090;
     inline constexpr uintptr_t InputDebugServicePropertyList = 0x931E298;
     inline constexpr uintptr_t InputObjectBase = 0x938F800;
     inline constexpr uintptr_t InputObjectDescriptor = 0x92FC7F0;
     inline constexpr uintptr_t InputObjectPropertyList = 0x92FC9F8;
     inline constexpr uintptr_t InputReplayServiceBase = 0x938F800;
     inline constexpr uintptr_t InputReplayServiceDescriptor = 0x931DE40;
     inline constexpr uintptr_t InputReplayServicePropertyList = 0x931E048;
     inline constexpr uintptr_t InsertServiceBase = 0x938F800;
     inline constexpr uintptr_t InsertServiceDescriptor = 0x931DBF0;
     inline constexpr uintptr_t InsertServicePropertyList = 0x931DDF8;
     inline constexpr uintptr_t InstanceAdornmentBase = 0x92E4C50;
     inline constexpr uintptr_t InstanceAdornmentDescriptor = 0x931D950;
     inline constexpr uintptr_t InstanceAdornmentPropertyList = 0x931DB58;
     inline constexpr uintptr_t InstanceBase = 0x937F330;
     inline constexpr uintptr_t InstanceDescriptor = 0x938F800;
     inline constexpr uintptr_t InstanceExtensionsServiceBase = 0x938F800;
     inline constexpr uintptr_t InstanceExtensionsServiceDescriptor = 0x931D700;
     inline constexpr uintptr_t InstanceExtensionsServicePropertyList = 0x931D908;
     inline constexpr uintptr_t InstancePropertyList = 0x938FA08;
     inline constexpr uintptr_t InstanceRegistryServiceBase = 0x938F800;
     inline constexpr uintptr_t InstanceRegistryServiceDescriptor = 0x9357CA0;
     inline constexpr uintptr_t InstanceRegistryServicePropertyList = 0x9357EA8;
     inline constexpr uintptr_t IntConstrainedValueBase = 0x9308770;
     inline constexpr uintptr_t IntConstrainedValueDescriptor = 0x9344410;
     inline constexpr uintptr_t IntConstrainedValuePropertyList = 0x9344618;
     inline constexpr uintptr_t IntValueBase = 0x9308770;
     inline constexpr uintptr_t IntValueDescriptor = 0x93441C0;
     inline constexpr uintptr_t IntValuePropertyList = 0x93443C8;
     inline constexpr uintptr_t IntegrityServiceBase = 0x938F800;
     inline constexpr uintptr_t IntegrityServiceDescriptor = 0x931D4B0;
     inline constexpr uintptr_t IntegrityServicePropertyList = 0x931D6B8;
     inline constexpr uintptr_t IntentServiceBase = 0x938F800;
     inline constexpr uintptr_t IntentServiceDescriptor = 0x931D260;
     inline constexpr uintptr_t IntentServicePropertyList = 0x931D468;
     inline constexpr uintptr_t InternalMessagingServiceBase = 0x938F800;
     inline constexpr uintptr_t InternalMessagingServiceDescriptor = 0x931D010;
     inline constexpr uintptr_t InternalMessagingServicePropertyList = 0x931D218;
     inline constexpr uintptr_t InternalMessagingServiceVerifierBase = 0x938F800;
     inline constexpr uintptr_t InternalMessagingServiceVerifierDescriptor = 0x931CDC0;
     inline constexpr uintptr_t InternalMessagingServiceVerifierPropertyList = 0x931CFC8;
     inline constexpr uintptr_t InternalSyncItemBase = 0x938F800;
     inline constexpr uintptr_t InternalSyncItemDescriptor = 0x9371DD0;
     inline constexpr uintptr_t InternalSyncItemPropertyList = 0x9371FD8;
     inline constexpr uintptr_t InternalSyncServiceBase = 0x938F800;
     inline constexpr uintptr_t InternalSyncServiceDescriptor = 0x9371B70;
     inline constexpr uintptr_t InternalSyncServicePropertyList = 0x9371D78;
     inline constexpr uintptr_t IntersectOperationBase = 0x92EF030;
     inline constexpr uintptr_t IntersectOperationDescriptor = 0x92FA430;
     inline constexpr uintptr_t IntersectOperationPropertyList = 0x92FA638;
     inline constexpr uintptr_t InventoryPagesBase = 0x936AC80;
     inline constexpr uintptr_t InventoryPagesDescriptor = 0x931CB70;
     inline constexpr uintptr_t InventoryPagesPropertyList = 0x931CD78;
     inline constexpr uintptr_t JointInstanceBase = 0x938F800;
     inline constexpr uintptr_t JointInstanceDescriptor = 0x92F11E0;
     inline constexpr uintptr_t JointInstancePropertyList = 0x92F13E8;
     inline constexpr uintptr_t JointsServiceBase = 0x938F800;
     inline constexpr uintptr_t JointsServiceDescriptor = 0x92F0F80;
     inline constexpr uintptr_t JointsServicePropertyList = 0x92F1188;
     inline constexpr uintptr_t KeyboardServiceBase = 0x938F800;
     inline constexpr uintptr_t KeyboardServiceDescriptor = 0x92FC590;
     inline constexpr uintptr_t KeyboardServicePropertyList = 0x92FC798;
     inline constexpr uintptr_t KeyframeBase = 0x938F800;
     inline constexpr uintptr_t KeyframeDescriptor = 0x92D4600;
     inline constexpr uintptr_t KeyframeMarkerBase = 0x938F800;
     inline constexpr uintptr_t KeyframeMarkerDescriptor = 0x92D4850;
     inline constexpr uintptr_t KeyframeMarkerPropertyList = 0x92D4A58;
     inline constexpr uintptr_t KeyframePropertyList = 0x92D4808;
     inline constexpr uintptr_t KeyframeSequenceBase = 0x92DADA0;
     inline constexpr uintptr_t KeyframeSequenceDescriptor = 0x92D43B0;
     inline constexpr uintptr_t KeyframeSequencePropertyList = 0x92D45B8;
     inline constexpr uintptr_t KeyframeSequenceProviderBase = 0x938F800;
     inline constexpr uintptr_t KeyframeSequenceProviderDescriptor = 0x92D4150;
     inline constexpr uintptr_t KeyframeSequenceProviderPropertyList = 0x92D4358;
     inline constexpr uintptr_t LayerCollectorBase = 0x92E4EA0;
     inline constexpr uintptr_t LayerCollectorDescriptor = 0x92E3390;
     inline constexpr uintptr_t LayerCollectorPropertyList = 0x92E3598;
     inline constexpr uintptr_t LightBase = 0x938F800;
     inline constexpr uintptr_t LightDescriptor = 0x931C3E0;
     inline constexpr uintptr_t LightPropertyList = 0x931C5E8;
     inline constexpr uintptr_t LightingBase = 0x938F800;
     inline constexpr uintptr_t LightingDescriptor = 0x931C630;
     inline constexpr uintptr_t LightingPropertyList = 0x931C838;
     inline constexpr uintptr_t LineForceBase = 0x92F42C0;
     inline constexpr uintptr_t LineForceDescriptor = 0x92F0AE0;
     inline constexpr uintptr_t LineForcePropertyList = 0x92F0CE8;
     inline constexpr uintptr_t LineHandleAdornmentBase = 0x9320CE0;
     inline constexpr uintptr_t LineHandleAdornmentDescriptor = 0x931C190;
     inline constexpr uintptr_t LineHandleAdornmentPropertyList = 0x931C398;
     inline constexpr uintptr_t LinearVelocityBase = 0x92F42C0;
     inline constexpr uintptr_t LinearVelocityDescriptor = 0x92F0D30;
     inline constexpr uintptr_t LinearVelocityPropertyList = 0x92F0F38;
     inline constexpr uintptr_t LinkedInstanceServiceBase = 0x938F800;
     inline constexpr uintptr_t LinkedInstanceServiceDescriptor = 0x9357A50;
     inline constexpr uintptr_t LinkedInstanceServicePropertyList = 0x9357C58;
     inline constexpr uintptr_t LinkingServiceBase = 0x938F800;
     inline constexpr uintptr_t LinkingServiceDescriptor = 0x944D810;
     inline constexpr uintptr_t LinkingServicePropertyList = 0x944DA18;
     inline constexpr uintptr_t LoadedFileServiceBase = 0x938F800;
     inline constexpr uintptr_t LoadedFileServiceDescriptor = 0x93E3A90;
     inline constexpr uintptr_t LoadedFileServicePropertyList = 0x93E3C98;
     inline constexpr uintptr_t LocalScriptBase = 0x9351FC0;
     inline constexpr uintptr_t LocalScriptDescriptor = 0x9357800;
     inline constexpr uintptr_t LocalScriptPropertyList = 0x9357A08;
     inline constexpr uintptr_t LocalStorageServiceBase = 0x938F800;
     inline constexpr uintptr_t LocalStorageServiceDescriptor = 0x9301B00;
     inline constexpr uintptr_t LocalStorageServicePropertyList = 0x9301D08;
     inline constexpr uintptr_t LocalizationServiceBase = 0x938F800;
     inline constexpr uintptr_t LocalizationServiceDescriptor = 0x936E1F0;
     inline constexpr uintptr_t LocalizationServicePropertyList = 0x936E3F8;
     inline constexpr uintptr_t LocalizationTableBase = 0x938F800;
     inline constexpr uintptr_t LocalizationTableDescriptor = 0x936DF50;
     inline constexpr uintptr_t LocalizationTablePropertyList = 0x936E158;
     inline constexpr uintptr_t LodDataEntityBase = 0x938F800;
     inline constexpr uintptr_t LodDataEntityDescriptor = 0x931BEA0;
     inline constexpr uintptr_t LodDataEntityPropertyList = 0x931C0A8;
     inline constexpr uintptr_t LodDataServiceBase = 0x938F800;
     inline constexpr uintptr_t LodDataServiceDescriptor = 0x931BC50;
     inline constexpr uintptr_t LodDataServicePropertyList = 0x931BE58;
     inline constexpr uintptr_t LogReporterServiceBase = 0x938F800;
     inline constexpr uintptr_t LogReporterServiceDescriptor = 0x9450520;
     inline constexpr uintptr_t LogReporterServicePropertyList = 0x9450728;
     inline constexpr uintptr_t LogServiceBase = 0x938F800;
     inline constexpr uintptr_t LogServiceDescriptor = 0x931B550;
     inline constexpr uintptr_t LogServicePropertyList = 0x931B758;
     inline constexpr uintptr_t LoginServiceBase = 0x938F800;
     inline constexpr uintptr_t LoginServiceDescriptor = 0x931B7A0;
     inline constexpr uintptr_t LoginServicePropertyList = 0x931B9A8;
     inline constexpr uintptr_t LuaSettingsBase = 0x938F800;
     inline constexpr uintptr_t LuaSettingsDescriptor = 0x93575B0;
     inline constexpr uintptr_t LuaSettingsPropertyList = 0x93577B8;
     inline constexpr uintptr_t LuaSourceContainerBase = 0x938F800;
     inline constexpr uintptr_t LuaSourceContainerDescriptor = 0x9357360;
     inline constexpr uintptr_t LuaSourceContainerPropertyList = 0x9357568;
     inline constexpr uintptr_t LuaWebServiceBase = 0x938F800;
     inline constexpr uintptr_t LuaWebServiceDescriptor = 0x936B380;
     inline constexpr uintptr_t LuaWebServicePropertyList = 0x936B588;
     inline constexpr uintptr_t LuauExpressionServiceBase = 0x938F800;
     inline constexpr uintptr_t LuauExpressionServiceDescriptor = 0x93E3F60;
     inline constexpr uintptr_t LuauExpressionServicePropertyList = 0x93E4168;
     inline constexpr uintptr_t MLModelDeliveryServiceBase = 0x938F800;
     inline constexpr uintptr_t MLModelDeliveryServiceDescriptor = 0x92DB140;
     inline constexpr uintptr_t MLModelDeliveryServicePropertyList = 0x92DB348;
     inline constexpr uintptr_t MLServiceBase = 0x938F800;
     inline constexpr uintptr_t MLServiceDescriptor = 0x936EAE0;
     inline constexpr uintptr_t MLServicePropertyList = 0x936ECE8;
     inline constexpr uintptr_t MakeupDescriptionBase = 0x938F800;
     inline constexpr uintptr_t MakeupDescriptionDescriptor = 0x93570C0;
     inline constexpr uintptr_t MakeupDescriptionPropertyList = 0x93572C8;
     inline constexpr uintptr_t ManualGlueBase = 0x92F0640;
     inline constexpr uintptr_t ManualGlueDescriptor = 0x92F0890;
     inline constexpr uintptr_t ManualGluePropertyList = 0x92F0A98;
     inline constexpr uintptr_t ManualSurfaceJointInstanceBase = 0x92F11E0;
     inline constexpr uintptr_t ManualSurfaceJointInstanceDescriptor = 0x92F0640;
     inline constexpr uintptr_t ManualSurfaceJointInstancePropertyList = 0x92F0848;
     inline constexpr uintptr_t ManualWeldBase = 0x92F0640;
     inline constexpr uintptr_t ManualWeldDescriptor = 0x92F03F0;
     inline constexpr uintptr_t ManualWeldPropertyList = 0x92F05F8;
     inline constexpr uintptr_t MarkerCurveBase = 0x938F800;
     inline constexpr uintptr_t MarkerCurveDescriptor = 0x92D3F00;
     inline constexpr uintptr_t MarkerCurvePropertyList = 0x92D4108;
     inline constexpr uintptr_t MarketplaceServiceBase = 0x938F800;
     inline constexpr uintptr_t MarketplaceServiceDescriptor = 0x936D020;
     inline constexpr uintptr_t MarketplaceServicePropertyList = 0x936D228;
     inline constexpr uintptr_t MatchmakingServiceBase = 0x938F800;
     inline constexpr uintptr_t MatchmakingServiceDescriptor = 0x931B300;
     inline constexpr uintptr_t MatchmakingServicePropertyList = 0x931B508;
     inline constexpr uintptr_t MaterialServiceBase = 0x938F800;
     inline constexpr uintptr_t MaterialServiceDescriptor = 0x931B0B0;
     inline constexpr uintptr_t MaterialServicePropertyList = 0x931B2B8;
     inline constexpr uintptr_t MaterialVariantBase = 0x938F800;
     inline constexpr uintptr_t MaterialVariantDescriptor = 0x931AE60;
     inline constexpr uintptr_t MaterialVariantPropertyList = 0x931B068;
     inline constexpr uintptr_t MemStorageConnectionBase = 0x938F800;
     inline constexpr uintptr_t MemStorageConnectionDescriptor = 0x93018B0;
     inline constexpr uintptr_t MemStorageConnectionPropertyList = 0x9301AB8;
     inline constexpr uintptr_t MemStorageServiceBase = 0x938F800;
     inline constexpr uintptr_t MemStorageServiceDescriptor = 0x9301660;
     inline constexpr uintptr_t MemStorageServicePropertyList = 0x9301868;
     inline constexpr uintptr_t MemoryStoreDistributedCounterBase = 0x938F800;
     inline constexpr uintptr_t MemoryStoreDistributedCounterDescriptor = 0x931AC10;
     inline constexpr uintptr_t MemoryStoreDistributedCounterPropertyList = 0x931AE18;
     inline constexpr uintptr_t MemoryStoreHashMapBase = 0x938F800;
     inline constexpr uintptr_t MemoryStoreHashMapDescriptor = 0x931A740;
     inline constexpr uintptr_t MemoryStoreHashMapPagesBase = 0x936AC80;
     inline constexpr uintptr_t MemoryStoreHashMapPagesDescriptor = 0x931A9B0;
     inline constexpr uintptr_t MemoryStoreHashMapPagesPropertyList = 0x931ABB8;
     inline constexpr uintptr_t MemoryStoreHashMapPropertyList = 0x931A948;
     inline constexpr uintptr_t MemoryStoreQueueBase = 0x938F800;
     inline constexpr uintptr_t MemoryStoreQueueDescriptor = 0x931A4F0;
     inline constexpr uintptr_t MemoryStoreQueuePropertyList = 0x931A6F8;
     inline constexpr uintptr_t MemoryStoreServiceBase = 0x938F800;
     inline constexpr uintptr_t MemoryStoreServiceDescriptor = 0x931A2A0;
     inline constexpr uintptr_t MemoryStoreServicePropertyList = 0x931A4A8;
     inline constexpr uintptr_t MemoryStoreSortedMapBase = 0x938F800;
     inline constexpr uintptr_t MemoryStoreSortedMapDescriptor = 0x931A050;
     inline constexpr uintptr_t MemoryStoreSortedMapPropertyList = 0x931A258;
     inline constexpr uintptr_t MeshContentProviderBase = 0x936BF30;
     inline constexpr uintptr_t MeshContentProviderDescriptor = 0x936B120;
     inline constexpr uintptr_t MeshContentProviderPropertyList = 0x936B328;
     inline constexpr uintptr_t MeshPartBase = 0x92EB050;
     inline constexpr uintptr_t MeshPartDescriptor = 0x92F01A0;
     inline constexpr uintptr_t MeshPartPropertyList = 0x92F03A8;
     inline constexpr uintptr_t MessageBase = 0x938F800;
     inline constexpr uintptr_t MessageBusConnectionBase = 0x938F800;
     inline constexpr uintptr_t MessageBusConnectionDescriptor = 0x936F490;
     inline constexpr uintptr_t MessageBusConnectionPropertyList = 0x936F698;
     inline constexpr uintptr_t MessageBusServiceBase = 0x938F800;
     inline constexpr uintptr_t MessageBusServiceDescriptor = 0x936F240;
     inline constexpr uintptr_t MessageBusServicePropertyList = 0x936F448;
     inline constexpr uintptr_t MessageDescriptor = 0x9319E00;
     inline constexpr uintptr_t MessagePropertyList = 0x931A008;
     inline constexpr uintptr_t MessagingServiceBase = 0x938F800;
     inline constexpr uintptr_t MessagingServiceDescriptor = 0x9319BB0;
     inline constexpr uintptr_t MessagingServicePropertyList = 0x9319DB8;
     inline constexpr uintptr_t MicroProfilerServiceBase = 0x938F800;
     inline constexpr uintptr_t MicroProfilerServiceDescriptor = 0x9356E70;
     inline constexpr uintptr_t MicroProfilerServicePropertyList = 0x9357078;
     inline constexpr uintptr_t ModelBase = 0x92EDB40;
     inline constexpr uintptr_t ModelDescriptor = 0x92EFE60;
     inline constexpr uintptr_t ModelInfoServiceBase = 0x938F800;
     inline constexpr uintptr_t ModelInfoServiceDescriptor = 0x9319960;
     inline constexpr uintptr_t ModelInfoServicePropertyList = 0x9319B68;
     inline constexpr uintptr_t ModelPropertyList = 0x92F0068;
     inline constexpr uintptr_t ModerationServiceBase = 0x938F800;
     inline constexpr uintptr_t ModerationServiceDescriptor = 0x9319710;
     inline constexpr uintptr_t ModerationServicePropertyList = 0x9319918;
     inline constexpr uintptr_t ModuleScriptBase = 0x9357360;
     inline constexpr uintptr_t ModuleScriptDescriptor = 0x9356C20;
     inline constexpr uintptr_t ModuleScriptPropertyList = 0x9356E28;
     inline constexpr uintptr_t MomentsServiceBase = 0x938F800;
     inline constexpr uintptr_t MomentsServiceDescriptor = 0x92E3140;
     inline constexpr uintptr_t MomentsServicePropertyList = 0x92E3348;
     inline constexpr uintptr_t Motor6DBase = 0x92EF770;
     inline constexpr uintptr_t Motor6DDescriptor = 0x92EFC10;
     inline constexpr uintptr_t Motor6DPropertyList = 0x92EFE18;
     inline constexpr uintptr_t MotorBase = 0x92F11E0;
     inline constexpr uintptr_t MotorDescriptor = 0x92EF770;
     inline constexpr uintptr_t MotorFeatureBase = 0x92F24C0;
     inline constexpr uintptr_t MotorFeatureDescriptor = 0x92EF9C0;
     inline constexpr uintptr_t MotorFeaturePropertyList = 0x92EFBC8;
     inline constexpr uintptr_t MotorPropertyList = 0x92EF978;
     inline constexpr uintptr_t MouseBase = 0x938F800;
     inline constexpr uintptr_t MouseDescriptor = 0x92FC290;
     inline constexpr uintptr_t MousePropertyList = 0x92FC498;
     inline constexpr uintptr_t MouseServiceBase = 0x938F800;
     inline constexpr uintptr_t MouseServiceDescriptor = 0x92FC040;
     inline constexpr uintptr_t MouseServicePropertyList = 0x92FC248;
     inline constexpr uintptr_t MultipleDocumentInterfaceInstanceBase = 0x938F800;
     inline constexpr uintptr_t MultipleDocumentInterfaceInstanceDescriptor = 0x9356970;
     inline constexpr uintptr_t MultipleDocumentInterfaceInstancePropertyList = 0x9356B78;
     inline constexpr uintptr_t NavigationGeneratorBase = 0x938F800;
     inline constexpr uintptr_t NavigationGeneratorDescriptor = 0x92DCB00;
     inline constexpr uintptr_t NavigationGeneratorPropertyList = 0x92DCD08;
     inline constexpr uintptr_t NavigationLinkBase = 0x938F800;
     inline constexpr uintptr_t NavigationLinkDescriptor = 0x92DC860;
     inline constexpr uintptr_t NavigationLinkPropertyList = 0x92DCA68;
     inline constexpr uintptr_t NavigationMeshConfigurationBase = 0x938F800;
     inline constexpr uintptr_t NavigationMeshConfigurationDescriptor = 0x92DC610;
     inline constexpr uintptr_t NavigationMeshConfigurationPropertyList = 0x92DC818;
     inline constexpr uintptr_t NavigationModifierBase = 0x938F800;
     inline constexpr uintptr_t NavigationModifierDescriptor = 0x92DC3C0;
     inline constexpr uintptr_t NavigationModifierPropertyList = 0x92DC5C8;
     inline constexpr uintptr_t NavigationPathFollowerBase = 0x938F800;
     inline constexpr uintptr_t NavigationPathFollowerDescriptor = 0x92DC160;
     inline constexpr uintptr_t NavigationPathFollowerPropertyList = 0x92DC368;
     inline constexpr uintptr_t NavigationServiceBase = 0x938F800;
     inline constexpr uintptr_t NavigationServiceDescriptor = 0x92DBF10;
     inline constexpr uintptr_t NavigationServicePropertyList = 0x92DC118;
     inline constexpr uintptr_t NegateOperationBase = 0x92EF030;
     inline constexpr uintptr_t NegateOperationDescriptor = 0x92FA1E0;
     inline constexpr uintptr_t NegateOperationPropertyList = 0x92FA3E8;
     inline constexpr uintptr_t NetworkClientBase = 0x93E91E0;
     inline constexpr uintptr_t NetworkClientDescriptor = 0x93E9430;
     inline constexpr uintptr_t NetworkClientPropertyList = 0x93E9638;
     inline constexpr uintptr_t NetworkMarkerBase = 0x938F800;
     inline constexpr uintptr_t NetworkMarkerDescriptor = 0x93E8AE0;
     inline constexpr uintptr_t NetworkMarkerPropertyList = 0x93E8CE8;
     inline constexpr uintptr_t NetworkPeerBase = 0x938F800;
     inline constexpr uintptr_t NetworkPeerDescriptor = 0x93E91E0;
     inline constexpr uintptr_t NetworkPeerPropertyList = 0x93E93E8;
     inline constexpr uintptr_t NetworkReplicatorBase = 0x938F800;
     inline constexpr uintptr_t NetworkReplicatorDescriptor = 0x93E8630;
     inline constexpr uintptr_t NetworkReplicatorPropertyList = 0x93E8838;
     inline constexpr uintptr_t NetworkServerBase = 0x93E91E0;
     inline constexpr uintptr_t NetworkServerDescriptor = 0x93E9680;
     inline constexpr uintptr_t NetworkServerPropertyList = 0x93E9888;
     inline constexpr uintptr_t NetworkSettingsBase = 0x938F800;
     inline constexpr uintptr_t NetworkSettingsDescriptor = 0x93194C0;
     inline constexpr uintptr_t NetworkSettingsPropertyList = 0x93196C8;
     inline constexpr uintptr_t NoCollisionConstraintBase = 0x938F800;
     inline constexpr uintptr_t NoCollisionConstraintDescriptor = 0x92EF4D0;
     inline constexpr uintptr_t NoCollisionConstraintPropertyList = 0x92EF6D8;
     inline constexpr uintptr_t NoiseBase = 0x938F800;
     inline constexpr uintptr_t NoiseDescriptor = 0x936AED0;
     inline constexpr uintptr_t NoisePropertyList = 0x936B0D8;
     inline constexpr uintptr_t NonReplicatedCSGDictionaryServiceBase = 0x9322DC0;
     inline constexpr uintptr_t NonReplicatedCSGDictionaryServiceDescriptor = 0x92F9F90;
     inline constexpr uintptr_t NonReplicatedCSGDictionaryServicePropertyList = 0x92FA198;
     inline constexpr uintptr_t NotificationServiceBase = 0x938F800;
     inline constexpr uintptr_t NotificationServiceDescriptor = 0x9319260;
     inline constexpr uintptr_t NotificationServicePropertyList = 0x9319468;
     inline constexpr uintptr_t NumberPoseBase = 0x92D3A50;
     inline constexpr uintptr_t NumberPoseDescriptor = 0x92D3CB0;
     inline constexpr uintptr_t NumberPosePropertyList = 0x92D3EB8;
     inline constexpr uintptr_t NumberValueBase = 0x9308770;
     inline constexpr uintptr_t NumberValueDescriptor = 0x9343F70;
     inline constexpr uintptr_t NumberValuePropertyList = 0x9344178;
     inline constexpr uintptr_t ObjectValueBase = 0x9308770;
     inline constexpr uintptr_t ObjectValueDescriptor = 0x9343CD0;
     inline constexpr uintptr_t ObjectValuePropertyList = 0x9343ED8;
     inline constexpr uintptr_t OmniRecommendationsServiceBase = 0x938F800;
     inline constexpr uintptr_t OmniRecommendationsServiceDescriptor = 0x94510C0;
     inline constexpr uintptr_t OmniRecommendationsServicePropertyList = 0x94512C8;
     inline constexpr uintptr_t OpenCloudApiV1Base = 0x938F800;
     inline constexpr uintptr_t OpenCloudApiV1Descriptor = 0x9319000;
     inline constexpr uintptr_t OpenCloudApiV1PropertyList = 0x9319208;
     inline constexpr uintptr_t OpenCloudServiceBase = 0x938F800;
     inline constexpr uintptr_t OpenCloudServiceDescriptor = 0x9318DB0;
     inline constexpr uintptr_t OpenCloudServicePropertyList = 0x9318FB8;
     inline constexpr uintptr_t OperationGraphBase = 0x938F800;
     inline constexpr uintptr_t OperationGraphDescriptor = 0x9318B60;
     inline constexpr uintptr_t OperationGraphPropertyList = 0x9318D68;
     inline constexpr uintptr_t OrderedDataStoreBase = 0x9301D60;
     inline constexpr uintptr_t OrderedDataStoreDescriptor = 0x93013F0;
     inline constexpr uintptr_t OrderedDataStorePropertyList = 0x93015F8;
     inline constexpr uintptr_t OutfitPagesBase = 0x936AC80;
     inline constexpr uintptr_t OutfitPagesDescriptor = 0x9356720;
     inline constexpr uintptr_t OutfitPagesPropertyList = 0x9356928;
     inline constexpr uintptr_t PVAdornmentBase = 0x92E4C50;
     inline constexpr uintptr_t PVAdornmentDescriptor = 0x9316060;
     inline constexpr uintptr_t PVAdornmentPropertyList = 0x9316268;
     inline constexpr uintptr_t PVInstanceBase = 0x938F800;
     inline constexpr uintptr_t PVInstanceDescriptor = 0x92EDB40;
     inline constexpr uintptr_t PVInstancePropertyList = 0x92EDD48;
     inline constexpr uintptr_t PackageLinkBase = 0x938F800;
     inline constexpr uintptr_t PackageLinkDescriptor = 0x93564D0;
     inline constexpr uintptr_t PackageLinkPropertyList = 0x93566D8;
     inline constexpr uintptr_t PackageServiceBase = 0x938F800;
     inline constexpr uintptr_t PackageServiceDescriptor = 0x9356280;
     inline constexpr uintptr_t PackageServicePropertyList = 0x9356488;
     inline constexpr uintptr_t PackagesBase = 0x938F800;
     inline constexpr uintptr_t PackagesDescriptor = 0x9356030;
     inline constexpr uintptr_t PackagesPropertyList = 0x9356238;
     inline constexpr uintptr_t PagesBase = 0x938F800;
     inline constexpr uintptr_t PagesDescriptor = 0x936AC80;
     inline constexpr uintptr_t PagesPropertyList = 0x936AE88;
     inline constexpr uintptr_t PantsBase = 0x935B4C0;
     inline constexpr uintptr_t PantsDescriptor = 0x9355DE0;
     inline constexpr uintptr_t PantsPropertyList = 0x9355FE8;
     inline constexpr uintptr_t ParabolaAdornmentBase = 0x9316060;
     inline constexpr uintptr_t ParabolaAdornmentDescriptor = 0x9318910;
     inline constexpr uintptr_t ParabolaAdornmentPropertyList = 0x9318B18;
     inline constexpr uintptr_t PartAdornmentBase = 0x92E4C50;
     inline constexpr uintptr_t PartAdornmentDescriptor = 0x9318670;
     inline constexpr uintptr_t PartAdornmentPropertyList = 0x9318878;
     inline constexpr uintptr_t PartBase = 0x92F1DC0;
     inline constexpr uintptr_t PartDescriptor = 0x92EEDE0;
     inline constexpr uintptr_t PartOperationAssetBase = 0x938F800;
     inline constexpr uintptr_t PartOperationAssetDescriptor = 0x92EF280;
     inline constexpr uintptr_t PartOperationAssetPropertyList = 0x92EF488;
     inline constexpr uintptr_t PartOperationBase = 0x92EB050;
     inline constexpr uintptr_t PartOperationDescriptor = 0x92EF030;
     inline constexpr uintptr_t PartOperationPropertyList = 0x92EF238;
     inline constexpr uintptr_t PartPropertyList = 0x92EEFE8;
     inline constexpr uintptr_t ParticleEmitter2DBase = 0x938F800;
     inline constexpr uintptr_t ParticleEmitter2DDescriptor = 0x92E2EF0;
     inline constexpr uintptr_t ParticleEmitter2DPropertyList = 0x92E30F8;
     inline constexpr uintptr_t ParticleEmitterBase = 0x938F800;
     inline constexpr uintptr_t ParticleEmitterDescriptor = 0x93181D0;
     inline constexpr uintptr_t ParticleEmitterPropertyList = 0x93183D8;
     inline constexpr uintptr_t PartyEmulatorServiceBase = 0x938F800;
     inline constexpr uintptr_t PartyEmulatorServiceDescriptor = 0x9317F80;
     inline constexpr uintptr_t PartyEmulatorServicePropertyList = 0x9318188;
     inline constexpr uintptr_t PatchMappingBase = 0x938F800;
     inline constexpr uintptr_t PatchMappingDescriptor = 0x9371920;
     inline constexpr uintptr_t PatchMappingPropertyList = 0x9371B28;
     inline constexpr uintptr_t Path2DBase = 0x92E4A00;
     inline constexpr uintptr_t Path2DDescriptor = 0x92E2C90;
     inline constexpr uintptr_t Path2DPropertyList = 0x92E2E98;
     inline constexpr uintptr_t Path3DBase = 0x938F800;
     inline constexpr uintptr_t Path3DDescriptor = 0x92E2A40;
     inline constexpr uintptr_t Path3DPropertyList = 0x92E2C48;
     inline constexpr uintptr_t PathBase = 0x938F800;
     inline constexpr uintptr_t PathDescriptor = 0x92DB390;
     inline constexpr uintptr_t PathPropertyList = 0x92DB598;
     inline constexpr uintptr_t PathfindingLinkBase = 0x938F800;
     inline constexpr uintptr_t PathfindingLinkDescriptor = 0x92DBAA0;
     inline constexpr uintptr_t PathfindingLinkPropertyList = 0x92DBCA8;
     inline constexpr uintptr_t PathfindingModifierBase = 0x938F800;
     inline constexpr uintptr_t PathfindingModifierDescriptor = 0x92DB850;
     inline constexpr uintptr_t PathfindingModifierPropertyList = 0x92DBA58;
     inline constexpr uintptr_t PathfindingServiceBase = 0x938F800;
     inline constexpr uintptr_t PathfindingServiceDescriptor = 0x92DB5E0;
     inline constexpr uintptr_t PathfindingServicePropertyList = 0x92DB7E8;
     inline constexpr uintptr_t PerformanceControlServiceBase = 0x938F800;
     inline constexpr uintptr_t PerformanceControlServiceDescriptor = 0x9451DE0;
     inline constexpr uintptr_t PerformanceControlServicePropertyList = 0x9451FE8;
     inline constexpr uintptr_t PermissionsServiceBase = 0x938F800;
     inline constexpr uintptr_t PermissionsServiceDescriptor = 0x9317D20;
     inline constexpr uintptr_t PermissionsServicePropertyList = 0x9317F28;
     inline constexpr uintptr_t PhysicsActivitySensorBase = 0x92EC5D0;
     inline constexpr uintptr_t PhysicsActivitySensorDescriptor = 0x92EEB90;
     inline constexpr uintptr_t PhysicsActivitySensorPropertyList = 0x92EED98;
     inline constexpr uintptr_t PhysicsServiceBase = 0x938F800;
     inline constexpr uintptr_t PhysicsServiceDescriptor = 0x92EE930;
     inline constexpr uintptr_t PhysicsServicePropertyList = 0x92EEB38;
     inline constexpr uintptr_t PhysicsSettingsBase = 0x938F800;
     inline constexpr uintptr_t PhysicsSettingsDescriptor = 0x92EE6E0;
     inline constexpr uintptr_t PhysicsSettingsPropertyList = 0x92EE8E8;
     inline constexpr uintptr_t PinShortcutServiceBase = 0x938F800;
     inline constexpr uintptr_t PinShortcutServiceDescriptor = 0x93711A0;
     inline constexpr uintptr_t PinShortcutServicePropertyList = 0x93713A8;
     inline constexpr uintptr_t PitchShiftSoundEffectBase = 0x9347520;
     inline constexpr uintptr_t PitchShiftSoundEffectDescriptor = 0x93479C0;
     inline constexpr uintptr_t PitchShiftSoundEffectPropertyList = 0x9347BC8;
     inline constexpr uintptr_t PlaceAssetIdsServiceBase = 0x938F800;
     inline constexpr uintptr_t PlaceAssetIdsServiceDescriptor = 0x92F8170;
     inline constexpr uintptr_t PlaceAssetIdsServicePropertyList = 0x92F8378;
     inline constexpr uintptr_t PlaceSettingsBase = 0x938F800;
     inline constexpr uintptr_t PlaceSettingsDescriptor = 0x9355B90;
     inline constexpr uintptr_t PlaceSettingsPropertyList = 0x9355D98;
     inline constexpr uintptr_t PlaceStatsServiceBase = 0x938F800;
     inline constexpr uintptr_t PlaceStatsServiceDescriptor = 0x9317AD0;
     inline constexpr uintptr_t PlaceStatsServicePropertyList = 0x9317CD8;
     inline constexpr uintptr_t PlaneBase = 0x92EE490;
     inline constexpr uintptr_t PlaneConstraintBase = 0x92F42C0;
     inline constexpr uintptr_t PlaneConstraintDescriptor = 0x92EE490;
     inline constexpr uintptr_t PlaneConstraintPropertyList = 0x92EE698;
     inline constexpr uintptr_t PlaneDescriptor = 0x92EE240;
     inline constexpr uintptr_t PlanePropertyList = 0x92EE448;
     inline constexpr uintptr_t PlatformBase = 0x92EEDE0;
     inline constexpr uintptr_t PlatformCloudStorageServiceBase = 0x938F800;
     inline constexpr uintptr_t PlatformCloudStorageServiceDescriptor = 0x942BD80;
     inline constexpr uintptr_t PlatformCloudStorageServicePropertyList = 0x942BF88;
     inline constexpr uintptr_t PlatformDescriptor = 0x9317620;
     inline constexpr uintptr_t PlatformFriendsServiceBase = 0x938F800;
     inline constexpr uintptr_t PlatformFriendsServiceDescriptor = 0x942BFD0;
     inline constexpr uintptr_t PlatformFriendsServicePropertyList = 0x942C1D8;
     inline constexpr uintptr_t PlatformLibrariesBase = 0x938F800;
     inline constexpr uintptr_t PlatformLibrariesDescriptor = 0x9317880;
     inline constexpr uintptr_t PlatformLibrariesPropertyList = 0x9317A88;
     inline constexpr uintptr_t PlatformPropertyList = 0x9317828;
     inline constexpr uintptr_t PlayerBase = 0x938F800;
     inline constexpr uintptr_t PlayerDataBase = 0x938F800;
     inline constexpr uintptr_t PlayerDataDescriptor = 0x9300360;
     inline constexpr uintptr_t PlayerDataPropertyList = 0x9300568;
     inline constexpr uintptr_t PlayerDataServiceBase = 0x938F800;
     inline constexpr uintptr_t PlayerDataServiceDescriptor = 0x9300110;
     inline constexpr uintptr_t PlayerDataServicePropertyList = 0x9300318;
     inline constexpr uintptr_t PlayerDescriptor = 0x92FE3D0;
     inline constexpr uintptr_t PlayerEmulatorServiceBase = 0x938F800;
     inline constexpr uintptr_t PlayerEmulatorServiceDescriptor = 0x936DD00;
     inline constexpr uintptr_t PlayerEmulatorServicePropertyList = 0x936DF08;
     inline constexpr uintptr_t PlayerGuiBase = 0x92E5DC0;
     inline constexpr uintptr_t PlayerGuiDescriptor = 0x92E27A0;
     inline constexpr uintptr_t PlayerGuiPropertyList = 0x92E29A8;
     inline constexpr uintptr_t PlayerHydrationServiceBase = 0x938F800;
     inline constexpr uintptr_t PlayerHydrationServiceDescriptor = 0x92FFEC0;
     inline constexpr uintptr_t PlayerHydrationServicePropertyList = 0x93000C8;
     inline constexpr uintptr_t PlayerListConfigurationBase = 0x932A550;
     inline constexpr uintptr_t PlayerListConfigurationDescriptor = 0x92FFC70;
     inline constexpr uintptr_t PlayerListConfigurationPropertyList = 0x92FFE78;
     inline constexpr uintptr_t PlayerMouseBase = 0x92FC290;
     inline constexpr uintptr_t PlayerMouseDescriptor = 0x92FE760;
     inline constexpr uintptr_t PlayerMousePropertyList = 0x92FE968;
     inline constexpr uintptr_t PlayerPropertyList = 0x92FE5D8;
     inline constexpr uintptr_t PlayerRoleBase = 0x938F800;
     inline constexpr uintptr_t PlayerRoleDescriptor = 0x9355940;
     inline constexpr uintptr_t PlayerRolePropertyList = 0x9355B48;
     inline constexpr uintptr_t PlayerScriptsBase = 0x938F800;
     inline constexpr uintptr_t PlayerScriptsDescriptor = 0x92FE180;
     inline constexpr uintptr_t PlayerScriptsPropertyList = 0x92FE388;
     inline constexpr uintptr_t PlayerViewServiceBase = 0x938F800;
     inline constexpr uintptr_t PlayerViewServiceDescriptor = 0x92FFA20;
     inline constexpr uintptr_t PlayerViewServicePropertyList = 0x92FFC28;
     inline constexpr uintptr_t PlayersBase = 0x938F800;
     inline constexpr uintptr_t PlayersDescriptor = 0x92FDE90;
     inline constexpr uintptr_t PlayersPropertyList = 0x92FE098;
     inline constexpr uintptr_t PluginActionBase = 0x938F800;
     inline constexpr uintptr_t PluginActionDescriptor = 0x93556F0;
     inline constexpr uintptr_t PluginActionPropertyList = 0x93558F8;
     inline constexpr uintptr_t PluginBase = 0x938F800;
     inline constexpr uintptr_t PluginCapabilitiesBase = 0x938F800;
     inline constexpr uintptr_t PluginCapabilitiesDescriptor = 0x93554A0;
     inline constexpr uintptr_t PluginCapabilitiesPropertyList = 0x93556A8;
     inline constexpr uintptr_t PluginDebugServiceBase = 0x938F800;
     inline constexpr uintptr_t PluginDebugServiceDescriptor = 0x9355240;
     inline constexpr uintptr_t PluginDebugServicePropertyList = 0x9355448;
     inline constexpr uintptr_t PluginDescriptor = 0x9353E70;
     inline constexpr uintptr_t PluginDragEventBase = 0x938F800;
     inline constexpr uintptr_t PluginDragEventDescriptor = 0x9354FE0;
     inline constexpr uintptr_t PluginDragEventPropertyList = 0x93551E8;
     inline constexpr uintptr_t PluginGuiBase = 0x92E3390;
     inline constexpr uintptr_t PluginGuiDescriptor = 0x9354D30;
     inline constexpr uintptr_t PluginGuiPropertyList = 0x9354F38;
     inline constexpr uintptr_t PluginGuiServiceBase = 0x938F800;
     inline constexpr uintptr_t PluginGuiServiceDescriptor = 0x9354AD0;
     inline constexpr uintptr_t PluginGuiServicePropertyList = 0x9354CD8;
     inline constexpr uintptr_t PluginManagerBase = 0x938F800;
     inline constexpr uintptr_t PluginManagerDescriptor = 0x9354610;
     inline constexpr uintptr_t PluginManagerInterfaceBase = 0x938F800;
     inline constexpr uintptr_t PluginManagerInterfaceDescriptor = 0x9354870;
     inline constexpr uintptr_t PluginManagerInterfacePropertyList = 0x9354A78;
     inline constexpr uintptr_t PluginManagerPropertyList = 0x9354818;
     inline constexpr uintptr_t PluginMenuBase = 0x938F800;
     inline constexpr uintptr_t PluginMenuDescriptor = 0x93543C0;
     inline constexpr uintptr_t PluginMenuPropertyList = 0x93545C8;
     inline constexpr uintptr_t PluginMouseBase = 0x92FC290;
     inline constexpr uintptr_t PluginMouseDescriptor = 0x9354160;
     inline constexpr uintptr_t PluginMousePropertyList = 0x9354368;
     inline constexpr uintptr_t PluginPropertyList = 0x9354078;
     inline constexpr uintptr_t PluginToolbarBase = 0x938F800;
     inline constexpr uintptr_t PluginToolbarButtonBase = 0x938F800;
     inline constexpr uintptr_t PluginToolbarButtonDescriptor = 0x9353C10;
     inline constexpr uintptr_t PluginToolbarButtonPropertyList = 0x9353E18;
     inline constexpr uintptr_t PluginToolbarDescriptor = 0x93539B0;
     inline constexpr uintptr_t PluginToolbarPropertyList = 0x9353BB8;
     inline constexpr uintptr_t PointLightBase = 0x931C3E0;
     inline constexpr uintptr_t PointLightDescriptor = 0x93173D0;
     inline constexpr uintptr_t PointLightPropertyList = 0x93175D8;
     inline constexpr uintptr_t PointsServiceBase = 0x938F800;
     inline constexpr uintptr_t PointsServiceDescriptor = 0x9317180;
     inline constexpr uintptr_t PointsServicePropertyList = 0x9317388;
     inline constexpr uintptr_t PolicyServiceBase = 0x938F800;
     inline constexpr uintptr_t PolicyServiceDescriptor = 0x936DAB0;
     inline constexpr uintptr_t PolicyServicePropertyList = 0x936DCB8;
     inline constexpr uintptr_t PopLatencyServiceBase = 0x938F800;
     inline constexpr uintptr_t PopLatencyServiceDescriptor = 0x936ED60;
     inline constexpr uintptr_t PopLatencyServicePropertyList = 0x936EF68;
     inline constexpr uintptr_t PoseBase = 0x92D3A50;
     inline constexpr uintptr_t PoseBaseBase = 0x938F800;
     inline constexpr uintptr_t PoseBaseDescriptor = 0x92D3A50;
     inline constexpr uintptr_t PoseBasePropertyList = 0x92D3C58;
     inline constexpr uintptr_t PoseDescriptor = 0x92D3800;
     inline constexpr uintptr_t PosePropertyList = 0x92D3A08;
     inline constexpr uintptr_t PostEffectBase = 0x938F800;
     inline constexpr uintptr_t PostEffectDescriptor = 0x92F8AC0;
     inline constexpr uintptr_t PostEffectPropertyList = 0x92F8CC8;
     inline constexpr uintptr_t PreloadedBase = 0x938F800;
     inline constexpr uintptr_t PreloadedDescriptor = 0x9346930;
     inline constexpr uintptr_t PreloadedPropertyList = 0x9346B38;
     inline constexpr uintptr_t PrismaticConstraintBase = 0x92EC080;
     inline constexpr uintptr_t PrismaticConstraintDescriptor = 0x92EDFF0;
     inline constexpr uintptr_t PrismaticConstraintPropertyList = 0x92EE1F8;
     inline constexpr uintptr_t ProceduralBehaviorSchedulerServiceBase = 0x938F800;
     inline constexpr uintptr_t ProceduralBehaviorSchedulerServiceDescriptor = 0x9316F30;
     inline constexpr uintptr_t ProceduralBehaviorSchedulerServicePropertyList = 0x9317138;
     inline constexpr uintptr_t ProceduralModelBase = 0x92EFE60;
     inline constexpr uintptr_t ProceduralModelDescriptor = 0x9316C90;
     inline constexpr uintptr_t ProceduralModelPropertyList = 0x9316E98;
     inline constexpr uintptr_t ProcessInstancePhysicsServiceBase = 0x938F800;
     inline constexpr uintptr_t ProcessInstancePhysicsServiceDescriptor = 0x92EDD90;
     inline constexpr uintptr_t ProcessInstancePhysicsServicePropertyList = 0x92EDF98;
     inline constexpr uintptr_t ProjectServiceBase = 0x938F800;
     inline constexpr uintptr_t ProjectServiceDescriptor = 0x9316A40;
     inline constexpr uintptr_t ProjectServicePropertyList = 0x9316C48;
     inline constexpr uintptr_t PropAccessor = 0xB8;
     inline constexpr uintptr_t ProximityPromptBase = 0x938F800;
     inline constexpr uintptr_t ProximityPromptDescriptor = 0x93167A0;
     inline constexpr uintptr_t ProximityPromptPropertyList = 0x93169A8;
     inline constexpr uintptr_t ProximityPromptServiceBase = 0x938F800;
     inline constexpr uintptr_t ProximityPromptServiceDescriptor = 0x9316550;
     inline constexpr uintptr_t ProximityPromptServicePropertyList = 0x9316758;
     inline constexpr uintptr_t PublishServiceBase = 0x938F800;
     inline constexpr uintptr_t PublishServiceDescriptor = 0x9316300;
     inline constexpr uintptr_t PublishServicePropertyList = 0x9316508;
     inline constexpr uintptr_t PyramidHandleAdornmentBase = 0x9320CE0;
     inline constexpr uintptr_t PyramidHandleAdornmentDescriptor = 0x9315E10;
     inline constexpr uintptr_t PyramidHandleAdornmentPropertyList = 0x9316018;
     inline constexpr uintptr_t QWidgetPluginGuiBase = 0x9354D30;
     inline constexpr uintptr_t QWidgetPluginGuiDescriptor = 0x9353760;
     inline constexpr uintptr_t QWidgetPluginGuiPropertyList = 0x9353968;
     inline constexpr uintptr_t QueueMessageBase = 0x938F800;
     inline constexpr uintptr_t QueueMessageDescriptor = 0x9315BB0;
     inline constexpr uintptr_t QueueMessagePropertyList = 0x9315DB8;
     inline constexpr uintptr_t QueueServiceBase = 0x938F800;
     inline constexpr uintptr_t QueueServiceDescriptor = 0x9315960;
     inline constexpr uintptr_t QueueServicePropertyList = 0x9315B68;
     inline constexpr uintptr_t RTAnimationTrackerBase = 0x938F800;
     inline constexpr uintptr_t RTAnimationTrackerDescriptor = 0x92D3350;
     inline constexpr uintptr_t RTAnimationTrackerPropertyList = 0x92D3558;
     inline constexpr uintptr_t RayValueBase = 0x9308770;
     inline constexpr uintptr_t RayValueDescriptor = 0x9343A80;
     inline constexpr uintptr_t RayValuePropertyList = 0x9343C88;
     inline constexpr uintptr_t RbxAnalyticsServiceBase = 0x938F800;
     inline constexpr uintptr_t RbxAnalyticsServiceDescriptor = 0x936AA30;
     inline constexpr uintptr_t RbxAnalyticsServicePropertyList = 0x936AC38;
     inline constexpr uintptr_t RealtimeMediaBase = 0x938F800;
     inline constexpr uintptr_t RealtimeMediaDescriptor = 0x9315710;
     inline constexpr uintptr_t RealtimeMediaPropertyList = 0x9315918;
     inline constexpr uintptr_t RecommendationPagesBase = 0x936AC80;
     inline constexpr uintptr_t RecommendationPagesDescriptor = 0x93E83C0;
     inline constexpr uintptr_t RecommendationPagesPropertyList = 0x93E85C8;
     inline constexpr uintptr_t RecommendationServiceBase = 0x938F800;
     inline constexpr uintptr_t RecommendationServiceDescriptor = 0x93E7BC0;
     inline constexpr uintptr_t RecommendationServicePropertyList = 0x93E7DC8;
     inline constexpr uintptr_t ReflectionServiceBase = 0x938F800;
     inline constexpr uintptr_t ReflectionServiceDescriptor = 0x93154C0;
     inline constexpr uintptr_t ReflectionServicePropertyList = 0x93156C8;
     inline constexpr uintptr_t RelativeGuiBase = 0x92E4020;
     inline constexpr uintptr_t RelativeGuiDescriptor = 0x92E2550;
     inline constexpr uintptr_t RelativeGuiPropertyList = 0x92E2758;
     inline constexpr uintptr_t RemoteDebuggerServerBase = 0x938F800;
     inline constexpr uintptr_t RemoteDebuggerServerDescriptor = 0x9353500;
     inline constexpr uintptr_t RemoteDebuggerServerPropertyList = 0x9353708;
     inline constexpr uintptr_t RemoteEventBase = 0x932A300;
     inline constexpr uintptr_t RemoteEventDescriptor = 0x9315270;
     inline constexpr uintptr_t RemoteEventPropertyList = 0x9315478;
     inline constexpr uintptr_t RemoteFunctionBase = 0x938F800;
     inline constexpr uintptr_t RemoteFunctionDescriptor = 0x9315020;
     inline constexpr uintptr_t RemoteFunctionPropertyList = 0x9315228;
     inline constexpr uintptr_t RenderSettingsBase = 0x938F800;
     inline constexpr uintptr_t RenderSettingsDescriptor = 0x93E9EA0;
     inline constexpr uintptr_t RenderSettingsPropertyList = 0x93EA0A8;
     inline constexpr uintptr_t RenderingTestBase = 0x938F800;
     inline constexpr uintptr_t RenderingTestDescriptor = 0x9314DD0;
     inline constexpr uintptr_t RenderingTestPropertyList = 0x9314FD8;
     inline constexpr uintptr_t ReplicatedFirstBase = 0x938F800;
     inline constexpr uintptr_t ReplicatedFirstDescriptor = 0x9314B80;
     inline constexpr uintptr_t ReplicatedFirstPropertyList = 0x9314D88;
     inline constexpr uintptr_t ReplicatedStorageBase = 0x938F800;
     inline constexpr uintptr_t ReplicatedStorageDescriptor = 0x93011A0;
     inline constexpr uintptr_t ReplicatedStoragePropertyList = 0x93013A8;
     inline constexpr uintptr_t RequestOrchestratorServiceBase = 0x938F800;
     inline constexpr uintptr_t RequestOrchestratorServiceDescriptor = 0x936EFC0;
     inline constexpr uintptr_t RequestOrchestratorServicePropertyList = 0x936F1C8;
     inline constexpr uintptr_t ReverbSoundEffectBase = 0x9347520;
     inline constexpr uintptr_t ReverbSoundEffectDescriptor = 0x9347770;
     inline constexpr uintptr_t ReverbSoundEffectPropertyList = 0x9347978;
     inline constexpr uintptr_t RigidConstraintBase = 0x92F42C0;
     inline constexpr uintptr_t RigidConstraintDescriptor = 0x92ED8F0;
     inline constexpr uintptr_t RigidConstraintPropertyList = 0x92EDAF8;
     inline constexpr uintptr_t RobloxPluginGuiServiceBase = 0x938F800;
     inline constexpr uintptr_t RobloxPluginGuiServiceDescriptor = 0x93532A0;
     inline constexpr uintptr_t RobloxPluginGuiServicePropertyList = 0x93534A8;
     inline constexpr uintptr_t RobloxReplicatedStorageBase = 0x938F800;
     inline constexpr uintptr_t RobloxReplicatedStorageDescriptor = 0x9300F50;
     inline constexpr uintptr_t RobloxReplicatedStoragePropertyList = 0x9301158;
     inline constexpr uintptr_t RobloxSerializableInstanceBase = 0x938F800;
     inline constexpr uintptr_t RobloxSerializableInstanceDescriptor = 0x9314930;
     inline constexpr uintptr_t RobloxSerializableInstancePropertyList = 0x9314B38;
     inline constexpr uintptr_t RobloxServerStorageBase = 0x938F800;
     inline constexpr uintptr_t RobloxServerStorageDescriptor = 0x9300D00;
     inline constexpr uintptr_t RobloxServerStoragePropertyList = 0x9300F08;
     inline constexpr uintptr_t RocketPropulsionBase = 0x92F50F0;
     inline constexpr uintptr_t RocketPropulsionDescriptor = 0x92ED650;
     inline constexpr uintptr_t RocketPropulsionPropertyList = 0x92ED858;
     inline constexpr uintptr_t RodConstraintBase = 0x92F42C0;
     inline constexpr uintptr_t RodConstraintDescriptor = 0x92ED400;
     inline constexpr uintptr_t RodConstraintPropertyList = 0x92ED608;
     inline constexpr uintptr_t RolloutValidationBase = 0x938F800;
     inline constexpr uintptr_t RolloutValidationDescriptor = 0x93146E0;
     inline constexpr uintptr_t RolloutValidationPropertyList = 0x93148E8;
     inline constexpr uintptr_t RolloutValidationServiceBase = 0x938F800;
     inline constexpr uintptr_t RolloutValidationServiceDescriptor = 0x9314490;
     inline constexpr uintptr_t RolloutValidationServicePropertyList = 0x9314698;
     inline constexpr uintptr_t RomarkRbxAnalyticsServiceBase = 0x938F800;
     inline constexpr uintptr_t RomarkRbxAnalyticsServiceDescriptor = 0x936A7E0;
     inline constexpr uintptr_t RomarkRbxAnalyticsServicePropertyList = 0x936A9E8;
     inline constexpr uintptr_t RomarkServiceBase = 0x938F800;
     inline constexpr uintptr_t RomarkServiceDescriptor = 0x936A590;
     inline constexpr uintptr_t RomarkServicePropertyList = 0x936A798;
     inline constexpr uintptr_t RopeConstraintBase = 0x92F42C0;
     inline constexpr uintptr_t RopeConstraintDescriptor = 0x92ED1B0;
     inline constexpr uintptr_t RopeConstraintPropertyList = 0x92ED3B8;
     inline constexpr uintptr_t RotateBase = 0x92F11E0;
     inline constexpr uintptr_t RotateDescriptor = 0x92ECD10;
     inline constexpr uintptr_t RotatePBase = 0x92F2BD0;
     inline constexpr uintptr_t RotatePDescriptor = 0x92ECF60;
     inline constexpr uintptr_t RotatePPropertyList = 0x92ED168;
     inline constexpr uintptr_t RotatePropertyList = 0x92ECF18;
     inline constexpr uintptr_t RotateVBase = 0x92F2BD0;
     inline constexpr uintptr_t RotateVDescriptor = 0x92ECAC0;
     inline constexpr uintptr_t RotateVPropertyList = 0x92ECCC8;
     inline constexpr uintptr_t RotationCurveBase = 0x938F800;
     inline constexpr uintptr_t RotationCurveDescriptor = 0x92D35A0;
     inline constexpr uintptr_t RotationCurvePropertyList = 0x92D37A8;
     inline constexpr uintptr_t RtMessagingServiceBase = 0x938F800;
     inline constexpr uintptr_t RtMessagingServiceDescriptor = 0x9353050;
     inline constexpr uintptr_t RtMessagingServicePropertyList = 0x9353258;
     inline constexpr uintptr_t RunServiceBase = 0x938F800;
     inline constexpr uintptr_t RunServiceDescriptor = 0x9313AF0;
     inline constexpr uintptr_t RunServicePropertyList = 0x9313CF8;
     inline constexpr uintptr_t RunningAverageItemDoubleBase = 0x930E7F0;
     inline constexpr uintptr_t RunningAverageItemDoubleDescriptor = 0x9314240;
     inline constexpr uintptr_t RunningAverageItemDoublePropertyList = 0x9314448;
     inline constexpr uintptr_t RunningAverageItemIntBase = 0x930E7F0;
     inline constexpr uintptr_t RunningAverageItemIntDescriptor = 0x9313FF0;
     inline constexpr uintptr_t RunningAverageItemIntPropertyList = 0x93141F8;
     inline constexpr uintptr_t RunningAverageTimeIntervalItemBase = 0x930E7F0;
     inline constexpr uintptr_t RunningAverageTimeIntervalItemDescriptor = 0x9313DA0;
     inline constexpr uintptr_t RunningAverageTimeIntervalItemPropertyList = 0x9313FA8;
     inline constexpr uintptr_t RuntimeContentServiceBase = 0x938F800;
     inline constexpr uintptr_t RuntimeContentServiceDescriptor = 0x93138A0;
     inline constexpr uintptr_t RuntimeContentServicePropertyList = 0x9313AA8;
     inline constexpr uintptr_t RuntimeScriptServiceBase = 0x938F800;
     inline constexpr uintptr_t RuntimeScriptServiceDescriptor = 0x9352DF0;
     inline constexpr uintptr_t RuntimeScriptServicePropertyList = 0x9352FF8;
     inline constexpr uintptr_t SafetyServiceBase = 0x938F800;
     inline constexpr uintptr_t SafetyServiceDescriptor = 0x9352BA0;
     inline constexpr uintptr_t SafetyServicePropertyList = 0x9352DA8;
     inline constexpr uintptr_t SceneAnalysisServiceBase = 0x938F800;
     inline constexpr uintptr_t SceneAnalysisServiceDescriptor = 0x9313650;
     inline constexpr uintptr_t SceneAnalysisServicePropertyList = 0x9313858;
     inline constexpr uintptr_t ScreenGuiBase = 0x92E3390;
     inline constexpr uintptr_t ScreenGuiDescriptor = 0x92E2300;
     inline constexpr uintptr_t ScreenGuiPropertyList = 0x92E2508;
     inline constexpr uintptr_t ScreenshotHudBase = 0x938F800;
     inline constexpr uintptr_t ScreenshotHudDescriptor = 0x9312F50;
     inline constexpr uintptr_t ScreenshotHudPropertyList = 0x9313158;
     inline constexpr uintptr_t ScriptBase = 0x935D670;
     inline constexpr uintptr_t ScriptBuilderBase = 0x938F800;
     inline constexpr uintptr_t ScriptBuilderDescriptor = 0x93716D0;
     inline constexpr uintptr_t ScriptBuilderPropertyList = 0x93718D8;
     inline constexpr uintptr_t ScriptContextBase = 0x938F800;
     inline constexpr uintptr_t ScriptContextDescriptor = 0x9352950;
     inline constexpr uintptr_t ScriptContextPropertyList = 0x9352B58;
     inline constexpr uintptr_t ScriptDebuggerBase = 0x938F800;
     inline constexpr uintptr_t ScriptDebuggerDescriptor = 0x93526B0;
     inline constexpr uintptr_t ScriptDebuggerPropertyList = 0x93528B8;
     inline constexpr uintptr_t ScriptDebuggerServiceBase = 0x938F800;
     inline constexpr uintptr_t ScriptDebuggerServiceDescriptor = 0x9352460;
     inline constexpr uintptr_t ScriptDebuggerServicePropertyList = 0x9352668;
     inline constexpr uintptr_t ScriptDescriptor = 0x9351FC0;
     inline constexpr uintptr_t ScriptProfilerServiceBase = 0x938F800;
     inline constexpr uintptr_t ScriptProfilerServiceDescriptor = 0x9352210;
     inline constexpr uintptr_t ScriptProfilerServicePropertyList = 0x9352418;
     inline constexpr uintptr_t ScriptPropertyList = 0x93521C8;
     inline constexpr uintptr_t ScriptRegistrationServiceBase = 0x938F800;
     inline constexpr uintptr_t ScriptRegistrationServiceDescriptor = 0x9351D70;
     inline constexpr uintptr_t ScriptRegistrationServicePropertyList = 0x9351F78;
     inline constexpr uintptr_t ScriptRuntimeBase = 0x938F800;
     inline constexpr uintptr_t ScriptRuntimeDescriptor = 0x9351B10;
     inline constexpr uintptr_t ScriptRuntimePropertyList = 0x9351D18;
     inline constexpr uintptr_t ScriptServiceBase = 0x938F800;
     inline constexpr uintptr_t ScriptServiceDescriptor = 0x93518B0;
     inline constexpr uintptr_t ScriptServicePropertyList = 0x9351AB8;
     inline constexpr uintptr_t ScrollingFrameBase = 0x92E4020;
     inline constexpr uintptr_t ScrollingFrameDescriptor = 0x92E20B0;
     inline constexpr uintptr_t ScrollingFramePropertyList = 0x92E22B8;
     inline constexpr uintptr_t SeatBase = 0x92EEDE0;
     inline constexpr uintptr_t SeatDescriptor = 0x92EC820;
     inline constexpr uintptr_t SeatPropertyList = 0x92ECA28;
     inline constexpr uintptr_t SelectionBase = 0x938F800;
     inline constexpr uintptr_t SelectionBoxBase = 0x931D950;
     inline constexpr uintptr_t SelectionBoxDescriptor = 0x9312D00;
     inline constexpr uintptr_t SelectionBoxPropertyList = 0x9312F08;
     inline constexpr uintptr_t SelectionDescriptor = 0x93122C0;
     inline constexpr uintptr_t SelectionLassoBase = 0x92E4C50;
     inline constexpr uintptr_t SelectionLassoDescriptor = 0x9312A60;
     inline constexpr uintptr_t SelectionLassoPropertyList = 0x9312C68;
     inline constexpr uintptr_t SelectionPartLassoBase = 0x9312A60;
     inline constexpr uintptr_t SelectionPartLassoDescriptor = 0x93127C0;
     inline constexpr uintptr_t SelectionPartLassoPropertyList = 0x93129C8;
     inline constexpr uintptr_t SelectionPointLassoBase = 0x9312A60;
     inline constexpr uintptr_t SelectionPointLassoDescriptor = 0x9312570;
     inline constexpr uintptr_t SelectionPointLassoPropertyList = 0x9312778;
     inline constexpr uintptr_t SelectionPropertyList = 0x93124C8;
     inline constexpr uintptr_t SelectionSphereBase = 0x9316060;
     inline constexpr uintptr_t SelectionSphereDescriptor = 0x9312070;
     inline constexpr uintptr_t SelectionSpherePropertyList = 0x9312278;
     inline constexpr uintptr_t SelfViewConfigurationBase = 0x932A550;
     inline constexpr uintptr_t SelfViewConfigurationDescriptor = 0x9311E20;
     inline constexpr uintptr_t SelfViewConfigurationPropertyList = 0x9312028;
     inline constexpr uintptr_t SensorBaseBase = 0x938F800;
     inline constexpr uintptr_t SensorBaseDescriptor = 0x92EC5D0;
     inline constexpr uintptr_t SensorBasePropertyList = 0x92EC7D8;
     inline constexpr uintptr_t SerializationServiceBase = 0x938F800;
     inline constexpr uintptr_t SerializationServiceDescriptor = 0x9311BD0;
     inline constexpr uintptr_t SerializationServicePropertyList = 0x9311DD8;
     inline constexpr uintptr_t ServerReplicatorBase = 0x93E8630;
     inline constexpr uintptr_t ServerReplicatorDescriptor = 0x93E8F90;
     inline constexpr uintptr_t ServerReplicatorPropertyList = 0x93E9198;
     inline constexpr uintptr_t ServerScriptServiceBase = 0x938F800;
     inline constexpr uintptr_t ServerScriptServiceDescriptor = 0x9311980;
     inline constexpr uintptr_t ServerScriptServicePropertyList = 0x9311B88;
     inline constexpr uintptr_t ServerStorageBase = 0x938F800;
     inline constexpr uintptr_t ServerStorageDescriptor = 0x9300AB0;
     inline constexpr uintptr_t ServerStoragePropertyList = 0x9300CB8;
     inline constexpr uintptr_t ServiceProviderBase = 0x938F800;
     inline constexpr uintptr_t ServiceProviderDescriptor = 0x938FBB0;
     inline constexpr uintptr_t ServiceProviderPropertyList = 0x938FDB8;
     inline constexpr uintptr_t SessionCheckServiceBase = 0x938F800;
     inline constexpr uintptr_t SessionCheckServiceDescriptor = 0x9311730;
     inline constexpr uintptr_t SessionCheckServicePropertyList = 0x9311938;
     inline constexpr uintptr_t SessionServiceBase = 0x938F800;
     inline constexpr uintptr_t SessionServiceDescriptor = 0x92F7100;
     inline constexpr uintptr_t SessionServicePropertyList = 0x92F7308;
     inline constexpr uintptr_t SharedTableRegistryBase = 0x938F800;
     inline constexpr uintptr_t SharedTableRegistryDescriptor = 0x9351640;
     inline constexpr uintptr_t SharedTableRegistryPropertyList = 0x9351848;
     inline constexpr uintptr_t ShirtBase = 0x935B4C0;
     inline constexpr uintptr_t ShirtDescriptor = 0x93511A0;
     inline constexpr uintptr_t ShirtGraphicBase = 0x935C150;
     inline constexpr uintptr_t ShirtGraphicDescriptor = 0x93513F0;
     inline constexpr uintptr_t ShirtGraphicPropertyList = 0x93515F8;
     inline constexpr uintptr_t ShirtPropertyList = 0x93513A8;
     inline constexpr uintptr_t SkateboardControllerBase = 0x9327880;
     inline constexpr uintptr_t SkateboardControllerDescriptor = 0x93114E0;
     inline constexpr uintptr_t SkateboardControllerPropertyList = 0x93116E8;
     inline constexpr uintptr_t SkateboardPlatformBase = 0x92EEDE0;
     inline constexpr uintptr_t SkateboardPlatformDescriptor = 0x92EC2E0;
     inline constexpr uintptr_t SkateboardPlatformPropertyList = 0x92EC4E8;
     inline constexpr uintptr_t SkinBase = 0x935C150;
     inline constexpr uintptr_t SkinDescriptor = 0x9350F50;
     inline constexpr uintptr_t SkinPropertyList = 0x9351158;
     inline constexpr uintptr_t SkyBase = 0x938F800;
     inline constexpr uintptr_t SkyDescriptor = 0x9311290;
     inline constexpr uintptr_t SkyPropertyList = 0x9311498;
     inline constexpr uintptr_t SlidingBallConstraintBase = 0x92F42C0;
     inline constexpr uintptr_t SlidingBallConstraintDescriptor = 0x92EC080;
     inline constexpr uintptr_t SlidingBallConstraintPropertyList = 0x92EC288;
     inline constexpr uintptr_t SlimAnimationDataEntityBase = 0x938F800;
     inline constexpr uintptr_t SlimAnimationDataEntityDescriptor = 0x9310FF0;
     inline constexpr uintptr_t SlimAnimationDataEntityPropertyList = 0x93111F8;
     inline constexpr uintptr_t SlimAnimationReplicationServiceBase = 0x938F800;
     inline constexpr uintptr_t SlimAnimationReplicationServiceDescriptor = 0x9310DA0;
     inline constexpr uintptr_t SlimAnimationReplicationServicePropertyList = 0x9310FA8;
     inline constexpr uintptr_t SlimContentProviderBase = 0x936BF30;
     inline constexpr uintptr_t SlimContentProviderDescriptor = 0x936A340;
     inline constexpr uintptr_t SlimContentProviderPropertyList = 0x936A548;
     inline constexpr uintptr_t SlimDebugSettingsBase = 0x938F800;
     inline constexpr uintptr_t SlimDebugSettingsDescriptor = 0x9310B50;
     inline constexpr uintptr_t SlimDebugSettingsPropertyList = 0x9310D58;
     inline constexpr uintptr_t SlimReplicationServiceBase = 0x938F800;
     inline constexpr uintptr_t SlimReplicationServiceDescriptor = 0x9310900;
     inline constexpr uintptr_t SlimReplicationServicePropertyList = 0x9310B08;
     inline constexpr uintptr_t SlimServiceBase = 0x938F800;
     inline constexpr uintptr_t SlimServiceDescriptor = 0x93106B0;
     inline constexpr uintptr_t SlimServicePropertyList = 0x93108B8;
     inline constexpr uintptr_t SmokeBase = 0x938F800;
     inline constexpr uintptr_t SmokeDescriptor = 0x9310460;
     inline constexpr uintptr_t SmokePropertyList = 0x9310668;
     inline constexpr uintptr_t SmoothVoxelsUpgraderServiceBase = 0x938F800;
     inline constexpr uintptr_t SmoothVoxelsUpgraderServiceDescriptor = 0x9310210;
     inline constexpr uintptr_t SmoothVoxelsUpgraderServicePropertyList = 0x9310418;
     inline constexpr uintptr_t SnapBase = 0x92F11E0;
     inline constexpr uintptr_t SnapDescriptor = 0x92EBE30;
     inline constexpr uintptr_t SnapPropertyList = 0x92EC038;
     inline constexpr uintptr_t SocialServiceBase = 0x938F800;
     inline constexpr uintptr_t SocialServiceDescriptor = 0x930FFC0;
     inline constexpr uintptr_t SocialServicePropertyList = 0x93101C8;
     inline constexpr uintptr_t SolidModelContentProviderBase = 0x936BF30;
     inline constexpr uintptr_t SolidModelContentProviderDescriptor = 0x930FD60;
     inline constexpr uintptr_t SolidModelContentProviderPropertyList = 0x930FF68;
     inline constexpr uintptr_t SoundBase = 0x938F800;
     inline constexpr uintptr_t SoundDescriptor = 0x9347020;
     inline constexpr uintptr_t SoundEffectBase = 0x938F800;
     inline constexpr uintptr_t SoundEffectDescriptor = 0x9347520;
     inline constexpr uintptr_t SoundEffectPropertyList = 0x9347728;
     inline constexpr uintptr_t SoundGroupBase = 0x938F800;
     inline constexpr uintptr_t SoundGroupDescriptor = 0x93472D0;
     inline constexpr uintptr_t SoundGroupPropertyList = 0x93474D8;
     inline constexpr uintptr_t SoundPropertyList = 0x9347228;
     inline constexpr uintptr_t SoundServiceBase = 0x938F800;
     inline constexpr uintptr_t SoundServiceDescriptor = 0x930FAA0;
     inline constexpr uintptr_t SoundServicePropertyList = 0x930FCA8;
     inline constexpr uintptr_t SoundShimServiceBase = 0x938F800;
     inline constexpr uintptr_t SoundShimServiceDescriptor = 0x9346DD0;
     inline constexpr uintptr_t SoundShimServicePropertyList = 0x9346FD8;
     inline constexpr uintptr_t SparklesBase = 0x938F800;
     inline constexpr uintptr_t SparklesDescriptor = 0x930F850;
     inline constexpr uintptr_t SparklesPropertyList = 0x930FA58;
     inline constexpr uintptr_t SpawnLocationBase = 0x92EEDE0;
     inline constexpr uintptr_t SpawnLocationDescriptor = 0x92EBBE0;
     inline constexpr uintptr_t SpawnLocationPropertyList = 0x92EBDE8;
     inline constexpr uintptr_t SpawnerServiceBase = 0x938F800;
     inline constexpr uintptr_t SpawnerServiceDescriptor = 0x930F5F0;
     inline constexpr uintptr_t SpawnerServicePropertyList = 0x930F7F8;
     inline constexpr uintptr_t SpecialMeshBase = 0x92FAB20;
     inline constexpr uintptr_t SpecialMeshDescriptor = 0x92F9D40;
     inline constexpr uintptr_t SpecialMeshPropertyList = 0x92F9F48;
     inline constexpr uintptr_t SphereHandleAdornmentBase = 0x9320CE0;
     inline constexpr uintptr_t SphereHandleAdornmentDescriptor = 0x930F3A0;
     inline constexpr uintptr_t SphereHandleAdornmentPropertyList = 0x930F5A8;
     inline constexpr uintptr_t SpotLightBase = 0x931C3E0;
     inline constexpr uintptr_t SpotLightDescriptor = 0x930F150;
     inline constexpr uintptr_t SpotLightPropertyList = 0x930F358;
     inline constexpr uintptr_t SpringConstraintBase = 0x92F42C0;
     inline constexpr uintptr_t SpringConstraintDescriptor = 0x92EB990;
     inline constexpr uintptr_t SpringConstraintPropertyList = 0x92EBB98;
     inline constexpr uintptr_t StandalonePluginScriptsBase = 0x938F800;
     inline constexpr uintptr_t StandalonePluginScriptsDescriptor = 0x9350D00;
     inline constexpr uintptr_t StandalonePluginScriptsPropertyList = 0x9350F08;
     inline constexpr uintptr_t StandardPagesBase = 0x936AC80;
     inline constexpr uintptr_t StandardPagesDescriptor = 0x936A0F0;
     inline constexpr uintptr_t StandardPagesPropertyList = 0x936A2F8;
     inline constexpr uintptr_t StandardQueueBase = 0x938F800;
     inline constexpr uintptr_t StandardQueueDescriptor = 0x930EF00;
     inline constexpr uintptr_t StandardQueuePropertyList = 0x930F108;
     inline constexpr uintptr_t StarterCharacterScriptsBase = 0x92FDC40;
     inline constexpr uintptr_t StarterCharacterScriptsDescriptor = 0x9305A90;
     inline constexpr uintptr_t StarterCharacterScriptsPropertyList = 0x9305C98;
     inline constexpr uintptr_t StarterGearBase = 0x938F800;
     inline constexpr uintptr_t StarterGearDescriptor = 0x930ECB0;
     inline constexpr uintptr_t StarterGearPropertyList = 0x930EEB8;
     inline constexpr uintptr_t StarterGuiBase = 0x92E5DC0;
     inline constexpr uintptr_t StarterGuiDescriptor = 0x92E1E00;
     inline constexpr uintptr_t StarterGuiPropertyList = 0x92E2008;
     inline constexpr uintptr_t StarterPackBase = 0x938F800;
     inline constexpr uintptr_t StarterPackDescriptor = 0x930EA50;
     inline constexpr uintptr_t StarterPackPropertyList = 0x930EC58;
     inline constexpr uintptr_t StarterPlayerBase = 0x938F800;
     inline constexpr uintptr_t StarterPlayerDescriptor = 0x92FF780;
     inline constexpr uintptr_t StarterPlayerPropertyList = 0x92FF988;
     inline constexpr uintptr_t StarterPlayerScriptsBase = 0x938F800;
     inline constexpr uintptr_t StarterPlayerScriptsDescriptor = 0x92FDC40;
     inline constexpr uintptr_t StarterPlayerScriptsPropertyList = 0x92FDE48;
     inline constexpr uintptr_t StartupMessageServiceBase = 0x938F800;
     inline constexpr uintptr_t StartupMessageServiceDescriptor = 0x9452030;
     inline constexpr uintptr_t StartupMessageServicePropertyList = 0x9452238;
     inline constexpr uintptr_t StateMachineDefinitionBase = 0x938F800;
     inline constexpr uintptr_t StateMachineDefinitionDescriptor = 0x92D3100;
     inline constexpr uintptr_t StateMachineDefinitionPropertyList = 0x92D3308;
     inline constexpr uintptr_t StateMachineTransitionDefinitionBase = 0x938F800;
     inline constexpr uintptr_t StateMachineTransitionDefinitionDescriptor = 0x92D2E60;
     inline constexpr uintptr_t StateMachineTransitionDefinitionPropertyList = 0x92D3068;
     inline constexpr uintptr_t StatsBase = 0x938F800;
     inline constexpr uintptr_t StatsDescriptor = 0x930E590;
     inline constexpr uintptr_t StatsItemBase = 0x938F800;
     inline constexpr uintptr_t StatsItemDescriptor = 0x930E7F0;
     inline constexpr uintptr_t StatsItemPropertyList = 0x930E9F8;
     inline constexpr uintptr_t StatsPropertyList = 0x930E798;
     inline constexpr uintptr_t StatusBase = 0x92EFE60;
     inline constexpr uintptr_t StatusDescriptor = 0x9350AB0;
     inline constexpr uintptr_t StatusPropertyList = 0x9350CB8;
     inline constexpr uintptr_t StopWatchReporterBase = 0x938F800;
     inline constexpr uintptr_t StopWatchReporterDescriptor = 0x9451630;
     inline constexpr uintptr_t StopWatchReporterPropertyList = 0x9451838;
     inline constexpr uintptr_t StringValueBase = 0x9308770;
     inline constexpr uintptr_t StringValueDescriptor = 0x9343830;
     inline constexpr uintptr_t StringValuePropertyList = 0x9343A38;
     inline constexpr uintptr_t StudioDataBase = 0x938F800;
     inline constexpr uintptr_t StudioDataDescriptor = 0x930E340;
     inline constexpr uintptr_t StudioDataPropertyList = 0x930E548;
     inline constexpr uintptr_t StyleBaseBase = 0x938F800;
     inline constexpr uintptr_t StyleBaseDescriptor = 0x9373610;
     inline constexpr uintptr_t StyleBasePropertyList = 0x9373818;
     inline constexpr uintptr_t StyleDeriveBase = 0x938F800;
     inline constexpr uintptr_t StyleDeriveDescriptor = 0x9373370;
     inline constexpr uintptr_t StyleDerivePropertyList = 0x9373578;
     inline constexpr uintptr_t StyleLinkBase = 0x938F800;
     inline constexpr uintptr_t StyleLinkDescriptor = 0x93730D0;
     inline constexpr uintptr_t StyleLinkPropertyList = 0x93732D8;
     inline constexpr uintptr_t StyleQueryBase = 0x938F800;
     inline constexpr uintptr_t StyleQueryDescriptor = 0x92E1BB0;
     inline constexpr uintptr_t StyleQueryPropertyList = 0x92E1DB8;
     inline constexpr uintptr_t StyleRuleBase = 0x9373610;
     inline constexpr uintptr_t StyleRuleDescriptor = 0x9372E80;
     inline constexpr uintptr_t StyleRulePropertyList = 0x9373088;
     inline constexpr uintptr_t StyleSheetBase = 0x9373610;
     inline constexpr uintptr_t StyleSheetDescriptor = 0x9372C30;
     inline constexpr uintptr_t StyleSheetPropertyList = 0x9372E38;
     inline constexpr uintptr_t StylingServiceBase = 0x938F800;
     inline constexpr uintptr_t StylingServiceDescriptor = 0x93729C0;
     inline constexpr uintptr_t StylingServicePropertyList = 0x9372BC8;
     inline constexpr uintptr_t SunRaysEffectBase = 0x92F8AC0;
     inline constexpr uintptr_t SunRaysEffectDescriptor = 0x92F8870;
     inline constexpr uintptr_t SunRaysEffectPropertyList = 0x92F8A78;
     inline constexpr uintptr_t SurfaceAppearanceBase = 0x938F800;
     inline constexpr uintptr_t SurfaceAppearanceDescriptor = 0x930E0F0;
     inline constexpr uintptr_t SurfaceAppearancePropertyList = 0x930E2F8;
     inline constexpr uintptr_t SurfaceGuiBase = 0x92E1910;
     inline constexpr uintptr_t SurfaceGuiBaseBase = 0x92E3390;
     inline constexpr uintptr_t SurfaceGuiBaseDescriptor = 0x92E1910;
     inline constexpr uintptr_t SurfaceGuiBasePropertyList = 0x92E1B18;
     inline constexpr uintptr_t SurfaceGuiDescriptor = 0x92E16C0;
     inline constexpr uintptr_t SurfaceGuiPropertyList = 0x92E18C8;
     inline constexpr uintptr_t SurfaceLightBase = 0x931C3E0;
     inline constexpr uintptr_t SurfaceLightDescriptor = 0x930DEA0;
     inline constexpr uintptr_t SurfaceLightPropertyList = 0x930E0A8;
     inline constexpr uintptr_t SurfaceSelectionBase = 0x9318670;
     inline constexpr uintptr_t SurfaceSelectionDescriptor = 0x930DC50;
     inline constexpr uintptr_t SurfaceSelectionPropertyList = 0x930DE58;
     inline constexpr uintptr_t SwimControllerBase = 0x92F4070;
     inline constexpr uintptr_t SwimControllerDescriptor = 0x92EB740;
     inline constexpr uintptr_t SwimControllerPropertyList = 0x92EB948;
     inline constexpr uintptr_t SystemThemeServiceBase = 0x938F800;
     inline constexpr uintptr_t SystemThemeServiceDescriptor = 0x9350860;
     inline constexpr uintptr_t SystemThemeServicePropertyList = 0x9350A68;
     inline constexpr uintptr_t TaskSchedulerBase = 0x938F800;
     inline constexpr uintptr_t TaskSchedulerDescriptor = 0x930D9F0;
     inline constexpr uintptr_t TaskSchedulerPropertyList = 0x930DBF8;
     inline constexpr uintptr_t TeamBase = 0x938F800;
     inline constexpr uintptr_t TeamCreateDataBase = 0x938F800;
     inline constexpr uintptr_t TeamCreateDataDescriptor = 0x930D7A0;
     inline constexpr uintptr_t TeamCreateDataPropertyList = 0x930D9A8;
     inline constexpr uintptr_t TeamDescriptor = 0x930D550;
     inline constexpr uintptr_t TeamPropertyList = 0x930D758;
     inline constexpr uintptr_t TeamsBase = 0x938F800;
     inline constexpr uintptr_t TeamsDescriptor = 0x930D300;
     inline constexpr uintptr_t TeamsPropertyList = 0x930D508;
     inline constexpr uintptr_t TelemetryServiceBase = 0x938F800;
     inline constexpr uintptr_t TelemetryServiceDescriptor = 0x942C4E0;
     inline constexpr uintptr_t TelemetryServicePropertyList = 0x942C6E8;
     inline constexpr uintptr_t TeleportAsyncResultBase = 0x938F800;
     inline constexpr uintptr_t TeleportAsyncResultDescriptor = 0x930D0A0;
     inline constexpr uintptr_t TeleportAsyncResultPropertyList = 0x930D2A8;
     inline constexpr uintptr_t TeleportOptionsBase = 0x938F800;
     inline constexpr uintptr_t TeleportOptionsDescriptor = 0x930CE50;
     inline constexpr uintptr_t TeleportOptionsPropertyList = 0x930D058;
     inline constexpr uintptr_t TeleportServiceBase = 0x938F800;
     inline constexpr uintptr_t TeleportServiceDescriptor = 0x930CBF0;
     inline constexpr uintptr_t TeleportServicePropertyList = 0x930CDF8;
     inline constexpr uintptr_t TemporaryCageMeshProviderBase = 0x938F800;
     inline constexpr uintptr_t TemporaryCageMeshProviderDescriptor = 0x9350600;
     inline constexpr uintptr_t TemporaryCageMeshProviderPropertyList = 0x9350808;
     inline constexpr uintptr_t TerrainBase = 0x92F5A30;
     inline constexpr uintptr_t TerrainDescriptor = 0x9305150;
     inline constexpr uintptr_t TerrainDetailBase = 0x938F800;
     inline constexpr uintptr_t TerrainDetailDescriptor = 0x9305840;
     inline constexpr uintptr_t TerrainDetailPropertyList = 0x9305A48;
     inline constexpr uintptr_t TerrainPropertyList = 0x9305358;
     inline constexpr uintptr_t TerrainRegionBase = 0x938F800;
     inline constexpr uintptr_t TerrainRegionDescriptor = 0x9304CB0;
     inline constexpr uintptr_t TerrainRegionPropertyList = 0x9304EB8;
     inline constexpr uintptr_t TestCoordinatorServiceBase = 0x938F800;
     inline constexpr uintptr_t TestCoordinatorServiceDescriptor = 0x930C750;
     inline constexpr uintptr_t TestCoordinatorServicePropertyList = 0x930C958;
     inline constexpr uintptr_t TestServiceBase = 0x938F800;
     inline constexpr uintptr_t TestServiceDescriptor = 0x930B6C0;
     inline constexpr uintptr_t TestServicePropertyList = 0x930B8C8;
     inline constexpr uintptr_t TextBoxBase = 0x92E4020;
     inline constexpr uintptr_t TextBoxDescriptor = 0x92E1470;
     inline constexpr uintptr_t TextBoxPropertyList = 0x92E1678;
     inline constexpr uintptr_t TextBoxServiceBase = 0x938F800;
     inline constexpr uintptr_t TextBoxServiceDescriptor = 0x930B220;
     inline constexpr uintptr_t TextBoxServicePropertyList = 0x930B428;
     inline constexpr uintptr_t TextButtonBase = 0x92E4760;
     inline constexpr uintptr_t TextButtonDescriptor = 0x92E1220;
     inline constexpr uintptr_t TextButtonPropertyList = 0x92E1428;
     inline constexpr uintptr_t TextChannelBase = 0x938F800;
     inline constexpr uintptr_t TextChannelDescriptor = 0x9350360;
     inline constexpr uintptr_t TextChannelPropertyList = 0x9350568;
     inline constexpr uintptr_t TextChannelWindowBase = 0x92E4020;
     inline constexpr uintptr_t TextChannelWindowDescriptor = 0x93500C0;
     inline constexpr uintptr_t TextChannelWindowPropertyList = 0x93502C8;
     inline constexpr uintptr_t TextChatCommandBase = 0x938F800;
     inline constexpr uintptr_t TextChatCommandDescriptor = 0x934FE70;
     inline constexpr uintptr_t TextChatCommandPropertyList = 0x9350078;
     inline constexpr uintptr_t TextChatConfigurationsBase = 0x938F800;
     inline constexpr uintptr_t TextChatConfigurationsDescriptor = 0x934FC20;
     inline constexpr uintptr_t TextChatConfigurationsPropertyList = 0x934FE28;
     inline constexpr uintptr_t TextChatMessageBase = 0x938F800;
     inline constexpr uintptr_t TextChatMessageDescriptor = 0x934F890;
     inline constexpr uintptr_t TextChatMessagePropertiesBase = 0x938F800;
     inline constexpr uintptr_t TextChatMessagePropertiesDescriptor = 0x934F640;
     inline constexpr uintptr_t TextChatMessagePropertiesPropertyList = 0x934F848;
     inline constexpr uintptr_t TextChatMessagePropertyList = 0x934FA98;
     inline constexpr uintptr_t TextChatServiceBase = 0x938F800;
     inline constexpr uintptr_t TextChatServiceDescriptor = 0x934F3F0;
     inline constexpr uintptr_t TextChatServicePropertyList = 0x934F5F8;
     inline constexpr uintptr_t TextDocumentBase = 0x938F800;
     inline constexpr uintptr_t TextDocumentDescriptor = 0x930AFD0;
     inline constexpr uintptr_t TextDocumentPropertyList = 0x930B1D8;
     inline constexpr uintptr_t TextFilterResultBase = 0x938F800;
     inline constexpr uintptr_t TextFilterResultDescriptor = 0x92E0FD0;
     inline constexpr uintptr_t TextFilterResultPropertyList = 0x92E11D8;
     inline constexpr uintptr_t TextFilterTranslatedResultBase = 0x938F800;
     inline constexpr uintptr_t TextFilterTranslatedResultDescriptor = 0x92E0D30;
     inline constexpr uintptr_t TextFilterTranslatedResultPropertyList = 0x92E0F38;
     inline constexpr uintptr_t TextGeneratorBase = 0x938F800;
     inline constexpr uintptr_t TextGeneratorDescriptor = 0x930AD80;
     inline constexpr uintptr_t TextGeneratorPropertyList = 0x930AF88;
     inline constexpr uintptr_t TextLabelBase = 0x92E4510;
     inline constexpr uintptr_t TextLabelDescriptor = 0x92E0AE0;
     inline constexpr uintptr_t TextLabelPropertyList = 0x92E0CE8;
     inline constexpr uintptr_t TextServiceBase = 0x938F800;
     inline constexpr uintptr_t TextServiceDescriptor = 0x92E0840;
     inline constexpr uintptr_t TextServicePropertyList = 0x92E0A48;
     inline constexpr uintptr_t TextSourceBase = 0x938F800;
     inline constexpr uintptr_t TextSourceDescriptor = 0x934F1A0;
     inline constexpr uintptr_t TextSourcePropertyList = 0x934F3A8;
     inline constexpr uintptr_t TextureBase = 0x9325A90;
     inline constexpr uintptr_t TextureDescriptor = 0x930AB30;
     inline constexpr uintptr_t TexturePropertyList = 0x930AD38;
     inline constexpr uintptr_t ThirdPartyUserServiceBase = 0x938F800;
     inline constexpr uintptr_t ThirdPartyUserServiceDescriptor = 0x930A8D0;
     inline constexpr uintptr_t ThirdPartyUserServicePropertyList = 0x930AAD8;
     inline constexpr uintptr_t TimerServiceBase = 0x938F800;
     inline constexpr uintptr_t TimerServiceDescriptor = 0x930A680;
     inline constexpr uintptr_t TimerServicePropertyList = 0x930A888;
     inline constexpr uintptr_t ToolBase = 0x932AEA0;
     inline constexpr uintptr_t ToolDescriptor = 0x930A410;
     inline constexpr uintptr_t ToolPropertyList = 0x930A618;
     inline constexpr uintptr_t TorqueBase = 0x92F42C0;
     inline constexpr uintptr_t TorqueDescriptor = 0x92EB4F0;
     inline constexpr uintptr_t TorquePropertyList = 0x92EB6F8;
     inline constexpr uintptr_t TorsionSpringConstraintBase = 0x92F42C0;
     inline constexpr uintptr_t TorsionSpringConstraintDescriptor = 0x92EB2A0;
     inline constexpr uintptr_t TorsionSpringConstraintPropertyList = 0x92EB4A8;
     inline constexpr uintptr_t TotalCountTimeIntervalItemBase = 0x930E7F0;
     inline constexpr uintptr_t TotalCountTimeIntervalItemDescriptor = 0x930A1C0;
     inline constexpr uintptr_t TotalCountTimeIntervalItemPropertyList = 0x930A3C8;
     inline constexpr uintptr_t TouchInputServiceBase = 0x938F800;
     inline constexpr uintptr_t TouchInputServiceDescriptor = 0x92FBDE0;
     inline constexpr uintptr_t TouchInputServicePropertyList = 0x92FBFE8;
     inline constexpr uintptr_t TouchTransmitterBase = 0x938F800;
     inline constexpr uintptr_t TouchTransmitterDescriptor = 0x9309F70;
     inline constexpr uintptr_t TouchTransmitterPropertyList = 0x930A178;
     inline constexpr uintptr_t TraceRouteServiceBase = 0x938F800;
     inline constexpr uintptr_t TraceRouteServiceDescriptor = 0x93E98D0;
     inline constexpr uintptr_t TraceRouteServicePropertyList = 0x93E9AD8;
     inline constexpr uintptr_t TracerServiceBase = 0x938F800;
     inline constexpr uintptr_t TracerServiceDescriptor = 0x9452280;
     inline constexpr uintptr_t TracerServicePropertyList = 0x9452488;
     inline constexpr uintptr_t TrackerLodControllerBase = 0x938F800;
     inline constexpr uintptr_t TrackerLodControllerDescriptor = 0x934EF40;
     inline constexpr uintptr_t TrackerLodControllerPropertyList = 0x934F148;
     inline constexpr uintptr_t TrackerStreamAnimationBase = 0x938F800;
     inline constexpr uintptr_t TrackerStreamAnimationDescriptor = 0x92D2C10;
     inline constexpr uintptr_t TrackerStreamAnimationPropertyList = 0x92D2E18;
     inline constexpr uintptr_t TrailBase = 0x938F800;
     inline constexpr uintptr_t TrailDescriptor = 0x92FD8D0;
     inline constexpr uintptr_t TrailPropertyList = 0x92FDAD8;
     inline constexpr uintptr_t TranslatorBase = 0x938F800;
     inline constexpr uintptr_t TranslatorDescriptor = 0x936D860;
     inline constexpr uintptr_t TranslatorPropertyList = 0x936DA68;
     inline constexpr uintptr_t TremoloSoundEffectBase = 0x9347520;
     inline constexpr uintptr_t TremoloSoundEffectDescriptor = 0x9346B80;
     inline constexpr uintptr_t TremoloSoundEffectPropertyList = 0x9346D88;
     inline constexpr uintptr_t TriangleMeshPartBase = 0x92F5A30;
     inline constexpr uintptr_t TriangleMeshPartDescriptor = 0x92EB050;
     inline constexpr uintptr_t TriangleMeshPartPropertyList = 0x92EB258;
     inline constexpr uintptr_t TrussPartBase = 0x92F5A30;
     inline constexpr uintptr_t TrussPartDescriptor = 0x92EAE00;
     inline constexpr uintptr_t TrussPartPropertyList = 0x92EB008;
     inline constexpr uintptr_t TweenBase = 0x9309D20;
     inline constexpr uintptr_t TweenBaseBase = 0x938F800;
     inline constexpr uintptr_t TweenBaseDescriptor = 0x9309D20;
     inline constexpr uintptr_t TweenBasePropertyList = 0x9309F28;
     inline constexpr uintptr_t TweenDescriptor = 0x9309A80;
     inline constexpr uintptr_t TweenPropertyList = 0x9309C88;
     inline constexpr uintptr_t TweenServiceBase = 0x938F800;
     inline constexpr uintptr_t TweenServiceDescriptor = 0x9309800;
     inline constexpr uintptr_t TweenServicePropertyList = 0x9309A08;
     inline constexpr uintptr_t UGCAvatarServiceBase = 0x938F800;
     inline constexpr uintptr_t UGCAvatarServiceDescriptor = 0x93095B0;
     inline constexpr uintptr_t UGCAvatarServicePropertyList = 0x93097B8;
     inline constexpr uintptr_t UGCValidationServiceBase = 0x938F800;
     inline constexpr uintptr_t UGCValidationServiceDescriptor = 0x9309320;
     inline constexpr uintptr_t UGCValidationServicePropertyList = 0x9309528;
     inline constexpr uintptr_t UIAspectRatioConstraintBase = 0x92DFC80;
     inline constexpr uintptr_t UIAspectRatioConstraintDescriptor = 0x92E05F0;
     inline constexpr uintptr_t UIAspectRatioConstraintPropertyList = 0x92E07F8;
     inline constexpr uintptr_t UIBaseBase = 0x938F800;
     inline constexpr uintptr_t UIBaseDescriptor = 0x92E0390;
     inline constexpr uintptr_t UIBasePropertyList = 0x92E0598;
     inline constexpr uintptr_t UIBlurBase = 0x92DFEE0;
     inline constexpr uintptr_t UIBlurDescriptor = 0x92E0140;
     inline constexpr uintptr_t UIBlurPropertyList = 0x92E0348;
     inline constexpr uintptr_t UIComponentBase = 0x92E0390;
     inline constexpr uintptr_t UIComponentDescriptor = 0x92DFEE0;
     inline constexpr uintptr_t UIComponentPropertyList = 0x92E00E8;
     inline constexpr uintptr_t UIConstraintBase = 0x92DFEE0;
     inline constexpr uintptr_t UIConstraintDescriptor = 0x92DFC80;
     inline constexpr uintptr_t UIConstraintPropertyList = 0x92DFE88;
     inline constexpr uintptr_t UICornerBase = 0x92DFEE0;
     inline constexpr uintptr_t UICornerDescriptor = 0x92DFA30;
     inline constexpr uintptr_t UICornerPropertyList = 0x92DFC38;
     inline constexpr uintptr_t UIDragDetectorBase = 0x92DFEE0;
     inline constexpr uintptr_t UIDragDetectorDescriptor = 0x92DF740;
     inline constexpr uintptr_t UIDragDetectorPropertyList = 0x92DF948;
     inline constexpr uintptr_t UIDragDetectorServiceBase = 0x938F800;
     inline constexpr uintptr_t UIDragDetectorServiceDescriptor = 0x92DF4F0;
     inline constexpr uintptr_t UIDragDetectorServicePropertyList = 0x92DF6F8;
     inline constexpr uintptr_t UIFlexItemBase = 0x92DFEE0;
     inline constexpr uintptr_t UIFlexItemDescriptor = 0x92DF2A0;
     inline constexpr uintptr_t UIFlexItemPropertyList = 0x92DF4A8;
     inline constexpr uintptr_t UIGradientBase = 0x92DFEE0;
     inline constexpr uintptr_t UIGradientDescriptor = 0x92DF050;
     inline constexpr uintptr_t UIGradientPropertyList = 0x92DF258;
     inline constexpr uintptr_t UIGridLayoutBase = 0x92DEBB0;
     inline constexpr uintptr_t UIGridLayoutDescriptor = 0x92DEE00;
     inline constexpr uintptr_t UIGridLayoutPropertyList = 0x92DF008;
     inline constexpr uintptr_t UIGridStyleLayoutBase = 0x92DE960;
     inline constexpr uintptr_t UIGridStyleLayoutDescriptor = 0x92DEBB0;
     inline constexpr uintptr_t UIGridStyleLayoutPropertyList = 0x92DEDB8;
     inline constexpr uintptr_t UILayoutBase = 0x92DFEE0;
     inline constexpr uintptr_t UILayoutDescriptor = 0x92DE960;
     inline constexpr uintptr_t UILayoutPropertyList = 0x92DEB68;
     inline constexpr uintptr_t UIListLayoutBase = 0x92DEBB0;
     inline constexpr uintptr_t UIListLayoutDescriptor = 0x92DE710;
     inline constexpr uintptr_t UIListLayoutPropertyList = 0x92DE918;
     inline constexpr uintptr_t UIPaddingBase = 0x92DFEE0;
     inline constexpr uintptr_t UIPaddingDescriptor = 0x92DE4C0;
     inline constexpr uintptr_t UIPaddingPropertyList = 0x92DE6C8;
     inline constexpr uintptr_t UIPageLayoutBase = 0x92DEBB0;
     inline constexpr uintptr_t UIPageLayoutDescriptor = 0x92DE220;
     inline constexpr uintptr_t UIPageLayoutPropertyList = 0x92DE428;
     inline constexpr uintptr_t UIScaleBase = 0x92DFEE0;
     inline constexpr uintptr_t UIScaleDescriptor = 0x92DDFD0;
     inline constexpr uintptr_t UIScalePropertyList = 0x92DE1D8;
     inline constexpr uintptr_t UIShadowBase = 0x92DFEE0;
     inline constexpr uintptr_t UIShadowDescriptor = 0x92DDD80;
     inline constexpr uintptr_t UIShadowPropertyList = 0x92DDF88;
     inline constexpr uintptr_t UISizeConstraintBase = 0x92DFC80;
     inline constexpr uintptr_t UISizeConstraintDescriptor = 0x92DDB30;
     inline constexpr uintptr_t UISizeConstraintPropertyList = 0x92DDD38;
     inline constexpr uintptr_t UIStrokeBase = 0x92DFEE0;
     inline constexpr uintptr_t UIStrokeDescriptor = 0x92DD8E0;
     inline constexpr uintptr_t UIStrokePropertyList = 0x92DDAE8;
     inline constexpr uintptr_t UITableLayoutBase = 0x92DEBB0;
     inline constexpr uintptr_t UITableLayoutDescriptor = 0x92DD690;
     inline constexpr uintptr_t UITableLayoutPropertyList = 0x92DD898;
     inline constexpr uintptr_t UITextSizeConstraintBase = 0x92DFC80;
     inline constexpr uintptr_t UITextSizeConstraintDescriptor = 0x92DD440;
     inline constexpr uintptr_t UITextSizeConstraintPropertyList = 0x92DD648;
     inline constexpr uintptr_t UnionOperationBase = 0x92EF030;
     inline constexpr uintptr_t UnionOperationDescriptor = 0x92F9AF0;
     inline constexpr uintptr_t UnionOperationPropertyList = 0x92F9CF8;
     inline constexpr uintptr_t UniversalConstraintBase = 0x92F42C0;
     inline constexpr uintptr_t UniversalConstraintDescriptor = 0x92EABB0;
     inline constexpr uintptr_t UniversalConstraintPropertyList = 0x92EADB8;
     inline constexpr uintptr_t UnreliableRemoteEventBase = 0x932A300;
     inline constexpr uintptr_t UnreliableRemoteEventDescriptor = 0x93090D0;
     inline constexpr uintptr_t UnreliableRemoteEventPropertyList = 0x93092D8;
     inline constexpr uintptr_t UnvalidatedAssetServiceBase = 0x938F800;
     inline constexpr uintptr_t UnvalidatedAssetServiceDescriptor = 0x92F7F20;
     inline constexpr uintptr_t UnvalidatedAssetServicePropertyList = 0x92F8128;
     inline constexpr uintptr_t UserGameSettingsBase = 0x938F800;
     inline constexpr uintptr_t UserGameSettingsDescriptor = 0x9308E80;
     inline constexpr uintptr_t UserGameSettingsPropertyList = 0x9309088;
     inline constexpr uintptr_t UserInputServiceBase = 0x938F800;
     inline constexpr uintptr_t UserInputServiceDescriptor = 0x92FBB70;
     inline constexpr uintptr_t UserInputServicePropertyList = 0x92FBD78;
     inline constexpr uintptr_t UserServiceBase = 0x938F800;
     inline constexpr uintptr_t UserServiceDescriptor = 0x9308C30;
     inline constexpr uintptr_t UserServicePropertyList = 0x9308E38;
     inline constexpr uintptr_t UserSettingsBase = 0x93216A0;
     inline constexpr uintptr_t UserSettingsDescriptor = 0x93089D0;
     inline constexpr uintptr_t UserSettingsPropertyList = 0x9308BD8;
     inline constexpr uintptr_t UserStorageServiceBase = 0x9301B00;
     inline constexpr uintptr_t UserStorageServiceDescriptor = 0x9300850;
     inline constexpr uintptr_t UserStorageServicePropertyList = 0x9300A58;
     inline constexpr uintptr_t VRServiceBase = 0x938F800;
     inline constexpr uintptr_t VRServiceDescriptor = 0x9306BB0;
     inline constexpr uintptr_t VRServicePropertyList = 0x9306DB8;
     inline constexpr uintptr_t ValueBaseBase = 0x938F800;
     inline constexpr uintptr_t ValueBaseDescriptor = 0x9308770;
     inline constexpr uintptr_t ValueBasePropertyList = 0x9308978;
     inline constexpr uintptr_t ValueCurveBase = 0x938F800;
     inline constexpr uintptr_t ValueCurveDescriptor = 0x92D2970;
     inline constexpr uintptr_t ValueCurvePropertyList = 0x92D2B78;
     inline constexpr uintptr_t Vector3CurveBase = 0x938F800;
     inline constexpr uintptr_t Vector3CurveDescriptor = 0x92D2710;
     inline constexpr uintptr_t Vector3CurvePropertyList = 0x92D2918;
     inline constexpr uintptr_t Vector3ValueBase = 0x9308770;
     inline constexpr uintptr_t Vector3ValueDescriptor = 0x93435E0;
     inline constexpr uintptr_t Vector3ValuePropertyList = 0x93437E8;
     inline constexpr uintptr_t VectorForceBase = 0x92F42C0;
     inline constexpr uintptr_t VectorForceDescriptor = 0x92EA960;
     inline constexpr uintptr_t VectorForcePropertyList = 0x92EAB68;
     inline constexpr uintptr_t VehicleControllerBase = 0x9327880;
     inline constexpr uintptr_t VehicleControllerDescriptor = 0x9308520;
     inline constexpr uintptr_t VehicleControllerPropertyList = 0x9308728;
     inline constexpr uintptr_t VehicleSeatBase = 0x92F5A30;
     inline constexpr uintptr_t VehicleSeatDescriptor = 0x92EA6C0;
     inline constexpr uintptr_t VehicleSeatPropertyList = 0x92EA8C8;
     inline constexpr uintptr_t VelocityMotorBase = 0x92F11E0;
     inline constexpr uintptr_t VelocityMotorDescriptor = 0x92EA420;
     inline constexpr uintptr_t VelocityMotorPropertyList = 0x92EA628;
     inline constexpr uintptr_t VersionControlServiceBase = 0x938F800;
     inline constexpr uintptr_t VersionControlServiceDescriptor = 0x93082D0;
     inline constexpr uintptr_t VersionControlServicePropertyList = 0x93084D8;
     inline constexpr uintptr_t VideoCaptureServiceBase = 0x938F800;
     inline constexpr uintptr_t VideoCaptureServiceDescriptor = 0x9346490;
     inline constexpr uintptr_t VideoCaptureServicePropertyList = 0x9346698;
     inline constexpr uintptr_t VideoDeviceInputBase = 0x938F800;
     inline constexpr uintptr_t VideoDeviceInputDescriptor = 0x9346240;
     inline constexpr uintptr_t VideoDeviceInputPropertyList = 0x9346448;
     inline constexpr uintptr_t VideoDisplayBase = 0x92E4020;
     inline constexpr uintptr_t VideoDisplayDescriptor = 0x9345FF0;
     inline constexpr uintptr_t VideoDisplayPropertyList = 0x93461F8;
     inline constexpr uintptr_t VideoFrameBase = 0x92E4020;
     inline constexpr uintptr_t VideoFrameDescriptor = 0x9345DA0;
     inline constexpr uintptr_t VideoFramePropertyList = 0x9345FA8;
     inline constexpr uintptr_t VideoPlayerBase = 0x938F800;
     inline constexpr uintptr_t VideoPlayerDescriptor = 0x9345B50;
     inline constexpr uintptr_t VideoPlayerPropertyList = 0x9345D58;
     inline constexpr uintptr_t VideoScreenCaptureServiceBase = 0x938F800;
     inline constexpr uintptr_t VideoScreenCaptureServiceDescriptor = 0x93456B0;
     inline constexpr uintptr_t VideoScreenCaptureServicePropertyList = 0x93458B8;
     inline constexpr uintptr_t VideoServiceBase = 0x938F800;
     inline constexpr uintptr_t VideoServiceDescriptor = 0x9345440;
     inline constexpr uintptr_t VideoServicePropertyList = 0x9345648;
     inline constexpr uintptr_t ViewportCameraBase = 0x9329470;
     inline constexpr uintptr_t ViewportCameraDescriptor = 0x9308080;
     inline constexpr uintptr_t ViewportCameraPropertyList = 0x9308288;
     inline constexpr uintptr_t ViewportFrameBase = 0x92E4020;
     inline constexpr uintptr_t ViewportFrameDescriptor = 0x92DD1A0;
     inline constexpr uintptr_t ViewportFramePropertyList = 0x92DD3A8;
     inline constexpr uintptr_t VirtualFileSystemBase = 0x938F800;
     inline constexpr uintptr_t VirtualFileSystemDescriptor = 0x9307E30;
     inline constexpr uintptr_t VirtualFileSystemPropertyList = 0x9308038;
     inline constexpr uintptr_t VirtualInputManagerBase = 0x938F800;
     inline constexpr uintptr_t VirtualInputManagerDescriptor = 0x94513E0;
     inline constexpr uintptr_t VirtualInputManagerPropertyList = 0x94515E8;
     inline constexpr uintptr_t VirtualUserBase = 0x938F800;
     inline constexpr uintptr_t VirtualUserDescriptor = 0x9307BE0;
     inline constexpr uintptr_t VirtualUserPropertyList = 0x9307DE8;
     inline constexpr uintptr_t VisibilityCheckDispatcherBase = 0x938F800;
     inline constexpr uintptr_t VisibilityCheckDispatcherDescriptor = 0x9368860;
     inline constexpr uintptr_t VisibilityCheckDispatcherPropertyList = 0x9368A68;
     inline constexpr uintptr_t VisitBase = 0x938F800;
     inline constexpr uintptr_t VisitDescriptor = 0x9307990;
     inline constexpr uintptr_t VisitPropertyList = 0x9307B98;
     inline constexpr uintptr_t VisualizationModeBase = 0x938F800;
     inline constexpr uintptr_t VisualizationModeCategoryBase = 0x938F800;
     inline constexpr uintptr_t VisualizationModeCategoryDescriptor = 0x9307740;
     inline constexpr uintptr_t VisualizationModeCategoryPropertyList = 0x9307948;
     inline constexpr uintptr_t VisualizationModeDescriptor = 0x93074F0;
     inline constexpr uintptr_t VisualizationModePropertyList = 0x93076F8;
     inline constexpr uintptr_t VisualizationModeServiceBase = 0x938F800;
     inline constexpr uintptr_t VisualizationModeServiceDescriptor = 0x93072A0;
     inline constexpr uintptr_t VisualizationModeServicePropertyList = 0x93074A8;
     inline constexpr uintptr_t VoiceChatInternalBase = 0x938F800;
     inline constexpr uintptr_t VoiceChatInternalDescriptor = 0x944E5C0;
     inline constexpr uintptr_t VoiceChatInternalPropertyList = 0x944E7C8;
     inline constexpr uintptr_t VoiceChatServiceBase = 0x938F800;
     inline constexpr uintptr_t VoiceChatServiceDescriptor = 0x9307050;
     inline constexpr uintptr_t VoiceChatServicePropertyList = 0x9307258;
     inline constexpr uintptr_t WebSocketClientBase = 0x938F800;
     inline constexpr uintptr_t WebSocketClientDescriptor = 0x9306960;
     inline constexpr uintptr_t WebSocketClientPropertyList = 0x9306B68;
     inline constexpr uintptr_t WebSocketServiceBase = 0x938F800;
     inline constexpr uintptr_t WebSocketServiceDescriptor = 0x9306710;
     inline constexpr uintptr_t WebSocketServicePropertyList = 0x9306918;
     inline constexpr uintptr_t WebViewServiceBase = 0x938F800;
     inline constexpr uintptr_t WebViewServiceDescriptor = 0x934ECD0;
     inline constexpr uintptr_t WebViewServicePropertyList = 0x934EED8;
     inline constexpr uintptr_t WedgePartBase = 0x92F1DC0;
     inline constexpr uintptr_t WedgePartDescriptor = 0x92EA1D0;
     inline constexpr uintptr_t WedgePartPropertyList = 0x92EA3D8;
     inline constexpr uintptr_t WeldBase = 0x92F11E0;
     inline constexpr uintptr_t WeldConstraintBase = 0x938F800;
     inline constexpr uintptr_t WeldConstraintDescriptor = 0x92E9F30;
     inline constexpr uintptr_t WeldConstraintPropertyList = 0x92EA138;
     inline constexpr uintptr_t WeldDescriptor = 0x92E9CE0;
     inline constexpr uintptr_t WeldPropertyList = 0x92E9EE8;
     inline constexpr uintptr_t WindowProtocolServiceBase = 0x938F800;
     inline constexpr uintptr_t WindowProtocolServiceDescriptor = 0x942C290;
     inline constexpr uintptr_t WindowProtocolServicePropertyList = 0x942C498;
     inline constexpr uintptr_t WireBase = 0x938F800;
     inline constexpr uintptr_t WireDescriptor = 0x9305FD0;
     inline constexpr uintptr_t WirePropertyList = 0x93061D8;
     inline constexpr uintptr_t WireframeHandleAdornmentBase = 0x9320CE0;
     inline constexpr uintptr_t WireframeHandleAdornmentDescriptor = 0x9306270;
     inline constexpr uintptr_t WireframeHandleAdornmentPropertyList = 0x9306478;
     inline constexpr uintptr_t WorkspaceBase = 0x92E9840;
     inline constexpr uintptr_t WorkspaceDescriptor = 0x9305CE0;
     inline constexpr uintptr_t WorkspacePropertyList = 0x9305EE8;
     inline constexpr uintptr_t WorldModelBase = 0x92E9840;
     inline constexpr uintptr_t WorldModelDescriptor = 0x92E9A90;
     inline constexpr uintptr_t WorldModelPropertyList = 0x92E9C98;
     inline constexpr uintptr_t WorldRootBase = 0x92EFE60;
     inline constexpr uintptr_t WorldRootDescriptor = 0x92E9840;
     inline constexpr uintptr_t WorldRootPropertyList = 0x92E9A48;
     inline constexpr uintptr_t WrapContentProviderBase = 0x936BF30;
     inline constexpr uintptr_t WrapContentProviderDescriptor = 0x934EA80;
     inline constexpr uintptr_t WrapContentProviderPropertyList = 0x934EC88;
     inline constexpr uintptr_t WrapDeformerBase = 0x935D420;
     inline constexpr uintptr_t WrapDeformerDescriptor = 0x934E830;
     inline constexpr uintptr_t WrapDeformerPropertyList = 0x934EA38;
     inline constexpr uintptr_t WrapLayerBase = 0x935D420;
     inline constexpr uintptr_t WrapLayerDescriptor = 0x934E5E0;
     inline constexpr uintptr_t WrapLayerPropertyList = 0x934E7E8;
     inline constexpr uintptr_t WrapTargetBase = 0x935D420;
     inline constexpr uintptr_t WrapTargetDescriptor = 0x934E370;
     inline constexpr uintptr_t WrapTargetPropertyList = 0x934E578;
     inline constexpr uintptr_t WrapTextureTransferBase = 0x938F800;
     inline constexpr uintptr_t WrapTextureTransferDescriptor = 0x934E120;
     inline constexpr uintptr_t WrapTextureTransferPropertyList = 0x934E328;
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
     inline constexpr uintptr_t AccessMode_ = 0x932CAD8;
     inline constexpr uintptr_t AccessModifierType_ = 0x8BAE0E0;
     inline constexpr uintptr_t AccessoryBlob = 0x86C1748;
     inline constexpr uintptr_t AccessoryType_ = 0x8B95C90;
     inline constexpr uintptr_t AccountLinkAvailability_ = 0x932CB50;
     inline constexpr uintptr_t AccountProtocolCore = 0x92D0C38;
     inline constexpr uintptr_t AchievementProtocolCore = 0x92D0D70;
     inline constexpr uintptr_t Ack = 0x871FE98;
     inline constexpr uintptr_t ActionType_ = 0x936C198;
     inline constexpr uintptr_t ActivePayerStatus_ = 0x932CC00;
     inline constexpr uintptr_t Actor = 0x87170E8;
     inline constexpr uintptr_t ActuatorRelativeTo_ = 0x8AD49C0;
     inline constexpr uintptr_t ActuatorType_ = 0x8AD8100;
     inline constexpr uintptr_t AdAvailabilityResult_ = 0x9368AD0;
     inline constexpr uintptr_t AdEventType_ = 0x9368C60;
     inline constexpr uintptr_t AdFormat_ = 0x8BF5C90;
     inline constexpr uintptr_t AdService_ = 0x8BF4C08;
     inline constexpr uintptr_t AdShape_ = 0x8BF66E0;
     inline constexpr uintptr_t AdTeleportMethod_ = 0x9368E30;
     inline constexpr uintptr_t AdUIEventType_ = 0x9368F10;
     inline constexpr uintptr_t AdUIType_ = 0x9369110;
     inline constexpr uintptr_t AdUnitStatus_ = 0x8BF5BB0;
     inline constexpr uintptr_t AdornCullingMode_ = 0x8B785C0;
     inline constexpr uintptr_t AdornShading_ = 0x8B4BC80;
     inline constexpr uintptr_t AdvArrowToolJointCreationMode_ = 0x9343210;
     inline constexpr uintptr_t AgeCheckStatus_ = 0x8B19E00;
     inline constexpr uintptr_t AlignType_ = 0x8AF4F90;
     inline constexpr uintptr_t Allocator_SingleSurfaceAppImpl__ = 0x876F348;
     inline constexpr uintptr_t AnalyticsCustomFieldKeys_ = 0x932CEE8;
     inline constexpr uintptr_t AnalyticsEconomyAction_ = 0x932CF98;
     inline constexpr uintptr_t AnalyticsEconomyFlowType_ = 0x932D040;
     inline constexpr uintptr_t AnalyticsEconomyTransactionType_ = 0x932D0B8;
     inline constexpr uintptr_t AnalyticsLogLevel_ = 0x932D210;
     inline constexpr uintptr_t AnalyticsProgressionStatus_ = 0x932D360;
     inline constexpr uintptr_t AnalyticsProgressionType_ = 0x932D478;
     inline constexpr uintptr_t AnimatedImageScaleType_ = 0x92E6028;
     inline constexpr uintptr_t AnimationClipFromVideoStatus_ = 0x932D560;
     inline constexpr uintptr_t AnimationNodeBlend2DInputMode_ = 0x92D6D10;
     inline constexpr uintptr_t AnimationNodeBlendMode_ = 0x92D6D88;
     inline constexpr uintptr_t AnimationNodeInterruptible_ = 0x92D6E38;
     inline constexpr uintptr_t AnimationNodePhaseSync_ = 0x92D6EE8;
     inline constexpr uintptr_t AnimationNodePlayMode_ = 0x92D6F60;
     inline constexpr uintptr_t AnimationNodeTransitionType_ = 0x92D7048;
     inline constexpr uintptr_t AnimationNodeTransitionWhen_ = 0x92D70F8;
     inline constexpr uintptr_t AnimationNodeType_ = 0x8AA0120;
     inline constexpr uintptr_t AnimationNodeWaitFor_ = 0x92D7530;
     inline constexpr uintptr_t AnimationPriority_ = 0x8A9DFE0;
     inline constexpr uintptr_t AnimationValueNodeType_ = 0x8A9C9D0;
     inline constexpr uintptr_t AnimatorRetargetingMode_ = 0x8B2AE80;
     inline constexpr uintptr_t AnswerMedia = 0x87127C8;
     inline constexpr uintptr_t AntiAliasing_ = 0x932D8A8;
     inline constexpr uintptr_t Any = 0x8714288;
     inline constexpr uintptr_t AnyValue = 0x870F220;
     inline constexpr uintptr_t AppArchExperimentStorage_ = 0x92AEF98;
     inline constexpr uintptr_t AppLifecycleManagerState_ = 0x935FF08;
     inline constexpr uintptr_t AppLifecycleStateManager = 0x92ABA10;
     inline constexpr uintptr_t AppLifecycleStateManager_ = 0x92ABA18;
     inline constexpr uintptr_t AppPlatformQoSEmergencyHandler = 0x92D0BB8;
     inline constexpr uintptr_t AppQoSInstance = 0x92CFD10;
     inline constexpr uintptr_t AppSettingsValues_ = 0x92AEFD8;
     inline constexpr uintptr_t AppShellActionType_ = 0x932D920;
     inline constexpr uintptr_t AppShellFeature_ = 0x932DC30;
     inline constexpr uintptr_t AppStorage = 0x939D7B0;
     inline constexpr uintptr_t AppStorage__ = 0x939D7B8;
     inline constexpr uintptr_t AppUpdateStatus_ = 0x932DDF0;
     inline constexpr uintptr_t ApplyShadowMode_ = 0x8AA6C50;
     inline constexpr uintptr_t ApplyStrokeMode_ = 0x8AA6000;
     inline constexpr uintptr_t ArrayValue = 0x870EF98;
     inline constexpr uintptr_t AspectType_ = 0x8AABA60;
     inline constexpr uintptr_t AssetCreatorType_ = 0x932DF78;
     inline constexpr uintptr_t AssetFetchStatus_ = 0x932DFE8;
     inline constexpr uintptr_t AssetRepresentation_ = 0x8B9E6B0;
     inline constexpr uintptr_t AssetTypeVerification_ = 0x935FFF0;
     inline constexpr uintptr_t AssetType_ = 0x932E178;
     inline constexpr uintptr_t AtomicPoolArena = 0x937F678;
     inline constexpr uintptr_t AudioApiRollout_ = 0x8B30860;
     inline constexpr uintptr_t AudioChannelLayout_ = 0x8BA3550;
     inline constexpr uintptr_t AudioDevice = 0x86D3608;
     inline constexpr uintptr_t AudioDeviceList = 0x86D2500;
     inline constexpr uintptr_t AudioEmitter__bool_ = 0x8BAC970;
     inline constexpr uintptr_t AudioFilterType_ = 0x8BAA6A0;
     inline constexpr uintptr_t AudioListener__bool_ = 0x8BA8E50;
     inline constexpr uintptr_t AudioPositionType_ = 0x8BA1310;
     inline constexpr uintptr_t AudioSampleFormat_ = 0x8BA3700;
     inline constexpr uintptr_t AudioSimulationFidelity_ = 0x8BA8EB0;
     inline constexpr uintptr_t AudioSortType_ = 0x8B92E80;
     inline constexpr uintptr_t AudioSubType_ = 0x8B92DA0;
     inline constexpr uintptr_t AudioWindowSize_ = 0x8BA3470;
     inline constexpr uintptr_t AugmentOptions = 0x8714840;
     inline constexpr uintptr_t AuthOptions = 0x87159A0;
     inline constexpr uintptr_t AuthenticationProtocol = 0x93E4A90;
     inline constexpr uintptr_t AuthenticationProtocol_ = 0x93E4A98;
     inline constexpr uintptr_t AuthorityMode_ = 0x8B2C0C0;
     inline constexpr uintptr_t AutomaticSize_ = 0x8AB5E20;
     inline constexpr uintptr_t AvatarAccessoryRules____int64_ = 0x8723720;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__10 = 0x8BEE4C0;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__11 = 0x8BEE590;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__12 = 0x8BEE660;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__13 = 0x8BEE730;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__14 = 0x8BEE800;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__15 = 0x8BEE8D0;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__16 = 0x8BEE9A0;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__2 = 0x8723730;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__3 = 0x8723740;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__4 = 0x8723750;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__5 = 0x8723760;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__6 = 0x8723770;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__7 = 0x8723780;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__8 = 0x8723790;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__9 = 0x8BEE310;
     inline constexpr uintptr_t AvatarAnimationRules____int64_ = 0x8723680;
     inline constexpr uintptr_t AvatarAnimationRules____int64__10 = 0x8723710;
     inline constexpr uintptr_t AvatarAnimationRules____int64__11 = 0x8BE9250;
     inline constexpr uintptr_t AvatarAnimationRules____int64__12 = 0x8BEBE50;
     inline constexpr uintptr_t AvatarAnimationRules____int64__13 = 0x8BEC000;
     inline constexpr uintptr_t AvatarAnimationRules____int64__14 = 0x8BEC0D0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__15 = 0x8BEC1A0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__16 = 0x8BEC270;
     inline constexpr uintptr_t AvatarAnimationRules____int64__17 = 0x8BEC340;
     inline constexpr uintptr_t AvatarAnimationRules____int64__18 = 0x8BEC4E0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__19 = 0x8BEC5B0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__2 = 0x8723690;
     inline constexpr uintptr_t AvatarAnimationRules____int64__20 = 0x8BEC680;
     inline constexpr uintptr_t AvatarAnimationRules____int64__3 = 0x87236A0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__4 = 0x87236B0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__5 = 0x87236C0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__6 = 0x87236D0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__7 = 0x87236E0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__8 = 0x87236F0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__9 = 0x8723700;
     inline constexpr uintptr_t AvatarAssetType_ = 0x9360098;
     inline constexpr uintptr_t AvatarBodyRules____int64_ = 0x87235C0;
     inline constexpr uintptr_t AvatarBodyRules____int64__10 = 0x8BE9660;
     inline constexpr uintptr_t AvatarBodyRules____int64__11 = 0x8BE9730;
     inline constexpr uintptr_t AvatarBodyRules____int64__12 = 0x8BE9800;
     inline constexpr uintptr_t AvatarBodyRules____int64__2 = 0x87235D0;
     inline constexpr uintptr_t AvatarBodyRules____int64__3 = 0x87235E0;
     inline constexpr uintptr_t AvatarBodyRules____int64__4 = 0x87235F0;
     inline constexpr uintptr_t AvatarBodyRules____int64__5 = 0x8723600;
     inline constexpr uintptr_t AvatarBodyRules____int64__6 = 0x8723610;
     inline constexpr uintptr_t AvatarBodyRules____int64__7 = 0x8BE8FD0;
     inline constexpr uintptr_t AvatarBodyRules____int64__8 = 0x8BE94C0;
     inline constexpr uintptr_t AvatarBodyRules____int64__9 = 0x8BE9590;
     inline constexpr uintptr_t AvatarChatServiceFeature_ = 0x9360A70;
     inline constexpr uintptr_t AvatarClothingRules____int64_ = 0x8723500;
     inline constexpr uintptr_t AvatarClothingRules____int64__10 = 0x8723590;
     inline constexpr uintptr_t AvatarClothingRules____int64__11 = 0x87235A0;
     inline constexpr uintptr_t AvatarClothingRules____int64__12 = 0x87235B0;
     inline constexpr uintptr_t AvatarClothingRules____int64__13 = 0x8BE5D40;
     inline constexpr uintptr_t AvatarClothingRules____int64__14 = 0x8BE5EF0;
     inline constexpr uintptr_t AvatarClothingRules____int64__15 = 0x8BE5FC0;
     inline constexpr uintptr_t AvatarClothingRules____int64__16 = 0x8BE6090;
     inline constexpr uintptr_t AvatarClothingRules____int64__17 = 0x8BE6160;
     inline constexpr uintptr_t AvatarClothingRules____int64__18 = 0x8BE6230;
     inline constexpr uintptr_t AvatarClothingRules____int64__19 = 0x8BE6300;
     inline constexpr uintptr_t AvatarClothingRules____int64__2 = 0x8723510;
     inline constexpr uintptr_t AvatarClothingRules____int64__20 = 0x8BE63D0;
     inline constexpr uintptr_t AvatarClothingRules____int64__21 = 0x8BE64A0;
     inline constexpr uintptr_t AvatarClothingRules____int64__22 = 0x8BE6570;
     inline constexpr uintptr_t AvatarClothingRules____int64__23 = 0x8BE6640;
     inline constexpr uintptr_t AvatarClothingRules____int64__24 = 0x8BE6710;
     inline constexpr uintptr_t AvatarClothingRules____int64__3 = 0x8723520;
     inline constexpr uintptr_t AvatarClothingRules____int64__4 = 0x8723530;
     inline constexpr uintptr_t AvatarClothingRules____int64__5 = 0x8723540;
     inline constexpr uintptr_t AvatarClothingRules____int64__6 = 0x8723550;
     inline constexpr uintptr_t AvatarClothingRules____int64__7 = 0x8723560;
     inline constexpr uintptr_t AvatarClothingRules____int64__8 = 0x8723570;
     inline constexpr uintptr_t AvatarClothingRules____int64__9 = 0x8723580;
     inline constexpr uintptr_t AvatarContextMenuOption_ = 0x92FEA50;
     inline constexpr uintptr_t AvatarEffectType_ = 0x8B8F710;
     inline constexpr uintptr_t AvatarGenerationError_ = 0x9360D50;
     inline constexpr uintptr_t AvatarIDStats = 0x86C0C70;
     inline constexpr uintptr_t AvatarIdentificationOutput = 0x86C0D18;
     inline constexpr uintptr_t AvatarItemType_ = 0x9360EE0;
     inline constexpr uintptr_t AvatarJointsCFrames = 0x86C2590;
     inline constexpr uintptr_t AvatarMovementCaptureFrame = 0x86C2808;
     inline constexpr uintptr_t AvatarMovementCaptureMetadata = 0x86C2758;
     inline constexpr uintptr_t AvatarMovementCaptureOutputProto = 0x86C2658;
     inline constexpr uintptr_t AvatarPromptResult_ = 0x9360F50;
     inline constexpr uintptr_t AvatarSettingsAccessoryLimitMethod_ = 0x8BED4C0;
     inline constexpr uintptr_t AvatarSettingsAccessoryMode_ = 0x8BED3E0;
     inline constexpr uintptr_t AvatarSettingsAnimationClipsMode_ = 0x8BEBEB0;
     inline constexpr uintptr_t AvatarSettingsAnimationPacksMode_ = 0x8BEA7E0;
     inline constexpr uintptr_t AvatarSettingsAppearanceMode_ = 0x8BE9030;
     inline constexpr uintptr_t AvatarSettingsBuildMode_ = 0x8BE8A70;
     inline constexpr uintptr_t AvatarSettingsCharacterControllerMode_ = 0x8BEF150;
     inline constexpr uintptr_t AvatarSettingsClothingMode_ = 0x8BE4870;
     inline constexpr uintptr_t AvatarSettingsCollisionMode_ = 0x8BE41B0;
     inline constexpr uintptr_t AvatarSettingsCustomAccessoryMode_ = 0x8BEE370;
     inline constexpr uintptr_t AvatarSettingsCustomBodyType_ = 0x8BEA150;
     inline constexpr uintptr_t AvatarSettingsCustomClothingMode_ = 0x8BE5DA0;
     inline constexpr uintptr_t AvatarSettingsHitAndTouchDetectionMode_ = 0x8BE46C0;
     inline constexpr uintptr_t AvatarSettingsJumpMode_ = 0x9361760;
     inline constexpr uintptr_t AvatarSettingsLegacyCollisionMode_ = 0x8BE45E0;
     inline constexpr uintptr_t AvatarSettingsScaleMode_ = 0x8BE7F00;
     inline constexpr uintptr_t AvatarSettingsTouchAndQueryDetectionMode_ = 0x8BE4360;
     inline constexpr uintptr_t AvatarThumbnailCustomizationType_ = 0x9361978;
     inline constexpr uintptr_t AvatarUnificationMode_ = 0x8B2A780;
     inline constexpr uintptr_t Axis_ = 0x8A925A0;
     inline constexpr uintptr_t BA_AVContentId_ = 0x8BC6A58;
     inline constexpr uintptr_t BA_AVContent_ = 0x8BF61C8;
     inline constexpr uintptr_t BA_AVCoordinateFrame_ = 0x8BF2C18;
     inline constexpr uintptr_t BA_AVCoordinateFrame__2 = 0x8BF2CE8;
     inline constexpr uintptr_t BA_AVCoordinateFrame__3 = 0x8B07548;
     inline constexpr uintptr_t BA_AVDateTime_ = 0x8B8A628;
     inline constexpr uintptr_t BA_AVFaces_ = 0x8AEFE78;
     inline constexpr uintptr_t BA_AVPhysicalProperties_ = 0x8AEEF08;
     inline constexpr uintptr_t BA_AVRay_ = 0x8B06F18;
     inline constexpr uintptr_t BA_AVRect2D_ = 0x8AB57E8;
     inline constexpr uintptr_t BA_AVRect2D__2 = 0x8AB5D98;
     inline constexpr uintptr_t BA_AVRect2D__3 = 0x8AC2A38;
     inline constexpr uintptr_t BA_AVRegion3int16_ = 0x8B26228;
     inline constexpr uintptr_t BA_AVTweenInfo_ = 0x8B3D698;
     inline constexpr uintptr_t BA_AVVector2_ = 0x8B991E8;
     inline constexpr uintptr_t BA_AVVector2__2 = 0x8B046E8;
     inline constexpr uintptr_t BA_AVVector2__3 = 0x8B04958;
     inline constexpr uintptr_t BA_AVVector2__4 = 0x8B04D68;
     inline constexpr uintptr_t BA_AVVector2__5 = 0x8B04E38;
     inline constexpr uintptr_t BA_AVVector2__6 = 0x8B04F08;
     inline constexpr uintptr_t BA_AVVector3_ = 0x8AE8CA8;
     inline constexpr uintptr_t BA_AVVector3__2 = 0x8AE71A8;
     inline constexpr uintptr_t BA_AVVector3__3 = 0x8AE7278;
     inline constexpr uintptr_t BA_AVVector3__4 = 0x8AE7348;
     inline constexpr uintptr_t BA_AVVector3__5 = 0x8AE7418;
     inline constexpr uintptr_t BA_AV__shared_ptr_ = 0x8C08060;
     inline constexpr uintptr_t BA_AW4AdUnitStatus_ = 0x8BF5C00;
     inline constexpr uintptr_t BA_AW4AudioSampleFormat_ = 0x8BA3750;
     inline constexpr uintptr_t BA_AW4BuildSource_ = 0x8EB5240;
     inline constexpr uintptr_t BA_AW4CaptureType_ = 0x8B8A8A0;
     inline constexpr uintptr_t BA_AW4ChatMode_ = 0x8B193F0;
     inline constexpr uintptr_t BA_AW4ChatRestrictionStatus_ = 0x8B3EE30;
     inline constexpr uintptr_t BA_AW4ChatRestrictionStatus__2 = 0x8B3EF10;
     inline constexpr uintptr_t BA_AW4ConfigSnapshotErrorState_ = 0x8B86C80;
     inline constexpr uintptr_t BA_AW4DataModelCreatorType_ = 0x8EB4EE0;
     inline constexpr uintptr_t BA_AW4DisplaySize_ = 0x8AC3430;
     inline constexpr uintptr_t BA_AW4DraggingScrollBar_ = 0x8AB63E0;
     inline constexpr uintptr_t BA_AW4FACSDataLod_ = 0x8A9ED10;
     inline constexpr uintptr_t BA_AW4FriendsCallingEndReason_ = 0x8B7B800;
     inline constexpr uintptr_t BA_AW4FriendsCallingParticipantErrors_ = 0x8B7B4A0;
     inline constexpr uintptr_t BA_AW4FriendsCallingParticipantStatus_ = 0x8B7B070;
     inline constexpr uintptr_t BA_AW4FriendsCallingPhase_ = 0x8B7B650;
     inline constexpr uintptr_t BA_AW4GearGenreSetting_ = 0x8EB54C0;
     inline constexpr uintptr_t BA_AW4Genre_ = 0x8EB4FC0;
     inline constexpr uintptr_t BA_AW4GuiState_ = 0x8AC8410;
     inline constexpr uintptr_t BA_AW4MatchmakingType_ = 0x8EB4E00;
     inline constexpr uintptr_t BA_AW4MaterialType_ = 0x8BCD760;
     inline constexpr uintptr_t BA_AW4MembershipType_ = 0x8B19AE0;
     inline constexpr uintptr_t BA_AW4NetworkStatus_ = 0x8F5DCD0;
     inline constexpr uintptr_t BA_AW4NormalId_ = 0x8B07330;
     inline constexpr uintptr_t BA_AW4PathStatus_ = 0x8AA1DC0;
     inline constexpr uintptr_t BA_AW4PlaybackState_ = 0x8B3D9B0;
     inline constexpr uintptr_t BA_AW4PlayerDeviceTrustLevel_ = 0x8B1A6B0;
     inline constexpr uintptr_t BA_AW4PredictionMode_ = 0x8C114A0;
     inline constexpr uintptr_t BA_AW4PreferredInput_ = 0x8B05420;
     inline constexpr uintptr_t BA_AW4PreferredTextSize_ = 0x8AC31B0;
     inline constexpr uintptr_t BA_AW4PropertyStatus_ = 0x8C11080;
     inline constexpr uintptr_t BA_AW4RenderMode_ = 0x8B545B0;
     inline constexpr uintptr_t BA_AW4ScreenOrientation_ = 0x8AB6E90;
     inline constexpr uintptr_t BA_AW4StudioGameStateType_ = 0x8BC1190;
     inline constexpr uintptr_t BA_AW4TestCaseStatus_ = 0x8B43A60;
     inline constexpr uintptr_t BA_AW4TestRunStatus_ = 0x8B42BE0;
     inline constexpr uintptr_t BA_AW4TrackerMode_ = 0x8A88390;
     inline constexpr uintptr_t BA_AW4VRPresentationMode_ = 0x8B2F600;
     inline constexpr uintptr_t BA_AW4VRSessionState_ = 0x8B2F520;
     inline constexpr uintptr_t BA_AW4VoiceChatState_ = 0x8F626D0;
     inline constexpr uintptr_t BA_AW4WebSocketState_ = 0x8B2E140;
     inline constexpr uintptr_t BA_AW4WebStreamClientState_ = 0x8B2DB80;
     inline constexpr uintptr_t BallSocketConstraint__float_ = 0x8722660;
     inline constexpr uintptr_t BasePart__float_ = 0x8AF0E00;
     inline constexpr uintptr_t BasicMeshPartShape_ = 0x932F640;
     inline constexpr uintptr_t BenefitType_ = 0x936D730;
     inline constexpr uintptr_t BinType_ = 0x8B76330;
     inline constexpr uintptr_t BodyPart_ = 0x8BDBE10;
     inline constexpr uintptr_t BoolValue = 0x86C2988;
     inline constexpr uintptr_t BorderMode_ = 0x8AC7C50;
     inline constexpr uintptr_t BorderStrokePosition_ = 0x8AA5E50;
     inline constexpr uintptr_t BreakReason_ = 0x9361B38;
     inline constexpr uintptr_t BrowserServiceClose = 0x86D1F98;
     inline constexpr uintptr_t BrowserServiceClosed = 0x86D3558;
     inline constexpr uintptr_t BrowserServiceCommand = 0x86D3B28;
     inline constexpr uintptr_t BrowserServiceExecJs = 0x86D1CA0;
     inline constexpr uintptr_t BrowserServiceJsCallback = 0x86D2D90;
     inline constexpr uintptr_t BrowserServiceNativeOverlay = 0x86D1A30;
     inline constexpr uintptr_t BrowserServiceOpen = 0x86D1C18;
     inline constexpr uintptr_t BugReporterProtocolV2 = 0x92D0DE0;
     inline constexpr uintptr_t BuildSource_ = 0x8EB51F0;
     inline constexpr uintptr_t BulkMoveMode_ = 0x932F808;
     inline constexpr uintptr_t BundleType_ = 0x9361C18;
     inline constexpr uintptr_t ButtonStyle_ = 0x8AC9C20;
     inline constexpr uintptr_t Button_ = 0x932F878;
     inline constexpr uintptr_t ByIngestionTime = 0x86C5C50;
     inline constexpr uintptr_t ByeBye = 0x8721050;
     inline constexpr uintptr_t BytesValue = 0x86C2B88;
     inline constexpr uintptr_t CageType_ = 0x9361D30;
     inline constexpr uintptr_t CallFeedbackSettings = 0x87200F8;
     inline constexpr uintptr_t CallMetadata = 0x871FF10;
     inline constexpr uintptr_t CallProtocolCore_ = 0x9450F00;
     inline constexpr uintptr_t CallSettings = 0x8720038;
     inline constexpr uintptr_t CameraCoordinateFrame = 0x86C2228;
     inline constexpr uintptr_t CameraMode_ = 0x8B191F0;
     inline constexpr uintptr_t CameraPanMode_ = 0x932F958;
     inline constexpr uintptr_t CameraStats = 0x86C0F48;
     inline constexpr uintptr_t CameraType_ = 0x8B8C250;
     inline constexpr uintptr_t Candidate = 0x8712528;
     inline constexpr uintptr_t CaptureGalleryPermission_ = 0x932FB88;
     inline constexpr uintptr_t CaptureType_ = 0x8B8A850;
     inline constexpr uintptr_t CatalogCategoryFilter_ = 0x932FC40;
     inline constexpr uintptr_t CatalogSortAggregation_ = 0x932FD90;
     inline constexpr uintptr_t CatalogSortType_ = 0x932FEE0;
     inline constexpr uintptr_t CellBlock_ = 0x9361DA0;
     inline constexpr uintptr_t CellMaterial_ = 0x9361EB8;
     inline constexpr uintptr_t CellOrientation_ = 0x93622A8;
     inline constexpr uintptr_t CenterDialogType_ = 0x92E65F0;
     inline constexpr uintptr_t CharacterControlMode_ = 0x8B1E010;
     inline constexpr uintptr_t CharacterMesh____int64_ = 0x92CA040;
     inline constexpr uintptr_t CharacterMesh____int64__2 = 0x92CA050;
     inline constexpr uintptr_t CharacterMesh____int64__3 = 0x92CA060;
     inline constexpr uintptr_t ChatCallbackType_ = 0x9330118;
     inline constexpr uintptr_t ChatColor_ = 0x93301F8;
     inline constexpr uintptr_t ChatInputBarConfiguration__bool_ = 0x8723470;
     inline constexpr uintptr_t ChatMode_ = 0x8B193A0;
     inline constexpr uintptr_t ChatOption_ = 0x92FEBA0;
     inline constexpr uintptr_t ChatPrivacyMode_ = 0x8B19480;
     inline constexpr uintptr_t ChatRestrictionStatus_ = 0x8B1A230;
     inline constexpr uintptr_t ChatVersion_ = 0x8BB4B30;
     inline constexpr uintptr_t CherryPickEnvironmentRequest = 0x87199E8;
     inline constexpr uintptr_t CherryPickEnvironmentResponse = 0x8719980;
     inline constexpr uintptr_t ClassDescriptor = 0x8A86F80;
     inline constexpr uintptr_t ClassDescriptor_10 = 0x8A89550;
     inline constexpr uintptr_t ClassDescriptor_100 = 0x8AD3140;
     inline constexpr uintptr_t ClassDescriptor_101 = 0x8AD3210;
     inline constexpr uintptr_t ClassDescriptor_102 = 0x8AD3960;
     inline constexpr uintptr_t ClassDescriptor_103 = 0x8AD3CA0;
     inline constexpr uintptr_t ClassDescriptor_104 = 0x8AD47E0;
     inline constexpr uintptr_t ClassDescriptor_105 = 0x8AD4A70;
     inline constexpr uintptr_t ClassDescriptor_106 = 0x8AD4DB0;
     inline constexpr uintptr_t ClassDescriptor_107 = 0x8AD4F90;
     inline constexpr uintptr_t ClassDescriptor_108 = 0x8AD5B50;
     inline constexpr uintptr_t ClassDescriptor_109 = 0x8AD6370;
     inline constexpr uintptr_t ClassDescriptor_11 = 0x8A89A20;
     inline constexpr uintptr_t ClassDescriptor_110 = 0x8AD6520;
     inline constexpr uintptr_t ClassDescriptor_111 = 0x8AD6930;
     inline constexpr uintptr_t ClassDescriptor_112 = 0x8AD7220;
     inline constexpr uintptr_t ClassDescriptor_113 = 0x8AD7630;
     inline constexpr uintptr_t ClassDescriptor_114 = 0x8AD8270;
     inline constexpr uintptr_t ClassDescriptor_115 = 0x8AD8CF0;
     inline constexpr uintptr_t ClassDescriptor_116 = 0x8AD8F30;
     inline constexpr uintptr_t ClassDescriptor_117 = 0x8AD9300;
     inline constexpr uintptr_t ClassDescriptor_118 = 0x8AD9A50;
     inline constexpr uintptr_t ClassDescriptor_119 = 0x8AD9F30;
     inline constexpr uintptr_t ClassDescriptor_12 = 0x8A8A060;
     inline constexpr uintptr_t ClassDescriptor_120 = 0x8ADABF0;
     inline constexpr uintptr_t ClassDescriptor_121 = 0x8ADACC0;
     inline constexpr uintptr_t ClassDescriptor_122 = 0x8ADAFF0;
     inline constexpr uintptr_t ClassDescriptor_123 = 0x8ADDE70;
     inline constexpr uintptr_t ClassDescriptor_124 = 0x8ADECF0;
     inline constexpr uintptr_t ClassDescriptor_125 = 0x8ADEF60;
     inline constexpr uintptr_t ClassDescriptor_126 = 0x8ADF120;
     inline constexpr uintptr_t ClassDescriptor_127 = 0x8AE00E0;
     inline constexpr uintptr_t ClassDescriptor_128 = 0x8AE0280;
     inline constexpr uintptr_t ClassDescriptor_129 = 0x8AE04F0;
     inline constexpr uintptr_t ClassDescriptor_13 = 0x8A8A390;
     inline constexpr uintptr_t ClassDescriptor_130 = 0x8AE0900;
     inline constexpr uintptr_t ClassDescriptor_131 = 0x8AE0DE0;
     inline constexpr uintptr_t ClassDescriptor_132 = 0x8AE2B40;
     inline constexpr uintptr_t ClassDescriptor_133 = 0x8AE3A20;
     inline constexpr uintptr_t ClassDescriptor_134 = 0x8AE3E30;
     inline constexpr uintptr_t ClassDescriptor_135 = 0x8AE49C0;
     inline constexpr uintptr_t ClassDescriptor_136 = 0x8AE4DA0;
     inline constexpr uintptr_t ClassDescriptor_137 = 0x8AE5350;
     inline constexpr uintptr_t ClassDescriptor_138 = 0x8AE5FB0;
     inline constexpr uintptr_t ClassDescriptor_139 = 0x8AE68A0;
     inline constexpr uintptr_t ClassDescriptor_14 = 0x8A8A920;
     inline constexpr uintptr_t ClassDescriptor_140 = 0x8AE6BE0;
     inline constexpr uintptr_t ClassDescriptor_141 = 0x8AE6EB0;
     inline constexpr uintptr_t ClassDescriptor_142 = 0x8AE6F80;
     inline constexpr uintptr_t ClassDescriptor_143 = 0x8AE7460;
     inline constexpr uintptr_t ClassDescriptor_144 = 0x8AE77E0;
     inline constexpr uintptr_t ClassDescriptor_145 = 0x8AE78C0;
     inline constexpr uintptr_t ClassDescriptor_146 = 0x8AE7FF0;
     inline constexpr uintptr_t ClassDescriptor_147 = 0x8AE80C0;
     inline constexpr uintptr_t ClassDescriptor_148 = 0x8AE8EA0;
     inline constexpr uintptr_t ClassDescriptor_149 = 0x8AE9600;
     inline constexpr uintptr_t ClassDescriptor_15 = 0x8A8A9F0;
     inline constexpr uintptr_t ClassDescriptor_150 = 0x8AE9D50;
     inline constexpr uintptr_t ClassDescriptor_151 = 0x8AE9FC0;
     inline constexpr uintptr_t ClassDescriptor_152 = 0x8AEA660;
     inline constexpr uintptr_t ClassDescriptor_153 = 0x8AEA9A0;
     inline constexpr uintptr_t ClassDescriptor_154 = 0x8AEAB40;
     inline constexpr uintptr_t ClassDescriptor_155 = 0x8AEB0D0;
     inline constexpr uintptr_t ClassDescriptor_156 = 0x8AEB410;
     inline constexpr uintptr_t ClassDescriptor_157 = 0x8AEBB20;
     inline constexpr uintptr_t ClassDescriptor_158 = 0x8AEC000;
     inline constexpr uintptr_t ClassDescriptor_159 = 0x8AEC1A0;
     inline constexpr uintptr_t ClassDescriptor_16 = 0x8A8B870;
     inline constexpr uintptr_t ClassDescriptor_160 = 0x8AEC5B0;
     inline constexpr uintptr_t ClassDescriptor_161 = 0x8AF2360;
     inline constexpr uintptr_t ClassDescriptor_162 = 0x8AF2B80;
     inline constexpr uintptr_t ClassDescriptor_163 = 0x8AF39F0;
     inline constexpr uintptr_t ClassDescriptor_164 = 0x8AF3B90;
     inline constexpr uintptr_t ClassDescriptor_165 = 0x8AF3EE0;
     inline constexpr uintptr_t ClassDescriptor_166 = 0x8AF4800;
     inline constexpr uintptr_t ClassDescriptor_167 = 0x8AF51E0;
     inline constexpr uintptr_t ClassDescriptor_168 = 0x8AF5860;
     inline constexpr uintptr_t ClassDescriptor_169 = 0x8AF67B0;
     inline constexpr uintptr_t ClassDescriptor_17 = 0x8A923B0;
     inline constexpr uintptr_t ClassDescriptor_170 = 0x8AF7110;
     inline constexpr uintptr_t ClassDescriptor_171 = 0x8AF7810;
     inline constexpr uintptr_t ClassDescriptor_172 = 0x8AF9980;
     inline constexpr uintptr_t ClassDescriptor_173 = 0x8AF9D00;
     inline constexpr uintptr_t ClassDescriptor_174 = 0x8AFA5E0;
     inline constexpr uintptr_t ClassDescriptor_175 = 0x8AFA780;
     inline constexpr uintptr_t ClassDescriptor_176 = 0x8AFA850;
     inline constexpr uintptr_t ClassDescriptor_177 = 0x8AFB020;
     inline constexpr uintptr_t ClassDescriptor_178 = 0x8AFB360;
     inline constexpr uintptr_t ClassDescriptor_179 = 0x8AFB440;
     inline constexpr uintptr_t ClassDescriptor_18 = 0x8A929B0;
     inline constexpr uintptr_t ClassDescriptor_180 = 0x8AFB920;
     inline constexpr uintptr_t ClassDescriptor_181 = 0x8AFB9F0;
     inline constexpr uintptr_t ClassDescriptor_182 = 0x8AFBC60;
     inline constexpr uintptr_t ClassDescriptor_183 = 0x8AFBD40;
     inline constexpr uintptr_t ClassDescriptor_184 = 0x8AFBE20;
     inline constexpr uintptr_t ClassDescriptor_185 = 0x8AFCA30;
     inline constexpr uintptr_t ClassDescriptor_186 = 0x8AFCD70;
     inline constexpr uintptr_t ClassDescriptor_187 = 0x8B02460;
     inline constexpr uintptr_t ClassDescriptor_188 = 0x8B026D0;
     inline constexpr uintptr_t ClassDescriptor_189 = 0x8B02940;
     inline constexpr uintptr_t ClassDescriptor_19 = 0x8A92C20;
     inline constexpr uintptr_t ClassDescriptor_190 = 0x8B06870;
     inline constexpr uintptr_t ClassDescriptor_191 = 0x8B069B0;
     inline constexpr uintptr_t ClassDescriptor_192 = 0x8B07E80;
     inline constexpr uintptr_t ClassDescriptor_193 = 0x8B083D0;
     inline constexpr uintptr_t ClassDescriptor_194 = 0x8B08870;
     inline constexpr uintptr_t ClassDescriptor_195 = 0x8B09EF0;
     inline constexpr uintptr_t ClassDescriptor_196 = 0x8B0ACD0;
     inline constexpr uintptr_t ClassDescriptor_197 = 0x8B0B220;
     inline constexpr uintptr_t ClassDescriptor_198 = 0x8B0CCA0;
     inline constexpr uintptr_t ClassDescriptor_199 = 0x8B0D2E0;
     inline constexpr uintptr_t ClassDescriptor_2 = 0x8A87290;
     inline constexpr uintptr_t ClassDescriptor_20 = 0x8A93360;
     inline constexpr uintptr_t ClassDescriptor_200 = 0x8B0E300;
     inline constexpr uintptr_t ClassDescriptor_201 = 0x8B119A0;
     inline constexpr uintptr_t ClassDescriptor_202 = 0x8B12560;
     inline constexpr uintptr_t ClassDescriptor_203 = 0x8B1C790;
     inline constexpr uintptr_t ClassDescriptor_204 = 0x8B1E5B0;
     inline constexpr uintptr_t ClassDescriptor_205 = 0x8B1E770;
     inline constexpr uintptr_t ClassDescriptor_206 = 0x8B1EAA0;
     inline constexpr uintptr_t ClassDescriptor_207 = 0x8B1EB70;
     inline constexpr uintptr_t ClassDescriptor_208 = 0x8B1EC20;
     inline constexpr uintptr_t ClassDescriptor_209 = 0x8B1ECF0;
     inline constexpr uintptr_t ClassDescriptor_21 = 0x8A941D0;
     inline constexpr uintptr_t ClassDescriptor_210 = 0x8B1EDD0;
     inline constexpr uintptr_t ClassDescriptor_211 = 0x8B1F450;
     inline constexpr uintptr_t ClassDescriptor_212 = 0x8B1F510;
     inline constexpr uintptr_t ClassDescriptor_213 = 0x8B1F980;
     inline constexpr uintptr_t ClassDescriptor_214 = 0x8B1FF40;
     inline constexpr uintptr_t ClassDescriptor_215 = 0x8B200D0;
     inline constexpr uintptr_t ClassDescriptor_216 = 0x8B20760;
     inline constexpr uintptr_t ClassDescriptor_217 = 0x8B20B90;
     inline constexpr uintptr_t ClassDescriptor_218 = 0x8B20D30;
     inline constexpr uintptr_t ClassDescriptor_219 = 0x8B20FA0;
     inline constexpr uintptr_t ClassDescriptor_22 = 0x8A94430;
     inline constexpr uintptr_t ClassDescriptor_220 = 0x8B21070;
     inline constexpr uintptr_t ClassDescriptor_221 = 0x8B21140;
     inline constexpr uintptr_t ClassDescriptor_222 = 0x8B21210;
     inline constexpr uintptr_t ClassDescriptor_223 = 0x8B21600;
     inline constexpr uintptr_t ClassDescriptor_224 = 0x8B21870;
     inline constexpr uintptr_t ClassDescriptor_225 = 0x8B21A00;
     inline constexpr uintptr_t ClassDescriptor_226 = 0x8B21AD0;
     inline constexpr uintptr_t ClassDescriptor_227 = 0x8B21E10;
     inline constexpr uintptr_t ClassDescriptor_228 = 0x8B21FB0;
     inline constexpr uintptr_t ClassDescriptor_229 = 0x8B227C0;
     inline constexpr uintptr_t ClassDescriptor_23 = 0x8A94CE0;
     inline constexpr uintptr_t ClassDescriptor_230 = 0x8B22860;
     inline constexpr uintptr_t ClassDescriptor_231 = 0x8B271C0;
     inline constexpr uintptr_t ClassDescriptor_232 = 0x8B27330;
     inline constexpr uintptr_t ClassDescriptor_233 = 0x8B274A0;
     inline constexpr uintptr_t ClassDescriptor_234 = 0x8B281C0;
     inline constexpr uintptr_t ClassDescriptor_235 = 0x8B2CEC0;
     inline constexpr uintptr_t ClassDescriptor_236 = 0x8B2D390;
     inline constexpr uintptr_t ClassDescriptor_237 = 0x8B2D960;
     inline constexpr uintptr_t ClassDescriptor_238 = 0x8B2DE50;
     inline constexpr uintptr_t ClassDescriptor_239 = 0x8B2DF20;
     inline constexpr uintptr_t ClassDescriptor_24 = 0x8A95020;
     inline constexpr uintptr_t ClassDescriptor_240 = 0x8B2E370;
     inline constexpr uintptr_t ClassDescriptor_241 = 0x8B2FBE0;
     inline constexpr uintptr_t ClassDescriptor_242 = 0x8B30270;
     inline constexpr uintptr_t ClassDescriptor_243 = 0x8B328F0;
     inline constexpr uintptr_t ClassDescriptor_244 = 0x8B32B60;
     inline constexpr uintptr_t ClassDescriptor_245 = 0x8B32D00;
     inline constexpr uintptr_t ClassDescriptor_246 = 0x8B33760;
     inline constexpr uintptr_t ClassDescriptor_247 = 0x8B340A0;
     inline constexpr uintptr_t ClassDescriptor_248 = 0x8B34920;
     inline constexpr uintptr_t ClassDescriptor_249 = 0x8B34B70;
     inline constexpr uintptr_t ClassDescriptor_25 = 0x8A954E0;
     inline constexpr uintptr_t ClassDescriptor_250 = 0x8B34CF0;
     inline constexpr uintptr_t ClassDescriptor_251 = 0x8B39600;
     inline constexpr uintptr_t ClassDescriptor_252 = 0x8B39A80;
     inline constexpr uintptr_t ClassDescriptor_253 = 0x8B3D1C0;
     inline constexpr uintptr_t ClassDescriptor_254 = 0x8B3D540;
     inline constexpr uintptr_t ClassDescriptor_255 = 0x8B3D6E0;
     inline constexpr uintptr_t ClassDescriptor_256 = 0x8B3DAA0;
     inline constexpr uintptr_t ClassDescriptor_257 = 0x8B3E790;
     inline constexpr uintptr_t ClassDescriptor_258 = 0x8B3F000;
     inline constexpr uintptr_t ClassDescriptor_259 = 0x8B3F340;
     inline constexpr uintptr_t ClassDescriptor_26 = 0x8A97D80;
     inline constexpr uintptr_t ClassDescriptor_260 = 0x8B3F740;
     inline constexpr uintptr_t ClassDescriptor_261 = 0x8B3F8D0;
     inline constexpr uintptr_t ClassDescriptor_262 = 0x8B3FC10;
     inline constexpr uintptr_t ClassDescriptor_263 = 0x8B42A90;
     inline constexpr uintptr_t ClassDescriptor_264 = 0x8B43380;
     inline constexpr uintptr_t ClassDescriptor_265 = 0x8B435E0;
     inline constexpr uintptr_t ClassDescriptor_266 = 0x8B43EC0;
     inline constexpr uintptr_t ClassDescriptor_267 = 0x8B44440;
     inline constexpr uintptr_t ClassDescriptor_268 = 0x8B44510;
     inline constexpr uintptr_t ClassDescriptor_269 = 0x8B44770;
     inline constexpr uintptr_t ClassDescriptor_27 = 0x8A97FF0;
     inline constexpr uintptr_t ClassDescriptor_270 = 0x8B44C20;
     inline constexpr uintptr_t ClassDescriptor_271 = 0x8B45660;
     inline constexpr uintptr_t ClassDescriptor_272 = 0x8B47170;
     inline constexpr uintptr_t ClassDescriptor_273 = 0x8B477E0;
     inline constexpr uintptr_t ClassDescriptor_274 = 0x8B47980;
     inline constexpr uintptr_t ClassDescriptor_275 = 0x8B47B00;
     inline constexpr uintptr_t ClassDescriptor_276 = 0x8B48110;
     inline constexpr uintptr_t ClassDescriptor_277 = 0x8B481E0;
     inline constexpr uintptr_t ClassDescriptor_278 = 0x8B48530;
     inline constexpr uintptr_t ClassDescriptor_279 = 0x8B48610;
     inline constexpr uintptr_t ClassDescriptor_28 = 0x8A98260;
     inline constexpr uintptr_t ClassDescriptor_280 = 0x8B48890;
     inline constexpr uintptr_t ClassDescriptor_281 = 0x8B49680;
     inline constexpr uintptr_t ClassDescriptor_282 = 0x8B49750;
     inline constexpr uintptr_t ClassDescriptor_283 = 0x8B4B360;
     inline constexpr uintptr_t ClassDescriptor_284 = 0x8B4B5B0;
     inline constexpr uintptr_t ClassDescriptor_285 = 0x8B4B680;
     inline constexpr uintptr_t ClassDescriptor_286 = 0x8B4B8F0;
     inline constexpr uintptr_t ClassDescriptor_287 = 0x8B4BB70;
     inline constexpr uintptr_t ClassDescriptor_288 = 0x8B4BDF0;
     inline constexpr uintptr_t ClassDescriptor_289 = 0x8B4C2D0;
     inline constexpr uintptr_t ClassDescriptor_29 = 0x8A9C990;
     inline constexpr uintptr_t ClassDescriptor_290 = 0x8B4EC60;
     inline constexpr uintptr_t ClassDescriptor_291 = 0x8B50AB0;
     inline constexpr uintptr_t ClassDescriptor_292 = 0x8B50CD0;
     inline constexpr uintptr_t ClassDescriptor_293 = 0x8B515C0;
     inline constexpr uintptr_t ClassDescriptor_294 = 0x8B51670;
     inline constexpr uintptr_t ClassDescriptor_295 = 0x8B518D0;
     inline constexpr uintptr_t ClassDescriptor_296 = 0x8B52020;
     inline constexpr uintptr_t ClassDescriptor_297 = 0x8B53130;
     inline constexpr uintptr_t ClassDescriptor_298 = 0x8B53370;
     inline constexpr uintptr_t ClassDescriptor_299 = 0x8B53440;
     inline constexpr uintptr_t ClassDescriptor_3 = 0x8A87BB0;
     inline constexpr uintptr_t ClassDescriptor_30 = 0x8A9CB40;
     inline constexpr uintptr_t ClassDescriptor_300 = 0x8B53840;
     inline constexpr uintptr_t ClassDescriptor_301 = 0x8B53910;
     inline constexpr uintptr_t ClassDescriptor_302 = 0x8B53B80;
     inline constexpr uintptr_t ClassDescriptor_303 = 0x8B54740;
     inline constexpr uintptr_t ClassDescriptor_304 = 0x8B54810;
     inline constexpr uintptr_t ClassDescriptor_305 = 0x8B548E0;
     inline constexpr uintptr_t ClassDescriptor_306 = 0x8B549B0;
     inline constexpr uintptr_t ClassDescriptor_307 = 0x8B54DC0;
     inline constexpr uintptr_t ClassDescriptor_308 = 0x8B556C0;
     inline constexpr uintptr_t ClassDescriptor_309 = 0x8B55910;
     inline constexpr uintptr_t ClassDescriptor_31 = 0x8A9E3A0;
     inline constexpr uintptr_t ClassDescriptor_310 = 0x8B55E50;
     inline constexpr uintptr_t ClassDescriptor_311 = 0x8B56060;
     inline constexpr uintptr_t ClassDescriptor_312 = 0x8B58470;
     inline constexpr uintptr_t ClassDescriptor_313 = 0x8B59240;
     inline constexpr uintptr_t ClassDescriptor_314 = 0x8B59310;
     inline constexpr uintptr_t ClassDescriptor_315 = 0x8B597F0;
     inline constexpr uintptr_t ClassDescriptor_316 = 0x8B5A590;
     inline constexpr uintptr_t ClassDescriptor_317 = 0x8B5AB20;
     inline constexpr uintptr_t ClassDescriptor_318 = 0x8B5AFA0;
     inline constexpr uintptr_t ClassDescriptor_319 = 0x8B5B5C0;
     inline constexpr uintptr_t ClassDescriptor_32 = 0x8A9EE00;
     inline constexpr uintptr_t ClassDescriptor_320 = 0x8B5C030;
     inline constexpr uintptr_t ClassDescriptor_321 = 0x8B5C100;
     inline constexpr uintptr_t ClassDescriptor_322 = 0x8B5C500;
     inline constexpr uintptr_t ClassDescriptor_323 = 0x8B5C920;
     inline constexpr uintptr_t ClassDescriptor_324 = 0x8B5C9F0;
     inline constexpr uintptr_t ClassDescriptor_325 = 0x8B5D0D0;
     inline constexpr uintptr_t ClassDescriptor_326 = 0x8B5D840;
     inline constexpr uintptr_t ClassDescriptor_327 = 0x8B5EEC0;
     inline constexpr uintptr_t ClassDescriptor_328 = 0x8B60080;
     inline constexpr uintptr_t ClassDescriptor_329 = 0x8B60540;
     inline constexpr uintptr_t ClassDescriptor_33 = 0x8A9FC10;
     inline constexpr uintptr_t ClassDescriptor_330 = 0x8B60900;
     inline constexpr uintptr_t ClassDescriptor_331 = 0x8B609D0;
     inline constexpr uintptr_t ClassDescriptor_332 = 0x8B60B30;
     inline constexpr uintptr_t ClassDescriptor_333 = 0x8B60C90;
     inline constexpr uintptr_t ClassDescriptor_334 = 0x8B61360;
     inline constexpr uintptr_t ClassDescriptor_335 = 0x8B61B10;
     inline constexpr uintptr_t ClassDescriptor_336 = 0x8B64E60;
     inline constexpr uintptr_t ClassDescriptor_337 = 0x8B65400;
     inline constexpr uintptr_t ClassDescriptor_338 = 0x8B654D0;
     inline constexpr uintptr_t ClassDescriptor_339 = 0x8B659B0;
     inline constexpr uintptr_t ClassDescriptor_34 = 0x8A9FDB0;
     inline constexpr uintptr_t ClassDescriptor_340 = 0x8B65DB0;
     inline constexpr uintptr_t ClassDescriptor_341 = 0x8B65F60;
     inline constexpr uintptr_t ClassDescriptor_342 = 0x8B67060;
     inline constexpr uintptr_t ClassDescriptor_343 = 0x8B67F00;
     inline constexpr uintptr_t ClassDescriptor_344 = 0x8B68470;
     inline constexpr uintptr_t ClassDescriptor_345 = 0x8B68610;
     inline constexpr uintptr_t ClassDescriptor_346 = 0x8B687B0;
     inline constexpr uintptr_t ClassDescriptor_347 = 0x8B68880;
     inline constexpr uintptr_t ClassDescriptor_348 = 0x8B68D50;
     inline constexpr uintptr_t ClassDescriptor_349 = 0x8B69090;
     inline constexpr uintptr_t ClassDescriptor_35 = 0x8AA0410;
     inline constexpr uintptr_t ClassDescriptor_350 = 0x8B693B0;
     inline constexpr uintptr_t ClassDescriptor_351 = 0x8B69790;
     inline constexpr uintptr_t ClassDescriptor_352 = 0x8B69920;
     inline constexpr uintptr_t ClassDescriptor_353 = 0x8B6A990;
     inline constexpr uintptr_t ClassDescriptor_354 = 0x8B6D420;
     inline constexpr uintptr_t ClassDescriptor_355 = 0x8B6D690;
     inline constexpr uintptr_t ClassDescriptor_356 = 0x8B6EA10;
     inline constexpr uintptr_t ClassDescriptor_357 = 0x8B6ECD0;
     inline constexpr uintptr_t ClassDescriptor_358 = 0x8B6F460;
     inline constexpr uintptr_t ClassDescriptor_359 = 0x8B6F510;
     inline constexpr uintptr_t ClassDescriptor_36 = 0x8AA0650;
     inline constexpr uintptr_t ClassDescriptor_360 = 0x8B6FFB0;
     inline constexpr uintptr_t ClassDescriptor_361 = 0x8B70150;
     inline constexpr uintptr_t ClassDescriptor_362 = 0x8B70490;
     inline constexpr uintptr_t ClassDescriptor_363 = 0x8B71F20;
     inline constexpr uintptr_t ClassDescriptor_364 = 0x8B731A0;
     inline constexpr uintptr_t ClassDescriptor_365 = 0x8B73240;
     inline constexpr uintptr_t ClassDescriptor_366 = 0x8B73310;
     inline constexpr uintptr_t ClassDescriptor_367 = 0x8B733E0;
     inline constexpr uintptr_t ClassDescriptor_368 = 0x8B745D0;
     inline constexpr uintptr_t ClassDescriptor_369 = 0x8B74820;
     inline constexpr uintptr_t ClassDescriptor_37 = 0x8AA15E0;
     inline constexpr uintptr_t ClassDescriptor_370 = 0x8B74B80;
     inline constexpr uintptr_t ClassDescriptor_371 = 0x8B759F0;
     inline constexpr uintptr_t ClassDescriptor_372 = 0x8B75B80;
     inline constexpr uintptr_t ClassDescriptor_373 = 0x8B760A0;
     inline constexpr uintptr_t ClassDescriptor_374 = 0x8B76760;
     inline constexpr uintptr_t ClassDescriptor_375 = 0x8B76ED0;
     inline constexpr uintptr_t ClassDescriptor_376 = 0x8B775C0;
     inline constexpr uintptr_t ClassDescriptor_377 = 0x8B77910;
     inline constexpr uintptr_t ClassDescriptor_378 = 0x8B78240;
     inline constexpr uintptr_t ClassDescriptor_379 = 0x8B789F0;
     inline constexpr uintptr_t ClassDescriptor_38 = 0x8AA1A10;
     inline constexpr uintptr_t ClassDescriptor_380 = 0x8B79000;
     inline constexpr uintptr_t ClassDescriptor_381 = 0x8B793F0;
     inline constexpr uintptr_t ClassDescriptor_382 = 0x8B79B90;
     inline constexpr uintptr_t ClassDescriptor_383 = 0x8B79C60;
     inline constexpr uintptr_t ClassDescriptor_384 = 0x8B79DD0;
     inline constexpr uintptr_t ClassDescriptor_385 = 0x8B7A6C0;
     inline constexpr uintptr_t ClassDescriptor_386 = 0x8B7AA30;
     inline constexpr uintptr_t ClassDescriptor_387 = 0x8B7AF10;
     inline constexpr uintptr_t ClassDescriptor_388 = 0x8B7B4F0;
     inline constexpr uintptr_t ClassDescriptor_389 = 0x8B7BAC0;
     inline constexpr uintptr_t ClassDescriptor_39 = 0x8AA1F60;
     inline constexpr uintptr_t ClassDescriptor_390 = 0x8B7BD30;
     inline constexpr uintptr_t ClassDescriptor_391 = 0x8B7C3B0;
     inline constexpr uintptr_t ClassDescriptor_392 = 0x8B7C520;
     inline constexpr uintptr_t ClassDescriptor_393 = 0x8B7C5F0;
     inline constexpr uintptr_t ClassDescriptor_394 = 0x8B7CEE0;
     inline constexpr uintptr_t ClassDescriptor_395 = 0x8B7D3B0;
     inline constexpr uintptr_t ClassDescriptor_396 = 0x8B7D730;
     inline constexpr uintptr_t ClassDescriptor_397 = 0x8B7DA70;
     inline constexpr uintptr_t ClassDescriptor_398 = 0x8B7DCA0;
     inline constexpr uintptr_t ClassDescriptor_399 = 0x8B7E260;
     inline constexpr uintptr_t ClassDescriptor_4 = 0x8A87EF0;
     inline constexpr uintptr_t ClassDescriptor_40 = 0x8AA2370;
     inline constexpr uintptr_t ClassDescriptor_400 = 0x8B7E340;
     inline constexpr uintptr_t ClassDescriptor_401 = 0x8B7F0B0;
     inline constexpr uintptr_t ClassDescriptor_402 = 0x8B81300;
     inline constexpr uintptr_t ClassDescriptor_403 = 0x8B81F30;
     inline constexpr uintptr_t ClassDescriptor_404 = 0x8B82270;
     inline constexpr uintptr_t ClassDescriptor_405 = 0x8B82330;
     inline constexpr uintptr_t ClassDescriptor_406 = 0x8B82400;
     inline constexpr uintptr_t ClassDescriptor_407 = 0x8B83AD0;
     inline constexpr uintptr_t ClassDescriptor_408 = 0x8B84160;
     inline constexpr uintptr_t ClassDescriptor_409 = 0x8B844A0;
     inline constexpr uintptr_t ClassDescriptor_41 = 0x8AA2510;
     inline constexpr uintptr_t ClassDescriptor_410 = 0x8B847D0;
     inline constexpr uintptr_t ClassDescriptor_411 = 0x8B84CC0;
     inline constexpr uintptr_t ClassDescriptor_412 = 0x8B85030;
     inline constexpr uintptr_t ClassDescriptor_413 = 0x8B853D0;
     inline constexpr uintptr_t ClassDescriptor_414 = 0x8B85640;
     inline constexpr uintptr_t ClassDescriptor_415 = 0x8B86410;
     inline constexpr uintptr_t ClassDescriptor_416 = 0x8B868C0;
     inline constexpr uintptr_t ClassDescriptor_417 = 0x8B86D70;
     inline constexpr uintptr_t ClassDescriptor_418 = 0x8B87090;
     inline constexpr uintptr_t ClassDescriptor_419 = 0x8B874B0;
     inline constexpr uintptr_t ClassDescriptor_42 = 0x8AA28C0;
     inline constexpr uintptr_t ClassDescriptor_420 = 0x8B882B0;
     inline constexpr uintptr_t ClassDescriptor_421 = 0x8B885F0;
     inline constexpr uintptr_t ClassDescriptor_422 = 0x8B89A70;
     inline constexpr uintptr_t ClassDescriptor_423 = 0x8B8A4D0;
     inline constexpr uintptr_t ClassDescriptor_424 = 0x8B8A5A0;
     inline constexpr uintptr_t ClassDescriptor_425 = 0x8B8AA90;
     inline constexpr uintptr_t ClassDescriptor_426 = 0x8B8CA10;
     inline constexpr uintptr_t ClassDescriptor_427 = 0x8B8D3D0;
     inline constexpr uintptr_t ClassDescriptor_428 = 0x8B8D650;
     inline constexpr uintptr_t ClassDescriptor_429 = 0x8B8D7B0;
     inline constexpr uintptr_t ClassDescriptor_43 = 0x8AA2C00;
     inline constexpr uintptr_t ClassDescriptor_430 = 0x8B8D920;
     inline constexpr uintptr_t ClassDescriptor_431 = 0x8B8EB10;
     inline constexpr uintptr_t ClassDescriptor_432 = 0x8B8EBE0;
     inline constexpr uintptr_t ClassDescriptor_433 = 0x8B8F460;
     inline constexpr uintptr_t ClassDescriptor_434 = 0x8B8F600;
     inline constexpr uintptr_t ClassDescriptor_435 = 0x8B8F7B0;
     inline constexpr uintptr_t ClassDescriptor_436 = 0x8B911D0;
     inline constexpr uintptr_t ClassDescriptor_437 = 0x8B91350;
     inline constexpr uintptr_t ClassDescriptor_438 = 0x8B926E0;
     inline constexpr uintptr_t ClassDescriptor_439 = 0x8B93000;
     inline constexpr uintptr_t ClassDescriptor_44 = 0x8AA3630;
     inline constexpr uintptr_t ClassDescriptor_440 = 0x8B935B0;
     inline constexpr uintptr_t ClassDescriptor_441 = 0x8B93EC0;
     inline constexpr uintptr_t ClassDescriptor_442 = 0x8B94290;
     inline constexpr uintptr_t ClassDescriptor_443 = 0x8B945C0;
     inline constexpr uintptr_t ClassDescriptor_444 = 0x8B95500;
     inline constexpr uintptr_t ClassDescriptor_445 = 0x8B95770;
     inline constexpr uintptr_t ClassDescriptor_446 = 0x8B95C50;
     inline constexpr uintptr_t ClassDescriptor_447 = 0x8B95D30;
     inline constexpr uintptr_t ClassDescriptor_448 = 0x8B962E0;
     inline constexpr uintptr_t ClassDescriptor_449 = 0x8B964F0;
     inline constexpr uintptr_t ClassDescriptor_45 = 0x8AA3A10;
     inline constexpr uintptr_t ClassDescriptor_450 = 0x8B96700;
     inline constexpr uintptr_t ClassDescriptor_451 = 0x8B96910;
     inline constexpr uintptr_t ClassDescriptor_452 = 0x8B96B20;
     inline constexpr uintptr_t ClassDescriptor_453 = 0x8B96D30;
     inline constexpr uintptr_t ClassDescriptor_454 = 0x8B96F40;
     inline constexpr uintptr_t ClassDescriptor_455 = 0x8B97490;
     inline constexpr uintptr_t ClassDescriptor_456 = 0x8B979E0;
     inline constexpr uintptr_t ClassDescriptor_457 = 0x8B97BF0;
     inline constexpr uintptr_t ClassDescriptor_458 = 0x8B97E00;
     inline constexpr uintptr_t ClassDescriptor_459 = 0x8B98010;
     inline constexpr uintptr_t ClassDescriptor_46 = 0x8AA3E20;
     inline constexpr uintptr_t ClassDescriptor_460 = 0x8B98220;
     inline constexpr uintptr_t ClassDescriptor_461 = 0x8B98390;
     inline constexpr uintptr_t ClassDescriptor_462 = 0x8B98670;
     inline constexpr uintptr_t ClassDescriptor_463 = 0x8B988D0;
     inline constexpr uintptr_t ClassDescriptor_464 = 0x8B99DC0;
     inline constexpr uintptr_t ClassDescriptor_465 = 0x8B9B330;
     inline constexpr uintptr_t ClassDescriptor_466 = 0x8B9BBF0;
     inline constexpr uintptr_t ClassDescriptor_467 = 0x8B9BF40;
     inline constexpr uintptr_t ClassDescriptor_468 = 0x8B9C5A0;
     inline constexpr uintptr_t ClassDescriptor_469 = 0x8B9C740;
     inline constexpr uintptr_t ClassDescriptor_47 = 0x8AA44D0;
     inline constexpr uintptr_t ClassDescriptor_470 = 0x8B9C9B0;
     inline constexpr uintptr_t ClassDescriptor_471 = 0x8B9F5A0;
     inline constexpr uintptr_t ClassDescriptor_472 = 0x8B9F670;
     inline constexpr uintptr_t ClassDescriptor_473 = 0x8B9F810;
     inline constexpr uintptr_t ClassDescriptor_474 = 0x8B9FC20;
     inline constexpr uintptr_t ClassDescriptor_475 = 0x8B9FCF0;
     inline constexpr uintptr_t ClassDescriptor_476 = 0x8B9FF60;
     inline constexpr uintptr_t ClassDescriptor_477 = 0x8BA01D0;
     inline constexpr uintptr_t ClassDescriptor_478 = 0x8BA0510;
     inline constexpr uintptr_t ClassDescriptor_479 = 0x8BA05E0;
     inline constexpr uintptr_t ClassDescriptor_48 = 0x8AA4D80;
     inline constexpr uintptr_t ClassDescriptor_480 = 0x8BA0AC0;
     inline constexpr uintptr_t ClassDescriptor_481 = 0x8BA0D30;
     inline constexpr uintptr_t ClassDescriptor_482 = 0x8BA0E00;
     inline constexpr uintptr_t ClassDescriptor_483 = 0x8BA1520;
     inline constexpr uintptr_t ClassDescriptor_484 = 0x8BA1DC0;
     inline constexpr uintptr_t ClassDescriptor_485 = 0x8BA3040;
     inline constexpr uintptr_t ClassDescriptor_486 = 0x8BA3840;
     inline constexpr uintptr_t ClassDescriptor_487 = 0x8BA4060;
     inline constexpr uintptr_t ClassDescriptor_488 = 0x8BA4C10;
     inline constexpr uintptr_t ClassDescriptor_489 = 0x8BA5A50;
     inline constexpr uintptr_t ClassDescriptor_49 = 0x8AA55B0;
     inline constexpr uintptr_t ClassDescriptor_490 = 0x8BA6440;
     inline constexpr uintptr_t ClassDescriptor_491 = 0x8BA78B0;
     inline constexpr uintptr_t ClassDescriptor_492 = 0x8BA7E20;
     inline constexpr uintptr_t ClassDescriptor_493 = 0x8BA8FF0;
     inline constexpr uintptr_t ClassDescriptor_494 = 0x8BA9620;
     inline constexpr uintptr_t ClassDescriptor_495 = 0x8BA9D10;
     inline constexpr uintptr_t ClassDescriptor_496 = 0x8BAA340;
     inline constexpr uintptr_t ClassDescriptor_497 = 0x8BAABF0;
     inline constexpr uintptr_t ClassDescriptor_498 = 0x8BAB080;
     inline constexpr uintptr_t ClassDescriptor_499 = 0x8BAB850;
     inline constexpr uintptr_t ClassDescriptor_5 = 0x8A87FC0;
     inline constexpr uintptr_t ClassDescriptor_50 = 0x8AA5750;
     inline constexpr uintptr_t ClassDescriptor_500 = 0x8BACB10;
     inline constexpr uintptr_t ClassDescriptor_501 = 0x8BAD3A0;
     inline constexpr uintptr_t ClassDescriptor_502 = 0x8BAD830;
     inline constexpr uintptr_t ClassDescriptor_503 = 0x8BADBF0;
     inline constexpr uintptr_t ClassDescriptor_504 = 0x8BAEB10;
     inline constexpr uintptr_t ClassDescriptor_505 = 0x8BAF3B0;
     inline constexpr uintptr_t ClassDescriptor_506 = 0x8BAF9E0;
     inline constexpr uintptr_t ClassDescriptor_507 = 0x8BAFDB0;
     inline constexpr uintptr_t ClassDescriptor_508 = 0x8BB0180;
     inline constexpr uintptr_t ClassDescriptor_509 = 0x8BB0890;
     inline constexpr uintptr_t ClassDescriptor_51 = 0x8AA5AB0;
     inline constexpr uintptr_t ClassDescriptor_510 = 0x8BB0BC0;
     inline constexpr uintptr_t ClassDescriptor_511 = 0x8BB0FE0;
     inline constexpr uintptr_t ClassDescriptor_512 = 0x8BB22A0;
     inline constexpr uintptr_t ClassDescriptor_513 = 0x8BB24F0;
     inline constexpr uintptr_t ClassDescriptor_514 = 0x8BB2A80;
     inline constexpr uintptr_t ClassDescriptor_515 = 0x8BB31A0;
     inline constexpr uintptr_t ClassDescriptor_516 = 0x8BB35B0;
     inline constexpr uintptr_t ClassDescriptor_517 = 0x8BB6660;
     inline constexpr uintptr_t ClassDescriptor_518 = 0x8BB68D0;
     inline constexpr uintptr_t ClassDescriptor_519 = 0x8BB7D30;
     inline constexpr uintptr_t ClassDescriptor_52 = 0x8AA6320;
     inline constexpr uintptr_t ClassDescriptor_520 = 0x8BB82C0;
     inline constexpr uintptr_t ClassDescriptor_521 = 0x8BB86D0;
     inline constexpr uintptr_t ClassDescriptor_522 = 0x8BB90C0;
     inline constexpr uintptr_t ClassDescriptor_523 = 0x8BB9610;
     inline constexpr uintptr_t ClassDescriptor_524 = 0x8BB96E0;
     inline constexpr uintptr_t ClassDescriptor_525 = 0x8BB9880;
     inline constexpr uintptr_t ClassDescriptor_526 = 0x8BB9AF0;
     inline constexpr uintptr_t ClassDescriptor_527 = 0x8BB9C90;
     inline constexpr uintptr_t ClassDescriptor_528 = 0x8BB9D70;
     inline constexpr uintptr_t ClassDescriptor_529 = 0x8BB9E40;
     inline constexpr uintptr_t ClassDescriptor_53 = 0x8AA64C0;
     inline constexpr uintptr_t ClassDescriptor_530 = 0x8BB9FD0;
     inline constexpr uintptr_t ClassDescriptor_531 = 0x8BBA850;
     inline constexpr uintptr_t ClassDescriptor_532 = 0x8BBB180;
     inline constexpr uintptr_t ClassDescriptor_533 = 0x8BBC3E0;
     inline constexpr uintptr_t ClassDescriptor_534 = 0x8BBCC60;
     inline constexpr uintptr_t ClassDescriptor_535 = 0x8BBD9C0;
     inline constexpr uintptr_t ClassDescriptor_536 = 0x8BBDA90;
     inline constexpr uintptr_t ClassDescriptor_537 = 0x8BBDC50;
     inline constexpr uintptr_t ClassDescriptor_538 = 0x8BBE270;
     inline constexpr uintptr_t ClassDescriptor_539 = 0x8BC1740;
     inline constexpr uintptr_t ClassDescriptor_54 = 0x8AA6CF0;
     inline constexpr uintptr_t ClassDescriptor_540 = 0x8BC17E0;
     inline constexpr uintptr_t ClassDescriptor_541 = 0x8BC1F10;
     inline constexpr uintptr_t ClassDescriptor_542 = 0x8BC2180;
     inline constexpr uintptr_t ClassDescriptor_543 = 0x8BC23F0;
     inline constexpr uintptr_t ClassDescriptor_544 = 0x8BC2EA0;
     inline constexpr uintptr_t ClassDescriptor_545 = 0x8BC31E0;
     inline constexpr uintptr_t ClassDescriptor_546 = 0x8BC32B0;
     inline constexpr uintptr_t ClassDescriptor_547 = 0x8BC39D0;
     inline constexpr uintptr_t ClassDescriptor_548 = 0x8BC3C40;
     inline constexpr uintptr_t ClassDescriptor_549 = 0x8BC59F0;
     inline constexpr uintptr_t ClassDescriptor_55 = 0x8AA6DC0;
     inline constexpr uintptr_t ClassDescriptor_550 = 0x8BC5B90;
     inline constexpr uintptr_t ClassDescriptor_551 = 0x8BC5ED0;
     inline constexpr uintptr_t ClassDescriptor_552 = 0x8BC6420;
     inline constexpr uintptr_t ClassDescriptor_553 = 0x8BC7050;
     inline constexpr uintptr_t ClassDescriptor_554 = 0x8BC7260;
     inline constexpr uintptr_t ClassDescriptor_555 = 0x8BC75A0;
     inline constexpr uintptr_t ClassDescriptor_556 = 0x8BC7AB0;
     inline constexpr uintptr_t ClassDescriptor_557 = 0x8BC7EC0;
     inline constexpr uintptr_t ClassDescriptor_558 = 0x8BC8540;
     inline constexpr uintptr_t ClassDescriptor_559 = 0x8BC8DC0;
     inline constexpr uintptr_t ClassDescriptor_56 = 0x8AA7B30;
     inline constexpr uintptr_t ClassDescriptor_560 = 0x8BC8E90;
     inline constexpr uintptr_t ClassDescriptor_561 = 0x8BCF6A0;
     inline constexpr uintptr_t ClassDescriptor_562 = 0x8BD22D0;
     inline constexpr uintptr_t ClassDescriptor_563 = 0x8BD2470;
     inline constexpr uintptr_t ClassDescriptor_564 = 0x8BD2750;
     inline constexpr uintptr_t ClassDescriptor_565 = 0x8BD3BD0;
     inline constexpr uintptr_t ClassDescriptor_566 = 0x8BD4160;
     inline constexpr uintptr_t ClassDescriptor_567 = 0x8BD4300;
     inline constexpr uintptr_t ClassDescriptor_568 = 0x8BD4480;
     inline constexpr uintptr_t ClassDescriptor_569 = 0x8BD70E0;
     inline constexpr uintptr_t ClassDescriptor_57 = 0x8AA7E70;
     inline constexpr uintptr_t ClassDescriptor_570 = 0x8BD7A00;
     inline constexpr uintptr_t ClassDescriptor_571 = 0x8BD7B60;
     inline constexpr uintptr_t ClassDescriptor_572 = 0x8BD7CF0;
     inline constexpr uintptr_t ClassDescriptor_573 = 0x8BD7DC0;
     inline constexpr uintptr_t ClassDescriptor_574 = 0x8BD8520;
     inline constexpr uintptr_t ClassDescriptor_575 = 0x8BD8AD0;
     inline constexpr uintptr_t ClassDescriptor_576 = 0x8BD8DC0;
     inline constexpr uintptr_t ClassDescriptor_577 = 0x8BD90F0;
     inline constexpr uintptr_t ClassDescriptor_578 = 0x8BD91C0;
     inline constexpr uintptr_t ClassDescriptor_579 = 0x8BD95D0;
     inline constexpr uintptr_t ClassDescriptor_58 = 0x8AA8490;
     inline constexpr uintptr_t ClassDescriptor_580 = 0x8BD9AB0;
     inline constexpr uintptr_t ClassDescriptor_581 = 0x8BDA970;
     inline constexpr uintptr_t ClassDescriptor_582 = 0x8BDB8F0;
     inline constexpr uintptr_t ClassDescriptor_583 = 0x8BDBEB0;
     inline constexpr uintptr_t ClassDescriptor_584 = 0x8BDCA10;
     inline constexpr uintptr_t ClassDescriptor_585 = 0x8BDCB70;
     inline constexpr uintptr_t ClassDescriptor_586 = 0x8BDD050;
     inline constexpr uintptr_t ClassDescriptor_587 = 0x8BDDD60;
     inline constexpr uintptr_t ClassDescriptor_588 = 0x8BDE180;
     inline constexpr uintptr_t ClassDescriptor_589 = 0x8BDEB40;
     inline constexpr uintptr_t ClassDescriptor_59 = 0x8AA8AB0;
     inline constexpr uintptr_t ClassDescriptor_590 = 0x8BDFB30;
     inline constexpr uintptr_t ClassDescriptor_591 = 0x8BDFE80;
     inline constexpr uintptr_t ClassDescriptor_592 = 0x8BE03C0;
     inline constexpr uintptr_t ClassDescriptor_593 = 0x8BE04A0;
     inline constexpr uintptr_t ClassDescriptor_594 = 0x8BE4170;
     inline constexpr uintptr_t ClassDescriptor_595 = 0x8BE4760;
     inline constexpr uintptr_t ClassDescriptor_596 = 0x8BE71C0;
     inline constexpr uintptr_t ClassDescriptor_597 = 0x8BE7DE0;
     inline constexpr uintptr_t ClassDescriptor_598 = 0x8BEA7A0;
     inline constexpr uintptr_t ClassDescriptor_599 = 0x8BECF90;
     inline constexpr uintptr_t ClassDescriptor_6 = 0x8A886A0;
     inline constexpr uintptr_t ClassDescriptor_60 = 0x8AA8FA0;
     inline constexpr uintptr_t ClassDescriptor_600 = 0x8BEF110;
     inline constexpr uintptr_t ClassDescriptor_601 = 0x8BEFC80;
     inline constexpr uintptr_t ClassDescriptor_602 = 0x8BF03C0;
     inline constexpr uintptr_t ClassDescriptor_603 = 0x8BF0DF0;
     inline constexpr uintptr_t ClassDescriptor_604 = 0x8BF1460;
     inline constexpr uintptr_t ClassDescriptor_605 = 0x8BF1680;
     inline constexpr uintptr_t ClassDescriptor_606 = 0x8BF1E00;
     inline constexpr uintptr_t ClassDescriptor_607 = 0x8BF1F80;
     inline constexpr uintptr_t ClassDescriptor_608 = 0x8BF22A0;
     inline constexpr uintptr_t ClassDescriptor_609 = 0x8BF2D30;
     inline constexpr uintptr_t ClassDescriptor_61 = 0x8AA9640;
     inline constexpr uintptr_t ClassDescriptor_610 = 0x8BF3040;
     inline constexpr uintptr_t ClassDescriptor_611 = 0x8BF3860;
     inline constexpr uintptr_t ClassDescriptor_612 = 0x8BF59D0;
     inline constexpr uintptr_t ClassDescriptor_613 = 0x8BF5C50;
     inline constexpr uintptr_t ClassDescriptor_614 = 0x8BF6210;
     inline constexpr uintptr_t ClassDescriptor_615 = 0x8BF6BD0;
     inline constexpr uintptr_t ClassDescriptor_616 = 0x8BF6C90;
     inline constexpr uintptr_t ClassDescriptor_617 = 0x8BF6E00;
     inline constexpr uintptr_t ClassDescriptor_618 = 0x8BF7FA0;
     inline constexpr uintptr_t ClassDescriptor_619 = 0x8BF81F0;
     inline constexpr uintptr_t ClassDescriptor_62 = 0x8AA99A0;
     inline constexpr uintptr_t ClassDescriptor_620 = 0x8BF8540;
     inline constexpr uintptr_t ClassDescriptor_621 = 0x8BF8600;
     inline constexpr uintptr_t ClassDescriptor_622 = 0x8BF8930;
     inline constexpr uintptr_t ClassDescriptor_623 = 0x8BF8CB0;
     inline constexpr uintptr_t ClassDescriptor_624 = 0x8BF9C50;
     inline constexpr uintptr_t ClassDescriptor_625 = 0x8C000A0;
     inline constexpr uintptr_t ClassDescriptor_626 = 0x8C00170;
     inline constexpr uintptr_t ClassDescriptor_627 = 0x8C00A70;
     inline constexpr uintptr_t ClassDescriptor_628 = 0x8C00DB0;
     inline constexpr uintptr_t ClassDescriptor_629 = 0x8C011C0;
     inline constexpr uintptr_t ClassDescriptor_63 = 0x8AAB1F0;
     inline constexpr uintptr_t ClassDescriptor_630 = 0x8C01AA0;
     inline constexpr uintptr_t ClassDescriptor_631 = 0x8C02CF0;
     inline constexpr uintptr_t ClassDescriptor_632 = 0x8C04470;
     inline constexpr uintptr_t ClassDescriptor_633 = 0x8C04530;
     inline constexpr uintptr_t ClassDescriptor_634 = 0x8C04840;
     inline constexpr uintptr_t ClassDescriptor_635 = 0x8C04B50;
     inline constexpr uintptr_t ClassDescriptor_636 = 0x8C05820;
     inline constexpr uintptr_t ClassDescriptor_637 = 0x8C06360;
     inline constexpr uintptr_t ClassDescriptor_638 = 0x8C06530;
     inline constexpr uintptr_t ClassDescriptor_639 = 0x8C083C0;
     inline constexpr uintptr_t ClassDescriptor_64 = 0x8AAB600;
     inline constexpr uintptr_t ClassDescriptor_640 = 0x8C08650;
     inline constexpr uintptr_t ClassDescriptor_641 = 0x8C0A320;
     inline constexpr uintptr_t ClassDescriptor_642 = 0x8C0A7B0;
     inline constexpr uintptr_t ClassDescriptor_643 = 0x8C0AAB0;
     inline constexpr uintptr_t ClassDescriptor_644 = 0x8C0AD20;
     inline constexpr uintptr_t ClassDescriptor_645 = 0x8C0B060;
     inline constexpr uintptr_t ClassDescriptor_646 = 0x8C0B540;
     inline constexpr uintptr_t ClassDescriptor_647 = 0x8C0B850;
     inline constexpr uintptr_t ClassDescriptor_648 = 0x8C0BAC0;
     inline constexpr uintptr_t ClassDescriptor_649 = 0x8C0BD30;
     inline constexpr uintptr_t ClassDescriptor_65 = 0x8AAB950;
     inline constexpr uintptr_t ClassDescriptor_650 = 0x8C0C130;
     inline constexpr uintptr_t ClassDescriptor_651 = 0x8C0C2C0;
     inline constexpr uintptr_t ClassDescriptor_652 = 0x8C0D0F0;
     inline constexpr uintptr_t ClassDescriptor_653 = 0x8C0D1C0;
     inline constexpr uintptr_t ClassDescriptor_654 = 0x8C0D430;
     inline constexpr uintptr_t ClassDescriptor_655 = 0x8C0D730;
     inline constexpr uintptr_t ClassDescriptor_656 = 0x8C0E360;
     inline constexpr uintptr_t ClassDescriptor_657 = 0x8C0F300;
     inline constexpr uintptr_t ClassDescriptor_658 = 0x8EB5BF0;
     inline constexpr uintptr_t ClassDescriptor_659 = 0x8EB5FC0;
     inline constexpr uintptr_t ClassDescriptor_66 = 0x8AABBE0;
     inline constexpr uintptr_t ClassDescriptor_660 = 0x8EB6090;
     inline constexpr uintptr_t ClassDescriptor_661 = 0x8EB6230;
     inline constexpr uintptr_t ClassDescriptor_662 = 0x8EB63C0;
     inline constexpr uintptr_t ClassDescriptor_663 = 0x8EB7630;
     inline constexpr uintptr_t ClassDescriptor_664 = 0x8EB8A30;
     inline constexpr uintptr_t ClassDescriptor_665 = 0x8EB8AF0;
     inline constexpr uintptr_t ClassDescriptor_666 = 0x8EB8B90;
     inline constexpr uintptr_t ClassDescriptor_667 = 0x8EB8F40;
     inline constexpr uintptr_t ClassDescriptor_668 = 0x8EB90E0;
     inline constexpr uintptr_t ClassDescriptor_669 = 0x8EB9220;
     inline constexpr uintptr_t ClassDescriptor_67 = 0x8AAC250;
     inline constexpr uintptr_t ClassDescriptor_670 = 0x8EB9330;
     inline constexpr uintptr_t ClassDescriptor_671 = 0x8F5A1A0;
     inline constexpr uintptr_t ClassDescriptor_672 = 0x8F5CD20;
     inline constexpr uintptr_t ClassDescriptor_673 = 0x8F5D280;
     inline constexpr uintptr_t ClassDescriptor_674 = 0x8F5D630;
     inline constexpr uintptr_t ClassDescriptor_675 = 0x8F5DB80;
     inline constexpr uintptr_t ClassDescriptor_676 = 0x8F5DD40;
     inline constexpr uintptr_t ClassDescriptor_677 = 0x8F5DED0;
     inline constexpr uintptr_t ClassDescriptor_678 = 0x8F5E120;
     inline constexpr uintptr_t ClassDescriptor_679 = 0x8F5E2B0;
     inline constexpr uintptr_t ClassDescriptor_68 = 0x8AADB10;
     inline constexpr uintptr_t ClassDescriptor_680 = 0x8F5E670;
     inline constexpr uintptr_t ClassDescriptor_681 = 0x8F5E8C0;
     inline constexpr uintptr_t ClassDescriptor_682 = 0x8F5ECD0;
     inline constexpr uintptr_t ClassDescriptor_683 = 0x8F5FCD0;
     inline constexpr uintptr_t ClassDescriptor_684 = 0x8F606C0;
     inline constexpr uintptr_t ClassDescriptor_685 = 0x8F61210;
     inline constexpr uintptr_t ClassDescriptor_686 = 0x8F62A80;
     inline constexpr uintptr_t ClassDescriptor_687 = 0x8FC28D0;
     inline constexpr uintptr_t ClassDescriptor_688 = 0x8FC2E00;
     inline constexpr uintptr_t ClassDescriptor_689 = 0x8FC4510;
     inline constexpr uintptr_t ClassDescriptor_69 = 0x8AADE40;
     inline constexpr uintptr_t ClassDescriptor_690 = 0x8FC4780;
     inline constexpr uintptr_t ClassDescriptor_691 = 0x8FC4E40;
     inline constexpr uintptr_t ClassDescriptor_692 = 0x8FC54B0;
     inline constexpr uintptr_t ClassDescriptor_693 = 0x8FC5650;
     inline constexpr uintptr_t ClassDescriptor_694 = 0x8FC57D0;
     inline constexpr uintptr_t ClassDescriptor_695 = 0x8FC59F0;
     inline constexpr uintptr_t ClassDescriptor_696 = 0x92AF3A0;
     inline constexpr uintptr_t ClassDescriptor_697 = 0x92AFF18;
     inline constexpr uintptr_t ClassDescriptor_698 = 0x92B0840;
     inline constexpr uintptr_t ClassDescriptor_699 = 0x92B09D8;
     inline constexpr uintptr_t ClassDescriptor_7 = 0x8A88DF0;
     inline constexpr uintptr_t ClassDescriptor_70 = 0x8AAE080;
     inline constexpr uintptr_t ClassDescriptor_700 = 0x92B0A00;
     inline constexpr uintptr_t ClassDescriptor_701 = 0x92B0B20;
     inline constexpr uintptr_t ClassDescriptor_702 = 0x92B1918;
     inline constexpr uintptr_t ClassDescriptor_703 = 0x92B1ED8;
     inline constexpr uintptr_t ClassDescriptor_704 = 0x92B22F8;
     inline constexpr uintptr_t ClassDescriptor_705 = 0x92B2308;
     inline constexpr uintptr_t ClassDescriptor_706 = 0x92B23D0;
     inline constexpr uintptr_t ClassDescriptor_707 = 0x92B3920;
     inline constexpr uintptr_t ClassDescriptor_708 = 0x92B45C8;
     inline constexpr uintptr_t ClassDescriptor_709 = 0x92B45D8;
     inline constexpr uintptr_t ClassDescriptor_71 = 0x8AAF950;
     inline constexpr uintptr_t ClassDescriptor_710 = 0x92B46A8;
     inline constexpr uintptr_t ClassDescriptor_711 = 0x92B4E40;
     inline constexpr uintptr_t ClassDescriptor_712 = 0x92B51B8;
     inline constexpr uintptr_t ClassDescriptor_713 = 0x92B5400;
     inline constexpr uintptr_t ClassDescriptor_714 = 0x92B5410;
     inline constexpr uintptr_t ClassDescriptor_715 = 0x92B5420;
     inline constexpr uintptr_t ClassDescriptor_716 = 0x92B5480;
     inline constexpr uintptr_t ClassDescriptor_717 = 0x92B5490;
     inline constexpr uintptr_t ClassDescriptor_718 = 0x92B54A8;
     inline constexpr uintptr_t ClassDescriptor_719 = 0x92B54B8;
     inline constexpr uintptr_t ClassDescriptor_72 = 0x8AB2480;
     inline constexpr uintptr_t ClassDescriptor_720 = 0x92B5980;
     inline constexpr uintptr_t ClassDescriptor_721 = 0x92B6BC8;
     inline constexpr uintptr_t ClassDescriptor_722 = 0x92B6BD8;
     inline constexpr uintptr_t ClassDescriptor_723 = 0x92B6BE8;
     inline constexpr uintptr_t ClassDescriptor_724 = 0x92B6D80;
     inline constexpr uintptr_t ClassDescriptor_725 = 0x92B7230;
     inline constexpr uintptr_t ClassDescriptor_726 = 0x92B7240;
     inline constexpr uintptr_t ClassDescriptor_727 = 0x92B72E0;
     inline constexpr uintptr_t ClassDescriptor_728 = 0x92B81E8;
     inline constexpr uintptr_t ClassDescriptor_729 = 0x92B8228;
     inline constexpr uintptr_t ClassDescriptor_73 = 0x8AB2E60;
     inline constexpr uintptr_t ClassDescriptor_730 = 0x92B8410;
     inline constexpr uintptr_t ClassDescriptor_731 = 0x92B84D0;
     inline constexpr uintptr_t ClassDescriptor_732 = 0x92B84F0;
     inline constexpr uintptr_t ClassDescriptor_733 = 0x92B85C0;
     inline constexpr uintptr_t ClassDescriptor_734 = 0x92B87F8;
     inline constexpr uintptr_t ClassDescriptor_735 = 0x92B8808;
     inline constexpr uintptr_t ClassDescriptor_736 = 0x92B8818;
     inline constexpr uintptr_t ClassDescriptor_737 = 0x92B8DA0;
     inline constexpr uintptr_t ClassDescriptor_738 = 0x92B8DD8;
     inline constexpr uintptr_t ClassDescriptor_739 = 0x92B91A8;
     inline constexpr uintptr_t ClassDescriptor_74 = 0x8AB3140;
     inline constexpr uintptr_t ClassDescriptor_740 = 0x92BA470;
     inline constexpr uintptr_t ClassDescriptor_741 = 0x92BA980;
     inline constexpr uintptr_t ClassDescriptor_742 = 0x92BA990;
     inline constexpr uintptr_t ClassDescriptor_743 = 0x92BA9B0;
     inline constexpr uintptr_t ClassDescriptor_744 = 0x92BA9B8;
     inline constexpr uintptr_t ClassDescriptor_745 = 0x92BA9D0;
     inline constexpr uintptr_t ClassDescriptor_746 = 0x92BA9E0;
     inline constexpr uintptr_t ClassDescriptor_747 = 0x92BA9F0;
     inline constexpr uintptr_t ClassDescriptor_748 = 0x92BAA48;
     inline constexpr uintptr_t ClassDescriptor_749 = 0x92BABF0;
     inline constexpr uintptr_t ClassDescriptor_75 = 0x8AB3CE0;
     inline constexpr uintptr_t ClassDescriptor_750 = 0x92BACA0;
     inline constexpr uintptr_t ClassDescriptor_751 = 0x92BACB0;
     inline constexpr uintptr_t ClassDescriptor_752 = 0x92BACB8;
     inline constexpr uintptr_t ClassDescriptor_753 = 0x92BB320;
     inline constexpr uintptr_t ClassDescriptor_754 = 0x92BCB10;
     inline constexpr uintptr_t ClassDescriptor_755 = 0x92BCB40;
     inline constexpr uintptr_t ClassDescriptor_756 = 0x92BCB68;
     inline constexpr uintptr_t ClassDescriptor_757 = 0x92BCB88;
     inline constexpr uintptr_t ClassDescriptor_758 = 0x92BCBA0;
     inline constexpr uintptr_t ClassDescriptor_759 = 0x92BD150;
     inline constexpr uintptr_t ClassDescriptor_76 = 0x8AB4B80;
     inline constexpr uintptr_t ClassDescriptor_760 = 0x92BD260;
     inline constexpr uintptr_t ClassDescriptor_761 = 0x92BD270;
     inline constexpr uintptr_t ClassDescriptor_762 = 0x92BD288;
     inline constexpr uintptr_t ClassDescriptor_763 = 0x92BD2D8;
     inline constexpr uintptr_t ClassDescriptor_764 = 0x92BD930;
     inline constexpr uintptr_t ClassDescriptor_765 = 0x92BDA50;
     inline constexpr uintptr_t ClassDescriptor_766 = 0x92BDD18;
     inline constexpr uintptr_t ClassDescriptor_767 = 0x92BDF98;
     inline constexpr uintptr_t ClassDescriptor_768 = 0x92BE120;
     inline constexpr uintptr_t ClassDescriptor_769 = 0x92BE168;
     inline constexpr uintptr_t ClassDescriptor_77 = 0x8AB65D0;
     inline constexpr uintptr_t ClassDescriptor_770 = 0x92BE408;
     inline constexpr uintptr_t ClassDescriptor_771 = 0x92BE700;
     inline constexpr uintptr_t ClassDescriptor_772 = 0x92BE708;
     inline constexpr uintptr_t ClassDescriptor_773 = 0x92BE720;
     inline constexpr uintptr_t ClassDescriptor_774 = 0x92BE730;
     inline constexpr uintptr_t ClassDescriptor_775 = 0x92BEC08;
     inline constexpr uintptr_t ClassDescriptor_776 = 0x92BEC70;
     inline constexpr uintptr_t ClassDescriptor_777 = 0x92BEF98;
     inline constexpr uintptr_t ClassDescriptor_778 = 0x92BF218;
     inline constexpr uintptr_t ClassDescriptor_779 = 0x92BF778;
     inline constexpr uintptr_t ClassDescriptor_78 = 0x8AB6BA0;
     inline constexpr uintptr_t ClassDescriptor_780 = 0x92BF780;
     inline constexpr uintptr_t ClassDescriptor_781 = 0x92BF798;
     inline constexpr uintptr_t ClassDescriptor_782 = 0x92BF7A8;
     inline constexpr uintptr_t ClassDescriptor_783 = 0x92BF7F0;
     inline constexpr uintptr_t ClassDescriptor_784 = 0x92BF810;
     inline constexpr uintptr_t ClassDescriptor_785 = 0x92BF838;
     inline constexpr uintptr_t ClassDescriptor_786 = 0x92BFB28;
     inline constexpr uintptr_t ClassDescriptor_787 = 0x92BFBF8;
     inline constexpr uintptr_t ClassDescriptor_788 = 0x92BFD78;
     inline constexpr uintptr_t ClassDescriptor_789 = 0x92BFD80;
     inline constexpr uintptr_t ClassDescriptor_79 = 0x8AB7130;
     inline constexpr uintptr_t ClassDescriptor_790 = 0x92BFD98;
     inline constexpr uintptr_t ClassDescriptor_791 = 0x92BFDA8;
     inline constexpr uintptr_t ClassDescriptor_792 = 0x92BFF28;
     inline constexpr uintptr_t ClassDescriptor_793 = 0x92C00B8;
     inline constexpr uintptr_t ClassDescriptor_794 = 0x92C00D8;
     inline constexpr uintptr_t ClassDescriptor_795 = 0x92C04B0;
     inline constexpr uintptr_t ClassDescriptor_796 = 0x92C04D0;
     inline constexpr uintptr_t ClassDescriptor_797 = 0x92C0CA8;
     inline constexpr uintptr_t ClassDescriptor_798 = 0x92C10F0;
     inline constexpr uintptr_t ClassDescriptor_799 = 0x92C1110;
     inline constexpr uintptr_t ClassDescriptor_8 = 0x8A891F0;
     inline constexpr uintptr_t ClassDescriptor_80 = 0x8AB7DF0;
     inline constexpr uintptr_t ClassDescriptor_800 = 0x92C11D0;
     inline constexpr uintptr_t ClassDescriptor_801 = 0x92C12A0;
     inline constexpr uintptr_t ClassDescriptor_802 = 0x92C15E0;
     inline constexpr uintptr_t ClassDescriptor_803 = 0x92C1A70;
     inline constexpr uintptr_t ClassDescriptor_804 = 0x92C1A98;
     inline constexpr uintptr_t ClassDescriptor_805 = 0x92C1AB0;
     inline constexpr uintptr_t ClassDescriptor_806 = 0x92C1AD0;
     inline constexpr uintptr_t ClassDescriptor_807 = 0x92C2110;
     inline constexpr uintptr_t ClassDescriptor_808 = 0x92C5010;
     inline constexpr uintptr_t ClassDescriptor_809 = 0x92C5158;
     inline constexpr uintptr_t ClassDescriptor_81 = 0x8AB9140;
     inline constexpr uintptr_t ClassDescriptor_810 = 0x92C5288;
     inline constexpr uintptr_t ClassDescriptor_811 = 0x92C52E0;
     inline constexpr uintptr_t ClassDescriptor_812 = 0x92C53D8;
     inline constexpr uintptr_t ClassDescriptor_813 = 0x92C5C00;
     inline constexpr uintptr_t ClassDescriptor_814 = 0x92C5E40;
     inline constexpr uintptr_t ClassDescriptor_815 = 0x92C6328;
     inline constexpr uintptr_t ClassDescriptor_816 = 0x92C6418;
     inline constexpr uintptr_t ClassDescriptor_817 = 0x92C64E8;
     inline constexpr uintptr_t ClassDescriptor_818 = 0x92C64F0;
     inline constexpr uintptr_t ClassDescriptor_819 = 0x92C65B8;
     inline constexpr uintptr_t ClassDescriptor_82 = 0x8ABBE30;
     inline constexpr uintptr_t ClassDescriptor_820 = 0x92C6798;
     inline constexpr uintptr_t ClassDescriptor_821 = 0x92C67A0;
     inline constexpr uintptr_t ClassDescriptor_822 = 0x92C67B0;
     inline constexpr uintptr_t ClassDescriptor_823 = 0x92C67C0;
     inline constexpr uintptr_t ClassDescriptor_824 = 0x92C69C8;
     inline constexpr uintptr_t ClassDescriptor_825 = 0x92C69F8;
     inline constexpr uintptr_t ClassDescriptor_826 = 0x92C6B38;
     inline constexpr uintptr_t ClassDescriptor_827 = 0x92C6C40;
     inline constexpr uintptr_t ClassDescriptor_828 = 0x92C6C50;
     inline constexpr uintptr_t ClassDescriptor_829 = 0x92C6CD0;
     inline constexpr uintptr_t ClassDescriptor_83 = 0x8ABC150;
     inline constexpr uintptr_t ClassDescriptor_830 = 0x92C7278;
     inline constexpr uintptr_t ClassDescriptor_831 = 0x92C72A8;
     inline constexpr uintptr_t ClassDescriptor_832 = 0x92C72C8;
     inline constexpr uintptr_t ClassDescriptor_833 = 0x92C7460;
     inline constexpr uintptr_t ClassDescriptor_834 = 0x92C7570;
     inline constexpr uintptr_t ClassDescriptor_835 = 0x92C7590;
     inline constexpr uintptr_t ClassDescriptor_836 = 0x92C8FC8;
     inline constexpr uintptr_t ClassDescriptor_837 = 0x92C9688;
     inline constexpr uintptr_t ClassDescriptor_838 = 0x92C96B8;
     inline constexpr uintptr_t ClassDescriptor_839 = 0x92C97B0;
     inline constexpr uintptr_t ClassDescriptor_84 = 0x8ABC720;
     inline constexpr uintptr_t ClassDescriptor_840 = 0x92C97C0;
     inline constexpr uintptr_t ClassDescriptor_841 = 0x92C98B0;
     inline constexpr uintptr_t ClassDescriptor_842 = 0x92CA368;
     inline constexpr uintptr_t ClassDescriptor_843 = 0x92CAA80;
     inline constexpr uintptr_t ClassDescriptor_844 = 0x92CAAA0;
     inline constexpr uintptr_t ClassDescriptor_845 = 0x92CCBC8;
     inline constexpr uintptr_t ClassDescriptor_846 = 0x92CEB08;
     inline constexpr uintptr_t ClassDescriptor_847 = 0x92D0330;
     inline constexpr uintptr_t ClassDescriptor_848 = 0x92D04D0;
     inline constexpr uintptr_t ClassDescriptor_849 = 0x92D04F8;
     inline constexpr uintptr_t ClassDescriptor_85 = 0x8ABD120;
     inline constexpr uintptr_t ClassDescriptor_850 = 0x92D0538;
     inline constexpr uintptr_t ClassDescriptor_851 = 0x92D2510;
     inline constexpr uintptr_t ClassDescriptor_852 = 0x937F4E8;
     inline constexpr uintptr_t ClassDescriptor_86 = 0x8ABDD90;
     inline constexpr uintptr_t ClassDescriptor_87 = 0x8ABED40;
     inline constexpr uintptr_t ClassDescriptor_88 = 0x8AC4810;
     inline constexpr uintptr_t ClassDescriptor_89 = 0x8AC9490;
     inline constexpr uintptr_t ClassDescriptor_9 = 0x8A89480;
     inline constexpr uintptr_t ClassDescriptor_90 = 0x8ACA520;
     inline constexpr uintptr_t ClassDescriptor_91 = 0x8ACA860;
     inline constexpr uintptr_t ClassDescriptor_92 = 0x8ACB750;
     inline constexpr uintptr_t ClassDescriptor_93 = 0x8ACB850;
     inline constexpr uintptr_t ClassDescriptor_94 = 0x8ACBD10;
     inline constexpr uintptr_t ClassDescriptor_95 = 0x8ACF5D0;
     inline constexpr uintptr_t ClassDescriptor_96 = 0x8ACF840;
     inline constexpr uintptr_t ClassDescriptor_97 = 0x8AD07C0;
     inline constexpr uintptr_t ClassDescriptor_98 = 0x8AD0960;
     inline constexpr uintptr_t ClassDescriptor_99 = 0x8AD3070;
     inline constexpr uintptr_t ClientAnimatorThrottlingMode_ = 0x8B2A860;
     inline constexpr uintptr_t ClientBackgrounded = 0x86D2D40;
     inline constexpr uintptr_t ClientCaptureMetadata = 0x86C6228;
     inline constexpr uintptr_t ClientCaptureMetadata_ClientUiState = 0x86C6010;
     inline constexpr uintptr_t ClientCaptureMetadata_Rm3CadenceExperiment = 0x86C6110;
     inline constexpr uintptr_t ClientEnvelope = 0x8721128;
     inline constexpr uintptr_t ClientEnvelope_V1 = 0x8721228;
     inline constexpr uintptr_t ClientForegrounded = 0x86D26E0;
     inline constexpr uintptr_t ClientHello = 0x8721330;
     inline constexpr uintptr_t ClientHint = 0x870C8B8;
     inline constexpr uintptr_t ClientInfo = 0x871F108;
     inline constexpr uintptr_t ClientLatency = 0x870C808;
     inline constexpr uintptr_t ClientMediaConfigs = 0x8720448;
     inline constexpr uintptr_t ClientMidMap = 0x87204A8;
     inline constexpr uintptr_t ClientQoSImplWindows = 0x8772C20;
     inline constexpr uintptr_t ClientSessionTracker_ = 0x8C0FF58;
     inline constexpr uintptr_t ClientSessionTracker__10 = 0x8C19198;
     inline constexpr uintptr_t ClientSessionTracker__100 = 0x8C19F18;
     inline constexpr uintptr_t ClientSessionTracker__101 = 0x8C19F38;
     inline constexpr uintptr_t ClientSessionTracker__102 = 0x8C19F88;
     inline constexpr uintptr_t ClientSessionTracker__103 = 0x8C19F98;
     inline constexpr uintptr_t ClientSessionTracker__104 = 0x8C19FA8;
     inline constexpr uintptr_t ClientSessionTracker__105 = 0x8C19FB8;
     inline constexpr uintptr_t ClientSessionTracker__106 = 0x8C19FE8;
     inline constexpr uintptr_t ClientSessionTracker__107 = 0x8C19FF8;
     inline constexpr uintptr_t ClientSessionTracker__108 = 0x8C1A0D8;
     inline constexpr uintptr_t ClientSessionTracker__109 = 0x8C1A118;
     inline constexpr uintptr_t ClientSessionTracker__11 = 0x8C19208;
     inline constexpr uintptr_t ClientSessionTracker__110 = 0x8C1A128;
     inline constexpr uintptr_t ClientSessionTracker__111 = 0x8EB4438;
     inline constexpr uintptr_t ClientSessionTracker__112 = 0x8EB4448;
     inline constexpr uintptr_t ClientSessionTracker__113 = 0x8EB4478;
     inline constexpr uintptr_t ClientSessionTracker__114 = 0x8EB4488;
     inline constexpr uintptr_t ClientSessionTracker__115 = 0x8EB4498;
     inline constexpr uintptr_t ClientSessionTracker__116 = 0x8EB44A8;
     inline constexpr uintptr_t ClientSessionTracker__117 = 0x8EB44B8;
     inline constexpr uintptr_t ClientSessionTracker__118 = 0x8EB44C8;
     inline constexpr uintptr_t ClientSessionTracker__12 = 0x8C19218;
     inline constexpr uintptr_t ClientSessionTracker__13 = 0x8C19228;
     inline constexpr uintptr_t ClientSessionTracker__14 = 0x8C19238;
     inline constexpr uintptr_t ClientSessionTracker__15 = 0x8C19248;
     inline constexpr uintptr_t ClientSessionTracker__16 = 0x8C19258;
     inline constexpr uintptr_t ClientSessionTracker__17 = 0x8C19268;
     inline constexpr uintptr_t ClientSessionTracker__18 = 0x8C19278;
     inline constexpr uintptr_t ClientSessionTracker__19 = 0x8C19288;
     inline constexpr uintptr_t ClientSessionTracker__2 = 0x8C18F88;
     inline constexpr uintptr_t ClientSessionTracker__20 = 0x8C19298;
     inline constexpr uintptr_t ClientSessionTracker__21 = 0x8C192A8;
     inline constexpr uintptr_t ClientSessionTracker__22 = 0x8C192B8;
     inline constexpr uintptr_t ClientSessionTracker__23 = 0x8C192C8;
     inline constexpr uintptr_t ClientSessionTracker__24 = 0x8C19368;
     inline constexpr uintptr_t ClientSessionTracker__25 = 0x8C19378;
     inline constexpr uintptr_t ClientSessionTracker__26 = 0x8C193C8;
     inline constexpr uintptr_t ClientSessionTracker__27 = 0x8C193F8;
     inline constexpr uintptr_t ClientSessionTracker__28 = 0x8C19408;
     inline constexpr uintptr_t ClientSessionTracker__29 = 0x8C19418;
     inline constexpr uintptr_t ClientSessionTracker__3 = 0x8C19108;
     inline constexpr uintptr_t ClientSessionTracker__30 = 0x8C19458;
     inline constexpr uintptr_t ClientSessionTracker__31 = 0x8C19478;
     inline constexpr uintptr_t ClientSessionTracker__32 = 0x8C19488;
     inline constexpr uintptr_t ClientSessionTracker__33 = 0x8C19538;
     inline constexpr uintptr_t ClientSessionTracker__34 = 0x8C19548;
     inline constexpr uintptr_t ClientSessionTracker__35 = 0x8C19558;
     inline constexpr uintptr_t ClientSessionTracker__36 = 0x8C19568;
     inline constexpr uintptr_t ClientSessionTracker__37 = 0x8C19578;
     inline constexpr uintptr_t ClientSessionTracker__38 = 0x8C195B8;
     inline constexpr uintptr_t ClientSessionTracker__39 = 0x8C195E8;
     inline constexpr uintptr_t ClientSessionTracker__4 = 0x8C19118;
     inline constexpr uintptr_t ClientSessionTracker__40 = 0x8C195F8;
     inline constexpr uintptr_t ClientSessionTracker__41 = 0x8C19658;
     inline constexpr uintptr_t ClientSessionTracker__42 = 0x8C19668;
     inline constexpr uintptr_t ClientSessionTracker__43 = 0x8C196B8;
     inline constexpr uintptr_t ClientSessionTracker__44 = 0x8C198A8;
     inline constexpr uintptr_t ClientSessionTracker__45 = 0x8C198B8;
     inline constexpr uintptr_t ClientSessionTracker__46 = 0x8C198C8;
     inline constexpr uintptr_t ClientSessionTracker__47 = 0x8C19908;
     inline constexpr uintptr_t ClientSessionTracker__48 = 0x8C19918;
     inline constexpr uintptr_t ClientSessionTracker__49 = 0x8C19928;
     inline constexpr uintptr_t ClientSessionTracker__5 = 0x8C19128;
     inline constexpr uintptr_t ClientSessionTracker__50 = 0x8C19938;
     inline constexpr uintptr_t ClientSessionTracker__51 = 0x8C19978;
     inline constexpr uintptr_t ClientSessionTracker__52 = 0x8C19988;
     inline constexpr uintptr_t ClientSessionTracker__53 = 0x8C199A8;
     inline constexpr uintptr_t ClientSessionTracker__54 = 0x8C199B8;
     inline constexpr uintptr_t ClientSessionTracker__55 = 0x8C19A18;
     inline constexpr uintptr_t ClientSessionTracker__56 = 0x8C19A28;
     inline constexpr uintptr_t ClientSessionTracker__57 = 0x8C19A48;
     inline constexpr uintptr_t ClientSessionTracker__58 = 0x8C19A58;
     inline constexpr uintptr_t ClientSessionTracker__59 = 0x8C19B78;
     inline constexpr uintptr_t ClientSessionTracker__6 = 0x8C19138;
     inline constexpr uintptr_t ClientSessionTracker__60 = 0x8C19C78;
     inline constexpr uintptr_t ClientSessionTracker__61 = 0x8C19D08;
     inline constexpr uintptr_t ClientSessionTracker__62 = 0x8C19E48;
     inline constexpr uintptr_t ClientSessionTracker__63 = 0x8C19E58;
     inline constexpr uintptr_t ClientSessionTracker__64 = 0x8C19E68;
     inline constexpr uintptr_t ClientSessionTracker__65 = 0x8C19E98;
     inline constexpr uintptr_t ClientSessionTracker__66 = 0x8C19EA8;
     inline constexpr uintptr_t ClientSessionTracker__67 = 0x8C19EB8;
     inline constexpr uintptr_t ClientSessionTracker__68 = 0x8C19EF8;
     inline constexpr uintptr_t ClientSessionTracker__69 = 0x8C19F28;
     inline constexpr uintptr_t ClientSessionTracker__7 = 0x8C19168;
     inline constexpr uintptr_t ClientSessionTracker__70 = 0x8C19F48;
     inline constexpr uintptr_t ClientSessionTracker__71 = 0x8C19F68;
     inline constexpr uintptr_t ClientSessionTracker__72 = 0x8C19F78;
     inline constexpr uintptr_t ClientSessionTracker__73 = 0x8C19FD8;
     inline constexpr uintptr_t ClientSessionTracker__74 = 0x8C1A008;
     inline constexpr uintptr_t ClientSessionTracker__75 = 0x8C1A018;
     inline constexpr uintptr_t ClientSessionTracker__76 = 0x8C1A138;
     inline constexpr uintptr_t ClientSessionTracker__77 = 0x8C19CE8;
     inline constexpr uintptr_t ClientSessionTracker__78 = 0x8C19D18;
     inline constexpr uintptr_t ClientSessionTracker__79 = 0x8C19D28;
     inline constexpr uintptr_t ClientSessionTracker__8 = 0x8C19178;
     inline constexpr uintptr_t ClientSessionTracker__80 = 0x8C19D38;
     inline constexpr uintptr_t ClientSessionTracker__81 = 0x8C19D58;
     inline constexpr uintptr_t ClientSessionTracker__82 = 0x8C19D68;
     inline constexpr uintptr_t ClientSessionTracker__83 = 0x8C19D78;
     inline constexpr uintptr_t ClientSessionTracker__84 = 0x8C19D88;
     inline constexpr uintptr_t ClientSessionTracker__85 = 0x8C19D98;
     inline constexpr uintptr_t ClientSessionTracker__86 = 0x8C19DA8;
     inline constexpr uintptr_t ClientSessionTracker__87 = 0x8C19DB8;
     inline constexpr uintptr_t ClientSessionTracker__88 = 0x8C19DC8;
     inline constexpr uintptr_t ClientSessionTracker__89 = 0x8C19DF8;
     inline constexpr uintptr_t ClientSessionTracker__9 = 0x8C19188;
     inline constexpr uintptr_t ClientSessionTracker__90 = 0x8C19E08;
     inline constexpr uintptr_t ClientSessionTracker__91 = 0x8C19E18;
     inline constexpr uintptr_t ClientSessionTracker__92 = 0x8C19E28;
     inline constexpr uintptr_t ClientSessionTracker__93 = 0x8C19E38;
     inline constexpr uintptr_t ClientSessionTracker__94 = 0x8C19E78;
     inline constexpr uintptr_t ClientSessionTracker__95 = 0x8C19E88;
     inline constexpr uintptr_t ClientSessionTracker__96 = 0x8C19EC8;
     inline constexpr uintptr_t ClientSessionTracker__97 = 0x8C19ED8;
     inline constexpr uintptr_t ClientSessionTracker__98 = 0x8C19EE8;
     inline constexpr uintptr_t ClientSessionTracker__99 = 0x8C19F08;
     inline constexpr uintptr_t Client_ = 0x936CB28;
     inline constexpr uintptr_t CloseReason_ = 0x93E2D60;
     inline constexpr uintptr_t CloudClientMessage = 0x86D1FE8;
     inline constexpr uintptr_t Cluster = 0x8717F28;
     inline constexpr uintptr_t Cluster_Func = 0x8718088;
     inline constexpr uintptr_t Cluster_Pipeline = 0x8717A88;
     inline constexpr uintptr_t Cluster_Signature = 0x8717B58;
     inline constexpr uintptr_t Cluster_Template = 0x8717E20;
     inline constexpr uintptr_t CollisionFidelity_ = 0x8AD5310;
     inline constexpr uintptr_t CollisionType_ = 0x8BCE2C0;
     inline constexpr uintptr_t Color3 = 0x86C1AA0;
     inline constexpr uintptr_t CommandPermission_ = 0x9362468;
     inline constexpr uintptr_t CompareRevisionsRequest = 0x871A0A0;
     inline constexpr uintptr_t CompareRevisionsResponse = 0x871A438;
     inline constexpr uintptr_t CompatibilityOptions = 0x87145F0;
     inline constexpr uintptr_t CompositeValueCurveType_ = 0x8A97F50;
     inline constexpr uintptr_t CompressedColorBuffer = 0x86C1E68;
     inline constexpr uintptr_t CompressedDepthBuffer = 0x86C24E0;
     inline constexpr uintptr_t CompressedInstanceList = 0x86C21B0;
     inline constexpr uintptr_t CompressionAlgorithm_ = 0x9330498;
     inline constexpr uintptr_t ComputerCameraMovementMode_ = 0x8B37740;
     inline constexpr uintptr_t ComputerMovementMode_ = 0x8B378F0;
     inline constexpr uintptr_t Config = 0x8717BD0;
     inline constexpr uintptr_t ConfigSnapshotErrorState_ = 0x8B86C30;
     inline constexpr uintptr_t ConnectBlob = 0x871F578;
     inline constexpr uintptr_t ConnectBlob_V1 = 0x871F210;
     inline constexpr uintptr_t ConnectionError_ = 0x93EAD90;
     inline constexpr uintptr_t ConnectionState_ = 0x9330710;
     inline constexpr uintptr_t ConnectivityProtocol = 0x94524E8;
     inline constexpr uintptr_t ConnectivityProtocol_ = 0x94524F0;
     inline constexpr uintptr_t ContentExportFormat_ = 0x9330780;
     inline constexpr uintptr_t ContentExportIssue_ = 0x93307F8;
     inline constexpr uintptr_t ContentSourceType_ = 0x938F528;
     inline constexpr uintptr_t ContextActionPriority_ = 0x9330950;
     inline constexpr uintptr_t ContextActionResult_ = 0x93309F8;
     inline constexpr uintptr_t ControlMode_ = 0x8B379D0;
     inline constexpr uintptr_t ControlPath_ = 0x944E060;
     inline constexpr uintptr_t CookieStorage = 0x93E4A30;
     inline constexpr uintptr_t CookieStorage__ = 0x8FC4970;
     inline constexpr uintptr_t CoordinateFrame = 0x86C15C0;
     inline constexpr uintptr_t CoreGlobalBasicSettings = 0x92CA5B0;
     inline constexpr uintptr_t CoreGuiType_ = 0x92E66D0;
     inline constexpr uintptr_t CppFeatures = 0x86C53E0;
     inline constexpr uintptr_t CrashReportProtocolApp = 0x8A85848;
     inline constexpr uintptr_t CreateAssetResult_ = 0x9330AD8;
     inline constexpr uintptr_t CreateConfigRequest = 0x87187E0;
     inline constexpr uintptr_t CreateConfigResponse = 0x8718A90;
     inline constexpr uintptr_t CreateContentResult_ = 0x9330BC0;
     inline constexpr uintptr_t CreateEnvironmentRequest = 0x8718F48;
     inline constexpr uintptr_t CreateEnvironmentResponse = 0x8718DC8;
     inline constexpr uintptr_t CreateOutfitFailure_ = 0x93624D8;
     inline constexpr uintptr_t CreateSourceRequest = 0x87164D0;
     inline constexpr uintptr_t CreateSourceResponse = 0x8716538;
     inline constexpr uintptr_t CreatorTypeFilter_ = 0x9330CE0;
     inline constexpr uintptr_t Credentials = 0x871F3E8;
     inline constexpr uintptr_t CurrencyType_ = 0x9330D88;
     inline constexpr uintptr_t CursorVisibility = 0x86D2EC8;
     inline constexpr uintptr_t CustomCameraMode_ = 0x8B374C0;
     inline constexpr uintptr_t CustomHttpPattern = 0x8716CA8;
     inline constexpr uintptr_t D_00_ = 0x8AD8C00;
     inline constexpr uintptr_t DataModelChangeType_ = 0x93E2000;
     inline constexpr uintptr_t DataModelCreatorType_ = 0x8EB4E90;
     inline constexpr uintptr_t DataModelEmptySerialize = 0x8EB4510;
     inline constexpr uintptr_t DataModelEmptySerialize_ = 0x8EB4518;
     inline constexpr uintptr_t DataModelExtractorFileType_ = 0x92F7830;
     inline constexpr uintptr_t DataModelOptions = 0x8715288;
     inline constexpr uintptr_t DataModelPatchManager_ = 0x9371670;
     inline constexpr uintptr_t DataModel____int64_ = 0x8EB5340;
     inline constexpr uintptr_t DataModel__int_ = 0x8722CE8;
     inline constexpr uintptr_t DataStoreRequestType_ = 0x9330ED8;
     inline constexpr uintptr_t DataVolumeOptions = 0x8715718;
     inline constexpr uintptr_t DatabaseTable = 0x8715198;
     inline constexpr uintptr_t DebugBlockUser = 0x86D34A8;
     inline constexpr uintptr_t DebugBreakModeType_ = 0x9362580;
     inline constexpr uintptr_t DebugMuteUser = 0x86D35A8;
     inline constexpr uintptr_t DebugSelfMute = 0x86D39D0;
     inline constexpr uintptr_t DebugSelfUnmute = 0x86D3508;
     inline constexpr uintptr_t DebugSessionInfo = 0x86D1768;
     inline constexpr uintptr_t DebugSettings = 0x8B43560;
     inline constexpr uintptr_t DebugUnblockUser = 0x86D3A20;
     inline constexpr uintptr_t DebugUnmuteUser = 0x86D36A8;
     inline constexpr uintptr_t DebuggerBreakpoint__int_ = 0x8723400;
     inline constexpr uintptr_t DebuggerResumeType_ = 0x9362630;
     inline constexpr uintptr_t DefaultMediaPickerProtocol = 0x92AF040;
     inline constexpr uintptr_t DeleteConfigRequest = 0x8718730;
     inline constexpr uintptr_t DeleteConfigResponse = 0x87186E0;
     inline constexpr uintptr_t DeleteEnvironmentRequest = 0x8718AF8;
     inline constexpr uintptr_t DeleteEnvironmentResponse = 0x8718BD8;
     inline constexpr uintptr_t DeleteSourceRequest = 0x8716180;
     inline constexpr uintptr_t DeleteSourceResponse = 0x8716238;
     inline constexpr uintptr_t DepthBuffer = 0x86C2458;
     inline constexpr uintptr_t DepthBufferMetadata = 0x86C22E8;
     inline constexpr uintptr_t DescriptorProto = 0x86C42F0;
     inline constexpr uintptr_t DescriptorProto_ExtensionRange = 0x86C3770;
     inline constexpr uintptr_t DescriptorProto_ReservedRange = 0x86C41B8;
     inline constexpr uintptr_t DesignFoundationsCore = 0x92D0CC8;
     inline constexpr uintptr_t DesktopExternalIdentity = 0x9287050;
     inline constexpr uintptr_t DesktopExternalIdentity_ = 0x9287058;
     inline constexpr uintptr_t DeveloperCameraOcclusionMode_ = 0x8B19630;
     inline constexpr uintptr_t DeveloperComputerCameraMovementMode_ = 0x8B19710;
     inline constexpr uintptr_t DeveloperComputerMovementMode_ = 0x8B197F0;
     inline constexpr uintptr_t DeveloperTag_ = 0x93314F8;
     inline constexpr uintptr_t DeveloperTouchCameraMovementMode_ = 0x8B198D0;
     inline constexpr uintptr_t DeveloperTouchMovementMode_ = 0x8B199B0;
     inline constexpr uintptr_t DeviceBattery = 0x87216D8;
     inline constexpr uintptr_t DeviceDisplayHandler = 0x92CDCB8;
     inline constexpr uintptr_t DeviceFeatureType_ = 0x9362718;
     inline constexpr uintptr_t DeviceForm_ = 0x936C2B8;
     inline constexpr uintptr_t DeviceInfo = 0x87217A0;
     inline constexpr uintptr_t DeviceLatencies = 0x8721738;
     inline constexpr uintptr_t DeviceLatencies_Latency = 0x87215B0;
     inline constexpr uintptr_t DeviceLevelEnum_ = 0x9331CA0;
     inline constexpr uintptr_t DeviceMemory = 0x8721660;
     inline constexpr uintptr_t DeviceOs = 0x86C5CA0;
     inline constexpr uintptr_t DeviceSimulatorScalingMode_ = 0x9362790;
     inline constexpr uintptr_t DeviceState = 0x87218B8;
     inline constexpr uintptr_t DeviceTypeEnum_ = 0x9331D48;
     inline constexpr uintptr_t DialogBehaviorType_ = 0x8B81C20;
     inline constexpr uintptr_t DialogPurpose_ = 0x8B81D00;
     inline constexpr uintptr_t DialogTone_ = 0x8B81DE0;
     inline constexpr uintptr_t Diff = 0x87177D0;
     inline constexpr uintptr_t Diff_Operation = 0x87178C8;
     inline constexpr uintptr_t DigitsSide_ = 0x8A95C60;
     inline constexpr uintptr_t DiscardingDataCollector = 0x8731FF8;
     inline constexpr uintptr_t Disconnect = 0x86D2A00;
     inline constexpr uintptr_t DiscountType_ = 0x9332020;
     inline constexpr uintptr_t DisplayScalingMode_ = 0x8AC34C0;
     inline constexpr uintptr_t DisplaySize_ = 0x8AB3850;
     inline constexpr uintptr_t DistanceAttenuationMode_ = 0x8BAC680;
     inline constexpr uintptr_t DomainType_ = 0x9377FF8;
     inline constexpr uintptr_t DominantAxis_ = 0x8AABB40;
     inline constexpr uintptr_t DoubleConstrainedValue__double_ = 0x87230E8;
     inline constexpr uintptr_t DoubleValue = 0x86C2BE8;
     inline constexpr uintptr_t DragDetectorDragStyle_ = 0x8B7F820;
     inline constexpr uintptr_t DragDetectorPermissionPolicy_ = 0x8B7FC50;
     inline constexpr uintptr_t DragDetectorResponseStyle_ = 0x8B7F9D0;
     inline constexpr uintptr_t DraggingScrollBar_ = 0x8AB6390;
     inline constexpr uintptr_t Duration = 0x8720A50;
     inline constexpr uintptr_t DurationLogger_ = 0x938DCC0;
     inline constexpr uintptr_t EBAAEBVContent_ = 0x8B987B8;
     inline constexpr uintptr_t EBAAEBVCoordinateFrame_ = 0x8B2ECB8;
     inline constexpr uintptr_t EBAAEBVVector3_ = 0x8BCCAF8;
     inline constexpr uintptr_t EBAHXZP8123_ = 0x8C0CCC8;
     inline constexpr uintptr_t EBAHXZP8123__2 = 0x8C0CD98;
     inline constexpr uintptr_t EBAHXZP812_ = 0x8BB1468;
     inline constexpr uintptr_t EBAHXZP812__10 = 0x8AC8188;
     inline constexpr uintptr_t EBAHXZP812__11 = 0x8AC8258;
     inline constexpr uintptr_t EBAHXZP812__2 = 0x8B29718;
     inline constexpr uintptr_t EBAHXZP812__3 = 0x8B298C8;
     inline constexpr uintptr_t EBAHXZP812__4 = 0x8B2C3A8;
     inline constexpr uintptr_t EBAHXZP812__5 = 0x8B36E88;
     inline constexpr uintptr_t EBAHXZP812__6 = 0x8B381A8;
     inline constexpr uintptr_t EBAHXZP812__7 = 0x8B38278;
     inline constexpr uintptr_t EBAHXZP812__8 = 0x8AC7FE8;
     inline constexpr uintptr_t EBAHXZP812__9 = 0x8AC80B8;
     inline constexpr uintptr_t EBAHXZP81_ = 0x8EB9478;
     inline constexpr uintptr_t EBAHXZP81__2 = 0x8EB9A58;
     inline constexpr uintptr_t EBAHXZ_ = 0x8B4A068;
     inline constexpr uintptr_t EBAHXZ__10 = 0x8B4AFD8;
     inline constexpr uintptr_t EBAHXZ__11 = 0x8B4B0A8;
     inline constexpr uintptr_t EBAHXZ__12 = 0x8B4B178;
     inline constexpr uintptr_t EBAHXZ__2 = 0x8B4A2D8;
     inline constexpr uintptr_t EBAHXZ__3 = 0x8B4A478;
     inline constexpr uintptr_t EBAHXZ__4 = 0x8B4A6E8;
     inline constexpr uintptr_t EBAHXZ__5 = 0x8B4ABC8;
     inline constexpr uintptr_t EBAHXZ__6 = 0x8B4AC98;
     inline constexpr uintptr_t EBAHXZ__7 = 0x8B4AD68;
     inline constexpr uintptr_t EBAHXZ__8 = 0x8B4AE38;
     inline constexpr uintptr_t EBAHXZ__9 = 0x8B4AF08;
     inline constexpr uintptr_t EBAMXZP8123_ = 0x8C0D888;
     inline constexpr uintptr_t EBAMXZP8123__10 = 0x8B9ED88;
     inline constexpr uintptr_t EBAMXZP8123__11 = 0x8BA57C8;
     inline constexpr uintptr_t EBAMXZP8123__12 = 0x8BA5898;
     inline constexpr uintptr_t EBAMXZP8123__2 = 0x8C0DA28;
     inline constexpr uintptr_t EBAMXZP8123__3 = 0x8B9C968;
     inline constexpr uintptr_t EBAMXZP8123__4 = 0x8B9E7D8;
     inline constexpr uintptr_t EBAMXZP8123__5 = 0x8B9E978;
     inline constexpr uintptr_t EBAMXZP8123__6 = 0x8B9EA48;
     inline constexpr uintptr_t EBAMXZP8123__7 = 0x8B9EB18;
     inline constexpr uintptr_t EBAMXZP8123__8 = 0x8B9EBE8;
     inline constexpr uintptr_t EBAMXZP8123__9 = 0x8B9ECB8;
     inline constexpr uintptr_t EBAMXZP812_ = 0x8BB0F98;
     inline constexpr uintptr_t EBAMXZP812__10 = 0x8B64BE8;
     inline constexpr uintptr_t EBAMXZP812__11 = 0x8B64CB8;
     inline constexpr uintptr_t EBAMXZP812__12 = 0x8A8F9E8;
     inline constexpr uintptr_t EBAMXZP812__13 = 0x8A8FE08;
     inline constexpr uintptr_t EBAMXZP812__14 = 0x8A90218;
     inline constexpr uintptr_t EBAMXZP812__15 = 0x8A90628;
     inline constexpr uintptr_t EBAMXZP812__16 = 0x8A90A38;
     inline constexpr uintptr_t EBAMXZP812__17 = 0x8A90E48;
     inline constexpr uintptr_t EBAMXZP812__18 = 0x8A91258;
     inline constexpr uintptr_t EBAMXZP812__19 = 0x8A91668;
     inline constexpr uintptr_t EBAMXZP812__2 = 0x8BB2188;
     inline constexpr uintptr_t EBAMXZP812__20 = 0x8A91A78;
     inline constexpr uintptr_t EBAMXZP812__21 = 0x8A91E88;
     inline constexpr uintptr_t EBAMXZP812__22 = 0x8A92298;
     inline constexpr uintptr_t EBAMXZP812__23 = 0x8BD5938;
     inline constexpr uintptr_t EBAMXZP812__24 = 0x8BD5A08;
     inline constexpr uintptr_t EBAMXZP812__25 = 0x8BD5AD8;
     inline constexpr uintptr_t EBAMXZP812__26 = 0x8BD5BA8;
     inline constexpr uintptr_t EBAMXZP812__27 = 0x8BD5C78;
     inline constexpr uintptr_t EBAMXZP812__28 = 0x8BD5D48;
     inline constexpr uintptr_t EBAMXZP812__29 = 0x8BD5E18;
     inline constexpr uintptr_t EBAMXZP812__3 = 0x8BB2258;
     inline constexpr uintptr_t EBAMXZP812__30 = 0x8BD5EE8;
     inline constexpr uintptr_t EBAMXZP812__31 = 0x8BD5FB8;
     inline constexpr uintptr_t EBAMXZP812__32 = 0x8BD6088;
     inline constexpr uintptr_t EBAMXZP812__33 = 0x8BD6158;
     inline constexpr uintptr_t EBAMXZP812__34 = 0x8BD6228;
     inline constexpr uintptr_t EBAMXZP812__35 = 0x8BD62F8;
     inline constexpr uintptr_t EBAMXZP812__36 = 0x8BD63C8;
     inline constexpr uintptr_t EBAMXZP812__37 = 0x8BD6498;
     inline constexpr uintptr_t EBAMXZP812__38 = 0x8BD6568;
     inline constexpr uintptr_t EBAMXZP812__39 = 0x8BD6638;
     inline constexpr uintptr_t EBAMXZP812__4 = 0x8B2A618;
     inline constexpr uintptr_t EBAMXZP812__40 = 0x8BD6708;
     inline constexpr uintptr_t EBAMXZP812__41 = 0x8BD67D8;
     inline constexpr uintptr_t EBAMXZP812__42 = 0x8BD68A8;
     inline constexpr uintptr_t EBAMXZP812__43 = 0x8BD6978;
     inline constexpr uintptr_t EBAMXZP812__44 = 0x8BD6A48;
     inline constexpr uintptr_t EBAMXZP812__45 = 0x8BD6B18;
     inline constexpr uintptr_t EBAMXZP812__46 = 0x8BD6BE8;
     inline constexpr uintptr_t EBAMXZP812__47 = 0x8BD6CB8;
     inline constexpr uintptr_t EBAMXZP812__48 = 0x8BD6D88;
     inline constexpr uintptr_t EBAMXZP812__49 = 0x8BD6E58;
     inline constexpr uintptr_t EBAMXZP812__5 = 0x8AD4618;
     inline constexpr uintptr_t EBAMXZP812__50 = 0x8BD6F28;
     inline constexpr uintptr_t EBAMXZP812__6 = 0x8B35FE8;
     inline constexpr uintptr_t EBAMXZP812__7 = 0x8B363F8;
     inline constexpr uintptr_t EBAMXZP812__8 = 0x8B369A8;
     inline constexpr uintptr_t EBAMXZP812__9 = 0x8B36CE8;
     inline constexpr uintptr_t EBAMXZ_ = 0x8B4A138;
     inline constexpr uintptr_t EBAMXZ__10 = 0x8B4B248;
     inline constexpr uintptr_t EBAMXZ__11 = 0x8B4B318;
     inline constexpr uintptr_t EBAMXZ__2 = 0x8B4A208;
     inline constexpr uintptr_t EBAMXZ__3 = 0x8B4A548;
     inline constexpr uintptr_t EBAMXZ__4 = 0x8B4A618;
     inline constexpr uintptr_t EBAMXZ__5 = 0x8B4A7B8;
     inline constexpr uintptr_t EBAMXZ__6 = 0x8B4A888;
     inline constexpr uintptr_t EBAMXZ__7 = 0x8B4A958;
     inline constexpr uintptr_t EBAMXZ__8 = 0x8B4AA28;
     inline constexpr uintptr_t EBAMXZ__9 = 0x8B4AAF8;
     inline constexpr uintptr_t EBANXZP8123_ = 0x8B9D768;
     inline constexpr uintptr_t EBANXZP8123__2 = 0x8B9DF88;
     inline constexpr uintptr_t EBANXZP812_ = 0x8B29A68;
     inline constexpr uintptr_t EBANXZP812__2 = 0x8B9A7E8;
     inline constexpr uintptr_t EBANXZP812__3 = 0x8B976B8;
     inline constexpr uintptr_t EBANXZP812__4 = 0x8B97788;
     inline constexpr uintptr_t EBANXZP812__5 = 0x8B97858;
     inline constexpr uintptr_t EBANXZ_ = 0x8B9D698;
     inline constexpr uintptr_t EBANXZ__2 = 0x8B9E058;
     inline constexpr uintptr_t EBAPEAVAnimation_ = 0x8A9D9B0;
     inline constexpr uintptr_t EBAPEAVBasePart_ = 0x8BF2A80;
     inline constexpr uintptr_t EBAPEAVBasePart__2 = 0x8BF2B50;
     inline constexpr uintptr_t EBAPEAVDataModelSession_ = 0x8BC70E0;
     inline constexpr uintptr_t EBAPEAVGuiObject_ = 0x8AA7330;
     inline constexpr uintptr_t EBAPEAVHumanoid_ = 0x8AD4480;
     inline constexpr uintptr_t EBAPEAVInputBinding_ = 0x8B0A930;
     inline constexpr uintptr_t EBAPEAVInstance_ = 0x8BBBFE0;
     inline constexpr uintptr_t EBAPEAVMegaClusterInstance_ = 0x8B29E80;
     inline constexpr uintptr_t EBAPEAVMultipleDocumentInterfaceInstance_ = 0x8BC0FF0;
     inline constexpr uintptr_t EBAPEAVPlayer_ = 0x8BB8E40;
     inline constexpr uintptr_t EBAPEAVPlayer__2 = 0x8B10B30;
     inline constexpr uintptr_t EBAPEAVPlugin_ = 0x8BC26E0;
     inline constexpr uintptr_t EBAPEAVRunService_ = 0x8B58430;
     inline constexpr uintptr_t EBAPEAVSkateboardController_ = 0x8AD83D0;
     inline constexpr uintptr_t EBAPEAVTextFilterResultInstance_ = 0x8AADE00;
     inline constexpr uintptr_t EBAPEAVTrackerStreamAnimation_ = 0x8A9E8F0;
     inline constexpr uintptr_t EBAPEAVWorkspace_ = 0x8C0A080;
     inline constexpr uintptr_t EBAPEAVWorkspace__2 = 0x8C0A150;
     inline constexpr uintptr_t EBA_JXZP8123_ = 0x8BF5DB8;
     inline constexpr uintptr_t EBA_JXZP812_ = 0x8BB33C8;
     inline constexpr uintptr_t EBA_JXZP812__10 = 0x8BD1108;
     inline constexpr uintptr_t EBA_JXZP812__11 = 0x8BD1378;
     inline constexpr uintptr_t EBA_JXZP812__12 = 0x8BD1518;
     inline constexpr uintptr_t EBA_JXZP812__13 = 0x8BD16B8;
     inline constexpr uintptr_t EBA_JXZP812__14 = 0x8BD1858;
     inline constexpr uintptr_t EBA_JXZP812__15 = 0x8BD1928;
     inline constexpr uintptr_t EBA_JXZP812__16 = 0x8BD1AC8;
     inline constexpr uintptr_t EBA_JXZP812__17 = 0x8BD1B98;
     inline constexpr uintptr_t EBA_JXZP812__18 = 0x8BD1E08;
     inline constexpr uintptr_t EBA_JXZP812__19 = 0x8BE5908;
     inline constexpr uintptr_t EBA_JXZP812__2 = 0x8B18128;
     inline constexpr uintptr_t EBA_JXZP812__20 = 0x8BE59D8;
     inline constexpr uintptr_t EBA_JXZP812__21 = 0x8BE5AA8;
     inline constexpr uintptr_t EBA_JXZP812__22 = 0x8BE5B78;
     inline constexpr uintptr_t EBA_JXZP812__23 = 0x8BE5C48;
     inline constexpr uintptr_t EBA_JXZP812__24 = 0x8BE5D18;
     inline constexpr uintptr_t EBA_JXZP812__25 = 0x8BE6888;
     inline constexpr uintptr_t EBA_JXZP812__26 = 0x8BE6958;
     inline constexpr uintptr_t EBA_JXZP812__27 = 0x8BE6A28;
     inline constexpr uintptr_t EBA_JXZP812__28 = 0x8BE6AF8;
     inline constexpr uintptr_t EBA_JXZP812__29 = 0x8BE6BC8;
     inline constexpr uintptr_t EBA_JXZP812__3 = 0x8B18538;
     inline constexpr uintptr_t EBA_JXZP812__30 = 0x8BE6C98;
     inline constexpr uintptr_t EBA_JXZP812__31 = 0x8BE6D68;
     inline constexpr uintptr_t EBA_JXZP812__32 = 0x8BE6E38;
     inline constexpr uintptr_t EBA_JXZP812__33 = 0x8BE6F08;
     inline constexpr uintptr_t EBA_JXZP812__34 = 0x8BE6FD8;
     inline constexpr uintptr_t EBA_JXZP812__35 = 0x8BE70A8;
     inline constexpr uintptr_t EBA_JXZP812__36 = 0x8BE7178;
     inline constexpr uintptr_t EBA_JXZP812__37 = 0x8BECF48;
     inline constexpr uintptr_t EBA_JXZP812__4 = 0x8B1A788;
     inline constexpr uintptr_t EBA_JXZP812__5 = 0x8B97308;
     inline constexpr uintptr_t EBA_JXZP812__6 = 0x8BD0C28;
     inline constexpr uintptr_t EBA_JXZP812__7 = 0x8BD0CF8;
     inline constexpr uintptr_t EBA_JXZP812__8 = 0x8BD0DC8;
     inline constexpr uintptr_t EBA_JXZP812__9 = 0x8BD0F68;
     inline constexpr uintptr_t EBA_JXZ_ = 0x8BF5B28;
     inline constexpr uintptr_t EBA_JXZ__2 = 0x8B214E8;
     inline constexpr uintptr_t EBA_JXZ__3 = 0x8EB4AB8;
     inline constexpr uintptr_t EBA_JXZ__4 = 0x8EB4D28;
     inline constexpr uintptr_t EBA_JXZ__5 = 0x8EB53E8;
     inline constexpr uintptr_t EBA_NXZP8123_ = 0x8C0DAF8;
     inline constexpr uintptr_t EBA_NXZP8123__2 = 0x8B4DFC8;
     inline constexpr uintptr_t EBA_NXZP8123__3 = 0x8B4E098;
     inline constexpr uintptr_t EBA_NXZP8123__4 = 0x8B4E168;
     inline constexpr uintptr_t EBA_NXZP8123__5 = 0x8B4E238;
     inline constexpr uintptr_t EBA_NXZP8123__6 = 0x8B4E5A8;
     inline constexpr uintptr_t EBA_NXZP8123__7 = 0x8BAE958;
     inline constexpr uintptr_t EBA_NXZP8123__8 = 0x8BAEA28;
     inline constexpr uintptr_t EBA_NXZP812_ = 0x8BB1398;
     inline constexpr uintptr_t EBA_NXZP812__10 = 0x8B2CC38;
     inline constexpr uintptr_t EBA_NXZP812__11 = 0x8B375E8;
     inline constexpr uintptr_t EBA_NXZP812__12 = 0x8B376B8;
     inline constexpr uintptr_t EBA_NXZP812__13 = 0x8B37868;
     inline constexpr uintptr_t EBA_NXZP812__14 = 0x8B37BD8;
     inline constexpr uintptr_t EBA_NXZP812__15 = 0x8B37CA8;
     inline constexpr uintptr_t EBA_NXZP812__16 = 0x8B37D78;
     inline constexpr uintptr_t EBA_NXZP812__17 = 0x8B37E48;
     inline constexpr uintptr_t EBA_NXZP812__18 = 0x8B37F18;
     inline constexpr uintptr_t EBA_NXZP812__19 = 0x8B38348;
     inline constexpr uintptr_t EBA_NXZP812__2 = 0x8B29578;
     inline constexpr uintptr_t EBA_NXZP812__20 = 0x8B38418;
     inline constexpr uintptr_t EBA_NXZP812__21 = 0x8B385C8;
     inline constexpr uintptr_t EBA_NXZP812__22 = 0x8B38778;
     inline constexpr uintptr_t EBA_NXZP812__23 = 0x8B38848;
     inline constexpr uintptr_t EBA_NXZP812__24 = 0x8B38918;
     inline constexpr uintptr_t EBA_NXZP812__25 = 0x8B38AC8;
     inline constexpr uintptr_t EBA_NXZP812__26 = 0x8B38B98;
     inline constexpr uintptr_t EBA_NXZP812__27 = 0x8B38C68;
     inline constexpr uintptr_t EBA_NXZP812__28 = 0x8B38E08;
     inline constexpr uintptr_t EBA_NXZP812__29 = 0x8B38ED8;
     inline constexpr uintptr_t EBA_NXZP812__3 = 0x8B29648;
     inline constexpr uintptr_t EBA_NXZP812__30 = 0x8B38FA8;
     inline constexpr uintptr_t EBA_NXZP812__31 = 0x8B39078;
     inline constexpr uintptr_t EBA_NXZP812__32 = 0x8B39228;
     inline constexpr uintptr_t EBA_NXZP812__33 = 0x8B392F8;
     inline constexpr uintptr_t EBA_NXZP812__34 = 0x8ADCE88;
     inline constexpr uintptr_t EBA_NXZP812__35 = 0x8ADCF58;
     inline constexpr uintptr_t EBA_NXZP812__36 = 0x8ADD028;
     inline constexpr uintptr_t EBA_NXZP812__37 = 0x8ADD1C8;
     inline constexpr uintptr_t EBA_NXZP812__38 = 0x8ADD298;
     inline constexpr uintptr_t EBA_NXZP812__39 = 0x8ADD368;
     inline constexpr uintptr_t EBA_NXZP812__4 = 0x8B29B38;
     inline constexpr uintptr_t EBA_NXZP812__40 = 0x8ADD438;
     inline constexpr uintptr_t EBA_NXZP812__41 = 0x8ADD6A8;
     inline constexpr uintptr_t EBA_NXZP812__42 = 0x8ADD778;
     inline constexpr uintptr_t EBA_NXZP812__43 = 0x8ADD848;
     inline constexpr uintptr_t EBA_NXZP812__44 = 0x8ADDAD8;
     inline constexpr uintptr_t EBA_NXZP812__45 = 0x8ADDBA8;
     inline constexpr uintptr_t EBA_NXZP812__46 = 0x8ADDD58;
     inline constexpr uintptr_t EBA_NXZP812__47 = 0x8ADDE28;
     inline constexpr uintptr_t EBA_NXZP812__5 = 0x8B29CD8;
     inline constexpr uintptr_t EBA_NXZP812__6 = 0x8B29F48;
     inline constexpr uintptr_t EBA_NXZP812__7 = 0x8B2A018;
     inline constexpr uintptr_t EBA_NXZP812__8 = 0x8B2B788;
     inline constexpr uintptr_t EBA_NXZP812__9 = 0x8B2C8C8;
     inline constexpr uintptr_t EBA_NXZP81_ = 0x8EB9548;
     inline constexpr uintptr_t EBA_NXZP81__2 = 0x8EB96F8;
     inline constexpr uintptr_t EBA_NXZP81__3 = 0x8EB97C8;
     inline constexpr uintptr_t EBA_NXZP81__4 = 0x8EB9CE8;
     inline constexpr uintptr_t EBA_NXZP81__5 = 0x8EB9DB8;
     inline constexpr uintptr_t EBA_NXZP81__6 = 0x8EB9E88;
     inline constexpr uintptr_t EBA_NXZP81__7 = 0x8EB9F58;
     inline constexpr uintptr_t EBA_NXZ_ = 0x8B4A3A8;
     inline constexpr uintptr_t EBA_NXZ__2 = 0x8B9DAA8;
     inline constexpr uintptr_t EBA_NXZ__3 = 0x8B9DB78;
     inline constexpr uintptr_t EBA_NXZ__4 = 0x8B9DC48;
     inline constexpr uintptr_t EBA_NXZ__5 = 0x8B9E8A8;
     inline constexpr uintptr_t EBA_NXZ__6 = 0x8B04BC8;
     inline constexpr uintptr_t EBA_NXZ__7 = 0x8B04FD8;
     inline constexpr uintptr_t EBA_NXZ__8 = 0x8B050A8;
     inline constexpr uintptr_t EBA_NXZ__9 = 0x8B05178;
     inline constexpr uintptr_t ESolverConvergenceMetricType_ = 0x8ADDC30;
     inline constexpr uintptr_t ESolverConvergenceVisualizationMode_ = 0x8ADD9B0;
     inline constexpr uintptr_t EThrottleType_ = 0x8ADD8D0;
     inline constexpr uintptr_t EaasEntity = 0x87150E0;
     inline constexpr uintptr_t EasingDirection_ = 0x8AA77D0;
     inline constexpr uintptr_t EasingStyle_ = 0x8AA78B0;
     inline constexpr uintptr_t EditableStatus_ = 0x8B7E2A0;
     inline constexpr uintptr_t ElasticBehavior_ = 0x8AB5F00;
     inline constexpr uintptr_t EmitterPositionType_ = 0x8BAC090;
     inline constexpr uintptr_t EmptyImpl = 0x8F5A0E0;
     inline constexpr uintptr_t EmptyImpl_ = 0x8F5A0E8;
     inline constexpr uintptr_t EncodedDescriptorDatabase = 0x938A7D8;
     inline constexpr uintptr_t Endpoint = 0x871F338;
     inline constexpr uintptr_t EngagementLevel_ = 0x93321B8;
     inline constexpr uintptr_t EngineContext = 0x9371658;
     inline constexpr uintptr_t EngineContext_2 = 0x9380608;
     inline constexpr uintptr_t EngineContext_3 = 0x93B0D38;
     inline constexpr uintptr_t EngineFolder_ = 0x936C3D8;
     inline constexpr uintptr_t EngineTelemetryAttributes = 0x86E3708;
     inline constexpr uintptr_t EngineTelemetryBatchChecksum = 0x86E4268;
     inline constexpr uintptr_t EngineTelemetryBatchEvent = 0x86E4828;
     inline constexpr uintptr_t EngineTelemetryCounterMetricEvent = 0x86E40F8;
     inline constexpr uintptr_t EngineTelemetryHistogramMetricEvent = 0x86E4338;
     inline constexpr uintptr_t EngineTelemetryMetadata = 0x86E4558;
     inline constexpr uintptr_t EngineTelemetryPointEvent = 0x86E3F88;
     inline constexpr uintptr_t EngineTelemetryPointFields = 0x86E3C98;
     inline constexpr uintptr_t EngineTelemetryPointTags = 0x86E38C8;
     inline constexpr uintptr_t EngineTelemetryReleaseInformation = 0x86E3AA8;
     inline constexpr uintptr_t EngineTelemetryReplayInformation = 0x86E4E98;
     inline constexpr uintptr_t EngineTelemetryRolloutFlagsInformation = 0x86E3E38;
     inline constexpr uintptr_t EngineTelemetryUserInformation = 0x86E46D8;
     inline constexpr uintptr_t Entry = 0x8717498;
     inline constexpr uintptr_t Entry_CEL = 0x8717640;
     inline constexpr uintptr_t Entry_CSV = 0x87183B8;
     inline constexpr uintptr_t Entry_Enum = 0x8718220;
     inline constexpr uintptr_t Entry_JSON = 0x8718158;
     inline constexpr uintptr_t Entry_Luau = 0x8717320;
     inline constexpr uintptr_t Entry_Pattern = 0x87173C8;
     inline constexpr uintptr_t Entry_YAML = 0x87182F0;
     inline constexpr uintptr_t Enum = 0x8713E00;
     inline constexpr uintptr_t EnumDescriptorProto = 0x86C5188;
     inline constexpr uintptr_t EnumDescriptorProto_EnumReservedRange = 0x86C3328;
     inline constexpr uintptr_t EnumOptions = 0x86C52D8;
     inline constexpr uintptr_t EnumValue = 0x8713D30;
     inline constexpr uintptr_t EnumValueDescriptorProto = 0x86C4C80;
     inline constexpr uintptr_t EnumValueOptions = 0x86C40A8;
     inline constexpr uintptr_t Environment = 0x8717C78;
     inline constexpr uintptr_t Event = 0x8716658;
     inline constexpr uintptr_t EventMetaOptions = 0x87147E0;
     inline constexpr uintptr_t EventSchema = 0x8714E68;
     inline constexpr uintptr_t EventType = 0x8714FE8;
     inline constexpr uintptr_t EventsParquet = 0x86E4A58;
     inline constexpr uintptr_t ExperienceActivationStatus_ = 0x93322D8;
     inline constexpr uintptr_t ExperienceAuthScope_ = 0x93323F8;
     inline constexpr uintptr_t ExperienceEventStatus_ = 0x9332468;
     inline constexpr uintptr_t ExperienceProtocolCore_ = 0x93E4A80;
     inline constexpr uintptr_t ExperienceProtocol_ = 0x93E4AB0;
     inline constexpr uintptr_t ExperienceRatingResult_ = 0x9332588;
     inline constexpr uintptr_t ExperienceStateCaptureSelectionMode_ = 0x8AF7530;
     inline constexpr uintptr_t ExperienceStateRecordingLoadMode_ = 0x92F7958;
     inline constexpr uintptr_t ExperienceStateRecordingLoadSourceType_ = 0x92F7A08;
     inline constexpr uintptr_t ExperienceStateRecordingPlaybackMode_ = 0x92F7A80;
     inline constexpr uintptr_t ExperimentationProtocolCore__ = 0x93E11C8;
     inline constexpr uintptr_t ExplosionType_ = 0x8AE7DE0;
     inline constexpr uintptr_t ExportTracePartialSuccess = 0x870FCA8;
     inline constexpr uintptr_t ExportTraceServiceRequest = 0x870FBE8;
     inline constexpr uintptr_t ExportTraceServiceResponse = 0x870FD78;
     inline constexpr uintptr_t ExtensionRangeOptions = 0x86C33A0;
     inline constexpr uintptr_t ExtensionRangeOptions_Declaration = 0x86C3630;
     inline constexpr uintptr_t ExternalContentSharingProtocol_ = 0x9452AA8;
     inline constexpr uintptr_t ExternalIdentityCore = 0x92CFC80;
     inline constexpr uintptr_t FACSDataLod_ = 0x8A9ECC0;
     inline constexpr uintptr_t FacialAgeEstimationProtocolCore = 0x92D0DA8;
     inline constexpr uintptr_t FacialAgeEstimationResultType_ = 0x9362B90;
     inline constexpr uintptr_t FacialAnimationStreamingState_ = 0x9362C40;
     inline constexpr uintptr_t FacsActionUnit_ = 0x93326E0;
     inline constexpr uintptr_t FeatureChannelEncoding_ = 0x92D7A58;
     inline constexpr uintptr_t FeatureMatchingSource_ = 0x92D7AD0;
     inline constexpr uintptr_t FeatureNormalization_ = 0x92D7B80;
     inline constexpr uintptr_t FeatureRestrictionAbuseVector_ = 0x93331D8;
     inline constexpr uintptr_t FeatureSelectionMode_ = 0x8A93EC0;
     inline constexpr uintptr_t FeatureSet = 0x86C2F98;
     inline constexpr uintptr_t FeatureSetDefaults = 0x86C3EE8;
     inline constexpr uintptr_t FeatureSetDefaults_FeatureSetEditionDefault = 0x86C4230;
     inline constexpr uintptr_t FeedbackType_ = 0x9333250;
     inline constexpr uintptr_t Field = 0x8713F48;
     inline constexpr uintptr_t FieldDescriptorProto = 0x86C4D60;
     inline constexpr uintptr_t FieldMask = 0x8720C08;
     inline constexpr uintptr_t FieldOfViewMode_ = 0x8B8C330;
     inline constexpr uintptr_t FieldOptions = 0x86C2D60;
     inline constexpr uintptr_t FieldOptions_EditionDefault = 0x86C4B58;
     inline constexpr uintptr_t FieldOptions_FeatureSupport = 0x86C39C8;
     inline constexpr uintptr_t FileDescriptorProto = 0x86C3C30;
     inline constexpr uintptr_t FileDescriptorSet = 0x86C4C18;
     inline constexpr uintptr_t FileMeshData_ = 0x8EB3C38;
     inline constexpr uintptr_t FileOptions = 0x86C4720;
     inline constexpr uintptr_t FilePickerCore = 0x92D0A78;
     inline constexpr uintptr_t FillDirection_ = 0x8AA8740;
     inline constexpr uintptr_t FilterResult_ = 0x94527C0;
     inline constexpr uintptr_t FilterType_ = 0x936C4C0;
     inline constexpr uintptr_t FindRevisionRefsRequest = 0x8719F98;
     inline constexpr uintptr_t FindRevisionRefsResponse = 0x8719E28;
     inline constexpr uintptr_t FinishRecordingOperation_ = 0x9333370;
     inline constexpr uintptr_t Fire__float_ = 0x8722F88;
     inline constexpr uintptr_t Fire__float__2 = 0x8722F98;
     inline constexpr uintptr_t Fire__float__3 = 0x8B7CDF0;
     inline constexpr uintptr_t FloatValue = 0x86C2928;
     inline constexpr uintptr_t FluidFidelity_ = 0x8AD54C0;
     inline constexpr uintptr_t FluidForceModelMode_ = 0x8B2A940;
     inline constexpr uintptr_t FlushBatch__ = 0x937F448;
     inline constexpr uintptr_t FollowTwistBoneAxisMode_ = 0x8A924C0;
     inline constexpr uintptr_t FontSize_ = 0x8AAD9A0;
     inline constexpr uintptr_t Font_ = 0x8AAC5D0;
     inline constexpr uintptr_t ForceLimitMode_ = 0x8AE45C0;
     inline constexpr uintptr_t FormFactor_ = 0x8ADFD90;
     inline constexpr uintptr_t FrameStyle_ = 0x8ACB790;
     inline constexpr uintptr_t FramerateManagerMode_ = 0x8EB9850;
     inline constexpr uintptr_t FriendService_FriendEventType_ = 0x9333568;
     inline constexpr uintptr_t FriendService_FriendStatus_ = 0x9333648;
     inline constexpr uintptr_t FriendsCallingEndReason_ = 0x8B7B7B0;
     inline constexpr uintptr_t FriendsCallingParticipantErrors_ = 0x8B7B450;
     inline constexpr uintptr_t FriendsCallingParticipantLeaveReason_ = 0x8B7B100;
     inline constexpr uintptr_t FriendsCallingParticipantStatus_ = 0x8B7B020;
     inline constexpr uintptr_t FriendsCallingPhase_ = 0x8B7B600;
     inline constexpr uintptr_t FrostFeatureLoggingOptions = 0x8714668;
     inline constexpr uintptr_t FrostFeatureServiceOptions = 0x8714728;
     inline constexpr uintptr_t FrostOptions = 0x8714CB8;
     inline constexpr uintptr_t FrustumStreamingMode_ = 0x8B1A3E0;
     inline constexpr uintptr_t GameAvatarType_ = 0x8B1DD80;
     inline constexpr uintptr_t GameDownloadPhase_ = 0x942A450;
     inline constexpr uintptr_t GameDownloadResult_ = 0x942A500;
     inline constexpr uintptr_t GameDownloadStartResult_ = 0x942A700;
     inline constexpr uintptr_t GamepadAxis = 0x86D2860;
     inline constexpr uintptr_t GamepadButton = 0x86D2E20;
     inline constexpr uintptr_t GamepadConnect = 0x86D19B8;
     inline constexpr uintptr_t GamepadDisconnect = 0x86D2680;
     inline constexpr uintptr_t GamepadType_ = 0x9362DC8;
     inline constexpr uintptr_t GcJob__ = 0x876F808;
     inline constexpr uintptr_t GdprOptions = 0x8715928;
     inline constexpr uintptr_t GearGenreSetting_ = 0x8EB5470;
     inline constexpr uintptr_t GearType_ = 0x93E3078;
     inline constexpr uintptr_t GenerateMomentTextResult_ = 0x9333EC0;
     inline constexpr uintptr_t GeneratedCodeInfo = 0x86C4F98;
     inline constexpr uintptr_t GeneratedCodeInfo_Annotation = 0x86C3888;
     inline constexpr uintptr_t GeneratedMessageFactory = 0x938A848;
     inline constexpr uintptr_t Genre_ = 0x8EB4F70;
     inline constexpr uintptr_t GetClusterRequest = 0x8718578;
     inline constexpr uintptr_t GetClusterResponse = 0x87184B8;
     inline constexpr uintptr_t GetConfigRequest = 0x8718630;
     inline constexpr uintptr_t GetConfigResponse = 0x87185C8;
     inline constexpr uintptr_t GetEnvironmentRequest = 0x8719028;
     inline constexpr uintptr_t GetEnvironmentResponse = 0x8718C28;
     inline constexpr uintptr_t GetRevisionRequest = 0x871A228;
     inline constexpr uintptr_t GetRevisionResponse = 0x871A1C0;
     inline constexpr uintptr_t GetSourceRequest = 0x8715E58;
     inline constexpr uintptr_t GetSourceResponse = 0x8715D38;
     inline constexpr uintptr_t GoAway = 0x871FA60;
     inline constexpr uintptr_t GradientTileModeEnum_ = 0x8AA94D0;
     inline constexpr uintptr_t GradientTypeEnum_ = 0x8AA93F0;
     inline constexpr uintptr_t GraphicsMode_ = 0x8EB9930;
     inline constexpr uintptr_t GraphicsOptimizationMode_ = 0x8B37AB0;
     inline constexpr uintptr_t GroupMembershipStatus_ = 0x9334050;
     inline constexpr uintptr_t GuiBase2d__bool_ = 0x87223F0;
     inline constexpr uintptr_t GuiBase2d__bool__2 = 0x8ABEEE0;
     inline constexpr uintptr_t GuiNavigationDirection_ = 0x92E7258;
     inline constexpr uintptr_t GuiObject__float_ = 0x87223D0;
     inline constexpr uintptr_t GuiService__bool_ = 0x8B055F0;
     inline constexpr uintptr_t GuiState_ = 0x8AC83C0;
     inline constexpr uintptr_t GuiSwipeDirection_ = 0x9334138;
     inline constexpr uintptr_t GuiTextButton__bool_ = 0x8722300;
     inline constexpr uintptr_t GuiTextButton__float_ = 0x87222F0;
     inline constexpr uintptr_t GuiType_ = 0x92E74C8;
     inline constexpr uintptr_t Handshake = 0x86F2F08;
     inline constexpr uintptr_t HandshakeAck = 0x86F2F58;
     inline constexpr uintptr_t HangReporter = 0x92D1328;
     inline constexpr uintptr_t HapticEffectType_ = 0x8AFABA0;
     inline constexpr uintptr_t HashAlgorithm_ = 0x93343A8;
     inline constexpr uintptr_t HideKeyboard = 0x86D1D30;
     inline constexpr uintptr_t HighlightDepthMode_ = 0x8B76D50;
     inline constexpr uintptr_t HiveTableOptions = 0x87157C0;
     inline constexpr uintptr_t HorizontalAlignment_ = 0x8AA8820;
     inline constexpr uintptr_t Http = 0x8716A28;
     inline constexpr uintptr_t HttpCachePolicy_ = 0x9334538;
     inline constexpr uintptr_t HttpCompression_ = 0x9334650;
     inline constexpr uintptr_t HttpContentType_ = 0x93346C8;
     inline constexpr uintptr_t HttpErrorCode_ = 0x93347E0;
     inline constexpr uintptr_t HttpPointsReporter = 0x939DBB0;
     inline constexpr uintptr_t HttpPointsReporter_ = 0x939DBB8;
     inline constexpr uintptr_t HttpRequestType_ = 0x9334C08;
     inline constexpr uintptr_t HttpRule = 0x8716B08;
     inline constexpr uintptr_t HumanoidDescriptionCapture = 0x86C1158;
     inline constexpr uintptr_t HumanoidDisplayDistanceType_ = 0x8BCD630;
     inline constexpr uintptr_t HumanoidHealthDisplayType_ = 0x8BCD7F0;
     inline constexpr uintptr_t HumanoidRigLabel_ = 0x92D7D58;
     inline constexpr uintptr_t HumanoidRigType_ = 0x8BCDD00;
     inline constexpr uintptr_t HumanoidStatus_ = 0x9363070;
     inline constexpr uintptr_t Humanoid__bool_ = 0x87233B0;
     inline constexpr uintptr_t Humanoid__bool__2 = 0x87233F0;
     inline constexpr uintptr_t Humanoid__float_ = 0x87233C0;
     inline constexpr uintptr_t Humanoid__float__2 = 0x87233E0;
     inline constexpr uintptr_t IXPLoadingStatus_ = 0x936C538;
     inline constexpr uintptr_t IkControlConstraintSupport_ = 0x8B2AA20;
     inline constexpr uintptr_t IkDragCollisionsMode_ = 0x93432B8;
     inline constexpr uintptr_t ImageAlphaType_ = 0x9334E38;
     inline constexpr uintptr_t ImageBegin = 0x86F3D70;
     inline constexpr uintptr_t ImageBinary = 0x86F3BF8;
     inline constexpr uintptr_t ImageChunk = 0x86F3EE8;
     inline constexpr uintptr_t ImageCombineType_ = 0x9334EE8;
     inline constexpr uintptr_t ImageEnd = 0x86F4028;
     inline constexpr uintptr_t ImageResampleMode_ = 0x8ABD990;
     inline constexpr uintptr_t ImageScale_ = 0x8ABDA80;
     inline constexpr uintptr_t ImeComposition = 0x86D18E8;
     inline constexpr uintptr_t InOut_ = 0x8AE7580;
     inline constexpr uintptr_t InfoType_ = 0x93352A0;
     inline constexpr uintptr_t InitialDockState_ = 0x93630E0;
     inline constexpr uintptr_t InputActionType_ = 0x8B0A320;
     inline constexpr uintptr_t InputBindingType_ = 0x8B08A40;
     inline constexpr uintptr_t InputBinding__float_ = 0x8722B80;
     inline constexpr uintptr_t InputSink_ = 0x8AC5D90;
     inline constexpr uintptr_t InputType_ = 0x8AF1270;
     inline constexpr uintptr_t Instance = 0x86C1EE0;
     inline constexpr uintptr_t InstanceCaptureFrame = 0x86C2028;
     inline constexpr uintptr_t InstanceDeleter_ = 0x8F61150;
     inline constexpr uintptr_t InstanceDeleter__2 = 0x940D358;
     inline constexpr uintptr_t InstanceFileSyncStatus_ = 0x9335638;
     inline constexpr uintptr_t InstanceList = 0x86C2148;
     inline constexpr uintptr_t Instance__bool_ = 0x8731840;
     inline constexpr uintptr_t Instance__bool__2 = 0x8731850;
     inline constexpr uintptr_t InstrumentationScope = 0x870F0B8;
     inline constexpr uintptr_t Int32Value = 0x86C2B28;
     inline constexpr uintptr_t Int64Value = 0x86C28C8;
     inline constexpr uintptr_t IntConstrainedValue____int64_ = 0x87230C8;
     inline constexpr uintptr_t IntermediateMeshGenerationResult_ = 0x93632B0;
     inline constexpr uintptr_t InterpolationThrottlingMode_ = 0x8B2CCC0;
     inline constexpr uintptr_t InviteState_ = 0x93632F0;
     inline constexpr uintptr_t Item = 0x92AF1B0;
     inline constexpr uintptr_t ItemLineAlignment_ = 0x8AA83D0;
     inline constexpr uintptr_t Item_10 = 0x92AFB50;
     inline constexpr uintptr_t Item_100 = 0x92B43C0;
     inline constexpr uintptr_t Item_101 = 0x92B4450;
     inline constexpr uintptr_t Item_102 = 0x92B44E0;
     inline constexpr uintptr_t Item_103 = 0x92B4570;
     inline constexpr uintptr_t Item_104 = 0x92B4650;
     inline constexpr uintptr_t Item_105 = 0x92B4750;
     inline constexpr uintptr_t Item_106 = 0x92B4800;
     inline constexpr uintptr_t Item_107 = 0x92B49A0;
     inline constexpr uintptr_t Item_108 = 0x92B4A20;
     inline constexpr uintptr_t Item_109 = 0x92B4B40;
     inline constexpr uintptr_t Item_11 = 0x92AFCB0;
     inline constexpr uintptr_t Item_110 = 0x92B4D20;
     inline constexpr uintptr_t Item_111 = 0x92B4DB0;
     inline constexpr uintptr_t Item_112 = 0x92B4ED0;
     inline constexpr uintptr_t Item_113 = 0x92B4F90;
     inline constexpr uintptr_t Item_114 = 0x92B5090;
     inline constexpr uintptr_t Item_115 = 0x92B5110;
     inline constexpr uintptr_t Item_116 = 0x92B5230;
     inline constexpr uintptr_t Item_117 = 0x92B52E0;
     inline constexpr uintptr_t Item_118 = 0x92B53A0;
     inline constexpr uintptr_t Item_119 = 0x92B5520;
     inline constexpr uintptr_t Item_12 = 0x92AFE00;
     inline constexpr uintptr_t Item_120 = 0x92B55F0;
     inline constexpr uintptr_t Item_121 = 0x92B5680;
     inline constexpr uintptr_t Item_122 = 0x92B5760;
     inline constexpr uintptr_t Item_123 = 0x92B5860;
     inline constexpr uintptr_t Item_124 = 0x92B58F0;
     inline constexpr uintptr_t Item_125 = 0x92B5AA0;
     inline constexpr uintptr_t Item_126 = 0x92B5B30;
     inline constexpr uintptr_t Item_127 = 0x92B6C80;
     inline constexpr uintptr_t Item_128 = 0x92B6D00;
     inline constexpr uintptr_t Item_129 = 0x92B6E90;
     inline constexpr uintptr_t Item_13 = 0x92AFEC0;
     inline constexpr uintptr_t Item_130 = 0x92B6F10;
     inline constexpr uintptr_t Item_131 = 0x92B6F90;
     inline constexpr uintptr_t Item_132 = 0x92B7060;
     inline constexpr uintptr_t Item_133 = 0x92B7100;
     inline constexpr uintptr_t Item_134 = 0x92B7190;
     inline constexpr uintptr_t Item_135 = 0x92B7450;
     inline constexpr uintptr_t Item_136 = 0x92B74E0;
     inline constexpr uintptr_t Item_137 = 0x92B75E0;
     inline constexpr uintptr_t Item_138 = 0x92B76C0;
     inline constexpr uintptr_t Item_139 = 0x92B7750;
     inline constexpr uintptr_t Item_14 = 0x92AFF90;
     inline constexpr uintptr_t Item_140 = 0x92B7A60;
     inline constexpr uintptr_t Item_141 = 0x92B7D00;
     inline constexpr uintptr_t Item_142 = 0x92B7DB0;
     inline constexpr uintptr_t Item_143 = 0x92B7E80;
     inline constexpr uintptr_t Item_144 = 0x92B7F40;
     inline constexpr uintptr_t Item_145 = 0x92B8180;
     inline constexpr uintptr_t Item_146 = 0x92B82C0;
     inline constexpr uintptr_t Item_147 = 0x92B8370;
     inline constexpr uintptr_t Item_148 = 0x92B8460;
     inline constexpr uintptr_t Item_149 = 0x92B8570;
     inline constexpr uintptr_t Item_15 = 0x92B0200;
     inline constexpr uintptr_t Item_150 = 0x92B8700;
     inline constexpr uintptr_t Item_151 = 0x92B8790;
     inline constexpr uintptr_t Item_152 = 0x92B8970;
     inline constexpr uintptr_t Item_153 = 0x92B89F0;
     inline constexpr uintptr_t Item_154 = 0x92B8A80;
     inline constexpr uintptr_t Item_155 = 0x92B8B10;
     inline constexpr uintptr_t Item_156 = 0x92B8BA0;
     inline constexpr uintptr_t Item_157 = 0x92B8C30;
     inline constexpr uintptr_t Item_158 = 0x92B8CC0;
     inline constexpr uintptr_t Item_159 = 0x92B8D50;
     inline constexpr uintptr_t Item_16 = 0x92B0290;
     inline constexpr uintptr_t Item_160 = 0x92B8E30;
     inline constexpr uintptr_t Item_161 = 0x92B8EC0;
     inline constexpr uintptr_t Item_162 = 0x92B8FA0;
     inline constexpr uintptr_t Item_163 = 0x92B9060;
     inline constexpr uintptr_t Item_164 = 0x92B9150;
     inline constexpr uintptr_t Item_165 = 0x92B9330;
     inline constexpr uintptr_t Item_166 = 0x92B93C0;
     inline constexpr uintptr_t Item_167 = 0x92B9450;
     inline constexpr uintptr_t Item_168 = 0x92B94E0;
     inline constexpr uintptr_t Item_169 = 0x92B95B0;
     inline constexpr uintptr_t Item_17 = 0x92B0320;
     inline constexpr uintptr_t Item_170 = 0x92B9640;
     inline constexpr uintptr_t Item_171 = 0x92B96D0;
     inline constexpr uintptr_t Item_172 = 0x92B97F0;
     inline constexpr uintptr_t Item_173 = 0x92B9880;
     inline constexpr uintptr_t Item_174 = 0x92B9910;
     inline constexpr uintptr_t Item_175 = 0x92B99B0;
     inline constexpr uintptr_t Item_176 = 0x92B9C40;
     inline constexpr uintptr_t Item_177 = 0x92B9CD0;
     inline constexpr uintptr_t Item_178 = 0x92B9D60;
     inline constexpr uintptr_t Item_179 = 0x92B9DF0;
     inline constexpr uintptr_t Item_18 = 0x92B03B0;
     inline constexpr uintptr_t Item_180 = 0x92B9E80;
     inline constexpr uintptr_t Item_181 = 0x92B9F10;
     inline constexpr uintptr_t Item_182 = 0x92B9FA0;
     inline constexpr uintptr_t Item_183 = 0x92BA030;
     inline constexpr uintptr_t Item_184 = 0x92BA0B0;
     inline constexpr uintptr_t Item_185 = 0x92BA140;
     inline constexpr uintptr_t Item_186 = 0x92BA1D0;
     inline constexpr uintptr_t Item_187 = 0x92BA260;
     inline constexpr uintptr_t Item_188 = 0x92BA2F0;
     inline constexpr uintptr_t Item_189 = 0x92BA380;
     inline constexpr uintptr_t Item_19 = 0x92B0440;
     inline constexpr uintptr_t Item_190 = 0x92BA410;
     inline constexpr uintptr_t Item_191 = 0x92BA4E0;
     inline constexpr uintptr_t Item_192 = 0x92BA570;
     inline constexpr uintptr_t Item_193 = 0x92BA600;
     inline constexpr uintptr_t Item_194 = 0x92BA730;
     inline constexpr uintptr_t Item_195 = 0x92BA7C0;
     inline constexpr uintptr_t Item_196 = 0x92BA850;
     inline constexpr uintptr_t Item_197 = 0x92BA8E0;
     inline constexpr uintptr_t Item_198 = 0x92BAAD0;
     inline constexpr uintptr_t Item_199 = 0x92BAB90;
     inline constexpr uintptr_t Item_2 = 0x92AF350;
     inline constexpr uintptr_t Item_20 = 0x92B04D0;
     inline constexpr uintptr_t Item_200 = 0x92BAE70;
     inline constexpr uintptr_t Item_201 = 0x92BAF00;
     inline constexpr uintptr_t Item_202 = 0x92BAF90;
     inline constexpr uintptr_t Item_203 = 0x92BB020;
     inline constexpr uintptr_t Item_204 = 0x92BB0B0;
     inline constexpr uintptr_t Item_205 = 0x92BB140;
     inline constexpr uintptr_t Item_206 = 0x92BB230;
     inline constexpr uintptr_t Item_207 = 0x92BB2C0;
     inline constexpr uintptr_t Item_208 = 0x92BB4B0;
     inline constexpr uintptr_t Item_209 = 0x92BB540;
     inline constexpr uintptr_t Item_21 = 0x92B0550;
     inline constexpr uintptr_t Item_210 = 0x92BB760;
     inline constexpr uintptr_t Item_211 = 0x92BB7F0;
     inline constexpr uintptr_t Item_212 = 0x92BB880;
     inline constexpr uintptr_t Item_213 = 0x92BB910;
     inline constexpr uintptr_t Item_214 = 0x92BB9A0;
     inline constexpr uintptr_t Item_215 = 0x92BBA20;
     inline constexpr uintptr_t Item_216 = 0x92BBAB0;
     inline constexpr uintptr_t Item_217 = 0x92BBB40;
     inline constexpr uintptr_t Item_218 = 0x92BBBD0;
     inline constexpr uintptr_t Item_219 = 0x92BBC60;
     inline constexpr uintptr_t Item_22 = 0x92B05E0;
     inline constexpr uintptr_t Item_220 = 0x92BBCF0;
     inline constexpr uintptr_t Item_221 = 0x92BBD80;
     inline constexpr uintptr_t Item_222 = 0x92BBE10;
     inline constexpr uintptr_t Item_223 = 0x92BBE90;
     inline constexpr uintptr_t Item_224 = 0x92BBF20;
     inline constexpr uintptr_t Item_225 = 0x92BBFB0;
     inline constexpr uintptr_t Item_226 = 0x92BC040;
     inline constexpr uintptr_t Item_227 = 0x92BC0D0;
     inline constexpr uintptr_t Item_228 = 0x92BC160;
     inline constexpr uintptr_t Item_229 = 0x92BC1E0;
     inline constexpr uintptr_t Item_23 = 0x92B0670;
     inline constexpr uintptr_t Item_230 = 0x92BC270;
     inline constexpr uintptr_t Item_231 = 0x92BC330;
     inline constexpr uintptr_t Item_232 = 0x92BC400;
     inline constexpr uintptr_t Item_233 = 0x92BC4B0;
     inline constexpr uintptr_t Item_234 = 0x92BC610;
     inline constexpr uintptr_t Item_235 = 0x92BC6A0;
     inline constexpr uintptr_t Item_236 = 0x92BC730;
     inline constexpr uintptr_t Item_237 = 0x92BC7C0;
     inline constexpr uintptr_t Item_238 = 0x92BC850;
     inline constexpr uintptr_t Item_239 = 0x92BC8E0;
     inline constexpr uintptr_t Item_24 = 0x92B0700;
     inline constexpr uintptr_t Item_240 = 0x92BCA20;
     inline constexpr uintptr_t Item_241 = 0x92BCAB0;
     inline constexpr uintptr_t Item_242 = 0x92BCD00;
     inline constexpr uintptr_t Item_243 = 0x92BCD90;
     inline constexpr uintptr_t Item_244 = 0x92BCE20;
     inline constexpr uintptr_t Item_245 = 0x92BCEA0;
     inline constexpr uintptr_t Item_246 = 0x92BCF30;
     inline constexpr uintptr_t Item_247 = 0x92BCFB0;
     inline constexpr uintptr_t Item_248 = 0x92BD040;
     inline constexpr uintptr_t Item_249 = 0x92BD0D0;
     inline constexpr uintptr_t Item_25 = 0x92B08B0;
     inline constexpr uintptr_t Item_250 = 0x92BD200;
     inline constexpr uintptr_t Item_251 = 0x92BD380;
     inline constexpr uintptr_t Item_252 = 0x92BD440;
     inline constexpr uintptr_t Item_253 = 0x92BD560;
     inline constexpr uintptr_t Item_254 = 0x92BD650;
     inline constexpr uintptr_t Item_255 = 0x92BD740;
     inline constexpr uintptr_t Item_256 = 0x92BD830;
     inline constexpr uintptr_t Item_257 = 0x92BD8C0;
     inline constexpr uintptr_t Item_258 = 0x92BD9F0;
     inline constexpr uintptr_t Item_259 = 0x92BDB30;
     inline constexpr uintptr_t Item_26 = 0x92B0960;
     inline constexpr uintptr_t Item_260 = 0x92BDBB0;
     inline constexpr uintptr_t Item_261 = 0x92BDC40;
     inline constexpr uintptr_t Item_262 = 0x92BDCC0;
     inline constexpr uintptr_t Item_263 = 0x92BDE00;
     inline constexpr uintptr_t Item_264 = 0x92BDE90;
     inline constexpr uintptr_t Item_265 = 0x92BDF20;
     inline constexpr uintptr_t Item_266 = 0x92BE020;
     inline constexpr uintptr_t Item_267 = 0x92BE0B0;
     inline constexpr uintptr_t Item_268 = 0x92BE1C0;
     inline constexpr uintptr_t Item_269 = 0x92BE290;
     inline constexpr uintptr_t Item_27 = 0x92B0AE0;
     inline constexpr uintptr_t Item_270 = 0x92BE360;
     inline constexpr uintptr_t Item_271 = 0x92BE4B0;
     inline constexpr uintptr_t Item_272 = 0x92BE530;
     inline constexpr uintptr_t Item_273 = 0x92BE5C0;
     inline constexpr uintptr_t Item_274 = 0x92BE6B0;
     inline constexpr uintptr_t Item_275 = 0x92BE7D0;
     inline constexpr uintptr_t Item_276 = 0x92BE940;
     inline constexpr uintptr_t Item_277 = 0x92BE9D0;
     inline constexpr uintptr_t Item_278 = 0x92BEAC0;
     inline constexpr uintptr_t Item_279 = 0x92BEB50;
     inline constexpr uintptr_t Item_28 = 0x92B0C90;
     inline constexpr uintptr_t Item_280 = 0x92BECE0;
     inline constexpr uintptr_t Item_281 = 0x92BED70;
     inline constexpr uintptr_t Item_282 = 0x92BEE00;
     inline constexpr uintptr_t Item_283 = 0x92BEE90;
     inline constexpr uintptr_t Item_284 = 0x92BF040;
     inline constexpr uintptr_t Item_285 = 0x92BF0D0;
     inline constexpr uintptr_t Item_286 = 0x92BF2A0;
     inline constexpr uintptr_t Item_287 = 0x92BF350;
     inline constexpr uintptr_t Item_288 = 0x92BF420;
     inline constexpr uintptr_t Item_289 = 0x92BF550;
     inline constexpr uintptr_t Item_29 = 0x92B0DA0;
     inline constexpr uintptr_t Item_290 = 0x92BF5D0;
     inline constexpr uintptr_t Item_291 = 0x92BF660;
     inline constexpr uintptr_t Item_292 = 0x92BF700;
     inline constexpr uintptr_t Item_293 = 0x92BF880;
     inline constexpr uintptr_t Item_294 = 0x92BF960;
     inline constexpr uintptr_t Item_295 = 0x92BFA10;
     inline constexpr uintptr_t Item_296 = 0x92BFAD0;
     inline constexpr uintptr_t Item_297 = 0x92BFBA0;
     inline constexpr uintptr_t Item_298 = 0x92BFC70;
     inline constexpr uintptr_t Item_299 = 0x92BFD10;
     inline constexpr uintptr_t Item_3 = 0x92AF4D0;
     inline constexpr uintptr_t Item_30 = 0x92B0EF0;
     inline constexpr uintptr_t Item_300 = 0x92BFE00;
     inline constexpr uintptr_t Item_301 = 0x92BFEB0;
     inline constexpr uintptr_t Item_302 = 0x92BFFA0;
     inline constexpr uintptr_t Item_303 = 0x92C0060;
     inline constexpr uintptr_t Item_304 = 0x92C01A0;
     inline constexpr uintptr_t Item_305 = 0x92C0220;
     inline constexpr uintptr_t Item_306 = 0x92C02F0;
     inline constexpr uintptr_t Item_307 = 0x92C03A0;
     inline constexpr uintptr_t Item_308 = 0x92C0420;
     inline constexpr uintptr_t Item_309 = 0x92C05C0;
     inline constexpr uintptr_t Item_31 = 0x92B1000;
     inline constexpr uintptr_t Item_310 = 0x92C06A0;
     inline constexpr uintptr_t Item_311 = 0x92C0730;
     inline constexpr uintptr_t Item_312 = 0x92C0810;
     inline constexpr uintptr_t Item_313 = 0x92C0920;
     inline constexpr uintptr_t Item_314 = 0x92C09B0;
     inline constexpr uintptr_t Item_315 = 0x92C0A40;
     inline constexpr uintptr_t Item_316 = 0x92C0B40;
     inline constexpr uintptr_t Item_317 = 0x92C0BC0;
     inline constexpr uintptr_t Item_318 = 0x92C0C50;
     inline constexpr uintptr_t Item_319 = 0x92C0D60;
     inline constexpr uintptr_t Item_32 = 0x92B10E0;
     inline constexpr uintptr_t Item_320 = 0x92C0DE0;
     inline constexpr uintptr_t Item_321 = 0x92C0E70;
     inline constexpr uintptr_t Item_322 = 0x92C0F50;
     inline constexpr uintptr_t Item_323 = 0x92C1070;
     inline constexpr uintptr_t Item_324 = 0x92C1180;
     inline constexpr uintptr_t Item_325 = 0x92C1250;
     inline constexpr uintptr_t Item_326 = 0x92C1310;
     inline constexpr uintptr_t Item_327 = 0x92C1430;
     inline constexpr uintptr_t Item_328 = 0x92C14B0;
     inline constexpr uintptr_t Item_329 = 0x92C1570;
     inline constexpr uintptr_t Item_33 = 0x92B1230;
     inline constexpr uintptr_t Item_330 = 0x92C1650;
     inline constexpr uintptr_t Item_331 = 0x92C1790;
     inline constexpr uintptr_t Item_332 = 0x92C1820;
     inline constexpr uintptr_t Item_333 = 0x92C18B0;
     inline constexpr uintptr_t Item_334 = 0x92C1940;
     inline constexpr uintptr_t Item_335 = 0x92C19D0;
     inline constexpr uintptr_t Item_336 = 0x92C1B40;
     inline constexpr uintptr_t Item_337 = 0x92C1C20;
     inline constexpr uintptr_t Item_338 = 0x92C1CA0;
     inline constexpr uintptr_t Item_339 = 0x92C1D30;
     inline constexpr uintptr_t Item_34 = 0x92B12F0;
     inline constexpr uintptr_t Item_340 = 0x92C1ED0;
     inline constexpr uintptr_t Item_341 = 0x92C1F50;
     inline constexpr uintptr_t Item_342 = 0x92C2000;
     inline constexpr uintptr_t Item_343 = 0x92C2080;
     inline constexpr uintptr_t Item_344 = 0x92C2CA0;
     inline constexpr uintptr_t Item_345 = 0x92C2D30;
     inline constexpr uintptr_t Item_346 = 0x92C2DB0;
     inline constexpr uintptr_t Item_347 = 0x92C2E40;
     inline constexpr uintptr_t Item_348 = 0x92C2ED0;
     inline constexpr uintptr_t Item_349 = 0x92C2F60;
     inline constexpr uintptr_t Item_35 = 0x92B13F0;
     inline constexpr uintptr_t Item_350 = 0x92C2FF0;
     inline constexpr uintptr_t Item_351 = 0x92C3080;
     inline constexpr uintptr_t Item_352 = 0x92C3100;
     inline constexpr uintptr_t Item_353 = 0x92C3190;
     inline constexpr uintptr_t Item_354 = 0x92C3210;
     inline constexpr uintptr_t Item_355 = 0x92C32A0;
     inline constexpr uintptr_t Item_356 = 0x92C3330;
     inline constexpr uintptr_t Item_357 = 0x92C33C0;
     inline constexpr uintptr_t Item_358 = 0x92C3450;
     inline constexpr uintptr_t Item_359 = 0x92C34E0;
     inline constexpr uintptr_t Item_36 = 0x92B1480;
     inline constexpr uintptr_t Item_360 = 0x92C3560;
     inline constexpr uintptr_t Item_361 = 0x92C35F0;
     inline constexpr uintptr_t Item_362 = 0x92C3670;
     inline constexpr uintptr_t Item_363 = 0x92C3700;
     inline constexpr uintptr_t Item_364 = 0x92C3790;
     inline constexpr uintptr_t Item_365 = 0x92C3810;
     inline constexpr uintptr_t Item_366 = 0x92C38A0;
     inline constexpr uintptr_t Item_367 = 0x92C3930;
     inline constexpr uintptr_t Item_368 = 0x92C39C0;
     inline constexpr uintptr_t Item_369 = 0x92C3A50;
     inline constexpr uintptr_t Item_37 = 0x92B1510;
     inline constexpr uintptr_t Item_370 = 0x92C3AD0;
     inline constexpr uintptr_t Item_371 = 0x92C3B60;
     inline constexpr uintptr_t Item_372 = 0x92C3BF0;
     inline constexpr uintptr_t Item_373 = 0x92C3C80;
     inline constexpr uintptr_t Item_374 = 0x92C3D10;
     inline constexpr uintptr_t Item_375 = 0x92C3D90;
     inline constexpr uintptr_t Item_376 = 0x92C3E20;
     inline constexpr uintptr_t Item_377 = 0x92C3EA0;
     inline constexpr uintptr_t Item_378 = 0x92C3F30;
     inline constexpr uintptr_t Item_379 = 0x92C3FC0;
     inline constexpr uintptr_t Item_38 = 0x92B15C0;
     inline constexpr uintptr_t Item_380 = 0x92C4040;
     inline constexpr uintptr_t Item_381 = 0x92C40D0;
     inline constexpr uintptr_t Item_382 = 0x92C4160;
     inline constexpr uintptr_t Item_383 = 0x92C41E0;
     inline constexpr uintptr_t Item_384 = 0x92C4270;
     inline constexpr uintptr_t Item_385 = 0x92C4300;
     inline constexpr uintptr_t Item_386 = 0x92C4380;
     inline constexpr uintptr_t Item_387 = 0x92C4410;
     inline constexpr uintptr_t Item_388 = 0x92C4490;
     inline constexpr uintptr_t Item_389 = 0x92C4520;
     inline constexpr uintptr_t Item_39 = 0x92B16D0;
     inline constexpr uintptr_t Item_390 = 0x92C45B0;
     inline constexpr uintptr_t Item_391 = 0x92C4640;
     inline constexpr uintptr_t Item_392 = 0x92C46C0;
     inline constexpr uintptr_t Item_393 = 0x92C4750;
     inline constexpr uintptr_t Item_394 = 0x92C47E0;
     inline constexpr uintptr_t Item_395 = 0x92C4860;
     inline constexpr uintptr_t Item_396 = 0x92C48F0;
     inline constexpr uintptr_t Item_397 = 0x92C4980;
     inline constexpr uintptr_t Item_398 = 0x92C4A10;
     inline constexpr uintptr_t Item_399 = 0x92C4AA0;
     inline constexpr uintptr_t Item_4 = 0x92AF560;
     inline constexpr uintptr_t Item_40 = 0x92B1760;
     inline constexpr uintptr_t Item_400 = 0x92C4B30;
     inline constexpr uintptr_t Item_401 = 0x92C4BC0;
     inline constexpr uintptr_t Item_402 = 0x92C4C40;
     inline constexpr uintptr_t Item_403 = 0x92C4CC0;
     inline constexpr uintptr_t Item_404 = 0x92C4D50;
     inline constexpr uintptr_t Item_405 = 0x92C4DE0;
     inline constexpr uintptr_t Item_406 = 0x92C4E60;
     inline constexpr uintptr_t Item_407 = 0x92C4EF0;
     inline constexpr uintptr_t Item_408 = 0x92C4F80;
     inline constexpr uintptr_t Item_409 = 0x92C51F0;
     inline constexpr uintptr_t Item_41 = 0x92B1840;
     inline constexpr uintptr_t Item_410 = 0x92C5490;
     inline constexpr uintptr_t Item_411 = 0x92C5520;
     inline constexpr uintptr_t Item_412 = 0x92C55F0;
     inline constexpr uintptr_t Item_413 = 0x92C5800;
     inline constexpr uintptr_t Item_414 = 0x92C58E0;
     inline constexpr uintptr_t Item_415 = 0x92C59E0;
     inline constexpr uintptr_t Item_416 = 0x92C5A70;
     inline constexpr uintptr_t Item_417 = 0x92C5B50;
     inline constexpr uintptr_t Item_418 = 0x92C5C80;
     inline constexpr uintptr_t Item_419 = 0x92C5D50;
     inline constexpr uintptr_t Item_42 = 0x92B18C0;
     inline constexpr uintptr_t Item_420 = 0x92C5DD0;
     inline constexpr uintptr_t Item_421 = 0x92C5F60;
     inline constexpr uintptr_t Item_422 = 0x92C5FE0;
     inline constexpr uintptr_t Item_423 = 0x92C6060;
     inline constexpr uintptr_t Item_424 = 0x92C6220;
     inline constexpr uintptr_t Item_425 = 0x92C62D0;
     inline constexpr uintptr_t Item_426 = 0x92C63A0;
     inline constexpr uintptr_t Item_427 = 0x92C6470;
     inline constexpr uintptr_t Item_428 = 0x92C6700;
     inline constexpr uintptr_t Item_429 = 0x92C6840;
     inline constexpr uintptr_t Item_43 = 0x92B19E0;
     inline constexpr uintptr_t Item_430 = 0x92C6930;
     inline constexpr uintptr_t Item_431 = 0x92C6AB0;
     inline constexpr uintptr_t Item_432 = 0x92C6BE0;
     inline constexpr uintptr_t Item_433 = 0x92C6E30;
     inline constexpr uintptr_t Item_434 = 0x92C6EC0;
     inline constexpr uintptr_t Item_435 = 0x92C6F50;
     inline constexpr uintptr_t Item_436 = 0x92C6FE0;
     inline constexpr uintptr_t Item_437 = 0x92C7070;
     inline constexpr uintptr_t Item_438 = 0x92C70F0;
     inline constexpr uintptr_t Item_439 = 0x92C7180;
     inline constexpr uintptr_t Item_44 = 0x92B1A60;
     inline constexpr uintptr_t Item_440 = 0x92C7210;
     inline constexpr uintptr_t Item_441 = 0x92C7360;
     inline constexpr uintptr_t Item_442 = 0x92C74F0;
     inline constexpr uintptr_t Item_443 = 0x92C7640;
     inline constexpr uintptr_t Item_444 = 0x92C7730;
     inline constexpr uintptr_t Item_445 = 0x92C77C0;
     inline constexpr uintptr_t Item_446 = 0x92C78C0;
     inline constexpr uintptr_t Item_447 = 0x92C7950;
     inline constexpr uintptr_t Item_448 = 0x92C7A50;
     inline constexpr uintptr_t Item_449 = 0x92C7AE0;
     inline constexpr uintptr_t Item_45 = 0x92B1AF0;
     inline constexpr uintptr_t Item_450 = 0x92C7B60;
     inline constexpr uintptr_t Item_451 = 0x92C7C80;
     inline constexpr uintptr_t Item_452 = 0x92C7D00;
     inline constexpr uintptr_t Item_453 = 0x92C7DE0;
     inline constexpr uintptr_t Item_454 = 0x92C7E70;
     inline constexpr uintptr_t Item_455 = 0x92C7F90;
     inline constexpr uintptr_t Item_456 = 0x92C8010;
     inline constexpr uintptr_t Item_457 = 0x92C8090;
     inline constexpr uintptr_t Item_458 = 0x92C8120;
     inline constexpr uintptr_t Item_459 = 0x92C81C0;
     inline constexpr uintptr_t Item_46 = 0x92B1B80;
     inline constexpr uintptr_t Item_460 = 0x92C8240;
     inline constexpr uintptr_t Item_461 = 0x92C8310;
     inline constexpr uintptr_t Item_462 = 0x92C8390;
     inline constexpr uintptr_t Item_463 = 0x92C8480;
     inline constexpr uintptr_t Item_464 = 0x92C8510;
     inline constexpr uintptr_t Item_465 = 0x92C87E0;
     inline constexpr uintptr_t Item_466 = 0x92C8860;
     inline constexpr uintptr_t Item_467 = 0x92C88F0;
     inline constexpr uintptr_t Item_468 = 0x92C8980;
     inline constexpr uintptr_t Item_469 = 0x92C8A10;
     inline constexpr uintptr_t Item_47 = 0x92B1C30;
     inline constexpr uintptr_t Item_470 = 0x92C8A90;
     inline constexpr uintptr_t Item_471 = 0x92C8B20;
     inline constexpr uintptr_t Item_472 = 0x92C8BA0;
     inline constexpr uintptr_t Item_473 = 0x92C8C30;
     inline constexpr uintptr_t Item_474 = 0x92C8CC0;
     inline constexpr uintptr_t Item_475 = 0x92C8D50;
     inline constexpr uintptr_t Item_476 = 0x92C8DD0;
     inline constexpr uintptr_t Item_477 = 0x92C8E80;
     inline constexpr uintptr_t Item_478 = 0x92C8F10;
     inline constexpr uintptr_t Item_479 = 0x92C9020;
     inline constexpr uintptr_t Item_48 = 0x92B1D40;
     inline constexpr uintptr_t Item_480 = 0x92C90B0;
     inline constexpr uintptr_t Item_481 = 0x92C9130;
     inline constexpr uintptr_t Item_482 = 0x92C91C0;
     inline constexpr uintptr_t Item_483 = 0x92C9260;
     inline constexpr uintptr_t Item_484 = 0x92C9440;
     inline constexpr uintptr_t Item_485 = 0x92C94E0;
     inline constexpr uintptr_t Item_486 = 0x92C9730;
     inline constexpr uintptr_t Item_487 = 0x92C9820;
     inline constexpr uintptr_t Item_488 = 0x92CA1E0;
     inline constexpr uintptr_t Item_489 = 0x92CA2F0;
     inline constexpr uintptr_t Item_49 = 0x92B1DC0;
     inline constexpr uintptr_t Item_490 = 0x92CA600;
     inline constexpr uintptr_t Item_491 = 0x92CA680;
     inline constexpr uintptr_t Item_492 = 0x92CA810;
     inline constexpr uintptr_t Item_493 = 0x92CA8C0;
     inline constexpr uintptr_t Item_494 = 0x92CA970;
     inline constexpr uintptr_t Item_495 = 0x92CB240;
     inline constexpr uintptr_t Item_496 = 0x92CC4E0;
     inline constexpr uintptr_t Item_497 = 0x92CC570;
     inline constexpr uintptr_t Item_498 = 0x92CC640;
     inline constexpr uintptr_t Item_499 = 0x92CC6D0;
     inline constexpr uintptr_t Item_5 = 0x92AF700;
     inline constexpr uintptr_t Item_50 = 0x92B1E80;
     inline constexpr uintptr_t Item_500 = 0x92CC760;
     inline constexpr uintptr_t Item_501 = 0x92CC7F0;
     inline constexpr uintptr_t Item_502 = 0x92CC930;
     inline constexpr uintptr_t Item_503 = 0x92CC9D0;
     inline constexpr uintptr_t Item_504 = 0x92CCCB0;
     inline constexpr uintptr_t Item_505 = 0x92CCD40;
     inline constexpr uintptr_t Item_506 = 0x92CD800;
     inline constexpr uintptr_t Item_507 = 0x92CEA50;
     inline constexpr uintptr_t Item_508 = 0x92CF0E0;
     inline constexpr uintptr_t Item_509 = 0x92CF170;
     inline constexpr uintptr_t Item_51 = 0x92B1FF0;
     inline constexpr uintptr_t Item_510 = 0x92CF260;
     inline constexpr uintptr_t Item_511 = 0x92CFF40;
     inline constexpr uintptr_t Item_512 = 0x92CFFD0;
     inline constexpr uintptr_t Item_513 = 0x92D0060;
     inline constexpr uintptr_t Item_514 = 0x92D00F0;
     inline constexpr uintptr_t Item_515 = 0x92D0180;
     inline constexpr uintptr_t Item_516 = 0x92D0210;
     inline constexpr uintptr_t Item_517 = 0x92D0290;
     inline constexpr uintptr_t Item_518 = 0x92D0470;
     inline constexpr uintptr_t Item_519 = 0x92D05B0;
     inline constexpr uintptr_t Item_52 = 0x92B2070;
     inline constexpr uintptr_t Item_520 = 0x92D0760;
     inline constexpr uintptr_t Item_521 = 0x92D07F0;
     inline constexpr uintptr_t Item_522 = 0x92D0880;
     inline constexpr uintptr_t Item_523 = 0x92D0910;
     inline constexpr uintptr_t Item_524 = 0x92D09A0;
     inline constexpr uintptr_t Item_525 = 0x92D0F70;
     inline constexpr uintptr_t Item_526 = 0x92D1040;
     inline constexpr uintptr_t Item_527 = 0x92D8E90;
     inline constexpr uintptr_t Item_528 = 0x92D8F20;
     inline constexpr uintptr_t Item_529 = 0x92D8FB0;
     inline constexpr uintptr_t Item_53 = 0x92B20F0;
     inline constexpr uintptr_t Item_530 = 0x92D9040;
     inline constexpr uintptr_t Item_531 = 0x92DD150;
     inline constexpr uintptr_t Item_532 = 0x92E9640;
     inline constexpr uintptr_t Item_533 = 0x92E96D0;
     inline constexpr uintptr_t Item_534 = 0x92E9760;
     inline constexpr uintptr_t Item_535 = 0x92F7B80;
     inline constexpr uintptr_t Item_536 = 0x92FF670;
     inline constexpr uintptr_t Item_537 = 0x92FF700;
     inline constexpr uintptr_t Item_538 = 0x9340B40;
     inline constexpr uintptr_t Item_539 = 0x9340BD0;
     inline constexpr uintptr_t Item_54 = 0x92B2180;
     inline constexpr uintptr_t Item_540 = 0x9340C60;
     inline constexpr uintptr_t Item_541 = 0x9340CF0;
     inline constexpr uintptr_t Item_542 = 0x9340D80;
     inline constexpr uintptr_t Item_543 = 0x9340E10;
     inline constexpr uintptr_t Item_544 = 0x9340EA0;
     inline constexpr uintptr_t Item_545 = 0x9340F30;
     inline constexpr uintptr_t Item_546 = 0x9340FC0;
     inline constexpr uintptr_t Item_547 = 0x9341050;
     inline constexpr uintptr_t Item_548 = 0x93410E0;
     inline constexpr uintptr_t Item_549 = 0x9341170;
     inline constexpr uintptr_t Item_55 = 0x92B2200;
     inline constexpr uintptr_t Item_550 = 0x9341200;
     inline constexpr uintptr_t Item_551 = 0x9341290;
     inline constexpr uintptr_t Item_552 = 0x9341320;
     inline constexpr uintptr_t Item_553 = 0x93413B0;
     inline constexpr uintptr_t Item_554 = 0x9341440;
     inline constexpr uintptr_t Item_555 = 0x93414D0;
     inline constexpr uintptr_t Item_556 = 0x9341560;
     inline constexpr uintptr_t Item_557 = 0x93415F0;
     inline constexpr uintptr_t Item_558 = 0x9341680;
     inline constexpr uintptr_t Item_559 = 0x9341710;
     inline constexpr uintptr_t Item_56 = 0x92B2290;
     inline constexpr uintptr_t Item_560 = 0x93417A0;
     inline constexpr uintptr_t Item_561 = 0x9341830;
     inline constexpr uintptr_t Item_562 = 0x93418C0;
     inline constexpr uintptr_t Item_563 = 0x9341950;
     inline constexpr uintptr_t Item_564 = 0x9341A70;
     inline constexpr uintptr_t Item_565 = 0x9341B00;
     inline constexpr uintptr_t Item_566 = 0x9341B90;
     inline constexpr uintptr_t Item_567 = 0x9341C20;
     inline constexpr uintptr_t Item_568 = 0x9341CB0;
     inline constexpr uintptr_t Item_569 = 0x9341D40;
     inline constexpr uintptr_t Item_57 = 0x92B2370;
     inline constexpr uintptr_t Item_570 = 0x9341DD0;
     inline constexpr uintptr_t Item_571 = 0x9341E60;
     inline constexpr uintptr_t Item_572 = 0x9341EF0;
     inline constexpr uintptr_t Item_573 = 0x9341F80;
     inline constexpr uintptr_t Item_574 = 0x9342010;
     inline constexpr uintptr_t Item_575 = 0x93420A0;
     inline constexpr uintptr_t Item_576 = 0x93421C0;
     inline constexpr uintptr_t Item_577 = 0x9342250;
     inline constexpr uintptr_t Item_578 = 0x93422E0;
     inline constexpr uintptr_t Item_579 = 0x9366FD0;
     inline constexpr uintptr_t Item_58 = 0x92B2460;
     inline constexpr uintptr_t Item_580 = 0x9367060;
     inline constexpr uintptr_t Item_581 = 0x93670F0;
     inline constexpr uintptr_t Item_582 = 0x9367180;
     inline constexpr uintptr_t Item_583 = 0x9367210;
     inline constexpr uintptr_t Item_584 = 0x93672A0;
     inline constexpr uintptr_t Item_585 = 0x9367330;
     inline constexpr uintptr_t Item_586 = 0x93673C0;
     inline constexpr uintptr_t Item_587 = 0x9367450;
     inline constexpr uintptr_t Item_588 = 0x93674E0;
     inline constexpr uintptr_t Item_589 = 0x9367570;
     inline constexpr uintptr_t Item_59 = 0x92B24F0;
     inline constexpr uintptr_t Item_590 = 0x9367600;
     inline constexpr uintptr_t Item_591 = 0x93693B0;
     inline constexpr uintptr_t Item_592 = 0x9369440;
     inline constexpr uintptr_t Item_593 = 0x936C920;
     inline constexpr uintptr_t Item_594 = 0x936C9B0;
     inline constexpr uintptr_t Item_595 = 0x936CA40;
     inline constexpr uintptr_t Item_596 = 0x9374E40;
     inline constexpr uintptr_t Item_597 = 0x937E350;
     inline constexpr uintptr_t Item_598 = 0x937E3E0;
     inline constexpr uintptr_t Item_599 = 0x937E470;
     inline constexpr uintptr_t Item_6 = 0x92AF780;
     inline constexpr uintptr_t Item_60 = 0x92B2600;
     inline constexpr uintptr_t Item_600 = 0x93B0940;
     inline constexpr uintptr_t Item_601 = 0x93B0A00;
     inline constexpr uintptr_t Item_602 = 0x93B0A90;
     inline constexpr uintptr_t Item_603 = 0x93B0B40;
     inline constexpr uintptr_t Item_604 = 0x93B1200;
     inline constexpr uintptr_t Item_605 = 0x93B12C0;
     inline constexpr uintptr_t Item_606 = 0x93B3650;
     inline constexpr uintptr_t Item_607 = 0x93E1A50;
     inline constexpr uintptr_t Item_608 = 0x93E1BA0;
     inline constexpr uintptr_t Item_609 = 0x93E1F90;
     inline constexpr uintptr_t Item_61 = 0x92B2690;
     inline constexpr uintptr_t Item_610 = 0x93E37E0;
     inline constexpr uintptr_t Item_611 = 0x93EAC30;
     inline constexpr uintptr_t Item_612 = 0x9418260;
     inline constexpr uintptr_t Item_613 = 0x942A880;
     inline constexpr uintptr_t Item_614 = 0x942A910;
     inline constexpr uintptr_t Item_615 = 0x944E450;
     inline constexpr uintptr_t Item_616 = 0x944E4E0;
     inline constexpr uintptr_t Item_617 = 0x944E570;
     inline constexpr uintptr_t Item_62 = 0x92B27E0;
     inline constexpr uintptr_t Item_63 = 0x92B2870;
     inline constexpr uintptr_t Item_64 = 0x92B2900;
     inline constexpr uintptr_t Item_65 = 0x92B2990;
     inline constexpr uintptr_t Item_66 = 0x92B2A10;
     inline constexpr uintptr_t Item_67 = 0x92B2B30;
     inline constexpr uintptr_t Item_68 = 0x92B2BB0;
     inline constexpr uintptr_t Item_69 = 0x92B2C90;
     inline constexpr uintptr_t Item_7 = 0x92AF920;
     inline constexpr uintptr_t Item_70 = 0x92B2D10;
     inline constexpr uintptr_t Item_71 = 0x92B2E40;
     inline constexpr uintptr_t Item_72 = 0x92B2EC0;
     inline constexpr uintptr_t Item_73 = 0x92B2F40;
     inline constexpr uintptr_t Item_74 = 0x92B30A0;
     inline constexpr uintptr_t Item_75 = 0x92B3120;
     inline constexpr uintptr_t Item_76 = 0x92B31B0;
     inline constexpr uintptr_t Item_77 = 0x92B3230;
     inline constexpr uintptr_t Item_78 = 0x92B32C0;
     inline constexpr uintptr_t Item_79 = 0x92B3350;
     inline constexpr uintptr_t Item_8 = 0x92AF9F0;
     inline constexpr uintptr_t Item_80 = 0x92B34C0;
     inline constexpr uintptr_t Item_81 = 0x92B3540;
     inline constexpr uintptr_t Item_82 = 0x92B35D0;
     inline constexpr uintptr_t Item_83 = 0x92B3660;
     inline constexpr uintptr_t Item_84 = 0x92B36E0;
     inline constexpr uintptr_t Item_85 = 0x92B3770;
     inline constexpr uintptr_t Item_86 = 0x92B3840;
     inline constexpr uintptr_t Item_87 = 0x92B38C0;
     inline constexpr uintptr_t Item_88 = 0x92B3A60;
     inline constexpr uintptr_t Item_89 = 0x92B3AF0;
     inline constexpr uintptr_t Item_9 = 0x92AFAC0;
     inline constexpr uintptr_t Item_90 = 0x92B3B80;
     inline constexpr uintptr_t Item_91 = 0x92B3C90;
     inline constexpr uintptr_t Item_92 = 0x92B3D80;
     inline constexpr uintptr_t Item_93 = 0x92B3E00;
     inline constexpr uintptr_t Item_94 = 0x92B3F90;
     inline constexpr uintptr_t Item_95 = 0x92B4020;
     inline constexpr uintptr_t Item_96 = 0x92B40A0;
     inline constexpr uintptr_t Item_97 = 0x92B4120;
     inline constexpr uintptr_t Item_98 = 0x92B41B0;
     inline constexpr uintptr_t Item_99 = 0x92B4240;
     inline constexpr uintptr_t JoinSource_ = 0x9335808;
     inline constexpr uintptr_t JsonOptions = 0x8714D90;
     inline constexpr uintptr_t KafkaOptions = 0x87155A8;
     inline constexpr uintptr_t KeyCodeStringFormat_ = 0x9335840;
     inline constexpr uintptr_t KeyCode_ = 0x8B08130;
     inline constexpr uintptr_t KeyEvent___0BA__L_ = 0x940E5F8;
     inline constexpr uintptr_t KeyEvent___0BA__L__2 = 0x94139A0;
     inline constexpr uintptr_t KeyInput = 0x86D3920;
     inline constexpr uintptr_t KeyInterpolationMode_ = 0x92D85B0;
     inline constexpr uintptr_t KeyValue = 0x870F000;
     inline constexpr uintptr_t KeyValueList = 0x870F1B8;
     inline constexpr uintptr_t KeywordFilterType_ = 0x936C6C0;
     inline constexpr uintptr_t KnownWindow_ = 0x937CFE8;
     inline constexpr uintptr_t LeftRight_ = 0x8AE7660;
     inline constexpr uintptr_t LightAttenuationMode_ = 0x8B718E0;
     inline constexpr uintptr_t LightingStyle_ = 0x8B71800;
     inline constexpr uintptr_t LightingTechnology_ = 0x8B71D10;
     inline constexpr uintptr_t Limb_ = 0x93633D8;
     inline constexpr uintptr_t LineJoinMode_ = 0x8AA60E0;
     inline constexpr uintptr_t LinkingProtocolCore_ = 0x944D7F8;
     inline constexpr uintptr_t LinkingProtocolOpenUrl = 0x86D2730;
     inline constexpr uintptr_t LinkingProtocol_ = 0x93E4A50;
     inline constexpr uintptr_t ListConfigsRequest = 0x8718890;
     inline constexpr uintptr_t ListConfigsResponse = 0x8718990;
     inline constexpr uintptr_t ListEnvironmentsRequest = 0x8718E30;
     inline constexpr uintptr_t ListEnvironmentsResponse = 0x8719108;
     inline constexpr uintptr_t ListSourcesRequest = 0x8715DA0;
     inline constexpr uintptr_t ListSourcesResponse = 0x8715DF0;
     inline constexpr uintptr_t ListValue = 0x87139E0;
     inline constexpr uintptr_t ListenerLocation_ = 0x8B4DA80;
     inline constexpr uintptr_t ListenerPositionType_ = 0x8BA8720;
     inline constexpr uintptr_t ListenerType_ = 0x8B4D800;
     inline constexpr uintptr_t LoadCharacterLayeredClothing_ = 0x8B1E290;
     inline constexpr uintptr_t LoadDynamicHeads_ = 0x8B1DCA0;
     inline constexpr uintptr_t LocalIxpOverridesStub = 0x93E1240;
     inline constexpr uintptr_t LocalStorageHandler = 0x92CE4D8;
     inline constexpr uintptr_t LocalStorageManager = 0x8A2CDF8;
     inline constexpr uintptr_t LocationType_ = 0x9335CE8;
     inline constexpr uintptr_t LogRecord = 0x870FE38;
     inline constexpr uintptr_t LoggingProtocolCore_ = 0x93E4A68;
     inline constexpr uintptr_t LogsData = 0x8710130;
     inline constexpr uintptr_t LuaSourceContainer__int_ = 0x87233A0;
     inline constexpr uintptr_t LuauTypeCheckMode_ = 0x8B2C280;
     inline constexpr uintptr_t MakeupType_ = 0x8BC7E20;
     inline constexpr uintptr_t MarketplaceBulkPurchasePromptStatus_ = 0x9335E80;
     inline constexpr uintptr_t MarketplaceItemPurchaseStatus_ = 0x9335F30;
     inline constexpr uintptr_t MarketplaceProductType_ = 0x9336210;
     inline constexpr uintptr_t MarketplaceService = 0x8F61148;
     inline constexpr uintptr_t MatchmakingType_ = 0x8EB4DB0;
     inline constexpr uintptr_t MaterialPattern_ = 0x8B28120;
     inline constexpr uintptr_t MaterialService__bool_ = 0x8722F58;
     inline constexpr uintptr_t MaterialType_ = 0x8AE9070;
     inline constexpr uintptr_t Matrix3 = 0x86C1B48;
     inline constexpr uintptr_t Matrix4 = 0x86C18A0;
     inline constexpr uintptr_t MediaConfig = 0x87203E8;
     inline constexpr uintptr_t MemProfStorage = 0x92AEC30;
     inline constexpr uintptr_t MemProfStorage_ = 0x92AEC38;
     inline constexpr uintptr_t MembershipType_ = 0x8B19A90;
     inline constexpr uintptr_t MemoryPressure_ = 0x93E3630;
     inline constexpr uintptr_t MemoryProfiling__ = 0x93ADC28;
     inline constexpr uintptr_t MergeEnvironmentRequest = 0x8719278;
     inline constexpr uintptr_t MergeEnvironmentResponse = 0x8719640;
     inline constexpr uintptr_t MeshAttribute_ = 0x93362F8;
     inline constexpr uintptr_t MeshPartDetailLevel_ = 0x8EB9AE0;
     inline constexpr uintptr_t MeshPartHeadsAndAccessories_ = 0x8B2AB00;
     inline constexpr uintptr_t MeshType_ = 0x8AFBCA0;
     inline constexpr uintptr_t MessageBus = 0x8FC3A80;
     inline constexpr uintptr_t MessageBus_ = 0x936F6F8;
     inline constexpr uintptr_t MessageOptions = 0x86C4530;
     inline constexpr uintptr_t MessageType_ = 0x9377D80;
     inline constexpr uintptr_t MetadataFieldType_ = 0x92D8660;
     inline constexpr uintptr_t MethodDescriptorProto = 0x86C3AD8;
     inline constexpr uintptr_t MethodOptions = 0x86C3F88;
     inline constexpr uintptr_t MilestoneEvent__ = 0x93E00E0;
     inline constexpr uintptr_t MilestoneEvent___10 = 0x9414718;
     inline constexpr uintptr_t MilestoneEvent___11 = 0x942ACF0;
     inline constexpr uintptr_t MilestoneEvent___2 = 0x93E0148;
     inline constexpr uintptr_t MilestoneEvent___3 = 0x93E0188;
     inline constexpr uintptr_t MilestoneEvent___4 = 0x93E0368;
     inline constexpr uintptr_t MilestoneEvent___5 = 0x93E0878;
     inline constexpr uintptr_t MilestoneEvent___6 = 0x93E08E0;
     inline constexpr uintptr_t MilestoneEvent___7 = 0x93E0920;
     inline constexpr uintptr_t MilestoneEvent___8 = 0x93E0AC0;
     inline constexpr uintptr_t MilestoneEvent___9 = 0x940EE68;
     inline constexpr uintptr_t ModelInstance__float_ = 0x87224D0;
     inline constexpr uintptr_t ModelLevelOfDetail_ = 0x8AE28F0;
     inline constexpr uintptr_t ModelStreamingBehavior_ = 0x8B2ABE0;
     inline constexpr uintptr_t ModelStreamingMode_ = 0x8AE29D0;
     inline constexpr uintptr_t ModerationResultCategory_ = 0x9336A00;
     inline constexpr uintptr_t ModerationResultLabel_ = 0x9336AB0;
     inline constexpr uintptr_t ModerationStatus_ = 0x9336C40;
     inline constexpr uintptr_t ModifierKey_ = 0x9336D58;
     inline constexpr uintptr_t MouseButtonEvent___0BA__L_ = 0x940DEC8;
     inline constexpr uintptr_t MouseButtonEvent___0BA__L__2 = 0x9413270;
     inline constexpr uintptr_t MouseInput = 0x86D17C8;
     inline constexpr uintptr_t MouseMode = 0x86D1E88;
     inline constexpr uintptr_t MouseMoveEvent___0BA__L_ = 0x940DC98;
     inline constexpr uintptr_t MouseMoveEvent___0BA__L__2 = 0x9413040;
     inline constexpr uintptr_t MouseType_ = 0x8B05200;
     inline constexpr uintptr_t MoveState_ = 0x8AD8790;
     inline constexpr uintptr_t MultiCache = 0x8AF6778;
     inline constexpr uintptr_t MuteMic = 0x86D3BB8;
     inline constexpr uintptr_t MuteState_ = 0x9336FF8;
     inline constexpr uintptr_t NameOcclusion_ = 0x8BCD8D0;
     inline constexpr uintptr_t NativeAdsCore = 0x92D0D38;
     inline constexpr uintptr_t NavigationGenerationScope_ = 0x8AA4CD0;
     inline constexpr uintptr_t NavigationModifierMode_ = 0x8AA3740;
     inline constexpr uintptr_t NavigationPathFollowerStatus_ = 0x8AA34C0;
     inline constexpr uintptr_t NavigationPathStatus_ = 0x92DD048;
     inline constexpr uintptr_t NegateOperationHiddenHistory_ = 0x8AFBD80;
     inline constexpr uintptr_t NetworkOwnership_ = 0x8AF0880;
     inline constexpr uintptr_t NetworkQualityReportStore_ = 0x936CB08;
     inline constexpr uintptr_t NetworkStatus_ = 0x8F5DC80;
     inline constexpr uintptr_t NoCollisionConstraint = 0x9376370;
     inline constexpr uintptr_t NoiseType_ = 0x8BF83D0;
     inline constexpr uintptr_t NormalId_ = 0x8AB3070;
     inline constexpr uintptr_t NotificationButtonType_ = 0x92E79D8;
     inline constexpr uintptr_t NullCache = 0x8AF6858;
     inline constexpr uintptr_t OBB = 0x86C1CF8;
     inline constexpr uintptr_t OfferMedia = 0x8712428;
     inline constexpr uintptr_t OneofDescriptorProto = 0x86C4668;
     inline constexpr uintptr_t OneofOptions = 0x86C2CA8;
     inline constexpr uintptr_t OperationType_ = 0x93371C0;
     inline constexpr uintptr_t Option = 0x8713AD8;
     inline constexpr uintptr_t OrientationAlignmentMode_ = 0x8AF5140;
     inline constexpr uintptr_t OrthographicMode_ = 0x8B8C5C0;
     inline constexpr uintptr_t OutfitSource_ = 0x9363728;
     inline constexpr uintptr_t OutfitType_ = 0x93637D0;
     inline constexpr uintptr_t OverrideMouseIconBehavior_ = 0x8B052F0;
     inline constexpr uintptr_t Owner = 0x87154D8;
     inline constexpr uintptr_t PIIOptions = 0x8714BF0;
     inline constexpr uintptr_t PageMilestoneType_ = 0x936F850;
     inline constexpr uintptr_t PageType_ = 0x936F938;
     inline constexpr uintptr_t PartType_ = 0x8ADEFA0;
     inline constexpr uintptr_t Participant = 0x87207E0;
     inline constexpr uintptr_t ParticipantUpdate = 0x8720738;
     inline constexpr uintptr_t ParticleEmitter2DEmissionMode_ = 0x8AB9B50;
     inline constexpr uintptr_t ParticleEmitterShapeInOut_ = 0x8B649E0;
     inline constexpr uintptr_t ParticleEmitterShapeStyle_ = 0x8B64AC0;
     inline constexpr uintptr_t ParticleEmitterShape_ = 0x8B64900;
     inline constexpr uintptr_t ParticleFlipbookLayout_ = 0x8ABB970;
     inline constexpr uintptr_t ParticleFlipbookMode_ = 0x8ABBC00;
     inline constexpr uintptr_t ParticleFlipbookTextureCompatible_ = 0x93379A0;
     inline constexpr uintptr_t ParticleOrientation_ = 0x8B64820;
     inline constexpr uintptr_t PathStatus_ = 0x8AA1D70;
     inline constexpr uintptr_t PathWaypointAction_ = 0x937DA08;
     inline constexpr uintptr_t PathfindingUseImprovedSearch_ = 0x8B2B9D0;
     inline constexpr uintptr_t PaymentsProtocolImpl = 0x92AF0E8;
     inline constexpr uintptr_t PeoplePageLayout_ = 0x8B39380;
     inline constexpr uintptr_t PerformanceControlUtil__ = 0x92DA318;
     inline constexpr uintptr_t PerformanceOverlayMode_ = 0x93EA570;
     inline constexpr uintptr_t Permission_ = 0x93638E8;
     inline constexpr uintptr_t PermissionsProtocol_ = 0x9452B90;
     inline constexpr uintptr_t PermissionsRequest = 0x86D2908;
     inline constexpr uintptr_t PermissionsResponse = 0x86D3870;
     inline constexpr uintptr_t PhysicsSimulationRate_ = 0x9337D90;
     inline constexpr uintptr_t PhysicsSteppingMethod_ = 0x8B2ACC0;
     inline constexpr uintptr_t PinExperienceStatus_ = 0x937DAB0;
     inline constexpr uintptr_t PinShortcutCore = 0x92CAA10;
     inline constexpr uintptr_t Ping = 0x871FCF0;
     inline constexpr uintptr_t PipelineProbe = 0x86D1708;
     inline constexpr uintptr_t PipelineResp = 0x86D3A80;
     inline constexpr uintptr_t PlatformEnum_ = 0x9337EE8;
     inline constexpr uintptr_t PlaybackState_ = 0x8B3D960;
     inline constexpr uintptr_t PlayerActionType_ = 0x9338540;
     inline constexpr uintptr_t PlayerCharacterDestroyBehavior_ = 0x8B2B8F0;
     inline constexpr uintptr_t PlayerChatType_ = 0x92FEFA0;
     inline constexpr uintptr_t PlayerDeviceTrustDecision_ = 0x92FF048;
     inline constexpr uintptr_t PlayerDeviceTrustLevel_ = 0x8B1A660;
     inline constexpr uintptr_t PlayerExitReason_ = 0x92FF1E0;
     inline constexpr uintptr_t PlayerPlatformActivationStatus_ = 0x9338708;
     inline constexpr uintptr_t PlayerPlatformSpenderStatus_ = 0x9338828;
     inline constexpr uintptr_t PlayerPresence_ = 0x8B19EE0;
     inline constexpr uintptr_t Player____int64_ = 0x8722C28;
     inline constexpr uintptr_t Player____int64__2 = 0x8722C48;
     inline constexpr uintptr_t Player____int64__3 = 0x8B1A880;
     inline constexpr uintptr_t Player__int_ = 0x8722C18;
     inline constexpr uintptr_t Players__int_ = 0x8722BF8;
     inline constexpr uintptr_t Players__int__2 = 0x8722C08;
     inline constexpr uintptr_t Players__int__3 = 0x8B10C20;
     inline constexpr uintptr_t Plugin_ = 0x8BC0728;
     inline constexpr uintptr_t PointerActionEvent___0BA__L_ = 0x940E178;
     inline constexpr uintptr_t PointerActionEvent___0BA__L__2 = 0x9413520;
     inline constexpr uintptr_t Pong = 0x871FD98;
     inline constexpr uintptr_t PopLatencyGateState_ = 0x8FCA2E8;
     inline constexpr uintptr_t PoseEasingDirection_ = 0x8A89300;
     inline constexpr uintptr_t PoseEasingStyle_ = 0x8A893E0;
     inline constexpr uintptr_t PositionAlignmentMode_ = 0x8AF4760;
     inline constexpr uintptr_t PredictionMode_ = 0x8C11450;
     inline constexpr uintptr_t PredictionStatus_ = 0x93388D8;
     inline constexpr uintptr_t PredictiveStreamingMode_ = 0x8B2B2E0;
     inline constexpr uintptr_t PreferredInput_ = 0x8AB3960;
     inline constexpr uintptr_t PreferredTextSize_ = 0x8AB3A70;
     inline constexpr uintptr_t PrefetchDownloadStatus_ = 0x9418660;
     inline constexpr uintptr_t PrimitiveType_ = 0x9338C08;
     inline constexpr uintptr_t PrivilegeType_ = 0x9338D58;
     inline constexpr uintptr_t ProductLocationRestriction_ = 0x9338E78;
     inline constexpr uintptr_t ProductPurchaseChannel_ = 0x9338F20;
     inline constexpr uintptr_t ProductPurchaseDecision_ = 0x9339008;
     inline constexpr uintptr_t ProfilingControl = 0x86F36C8;
     inline constexpr uintptr_t ProjectionType_ = 0x8B8C410;
     inline constexpr uintptr_t PromptAccountLinkResult_ = 0x93390E8;
     inline constexpr uintptr_t PromptCreateAssetResult_ = 0x9339240;
     inline constexpr uintptr_t PromptCreateAvatarResult_ = 0x9339470;
     inline constexpr uintptr_t PromptCreateOutfitResult_ = 0x9339710;
     inline constexpr uintptr_t PromptCreatePlatformContentResult_ = 0x93398D8;
     inline constexpr uintptr_t PromptExperienceDetailsResult_ = 0x9339B10;
     inline constexpr uintptr_t PromptLinkSharingResult_ = 0x9339B88;
     inline constexpr uintptr_t PromptPublishAssetResult_ = 0x9339C38;
     inline constexpr uintptr_t PropertyStatus_ = 0x8C11030;
     inline constexpr uintptr_t ProximityDiscoveryCore = 0x92D0D00;
     inline constexpr uintptr_t ProximityPromptExclusivity_ = 0x8B5E2F0;
     inline constexpr uintptr_t ProximityPromptInputType_ = 0x9339E30;
     inline constexpr uintptr_t ProximityPromptStyle_ = 0x8B5E590;
     inline constexpr uintptr_t PurchaseOption_ = 0x9339F48;
     inline constexpr uintptr_t QualityLevel_ = 0x8EB95D0;
     inline constexpr uintptr_t QueueDecision_ = 0x9339FC0;
     inline constexpr uintptr_t R15CollisionType_ = 0x8B1DF30;
     inline constexpr uintptr_t R15PartType_ = 0x9363AA8;
     inline constexpr uintptr_t RaycastFilterType_ = 0x936C770;
     inline constexpr uintptr_t ReadCapturesFromGalleryResult_ = 0x933A038;
     inline constexpr uintptr_t RebaseEnvironmentRequest = 0x8719B10;
     inline constexpr uintptr_t RebaseEnvironmentResponse = 0x8719DC0;
     inline constexpr uintptr_t ReceiptDecision_ = 0x933A0B0;
     inline constexpr uintptr_t ReceiptType_ = 0x933A128;
     inline constexpr uintptr_t RecommendationActionType_ = 0x93E7E50;
     inline constexpr uintptr_t RecommendationDepartureIntent_ = 0x93E7FE0;
     inline constexpr uintptr_t RecommendationImpressionType_ = 0x93E8090;
     inline constexpr uintptr_t RecommendationItemContentType_ = 0x93E8108;
     inline constexpr uintptr_t RecommendationItemVisibility_ = 0x93E81B8;
     inline constexpr uintptr_t RecommendationPreferenceTargetType_ = 0x93E8230;
     inline constexpr uintptr_t RecommendationPreferenceType_ = 0x93E82E0;
     inline constexpr uintptr_t Rect2D = 0x86C10A8;
     inline constexpr uintptr_t Ref = 0x8717D20;
     inline constexpr uintptr_t RejectCharacterDeletions_ = 0x8B2ADA0;
     inline constexpr uintptr_t ReleaseTextBoxFocus = 0x86D3448;
     inline constexpr uintptr_t RenderFidelity_ = 0x8ADFE70;
     inline constexpr uintptr_t RenderMode_ = 0x8B54560;
     inline constexpr uintptr_t RenderPriority_ = 0x933A3D0;
     inline constexpr uintptr_t RenderQualitySetting_ = 0x8B38080;
     inline constexpr uintptr_t RenderingCacheOptimizationMode_ = 0x8B29100;
     inline constexpr uintptr_t RenderingTestComparisonMethod_ = 0x8B5A450;
     inline constexpr uintptr_t ReplicateInstanceDestroySetting_ = 0x933A870;
     inline constexpr uintptr_t ReplicationMode_ = 0x8B2BF00;
     inline constexpr uintptr_t RequestDeviceState = 0x871F638;
     inline constexpr uintptr_t ReservedHighlightId_ = 0x8B76E30;
     inline constexpr uintptr_t ResetEnvironmentRequest = 0x8719CA0;
     inline constexpr uintptr_t ResetEnvironmentResponse = 0x87197F8;
     inline constexpr uintptr_t ResolveEnvironmentRequest = 0x8718C90;
     inline constexpr uintptr_t ResolveEnvironmentResponse = 0x87196A8;
     inline constexpr uintptr_t ResolveRevisionRequest = 0x871A2E0;
     inline constexpr uintptr_t ResolveRevisionResponse = 0x8719F30;
     inline constexpr uintptr_t Resource = 0x870F368;
     inline constexpr uintptr_t ResourceLogs = 0x8710198;
     inline constexpr uintptr_t ResourceSpans = 0x870F5A0;
     inline constexpr uintptr_t Response = 0x8716920;
     inline constexpr uintptr_t Result_ = 0x933AB18;
     inline constexpr uintptr_t ReturnKeyType_ = 0x8AB0C50;
     inline constexpr uintptr_t ReverbType_ = 0x8B4DEA0;
     inline constexpr uintptr_t RevertEnvironmentRequest = 0x8719860;
     inline constexpr uintptr_t RevertEnvironmentResponse = 0x8719790;
     inline constexpr uintptr_t ReviewableContentState_ = 0x933ABC0;
     inline constexpr uintptr_t ReviseEnvironmentRequest = 0x87193A0;
     inline constexpr uintptr_t ReviseEnvironmentResponse = 0x8719210;
     inline constexpr uintptr_t Revision = 0x87171A8;
     inline constexpr uintptr_t RibbonTool_ = 0x9363E60;
     inline constexpr uintptr_t RobloxCtx = 0x87165A0;
     inline constexpr uintptr_t RobloxTelemetryImpl = 0x92CE578;
     inline constexpr uintptr_t RobuxTransferEligibility_ = 0x933AC70;
     inline constexpr uintptr_t RollOffMode_ = 0x8B9AAE0;
     inline constexpr uintptr_t RolloutState_ = 0x8AB4970;
     inline constexpr uintptr_t RolloutValidation_ = 0x8B586A8;
     inline constexpr uintptr_t RolloutValidation__2 = 0x8B58778;
     inline constexpr uintptr_t RolloutValidation__3 = 0x8B58848;
     inline constexpr uintptr_t RolloutValidation__4 = 0x8B589E8;
     inline constexpr uintptr_t RolloutValidation__5 = 0x8B58C58;
     inline constexpr uintptr_t RolloutValidation__6 = 0x8B58D28;
     inline constexpr uintptr_t RotationOrder_ = 0x8A95440;
     inline constexpr uintptr_t RotationType_ = 0x8B37FA0;
     inline constexpr uintptr_t RsvpStatus_ = 0x933AE78;
     inline constexpr uintptr_t RtlTextSupport_ = 0x8AB43C0;
     inline constexpr uintptr_t RtpHeaderExtensionIds = 0x8720288;
     inline constexpr uintptr_t RtpOptions = 0x87201A0;
     inline constexpr uintptr_t RtpPayloadTypeIds = 0x8720330;
     inline constexpr uintptr_t RunContext_ = 0x8BDFD10;
     inline constexpr uintptr_t RunNamedTest = 0x86F3038;
     inline constexpr uintptr_t RunState_ = 0x8B57BF0;
     inline constexpr uintptr_t RuntimeContextStorage_ = 0x92D11C0;
     inline constexpr uintptr_t RuntimeUndoBehavior_ = 0x933AFD8;
     inline constexpr uintptr_t SDLGameController = 0x940F398;
     inline constexpr uintptr_t SafeAreaCompatMode_ = 0x8AB6A20;
     inline constexpr uintptr_t SafeAreaInsets = 0x86D1EE8;
     inline constexpr uintptr_t SalesTypeFilter_ = 0x933B080;
     inline constexpr uintptr_t SampleMethod_ = 0x8B840C0;
     inline constexpr uintptr_t SandboxedInstanceMode_ = 0x8B2BAB0;
     inline constexpr uintptr_t SaveAvatarThumbnailCustomizationFailure_ = 0x93641A8;
     inline constexpr uintptr_t SaveFilter_DEPRECATED_ = 0x937DCB8;
     inline constexpr uintptr_t ScopeCheckResult_ = 0x933B288;
     inline constexpr uintptr_t ScopeLogs = 0x8710048;
     inline constexpr uintptr_t ScopeSpans = 0x870FAF8;
     inline constexpr uintptr_t ScreenInsetsType_ = 0x8AB6B00;
     inline constexpr uintptr_t ScreenOrientation_ = 0x8AB44D0;
     inline constexpr uintptr_t ScreenProtocolCore_ = 0x936F6E0;
     inline constexpr uintptr_t ScreenshotCaptureResult_ = 0x933B448;
     inline constexpr uintptr_t ScreenshotImage = 0x86C5898;
     inline constexpr uintptr_t ScreenshotMetadata = 0x86C5968;
     inline constexpr uintptr_t ScreenshotMetadata_ClientMetadata = 0x86C5668;
     inline constexpr uintptr_t ScreenshotMetadata_InferenceResult = 0x86C5D68;
     inline constexpr uintptr_t ScreenshotMetadata_InferenceResult_DecisionResult = 0x86C5770;
     inline constexpr uintptr_t ScreenshotSummary = 0x86C5AF8;
     inline constexpr uintptr_t ScriptStoppedReason_ = 0x93642F8;
     inline constexpr uintptr_t ScriptVariableScope_ = 0x9364418;
     inline constexpr uintptr_t ScrollBarInset_ = 0x8AB5FE0;
     inline constexpr uintptr_t ScrollInput = 0x86D2AB0;
     inline constexpr uintptr_t ScrollState_ = 0x92E7FD0;
     inline constexpr uintptr_t ScrollingDirection_ = 0x8AB60D0;
     inline constexpr uintptr_t SdpAnswer = 0x87125D8;
     inline constexpr uintptr_t SdpOffer = 0x87121E8;
     inline constexpr uintptr_t Section = 0x8716F90;
     inline constexpr uintptr_t Section_Elem = 0x8716FF8;
     inline constexpr uintptr_t SecurityCapability_ = 0x93644C8;
     inline constexpr uintptr_t SelectAudioDevice = 0x86D1AE0;
     inline constexpr uintptr_t SelectionBehavior_ = 0x8ACB010;
     inline constexpr uintptr_t SelfViewPosition_ = 0x933B5A0;
     inline constexpr uintptr_t SendBatchRequest = 0x8715C78;
     inline constexpr uintptr_t SendBatchResponse = 0x8715B10;
     inline constexpr uintptr_t SendEventRequest = 0x8715F08;
     inline constexpr uintptr_t SendEventResponse = 0x8715F70;
     inline constexpr uintptr_t SendOptimizedBatchRequest = 0x8715A58;
     inline constexpr uintptr_t SendOptimizedBatchRequest_SubBatch = 0x8715B60;
     inline constexpr uintptr_t SendOptimizedBatchResponse = 0x8715AC0;
     inline constexpr uintptr_t SendUniformBatchRequest = 0x8715FC0;
     inline constexpr uintptr_t SendUniformBatchResponse = 0x87160C8;
     inline constexpr uintptr_t SensorMode_ = 0x8AE93C0;
     inline constexpr uintptr_t SensorUpdateType_ = 0x8AD8DF0;
     inline constexpr uintptr_t SerializationFormat_ = 0x933B6B8;
     inline constexpr uintptr_t ServerHello = 0x871FAD8;
     inline constexpr uintptr_t ServerHello_ResumeData = 0x871F6E0;
     inline constexpr uintptr_t ServiceContractOptions = 0x86C5568;
     inline constexpr uintptr_t ServiceDescriptorProto = 0x86C3240;
     inline constexpr uintptr_t ServiceOptions = 0x86C5000;
     inline constexpr uintptr_t SessionAppEventsHandler = 0x92F7350;
     inline constexpr uintptr_t SessionAppEventsHandler_ = 0x92F7358;
     inline constexpr uintptr_t SessionManager = 0x944DC10;
     inline constexpr uintptr_t SessionManager_ = 0x944DC18;
     inline constexpr uintptr_t SessionizedEventIngest = 0x944DBE0;
     inline constexpr uintptr_t SessionizedEventIngest_ = 0x944DBE8;
     inline constexpr uintptr_t SetAppStorageItem = 0x86D1DE0;
     inline constexpr uintptr_t SetFrameRate = 0x86D1D80;
     inline constexpr uintptr_t SetReceiveStates = 0x8720F88;
     inline constexpr uintptr_t SetReceiveStates_State = 0x87211B0;
     inline constexpr uintptr_t SetResolution = 0x86D37B0;
     inline constexpr uintptr_t SetScreenOrientation = 0x86D2F28;
     inline constexpr uintptr_t SetSelfState = 0x87210B0;
     inline constexpr uintptr_t SetSlotBudget = 0x8720FF0;
     inline constexpr uintptr_t SetUserSetting = 0x86D3708;
     inline constexpr uintptr_t Settings = 0x87176E8;
     inline constexpr uintptr_t Settings_Map = 0x87179D0;
     inline constexpr uintptr_t Settings_Node = 0x8717750;
     inline constexpr uintptr_t SfuEnvelope = 0x871F730;
     inline constexpr uintptr_t SfuEnvelope_V1 = 0x871F968;
     inline constexpr uintptr_t SfuInfo = 0x871EF70;
     inline constexpr uintptr_t ShowAdResult_ = 0x9369230;
     inline constexpr uintptr_t ShowKeyboard = 0x86D2998;
     inline constexpr uintptr_t SignalBehavior_ = 0x8B2AF60;
     inline constexpr uintptr_t SimulationMode_ = 0x8BA89A0;
     inline constexpr uintptr_t SingleSurfaceAppImpl = 0x876F340;
     inline constexpr uintptr_t SinkOptions = 0x8714D30;
     inline constexpr uintptr_t SizeConstraint_ = 0x8AC82E0;
     inline constexpr uintptr_t SizingMode_ = 0x8AB2CF0;
     inline constexpr uintptr_t SlimEligibilityProblemType_ = 0x933B8F8;
     inline constexpr uintptr_t SlimTintMode_ = 0x933BA18;
     inline constexpr uintptr_t SlimTranscoderStatus_ = 0x8B6FD70;
     inline constexpr uintptr_t SlimViewContext_ = 0x933BC90;
     inline constexpr uintptr_t SlotAssignment = 0x8720590;
     inline constexpr uintptr_t SlotDescription = 0x8720638;
     inline constexpr uintptr_t Smoke__float_ = 0x8722E18;
     inline constexpr uintptr_t Smoke__float__2 = 0x8722E28;
     inline constexpr uintptr_t Smoke__float__3 = 0x8722E38;
     inline constexpr uintptr_t SoftwareOcclusionImpl_ = 0x9263018;
     inline constexpr uintptr_t SortDirection_ = 0x933BD40;
     inline constexpr uintptr_t SortOrder_ = 0x8AA8920;
     inline constexpr uintptr_t SoundService = 0x92CF398;
     inline constexpr uintptr_t Sound__bool_ = 0x8723260;
     inline constexpr uintptr_t Sound__bool__2 = 0x8B9E800;
     inline constexpr uintptr_t Sound__double_ = 0x8723250;
     inline constexpr uintptr_t Sound__float_ = 0x8723270;
     inline constexpr uintptr_t Sound__float__2 = 0x8723280;
     inline constexpr uintptr_t Sound__float__3 = 0x8723290;
     inline constexpr uintptr_t Source = 0x87167A8;
     inline constexpr uintptr_t SourceCodeInfo = 0x86C3820;
     inline constexpr uintptr_t SourceCodeInfo_Location = 0x86C34C8;
     inline constexpr uintptr_t SourceContext = 0x87141A8;
     inline constexpr uintptr_t Sources = 0x87168B8;
     inline constexpr uintptr_t Span = 0x870F888;
     inline constexpr uintptr_t Span_Event = 0x870F448;
     inline constexpr uintptr_t Span_Link = 0x870F738;
     inline constexpr uintptr_t SpecialKey_ = 0x92E82B8;
     inline constexpr uintptr_t SquashEnvironmentRequest = 0x8719518;
     inline constexpr uintptr_t SquashEnvironmentResponse = 0x8719C38;
     inline constexpr uintptr_t StartCorner_ = 0x8AA8F00;
     inline constexpr uintptr_t StartupController_ = 0x940D2A8;
     inline constexpr uintptr_t StateObjectFieldType_DEPRECATED_ = 0x9365068;
     inline constexpr uintptr_t StateReferenceFrame_ = 0x933BDB0;
     inline constexpr uintptr_t StateType_ = 0x8BCD9B0;
     inline constexpr uintptr_t Status = 0x870F690;
     inline constexpr uintptr_t StepFrequency_ = 0x933BE60;
     inline constexpr uintptr_t StorageStatsReporter = 0x9262D78;
     inline constexpr uintptr_t StorageStatsReporter_ = 0x9262D80;
     inline constexpr uintptr_t StreamOutBehavior_ = 0x8B2B200;
     inline constexpr uintptr_t StreamingIntegrityMode_ = 0x8B2B580;
     inline constexpr uintptr_t StreamingPauseMode_ = 0x8B2B660;
     inline constexpr uintptr_t StringSharedBufferImpl = 0x8B2D910;
     inline constexpr uintptr_t StringSharedBufferImpl_ = 0x8B2D918;
     inline constexpr uintptr_t StringSharedBufferImpl_2 = 0x8B2D920;
     inline constexpr uintptr_t StringSharedBufferImpl_3 = 0x8B74B30;
     inline constexpr uintptr_t StringSharedBufferImpl_4 = 0x8B74B40;
     inline constexpr uintptr_t StringSharedBufferImpl_5 = 0x8EB4230;
     inline constexpr uintptr_t StringSharedBufferImpl_6 = 0x8EB4240;
     inline constexpr uintptr_t StringSharedBufferImpl_7 = 0x8EB4250;
     inline constexpr uintptr_t StringSharedBufferImpl_8 = 0x8EB4260;
     inline constexpr uintptr_t StringSharedBufferImpl__2 = 0x8B2D928;
     inline constexpr uintptr_t StringSharedBufferImpl__3 = 0x8B74B38;
     inline constexpr uintptr_t StringSharedBufferImpl__4 = 0x8B74B48;
     inline constexpr uintptr_t StringSharedBufferImpl__5 = 0x8EB4238;
     inline constexpr uintptr_t StringSharedBufferImpl__6 = 0x8EB4248;
     inline constexpr uintptr_t StringSharedBufferImpl__7 = 0x8EB4258;
     inline constexpr uintptr_t StringSharedBufferImpl__8 = 0x8EB4268;
     inline constexpr uintptr_t StringValue = 0x86C29E8;
     inline constexpr uintptr_t StrokeSizingMode_ = 0x8AA5D60;
     inline constexpr uintptr_t Struct = 0x8713A48;
     inline constexpr uintptr_t StudioAction_ = 0x9365620;
     inline constexpr uintptr_t StudioCaptureScreenshotFormat_ = 0x933C1E8;
     inline constexpr uintptr_t StudioCloseMode_ = 0x9365858;
     inline constexpr uintptr_t StudioGameStateType_ = 0x8BC1140;
     inline constexpr uintptr_t StudioPlaceUpdateFailureReason_ = 0x9365938;
     inline constexpr uintptr_t Style_ = 0x937DD60;
     inline constexpr uintptr_t SubscriptionExpirationReason_ = 0x933C260;
     inline constexpr uintptr_t SubscriptionPaymentStatus_ = 0x933C380;
     inline constexpr uintptr_t SubscriptionPeriod_ = 0x933C3F0;
     inline constexpr uintptr_t SubscriptionState_ = 0x933C428;
     inline constexpr uintptr_t SurfaceConstraint_ = 0x933C548;
     inline constexpr uintptr_t SurfaceGuiShape_ = 0x8AB2C10;
     inline constexpr uintptr_t SurfaceType_ = 0x8AF0310;
     inline constexpr uintptr_t SyncConflictResolution_ = 0x933C858;
     inline constexpr uintptr_t SyncText = 0x86D25E0;
     inline constexpr uintptr_t SystemDialogHandler = 0x94183A8;
     inline constexpr uintptr_t SystemThemeProtocol = 0x92D0E18;
     inline constexpr uintptr_t SystemThemeValue_ = 0x93659B0;
     inline constexpr uintptr_t TableMajorAxis_ = 0x8AA5930;
     inline constexpr uintptr_t TelemetryBackend_ = 0x933C908;
     inline constexpr uintptr_t TelemetryJob__ = 0x8770640;
     inline constexpr uintptr_t TelemetryStandardizedField_ = 0x933CAD0;
     inline constexpr uintptr_t TeleportResult_ = 0x933CD40;
     inline constexpr uintptr_t TeleportService_TeleportMethod_ = 0x933CF00;
     inline constexpr uintptr_t TeleportService_TeleportState_ = 0x933D0F8;
     inline constexpr uintptr_t TeleportService_TeleportType_ = 0x933D210;
     inline constexpr uintptr_t TerrainAcquisitionMethod_ = 0x8B26C10;
     inline constexpr uintptr_t TerrainFace_ = 0x8B28040;
     inline constexpr uintptr_t TerrainLiquidMergeOperation_ = 0x933D670;
     inline constexpr uintptr_t TerrainSolidMergeOperation_ = 0x933D790;
     inline constexpr uintptr_t TestCaseStatus_ = 0x8B43A10;
     inline constexpr uintptr_t TestControlsRequest = 0x86F3228;
     inline constexpr uintptr_t TestControlsResponse = 0x86F3130;
     inline constexpr uintptr_t TestEntry = 0x86F39F8;
     inline constexpr uintptr_t TestRunStatus_ = 0x8B42B90;
     inline constexpr uintptr_t TestRunSummary = 0x86F3A98;
     inline constexpr uintptr_t TestService__bool_ = 0x8722DA8;
     inline constexpr uintptr_t TestStatus = 0x86F38B8;
     inline constexpr uintptr_t TestsList = 0x86F37F8;
     inline constexpr uintptr_t TextBoxState = 0x86D2B28;
     inline constexpr uintptr_t TextBox__bool_ = 0x8722330;
     inline constexpr uintptr_t TextBox__float_ = 0x8722320;
     inline constexpr uintptr_t TextChannelDisplayMode_ = 0x8BDA300;
     inline constexpr uintptr_t TextChatCommandMatchMode_ = 0x8BB80B0;
     inline constexpr uintptr_t TextChatMessageStatus_ = 0x8BB6D20;
     inline constexpr uintptr_t TextDirection_ = 0x8AACED0;
     inline constexpr uintptr_t TextFilterContext_ = 0x933DBD0;
     inline constexpr uintptr_t TextInput = 0x86D2480;
     inline constexpr uintptr_t TextInputType_ = 0x8AB14B0;
     inline constexpr uintptr_t TextLabel = 0x938CF98;
     inline constexpr uintptr_t TextLabel__bool_ = 0x87222D0;
     inline constexpr uintptr_t TextLabel__float_ = 0x87222C0;
     inline constexpr uintptr_t TextSource____int64_ = 0x8723310;
     inline constexpr uintptr_t TextTruncate_ = 0x8AAD490;
     inline constexpr uintptr_t TextureMode_ = 0x8B0E0E0;
     inline constexpr uintptr_t TexturePackAlphaMode_ = 0x8B49360;
     inline constexpr uintptr_t TexturePackGenerator__ = 0x92CE658;
     inline constexpr uintptr_t TextureQueryType_ = 0x933DDC8;
     inline constexpr uintptr_t ThreadLocalContextStorage = 0x92D11B8;
     inline constexpr uintptr_t ThreadPoolConfig_ = 0x8B48490;
     inline constexpr uintptr_t ThreadsafePool_ = 0x944EB00;
     inline constexpr uintptr_t ThrottlingPriority_ = 0x933E110;
     inline constexpr uintptr_t ThumbnailSize_ = 0x92FF308;
     inline constexpr uintptr_t ThumbnailType_ = 0x92FF490;
     inline constexpr uintptr_t TimerData__ = 0x932C988;
     inline constexpr uintptr_t TimerTickerJob__ = 0x8FC3520;
     inline constexpr uintptr_t Timestamp = 0x8720AC8;
     inline constexpr uintptr_t TitleBarControlsPosition_ = 0x937DDD0;
     inline constexpr uintptr_t TitleBarMode_ = 0x937DE80;
     inline constexpr uintptr_t ToastNotificationsProtocolCore_ = 0x9450498;
     inline constexpr uintptr_t ToastWrapper_ = 0x938DC38;
     inline constexpr uintptr_t TonemapperPreset_ = 0x8AFB3A0;
     inline constexpr uintptr_t TopBottom_ = 0x8AE7740;
     inline constexpr uintptr_t TorsionSpringConstraint__bool_ = 0x8722490;
     inline constexpr uintptr_t TorsionSpringConstraint__bool__2 = 0x8AD6280;
     inline constexpr uintptr_t TouchCameraMovementMode_ = 0x8B384A0;
     inline constexpr uintptr_t TouchEvent___0BA__L_ = 0x940E448;
     inline constexpr uintptr_t TouchEvent___0BA__L__2 = 0x94137F0;
     inline constexpr uintptr_t TouchInput = 0x86D2F88;
     inline constexpr uintptr_t TouchMovementMode_ = 0x8B38650;
     inline constexpr uintptr_t TouchSourceRequest = 0x8716298;
     inline constexpr uintptr_t TouchSourceResponse = 0x8716118;
     inline constexpr uintptr_t TraceState_ = 0x92D1110;
     inline constexpr uintptr_t TracesData = 0x870F538;
     inline constexpr uintptr_t TrackerError_ = 0x9365DF0;
     inline constexpr uintptr_t TrackerExtrapolationFlagMode_ = 0x8BB2EA0;
     inline constexpr uintptr_t TrackerFaceTrackingStatus_ = 0x8BD7820;
     inline constexpr uintptr_t TrackerLodFlagMode_ = 0x8BB2DC0;
     inline constexpr uintptr_t TrackerLodValueMode_ = 0x8BB2F80;
     inline constexpr uintptr_t TrackerMode_ = 0x8A88340;
     inline constexpr uintptr_t TrackerPromptEvent_ = 0x93664F0;
     inline constexpr uintptr_t TrackerType_ = 0x8A88190;
     inline constexpr uintptr_t TriStateBoolean_ = 0x8C01040;
     inline constexpr uintptr_t TriangleMeshPart__int_ = 0x8722460;
     inline constexpr uintptr_t TrieSnapshot_ = 0x92584F0;
     inline constexpr uintptr_t TurnBlob = 0x871F4A8;
     inline constexpr uintptr_t TurnBlob_V1 = 0x871F510;
     inline constexpr uintptr_t TurnInfo = 0x871F028;
     inline constexpr uintptr_t TweenStatus_ = 0x937DEF8;
     inline constexpr uintptr_t Type = 0x8713BD8;
     inline constexpr uintptr_t Type_ = 0x8A8B6E0;
     inline constexpr uintptr_t Type_10 = 0x8AA3E60;
     inline constexpr uintptr_t Type_100 = 0x8BBBF90;
     inline constexpr uintptr_t Type_101 = 0x8BC0FA0;
     inline constexpr uintptr_t Type_102 = 0x8BC2690;
     inline constexpr uintptr_t Type_103 = 0x8BC7090;
     inline constexpr uintptr_t Type_104 = 0x8BC7C80;
     inline constexpr uintptr_t Type_105 = 0x8BCCEC0;
     inline constexpr uintptr_t Type_106 = 0x8BD96E0;
     inline constexpr uintptr_t Type_107 = 0x8BDB2A0;
     inline constexpr uintptr_t Type_108 = 0x8BDB370;
     inline constexpr uintptr_t Type_109 = 0x8BDE020;
     inline constexpr uintptr_t Type_11 = 0x8AA5100;
     inline constexpr uintptr_t Type_110 = 0x8BF0FC0;
     inline constexpr uintptr_t Type_111 = 0x8BF1090;
     inline constexpr uintptr_t Type_112 = 0x8BF2A30;
     inline constexpr uintptr_t Type_113 = 0x8BF3210;
     inline constexpr uintptr_t Type_114 = 0x8BF5E40;
     inline constexpr uintptr_t Type_115 = 0x8C02C60;
     inline constexpr uintptr_t Type_116 = 0x8C0A030;
     inline constexpr uintptr_t Type_117 = 0x8C0AFD0;
     inline constexpr uintptr_t Type_118 = 0x8C0D130;
     inline constexpr uintptr_t Type_119 = 0x8C0D200;
     inline constexpr uintptr_t Type_12 = 0x8AA72E0;
     inline constexpr uintptr_t Type_120 = 0x8C0F410;
     inline constexpr uintptr_t Type_121 = 0x8C10F60;
     inline constexpr uintptr_t Type_13 = 0x8AAA320;
     inline constexpr uintptr_t Type_14 = 0x8AAA3F0;
     inline constexpr uintptr_t Type_15 = 0x8AADDB0;
     inline constexpr uintptr_t Type_16 = 0x8AB2F70;
     inline constexpr uintptr_t Type_17 = 0x8AB47D0;
     inline constexpr uintptr_t Type_18 = 0x8AB6D70;
     inline constexpr uintptr_t Type_19 = 0x8ABC760;
     inline constexpr uintptr_t Type_2 = 0x8A8AF90;
     inline constexpr uintptr_t Type_20 = 0x8AC22A0;
     inline constexpr uintptr_t Type_21 = 0x8AC2C60;
     inline constexpr uintptr_t Type_22 = 0x8AC53C0;
     inline constexpr uintptr_t Type_23 = 0x8AC9D30;
     inline constexpr uintptr_t Type_24 = 0x8ACAF20;
     inline constexpr uintptr_t Type_25 = 0x8ACBAF0;
     inline constexpr uintptr_t Type_26 = 0x8ACFA10;
     inline constexpr uintptr_t Type_27 = 0x8AD34C0;
     inline constexpr uintptr_t Type_28 = 0x8AD3B40;
     inline constexpr uintptr_t Type_29 = 0x8AD4430;
     inline constexpr uintptr_t Type_3 = 0x8A8CA40;
     inline constexpr uintptr_t Type_30 = 0x8AD8380;
     inline constexpr uintptr_t Type_31 = 0x8AD8450;
     inline constexpr uintptr_t Type_32 = 0x8AD9110;
     inline constexpr uintptr_t Type_33 = 0x8ADA1B0;
     inline constexpr uintptr_t Type_34 = 0x8AE0390;
     inline constexpr uintptr_t Type_35 = 0x8AE1E60;
     inline constexpr uintptr_t Type_36 = 0x8AE1F30;
     inline constexpr uintptr_t Type_37 = 0x8AE2410;
     inline constexpr uintptr_t Type_38 = 0x8AE5050;
     inline constexpr uintptr_t Type_39 = 0x8AE92F0;
     inline constexpr uintptr_t Type_4 = 0x8A923F0;
     inline constexpr uintptr_t Type_40 = 0x8AE9640;
     inline constexpr uintptr_t Type_41 = 0x8AE98B0;
     inline constexpr uintptr_t Type_42 = 0x8AE9CC0;
     inline constexpr uintptr_t Type_43 = 0x8AEA1A0;
     inline constexpr uintptr_t Type_44 = 0x8AEE1A0;
     inline constexpr uintptr_t Type_45 = 0x8B06D30;
     inline constexpr uintptr_t Type_46 = 0x8B06E00;
     inline constexpr uintptr_t Type_47 = 0x8B08C00;
     inline constexpr uintptr_t Type_48 = 0x8B0A8E0;
     inline constexpr uintptr_t Type_49 = 0x8B0D3E0;
     inline constexpr uintptr_t Type_5 = 0x8A929F0;
     inline constexpr uintptr_t Type_50 = 0x8B10460;
     inline constexpr uintptr_t Type_51 = 0x8B16E30;
     inline constexpr uintptr_t Type_52 = 0x8B17580;
     inline constexpr uintptr_t Type_53 = 0x8B17720;
     inline constexpr uintptr_t Type_54 = 0x8B18B70;
     inline constexpr uintptr_t Type_55 = 0x8B1DE60;
     inline constexpr uintptr_t Type_56 = 0x8B1EC60;
     inline constexpr uintptr_t Type_57 = 0x8B29950;
     inline constexpr uintptr_t Type_58 = 0x8B29E30;
     inline constexpr uintptr_t Type_59 = 0x8B2D090;
     inline constexpr uintptr_t Type_6 = 0x8A95D40;
     inline constexpr uintptr_t Type_60 = 0x8B3D580;
     inline constexpr uintptr_t Type_61 = 0x8B4D9B0;
     inline constexpr uintptr_t Type_62 = 0x8B51AB0;
     inline constexpr uintptr_t Type_63 = 0x8B54150;
     inline constexpr uintptr_t Type_64 = 0x8B54850;
     inline constexpr uintptr_t Type_65 = 0x8B54920;
     inline constexpr uintptr_t Type_66 = 0x8B583E0;
     inline constexpr uintptr_t Type_67 = 0x8B5C960;
     inline constexpr uintptr_t Type_68 = 0x8B5DA00;
     inline constexpr uintptr_t Type_69 = 0x8B60240;
     inline constexpr uintptr_t Type_7 = 0x8A9D960;
     inline constexpr uintptr_t Type_70 = 0x8B65440;
     inline constexpr uintptr_t Type_71 = 0x8B6FA30;
     inline constexpr uintptr_t Type_72 = 0x8B6FB00;
     inline constexpr uintptr_t Type_73 = 0x8B71E90;
     inline constexpr uintptr_t Type_74 = 0x8B73350;
     inline constexpr uintptr_t Type_75 = 0x8B767A0;
     inline constexpr uintptr_t Type_76 = 0x8B786A0;
     inline constexpr uintptr_t Type_77 = 0x8B7BE40;
     inline constexpr uintptr_t Type_78 = 0x8B7F680;
     inline constexpr uintptr_t Type_79 = 0x8B84DC0;
     inline constexpr uintptr_t Type_8 = 0x8A9E8A0;
     inline constexpr uintptr_t Type_80 = 0x8B85410;
     inline constexpr uintptr_t Type_81 = 0x8B854E0;
     inline constexpr uintptr_t Type_82 = 0x8B855B0;
     inline constexpr uintptr_t Type_83 = 0x8B86210;
     inline constexpr uintptr_t Type_84 = 0x8B8BA30;
     inline constexpr uintptr_t Type_85 = 0x8B8DCA0;
     inline constexpr uintptr_t Type_86 = 0x8B96950;
     inline constexpr uintptr_t Type_87 = 0x8B9E500;
     inline constexpr uintptr_t Type_88 = 0x8BA0960;
     inline constexpr uintptr_t Type_89 = 0x8BA13F0;
     inline constexpr uintptr_t Type_9 = 0x8AA26F0;
     inline constexpr uintptr_t Type_90 = 0x8BA8800;
     inline constexpr uintptr_t Type_91 = 0x8BAC170;
     inline constexpr uintptr_t Type_92 = 0x8BADAC0;
     inline constexpr uintptr_t Type_93 = 0x8BAE500;
     inline constexpr uintptr_t Type_94 = 0x8BB6910;
     inline constexpr uintptr_t Type_95 = 0x8BB69E0;
     inline constexpr uintptr_t Type_96 = 0x8BB7210;
     inline constexpr uintptr_t Type_97 = 0x8BB72E0;
     inline constexpr uintptr_t Type_98 = 0x8BB8300;
     inline constexpr uintptr_t Type_99 = 0x8BB8DF0;
     inline constexpr uintptr_t UIBlurStrength_ = 0x8AAB710;
     inline constexpr uintptr_t UICaptureMode_ = 0x93E3750;
     inline constexpr uintptr_t UIDragDetectorBoundingBehavior_ = 0x8AAA150;
     inline constexpr uintptr_t UIDragDetectorDragRelativity_ = 0x8AA9F90;
     inline constexpr uintptr_t UIDragDetectorDragSpace_ = 0x8AAA070;
     inline constexpr uintptr_t UIDragDetectorDragStyle_ = 0x8AA9DD0;
     inline constexpr uintptr_t UIDragDetectorResponseStyle_ = 0x8AA9EB0;
     inline constexpr uintptr_t UIDragSpeedAxisMapping_ = 0x8AAA590;
     inline constexpr uintptr_t UIFlexAlignment_ = 0x8AA7F80;
     inline constexpr uintptr_t UIFlexMode_ = 0x8AA9680;
     inline constexpr uintptr_t UIInteractionMode_ = 0x8AB46F0;
     inline constexpr uintptr_t UInt32Value = 0x86C2AC8;
     inline constexpr uintptr_t UInt64Value = 0x86C2C48;
     inline constexpr uintptr_t UiMessageType_ = 0x92E9228;
     inline constexpr uintptr_t UninterpretedOption = 0x86C30D8;
     inline constexpr uintptr_t UninterpretedOption_NamePart = 0x86C50D0;
     inline constexpr uintptr_t UnmuteMic = 0x86D3138;
     inline constexpr uintptr_t UpdateCallState = 0x871F820;
     inline constexpr uintptr_t UpdateDeviceState = 0x8721528;
     inline constexpr uintptr_t UpdateMediaConfig = 0x871F7B8;
     inline constexpr uintptr_t UpdateSourceRequest = 0x8716350;
     inline constexpr uintptr_t UpdateSourceResponse = 0x8716468;
     inline constexpr uintptr_t UpdateState_ = 0x933E508;
     inline constexpr uintptr_t UploadCaptureResult_ = 0x933E628;
     inline constexpr uintptr_t UploadScreenshotRequest = 0x86C5DD0;
     inline constexpr uintptr_t UploadScreenshotRequest_ClientCaptureAuth = 0x86C63B8;
     inline constexpr uintptr_t UploadScreenshotResponse = 0x86C5FB0;
     inline constexpr uintptr_t UsageContext_ = 0x8B9E5D0;
     inline constexpr uintptr_t UserAcquisitionSource_ = 0x933E860;
     inline constexpr uintptr_t UserCFrame_ = 0x8B2F3F0;
     inline constexpr uintptr_t UserIdMode_ = 0x8B19C50;
     inline constexpr uintptr_t UserInputState_ = 0x8B08210;
     inline constexpr uintptr_t UserInputType_ = 0x8B08310;
     inline constexpr uintptr_t UserNewReturningStatus_ = 0x933F160;
     inline constexpr uintptr_t UserReturnStatus_ = 0x933F210;
     inline constexpr uintptr_t VRComfortSetting_ = 0x8B39100;
     inline constexpr uintptr_t VRControllerModelMode_ = 0x8B2F230;
     inline constexpr uintptr_t VRDeviceType_ = 0x9366528;
     inline constexpr uintptr_t VRLaserPointerMode_ = 0x8B2F310;
     inline constexpr uintptr_t VRPresentationMode_ = 0x8B2F5B0;
     inline constexpr uintptr_t VRSafetyBubbleMode_ = 0x8B389A0;
     inline constexpr uintptr_t VRScaling_ = 0x8B2F080;
     inline constexpr uintptr_t VRSessionState_ = 0x8B2F4D0;
     inline constexpr uintptr_t VRTouchpadMode_ = 0x933F7E0;
     inline constexpr uintptr_t VRTouchpad_ = 0x933F770;
     inline constexpr uintptr_t ValidateEntryRequest = 0x871A3D0;
     inline constexpr uintptr_t ValidateEntryResponse = 0x871A4A0;
     inline constexpr uintptr_t ValidationPayload = 0x86F34A0;
     inline constexpr uintptr_t ValidationRequest = 0x86F3518;
     inline constexpr uintptr_t ValidationResult = 0x86F3338;
     inline constexpr uintptr_t Value = 0x8713908;
     inline constexpr uintptr_t Vector3 = 0x86C16A0;
     inline constexpr uintptr_t Vector4 = 0x86C1DB8;
     inline constexpr uintptr_t VehicleSeat__float_ = 0x8722420;
     inline constexpr uintptr_t VehicleSeat__float__2 = 0x8722430;
     inline constexpr uintptr_t VelocityConstraintMode_ = 0x8AE4780;
     inline constexpr uintptr_t VerifiedLevel_ = 0x92FF5E0;
     inline constexpr uintptr_t VerticalAlignment_ = 0x8AA8A10;
     inline constexpr uintptr_t VerticalScrollBarPosition_ = 0x8AB62A0;
     inline constexpr uintptr_t VibrationMotor_ = 0x933F888;
     inline constexpr uintptr_t VideoBegin = 0x86F4108;
     inline constexpr uintptr_t VideoBinaryAbort = 0x86F4850;
     inline constexpr uintptr_t VideoBinaryBegin = 0x86F4358;
     inline constexpr uintptr_t VideoBinaryEnd = 0x86F4558;
     inline constexpr uintptr_t VideoCaptureResult_ = 0x933F9D8;
     inline constexpr uintptr_t VideoCaptureStartedResult_ = 0x933FAC0;
     inline constexpr uintptr_t VideoChunk = 0x86F4638;
     inline constexpr uintptr_t VideoDeviceCaptureQuality_ = 0x8B9BEA0;
     inline constexpr uintptr_t VideoEnd = 0x86F4770;
     inline constexpr uintptr_t VideoError_ = 0x933FCC8;
     inline constexpr uintptr_t VideoFrame__bool_ = 0x8723118;
     inline constexpr uintptr_t VideoFrame__double_ = 0x8723128;
     inline constexpr uintptr_t VideoSampleSize_ = 0x8B998F0;
     inline constexpr uintptr_t VideoUsage_ = 0x8B999D0;
     inline constexpr uintptr_t ViewMode_ = 0x8EB9FE0;
     inline constexpr uintptr_t ViolativeDMInstances = 0x87135D8;
     inline constexpr uintptr_t ViolativeDMInstances_BoundingBox = 0x8713800;
     inline constexpr uintptr_t ViolativeDMInstances_ViolativeDetection = 0x8713688;
     inline constexpr uintptr_t VirtualCursorMode_ = 0x8AB45E0;
     inline constexpr uintptr_t VirtualInputMode_ = 0x9451B00;
     inline constexpr uintptr_t VisiblePlayer = 0x86C0E18;
     inline constexpr uintptr_t VisualStyle_ = 0x8B77A20;
     inline constexpr uintptr_t VisualTrussStyle_ = 0x8AD4DF0;
     inline constexpr uintptr_t VoiceChatDistanceAttenuationType_ = 0x8B30940;
     inline constexpr uintptr_t VoiceChatState_ = 0x8F62680;
     inline constexpr uintptr_t VoiceClientLeaveReasons_ = 0x944E110;
     inline constexpr uintptr_t VoiceRccReconnectReason_ = 0x944E310;
     inline constexpr uintptr_t VolumetricMode_ = 0x8B4E3A0;
     inline constexpr uintptr_t WaterCellDirection_ = 0x93666F0;
     inline constexpr uintptr_t WaterCellForce_ = 0x9366840;
     inline constexpr uintptr_t WeakObjectRef = 0x8AA85E0;
     inline constexpr uintptr_t WeakObjectRef_10 = 0x8BF9120;
     inline constexpr uintptr_t WeakObjectRef_2 = 0x8AC48C8;
     inline constexpr uintptr_t WeakObjectRef_3 = 0x8AC49B8;
     inline constexpr uintptr_t WeakObjectRef_4 = 0x8AC4AB0;
     inline constexpr uintptr_t WeakObjectRef_5 = 0x8AC4BA8;
     inline constexpr uintptr_t WeakObjectRef_6 = 0x8AC4C98;
     inline constexpr uintptr_t WeakObjectRef_7 = 0x8AC4D90;
     inline constexpr uintptr_t WeakObjectRef_8 = 0x8B94010;
     inline constexpr uintptr_t WeakObjectRef_9 = 0x8BC2540;
     inline constexpr uintptr_t WebRTCStatic = 0x8753030;
     inline constexpr uintptr_t WebSocketState_ = 0x8B2E0F0;
     inline constexpr uintptr_t WebStreamClientState_ = 0x8B2DB30;
     inline constexpr uintptr_t WebStreamClientType_ = 0x93407F0;
     inline constexpr uintptr_t WebViewClose = 0x86D2810;
     inline constexpr uintptr_t WebViewClosed = 0x86D27C0;
     inline constexpr uintptr_t WebViewJsCallback = 0x86D1B88;
     inline constexpr uintptr_t WebViewMutate = 0x86D3188;
     inline constexpr uintptr_t WebViewOpen = 0x86D32E8;
     inline constexpr uintptr_t WebViewProtocolCore = 0x92AEF20;
     inline constexpr uintptr_t Weight_ = 0x937DF68;
     inline constexpr uintptr_t WeldConstraintPreserve_ = 0x93408A0;
     inline constexpr uintptr_t WhenUserFirstPlayed_ = 0x9340948;
     inline constexpr uintptr_t WhisperChatPrivacyMode_ = 0x9340AA0;
     inline constexpr uintptr_t Win32DesignFoundationsImpl = 0x944D7D8;
     inline constexpr uintptr_t Win32DesignFoundationsImpl_ = 0x944D7E0;
     inline constexpr uintptr_t WinQoSCallbackExecutor__ = 0x92ABA28;
     inline constexpr uintptr_t WindSoundProfile_ = 0x8BA1230;
     inline constexpr uintptr_t WindowFullscreenMethod_ = 0x937E160;
     inline constexpr uintptr_t WindowProtocolCore = 0x92AEDE0;
     inline constexpr uintptr_t WindowState_ = 0x937E280;
     inline constexpr uintptr_t WindowsUpdateAdapter = 0x940D108;
     inline constexpr uintptr_t WindowsUpdateAdapter_ = 0x940D110;
     inline constexpr uintptr_t WireAudioInput = 0x86D2A60;
     inline constexpr uintptr_t Workspace__bool_ = 0x8722CF8;
     inline constexpr uintptr_t WrapLayerAutoSkin_ = 0x8BB1AA0;
     inline constexpr uintptr_t WrapLayerDebugMode_ = 0x8BB1B80;
     inline constexpr uintptr_t WrapTargetDebugMode_ = 0x8BB0E70;
     inline constexpr uintptr_t XAlignment_ = 0x8AAD640;
     inline constexpr uintptr_t X__V_ = 0x873F7B8;
     inline constexpr uintptr_t YAlignment_ = 0x8AAD720;
     inline constexpr uintptr_t ZIndexBehavior_ = 0x8ABC590;
     inline constexpr uintptr_t ZP6AXPEAU342_ = 0x8AA5300;
     inline constexpr uintptr_t ZP6AXPEAU342__2 = 0x8AA5710;
     inline constexpr uintptr_t ZP6AXPEAU342__3 = 0x8AA6BD0;
     inline constexpr uintptr_t ZP6AXPEAU342__4 = 0x8AA75B0;
     inline constexpr uintptr_t ZP6AXPEAU342__5 = 0x8AA7680;
     inline constexpr uintptr_t ZP6AXPEAU342__6 = 0x8AB15E0;
     inline constexpr uintptr_t ZP6AXPEAU342__7 = 0x8AB1AD0;
     inline constexpr uintptr_t ZV__signal_ = 0x8B96430;
     inline constexpr uintptr_t Z_ = 0x8AA5570;
     inline constexpr uintptr_t Z_0A_ = 0x8B169E0;
     inline constexpr uintptr_t Z__10 = 0x8B2B4F0;
     inline constexpr uintptr_t Z__11 = 0x8B2B860;
     inline constexpr uintptr_t Z__12 = 0x8B2BBE0;
     inline constexpr uintptr_t Z__13 = 0x8B2BD90;
     inline constexpr uintptr_t Z__14 = 0x8B2BE70;
     inline constexpr uintptr_t Z__15 = 0x8B2C1F0;
     inline constexpr uintptr_t Z__16 = 0x8B2C550;
     inline constexpr uintptr_t Z__17 = 0x8B2C630;
     inline constexpr uintptr_t Z__18 = 0x8B2C7F0;
     inline constexpr uintptr_t Z__19 = 0x8B2C9A0;
     inline constexpr uintptr_t Z__2 = 0x8AA5230;
     inline constexpr uintptr_t Z__20 = 0x8B2CA80;
     inline constexpr uintptr_t Z__21 = 0x8B2CB60;
     inline constexpr uintptr_t Z__22 = 0x8A8F508;
     inline constexpr uintptr_t Z__23 = 0x8A8F848;
     inline constexpr uintptr_t Z__24 = 0x8A8F918;
     inline constexpr uintptr_t Z__25 = 0x8A8FC68;
     inline constexpr uintptr_t Z__26 = 0x8A8FD38;
     inline constexpr uintptr_t Z__27 = 0x8A90078;
     inline constexpr uintptr_t Z__28 = 0x8A90148;
     inline constexpr uintptr_t Z__29 = 0x8A90488;
     inline constexpr uintptr_t Z__3 = 0x8AA54A0;
     inline constexpr uintptr_t Z__30 = 0x8A90558;
     inline constexpr uintptr_t Z__31 = 0x8A90898;
     inline constexpr uintptr_t Z__32 = 0x8A90968;
     inline constexpr uintptr_t Z__33 = 0x8A90CA8;
     inline constexpr uintptr_t Z__34 = 0x8A90D78;
     inline constexpr uintptr_t Z__35 = 0x8A910B8;
     inline constexpr uintptr_t Z__36 = 0x8A91188;
     inline constexpr uintptr_t Z__37 = 0x8A914C8;
     inline constexpr uintptr_t Z__38 = 0x8A91598;
     inline constexpr uintptr_t Z__39 = 0x8A918D8;
     inline constexpr uintptr_t Z__4 = 0x8AA7E30;
     inline constexpr uintptr_t Z__40 = 0x8A919A8;
     inline constexpr uintptr_t Z__41 = 0x8A91CE8;
     inline constexpr uintptr_t Z__42 = 0x8A91DB8;
     inline constexpr uintptr_t Z__43 = 0x8A920F8;
     inline constexpr uintptr_t Z__44 = 0x8A921C8;
     inline constexpr uintptr_t Z__5 = 0x8AAB5C0;
     inline constexpr uintptr_t Z__6 = 0x8B2A390;
     inline constexpr uintptr_t Z__7 = 0x8B2A470;
     inline constexpr uintptr_t Z__8 = 0x8B2A6F0;
     inline constexpr uintptr_t Z__9 = 0x8B2B410;
     inline constexpr uintptr_t _0000_ = 0x8C027E0;
     inline constexpr uintptr_t _00_ = 0x8C19C38;
     inline constexpr uintptr_t _00__2 = 0x8C19C48;
     inline constexpr uintptr_t _00__3 = 0x8C19C58;
     inline constexpr uintptr_t _00__4 = 0x8C19C68;
     inline constexpr uintptr_t _01_ = 0x93EACC8;
     inline constexpr uintptr_t _01__2 = 0x8AA3FF8;
     inline constexpr uintptr_t _03_ = 0x940E868;
     inline constexpr uintptr_t _03__2 = 0x9413C10;
     inline constexpr uintptr_t _07_ = 0x940E6E8;
     inline constexpr uintptr_t _07_07X_ = 0x8742138;
     inline constexpr uintptr_t _07__2 = 0x940E7D8;
     inline constexpr uintptr_t _07__3 = 0x9413A90;
     inline constexpr uintptr_t _07__4 = 0x9413B80;
     inline constexpr uintptr_t _0_ = 0x8B16B80;
     inline constexpr uintptr_t _34_ = 0x8B88F80;
     inline constexpr uintptr_t _6AXXZX__V_ = 0x873F638;
     inline constexpr uintptr_t _6AX_K0_ = 0x873F6F8;
     inline constexpr uintptr_t _6AX_K0__2 = 0x93B0468;
     inline constexpr uintptr_t _6A_KPEBD0H_ = 0x873F6B8;
     inline constexpr uintptr_t _6A_KPEBD0H__2 = 0x93B03E8;
     inline constexpr uintptr_t _6A_K_K_ = 0x873F678;
     inline constexpr uintptr_t _6A_K_K__2 = 0x93B0428;
     inline constexpr uintptr_t _Locimp = 0x8A28698;
     inline constexpr uintptr_t _Locimp_2 = 0x9387D80;
     inline constexpr uintptr_t _Ref_count_obj2_SDLGameController_ = 0x940F3A0;
     inline constexpr uintptr_t _Root_node = 0x8ACBCB8;
     inline constexpr uintptr_t _Root_node_2 = 0x8ACF438;
     inline constexpr uintptr_t __A6AXV__shared_ptr_ = 0x8B07AA0;
     inline constexpr uintptr_t __A6AXV__shared_ptr__2 = 0x8B07B40;
     inline constexpr uintptr_t __A6AXW4Button_ = 0x8B86660;
     inline constexpr uintptr_t __A6A_AVVariant_ = 0x8B130F0;
     inline constexpr uintptr_t __A6A_AV__shared_ptr_ = 0x8BC0A80;
     inline constexpr uintptr_t __A6A_AV__shared_ptr__2 = 0x8BC0B50;
     inline constexpr uintptr_t __A6A_NVUser_ = 0x8B8F140;
     inline constexpr uintptr_t __A6A_NV__shared_ptr_ = 0x8BFD7A0;
     inline constexpr uintptr_t __A6A_NW4NormalId_ = 0x8AEDC60;
     inline constexpr uintptr_t bad_alloc = 0x86A88D8;
     inline constexpr uintptr_t bad_alloc__ = 0x92CCE08;
     inline constexpr uintptr_t bad_alloc___ = 0x92CCE10;
     inline constexpr uintptr_t bad_exception = 0x86A8818;
     inline constexpr uintptr_t bad_exception__ = 0x92CCDE8;
     inline constexpr uintptr_t bad_exception___ = 0x92CCDF0;
     inline constexpr uintptr_t char_traits_char__ = 0x8A28C28;
     inline constexpr uintptr_t char_traits_char___ = 0x92CC448;
     inline constexpr uintptr_t char_traits_char___2 = 0x8A28D48;
     inline constexpr uintptr_t char_traits_wchar_t__ = 0x8A28B08;
     inline constexpr uintptr_t codecvt_DDU_Mbstatet_ = 0x92AEFF8;
     inline constexpr uintptr_t collate_char_ = 0x8ACBCC0;
     inline constexpr uintptr_t ctype_char_ = 0x8ACBCC8;
     inline constexpr uintptr_t ctype_wchar_t_ = 0x92AF010;
     inline constexpr uintptr_t eflection_ = 0x8A87980;
     inline constexpr uintptr_t eflection__2 = 0x8722410;
     inline constexpr uintptr_t eflection__3 = 0x92C9E20;
     inline constexpr uintptr_t eflection__4 = 0x92C9E30;
     inline constexpr uintptr_t eflection__5 = 0x92C9E40;
     inline constexpr uintptr_t eflection__6 = 0x87245E8;
     inline constexpr uintptr_t eflection__7 = 0x92C9FC0;
     inline constexpr uintptr_t eflection__8 = 0x92CA030;
     inline constexpr uintptr_t moneypunct_D_0A__std_ = 0x8C00A20;
     inline constexpr uintptr_t numpunct_char_ = 0x92AF000;
     inline constexpr uintptr_t random__ = 0x8C0E028;
     inline constexpr uintptr_t random___2 = 0x8EB3F18;
     inline constexpr uintptr_t scoped_connection__ = 0x9418198;
     inline constexpr uintptr_t string_ = 0x93B04B0;
     inline constexpr uintptr_t string__2 = 0x873F7F8;
     inline constexpr uintptr_t string__3 = 0x873F838;
     inline constexpr uintptr_t string__4 = 0x873F878;
     inline constexpr uintptr_t string____int64_ = 0x8B16080;
     inline constexpr uintptr_t string__bool_ = 0x8B16910;
     inline constexpr uintptr_t string__double_ = 0x8B16AB0;
     inline constexpr uintptr_t system_error_category = 0x876F568;
     inline constexpr uintptr_t windows_category_impl = 0x86A8690;
     inline constexpr uintptr_t xbox_services_error_code_category_impl = 0x86A86A0;
     inline constexpr uintptr_t xbox_services_error_condition_category_impl = 0x86A86B0;
    }

}
