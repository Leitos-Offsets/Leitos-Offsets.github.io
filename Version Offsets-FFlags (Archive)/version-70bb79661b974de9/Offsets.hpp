#pragma once
/*
 * =============================================================
 *                      Leito's Offsets
 * -------------------------------------------------------------
 *  Dumped With     : Private Dumper
 *  Roblox Version  : version-70bb79661b974de9
 *  Dumper Version  : 3.0
 *  Dumped At       : 13:59 10/12/2026
 *  Total Offsets   : 12374
 * =============================================================
 */

#include <cstdint>
#include <string>

namespace Offsets {
    inline std::string ClientVersion = "version-70bb79661b974de9";

    namespace DataModel {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t Pointer = 0x9B1EF88;
     inline constexpr uintptr_t StringLength = 0x78;
     inline constexpr uintptr_t Workspace = 0x168;
    }

    namespace VisualEngine {
     inline constexpr uintptr_t Dimensions = 0xB10;
     inline constexpr uintptr_t FakeDataModel = 0xAF0;
     inline constexpr uintptr_t Pointer = 0x8D17838;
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
     inline constexpr uintptr_t AccessoryBase = 0x9A47870;
     inline constexpr uintptr_t AccessoryDescriptionBase = 0x9AA0790;
     inline constexpr uintptr_t AccessoryDescriptionDescriptor = 0x9A7B260;
     inline constexpr uintptr_t AccessoryDescriptionPropertyList = 0x9A7B468;
     inline constexpr uintptr_t AccessoryDescriptor = 0x9A47AC0;
     inline constexpr uintptr_t AccessoryPropertyList = 0x9A47CC8;
     inline constexpr uintptr_t AccountServiceBase = 0x9AA0790;
     inline constexpr uintptr_t AccountServiceDescriptor = 0x9B63F00;
     inline constexpr uintptr_t AccountServicePropertyList = 0x9B64108;
     inline constexpr uintptr_t AccoutrementBase = 0x9AA0790;
     inline constexpr uintptr_t AccoutrementDescriptor = 0x9A47870;
     inline constexpr uintptr_t AccoutrementPropertyList = 0x9A47A78;
     inline constexpr uintptr_t AchievementServiceBase = 0x9AA0790;
     inline constexpr uintptr_t AchievementServiceDescriptor = 0x9A7B010;
     inline constexpr uintptr_t AchievementServicePropertyList = 0x9A7B218;
     inline constexpr uintptr_t ActorBase = 0x9A51CC0;
     inline constexpr uintptr_t ActorDescriptor = 0x9A47620;
     inline constexpr uintptr_t ActorPropertyList = 0x9A47828;
     inline constexpr uintptr_t AdGuiBase = 0x99F64E0;
     inline constexpr uintptr_t AdGuiDescriptor = 0x9A7C870;
     inline constexpr uintptr_t AdGuiPropertyList = 0x9A7CA78;
     inline constexpr uintptr_t AdPlacementBase = 0x9AA0790;
     inline constexpr uintptr_t AdPlacementDescriptor = 0x9A7C5D0;
     inline constexpr uintptr_t AdPlacementPropertyList = 0x9A7C7D8;
     inline constexpr uintptr_t AdPortalBase = 0x9AA0790;
     inline constexpr uintptr_t AdPortalDescriptor = 0x9A7C380;
     inline constexpr uintptr_t AdPortalPropertyList = 0x9A7C588;
     inline constexpr uintptr_t AdServiceBase = 0x9AA0790;
     inline constexpr uintptr_t AdServiceDescriptor = 0x9A7C130;
     inline constexpr uintptr_t AdServicePropertyList = 0x9A7C338;
     inline constexpr uintptr_t AdvancedDraggerBase = 0x9AA0790;
     inline constexpr uintptr_t AdvancedDraggerDescriptor = 0x9A480B0;
     inline constexpr uintptr_t AdvancedDraggerPropertyList = 0x9A482B8;
     inline constexpr uintptr_t AirControllerBase = 0x9A55ED0;
     inline constexpr uintptr_t AirControllerDescriptor = 0x9A58920;
     inline constexpr uintptr_t AirControllerPropertyList = 0x9A58B28;
     inline constexpr uintptr_t AlignOrientationBase = 0x9A56120;
     inline constexpr uintptr_t AlignOrientationDescriptor = 0x9A586D0;
     inline constexpr uintptr_t AlignOrientationPropertyList = 0x9A588D8;
     inline constexpr uintptr_t AlignPositionBase = 0x9A56120;
     inline constexpr uintptr_t AlignPositionDescriptor = 0x9A58480;
     inline constexpr uintptr_t AlignPositionPropertyList = 0x9A58688;
     inline constexpr uintptr_t AnalyticsServiceBase = 0x9AA0790;
     inline constexpr uintptr_t AnalyticsServiceDescriptor = 0x9A473D0;
     inline constexpr uintptr_t AnalyticsServicePropertyList = 0x9A475D8;
     inline constexpr uintptr_t AngularVelocityBase = 0x9A56120;
     inline constexpr uintptr_t AngularVelocityDescriptor = 0x9A58230;
     inline constexpr uintptr_t AngularVelocityPropertyList = 0x9A58438;
     inline constexpr uintptr_t AnimatedImageServiceBase = 0x9AA0790;
     inline constexpr uintptr_t AnimatedImageServiceDescriptor = 0x9A9A860;
     inline constexpr uintptr_t AnimatedImageServicePropertyList = 0x9A9AA68;
     inline constexpr uintptr_t AnimationBase = 0x9AA0790;
     inline constexpr uintptr_t AnimationClipBase = 0x9AA0790;
     inline constexpr uintptr_t AnimationClipDescriptor = 0x99EF330;
     inline constexpr uintptr_t AnimationClipPropertyList = 0x99EF538;
     inline constexpr uintptr_t AnimationClipProviderBase = 0x9AA0790;
     inline constexpr uintptr_t AnimationClipProviderDescriptor = 0x99EF0D0;
     inline constexpr uintptr_t AnimationClipProviderPropertyList = 0x99EF2D8;
     inline constexpr uintptr_t AnimationConstraintBase = 0x9A56120;
     inline constexpr uintptr_t AnimationConstraintDescriptor = 0x9A7AD70;
     inline constexpr uintptr_t AnimationConstraintPropertyList = 0x9A7AF78;
     inline constexpr uintptr_t AnimationControllerBase = 0x9AA0790;
     inline constexpr uintptr_t AnimationControllerDescriptor = 0x99EEE80;
     inline constexpr uintptr_t AnimationControllerPropertyList = 0x99EF088;
     inline constexpr uintptr_t AnimationDescriptor = 0x99EE540;
     inline constexpr uintptr_t AnimationFromVideoCreatorServiceBase = 0x9AA0790;
     inline constexpr uintptr_t AnimationFromVideoCreatorServiceDescriptor = 0x9A7AB20;
     inline constexpr uintptr_t AnimationFromVideoCreatorServicePropertyList = 0x9A7AD28;
     inline constexpr uintptr_t AnimationGraphDefinitionBase = 0x99EF330;
     inline constexpr uintptr_t AnimationGraphDefinitionDescriptor = 0x99EEC30;
     inline constexpr uintptr_t AnimationGraphDefinitionPropertyList = 0x99EEE38;
     inline constexpr uintptr_t AnimationNodeDefinitionBase = 0x9AA0790;
     inline constexpr uintptr_t AnimationNodeDefinitionDescriptor = 0x99EE9E0;
     inline constexpr uintptr_t AnimationNodeDefinitionPropertyList = 0x99EEBE8;
     inline constexpr uintptr_t AnimationPlayerBase = 0x9AA0790;
     inline constexpr uintptr_t AnimationPlayerDescriptor = 0x9A9AAF0;
     inline constexpr uintptr_t AnimationPlayerPropertyList = 0x9A9ACF8;
     inline constexpr uintptr_t AnimationPropertyList = 0x99EE748;
     inline constexpr uintptr_t AnimationRigDataBase = 0x9AA0790;
     inline constexpr uintptr_t AnimationRigDataDescriptor = 0x99EE2F0;
     inline constexpr uintptr_t AnimationRigDataPropertyList = 0x99EE4F8;
     inline constexpr uintptr_t AnimationStreamTrackBase = 0x9AA0790;
     inline constexpr uintptr_t AnimationStreamTrackDescriptor = 0x99EE050;
     inline constexpr uintptr_t AnimationStreamTrackPropertyList = 0x99EE258;
     inline constexpr uintptr_t AnimationTrackBase = 0x9AA0790;
     inline constexpr uintptr_t AnimationTrackDescriptor = 0x99EDDB0;
     inline constexpr uintptr_t AnimationTrackPropertyList = 0x99EDFB8;
     inline constexpr uintptr_t AnimationValueNodeDefinitionBase = 0x9AA0790;
     inline constexpr uintptr_t AnimationValueNodeDefinitionDescriptor = 0x99EDB60;
     inline constexpr uintptr_t AnimationValueNodeDefinitionPropertyList = 0x99EDD68;
     inline constexpr uintptr_t AnimationValueOutputDefinitionBase = 0x9AA0790;
     inline constexpr uintptr_t AnimationValueOutputDefinitionDescriptor = 0x99ED910;
     inline constexpr uintptr_t AnimationValueOutputDefinitionPropertyList = 0x99EDB18;
     inline constexpr uintptr_t AnimatorBase = 0x9AA0790;
     inline constexpr uintptr_t AnimatorDescriptor = 0x99ED660;
     inline constexpr uintptr_t AnimatorPropertyList = 0x99ED868;
     inline constexpr uintptr_t AppAgeSignalsServiceBase = 0x9AA0790;
     inline constexpr uintptr_t AppAgeSignalsServiceDescriptor = 0x9A7A8D0;
     inline constexpr uintptr_t AppAgeSignalsServicePropertyList = 0x9A7AAD8;
     inline constexpr uintptr_t AppLifecycleObserverServiceBase = 0x9AA0790;
     inline constexpr uintptr_t AppLifecycleObserverServiceDescriptor = 0x9A7A680;
     inline constexpr uintptr_t AppLifecycleObserverServicePropertyList = 0x9A7A888;
     inline constexpr uintptr_t AppRatingPromptServiceBase = 0x9AA0790;
     inline constexpr uintptr_t AppRatingPromptServiceDescriptor = 0x9A7A430;
     inline constexpr uintptr_t AppRatingPromptServicePropertyList = 0x9A7A638;
     inline constexpr uintptr_t AppStorageServiceBase = 0x9A07660;
     inline constexpr uintptr_t AppStorageServiceDescriptor = 0x9A0A360;
     inline constexpr uintptr_t AppStorageServicePropertyList = 0x9A0A568;
     inline constexpr uintptr_t AppUpdateServiceBase = 0x9AA0790;
     inline constexpr uintptr_t AppUpdateServiceDescriptor = 0x9A31AA0;
     inline constexpr uintptr_t AppUpdateServicePropertyList = 0x9A31CA8;
     inline constexpr uintptr_t ArcHandlesBase = 0x9A26160;
     inline constexpr uintptr_t ArcHandlesDescriptor = 0x9A31850;
     inline constexpr uintptr_t ArcHandlesPropertyList = 0x9A31A58;
     inline constexpr uintptr_t AssetCounterServiceBase = 0x9AA0790;
     inline constexpr uintptr_t AssetCounterServiceDescriptor = 0x99F1B10;
     inline constexpr uintptr_t AssetCounterServicePropertyList = 0x99F1D18;
     inline constexpr uintptr_t AssetDeliveryProxyBase = 0x9AA0790;
     inline constexpr uintptr_t AssetDeliveryProxyDescriptor = 0x9A855F0;
     inline constexpr uintptr_t AssetDeliveryProxyPropertyList = 0x9A857F8;
     inline constexpr uintptr_t AssetPatchSettingsBase = 0x9AA0790;
     inline constexpr uintptr_t AssetPatchSettingsDescriptor = 0x9A853A0;
     inline constexpr uintptr_t AssetPatchSettingsPropertyList = 0x9A855A8;
     inline constexpr uintptr_t AssetQualityServiceBase = 0x9AA0790;
     inline constexpr uintptr_t AssetQualityServiceDescriptor = 0x99F18C0;
     inline constexpr uintptr_t AssetQualityServicePropertyList = 0x99F1AC8;
     inline constexpr uintptr_t AssetServiceBase = 0x9AA0790;
     inline constexpr uintptr_t AssetServiceDescriptor = 0x99F1140;
     inline constexpr uintptr_t AssetServicePropertyList = 0x99F1348;
     inline constexpr uintptr_t AssetSoundEffectBase = 0x9A5B440;
     inline constexpr uintptr_t AssetSoundEffectDescriptor = 0x9A5FE40;
     inline constexpr uintptr_t AssetSoundEffectPropertyList = 0x9A60048;
     inline constexpr uintptr_t AtmosphereBase = 0x9AA0790;
     inline constexpr uintptr_t AtmosphereDescriptor = 0x9A31600;
     inline constexpr uintptr_t AtmospherePropertyList = 0x9A31808;
     inline constexpr uintptr_t AtmosphereSensorBase = 0x9A4E430;
     inline constexpr uintptr_t AtmosphereSensorDescriptor = 0x9A57FE0;
     inline constexpr uintptr_t AtmosphereSensorPropertyList = 0x9A581E8;
     inline constexpr uintptr_t AttachmentBase = 0x9AA0790;
     inline constexpr uintptr_t AttachmentDescriptor = 0x9A57D90;
     inline constexpr uintptr_t AttachmentPropertyList = 0x9A57F98;
     inline constexpr uintptr_t AudioAnalyzerBase = 0x9AA0790;
     inline constexpr uintptr_t AudioAnalyzerDescriptor = 0x9A5FBF0;
     inline constexpr uintptr_t AudioAnalyzerPropertyList = 0x9A5FDF8;
     inline constexpr uintptr_t AudioChannelMixerBase = 0x9AA0790;
     inline constexpr uintptr_t AudioChannelMixerDescriptor = 0x9A5F9A0;
     inline constexpr uintptr_t AudioChannelMixerPropertyList = 0x9A5FBA8;
     inline constexpr uintptr_t AudioChannelSplitterBase = 0x9AA0790;
     inline constexpr uintptr_t AudioChannelSplitterDescriptor = 0x9A5F750;
     inline constexpr uintptr_t AudioChannelSplitterPropertyList = 0x9A5F958;
     inline constexpr uintptr_t AudioChorusBase = 0x9AA0790;
     inline constexpr uintptr_t AudioChorusDescriptor = 0x9A5F500;
     inline constexpr uintptr_t AudioChorusPropertyList = 0x9A5F708;
     inline constexpr uintptr_t AudioCompressorBase = 0x9AA0790;
     inline constexpr uintptr_t AudioCompressorDescriptor = 0x9A5F2B0;
     inline constexpr uintptr_t AudioCompressorPropertyList = 0x9A5F4B8;
     inline constexpr uintptr_t AudioDeviceInputBase = 0x9AA0790;
     inline constexpr uintptr_t AudioDeviceInputDescriptor = 0x9A5F010;
     inline constexpr uintptr_t AudioDeviceInputPropertyList = 0x9A5F218;
     inline constexpr uintptr_t AudioDeviceOutputBase = 0x9AA0790;
     inline constexpr uintptr_t AudioDeviceOutputDescriptor = 0x9A5ED70;
     inline constexpr uintptr_t AudioDeviceOutputPropertyList = 0x9A5EF78;
     inline constexpr uintptr_t AudioDistortionBase = 0x9AA0790;
     inline constexpr uintptr_t AudioDistortionDescriptor = 0x9A5EB20;
     inline constexpr uintptr_t AudioDistortionPropertyList = 0x9A5ED28;
     inline constexpr uintptr_t AudioEchoBase = 0x9AA0790;
     inline constexpr uintptr_t AudioEchoDescriptor = 0x9A5E8D0;
     inline constexpr uintptr_t AudioEchoPropertyList = 0x9A5EAD8;
     inline constexpr uintptr_t AudioEmitterBase = 0x9AA0790;
     inline constexpr uintptr_t AudioEmitterDescriptor = 0x9A5E610;
     inline constexpr uintptr_t AudioEmitterPropertyList = 0x9A5E818;
     inline constexpr uintptr_t AudioEqualizerBase = 0x9AA0790;
     inline constexpr uintptr_t AudioEqualizerDescriptor = 0x9A5E3C0;
     inline constexpr uintptr_t AudioEqualizerPropertyList = 0x9A5E5C8;
     inline constexpr uintptr_t AudioFaderBase = 0x9AA0790;
     inline constexpr uintptr_t AudioFaderDescriptor = 0x9A5E170;
     inline constexpr uintptr_t AudioFaderPropertyList = 0x9A5E378;
     inline constexpr uintptr_t AudioFilterBase = 0x9AA0790;
     inline constexpr uintptr_t AudioFilterDescriptor = 0x9A5DF20;
     inline constexpr uintptr_t AudioFilterPropertyList = 0x9A5E128;
     inline constexpr uintptr_t AudioFlangerBase = 0x9AA0790;
     inline constexpr uintptr_t AudioFlangerDescriptor = 0x9A5DCD0;
     inline constexpr uintptr_t AudioFlangerPropertyList = 0x9A5DED8;
     inline constexpr uintptr_t AudioFocusServiceBase = 0x9AA0790;
     inline constexpr uintptr_t AudioFocusServiceDescriptor = 0x9B63590;
     inline constexpr uintptr_t AudioFocusServicePropertyList = 0x9B63798;
     inline constexpr uintptr_t AudioGateBase = 0x9AA0790;
     inline constexpr uintptr_t AudioGateDescriptor = 0x9A5DA80;
     inline constexpr uintptr_t AudioGatePropertyList = 0x9A5DC88;
     inline constexpr uintptr_t AudioLimiterBase = 0x9AA0790;
     inline constexpr uintptr_t AudioLimiterDescriptor = 0x9A5D830;
     inline constexpr uintptr_t AudioLimiterPropertyList = 0x9A5DA38;
     inline constexpr uintptr_t AudioListenerBase = 0x9AA0790;
     inline constexpr uintptr_t AudioListenerDescriptor = 0x9A5D560;
     inline constexpr uintptr_t AudioListenerPropertyList = 0x9A5D768;
     inline constexpr uintptr_t AudioPagesBase = 0x9A7D920;
     inline constexpr uintptr_t AudioPagesDescriptor = 0x9A313B0;
     inline constexpr uintptr_t AudioPagesPropertyList = 0x9A315B8;
     inline constexpr uintptr_t AudioPitchShifterBase = 0x9AA0790;
     inline constexpr uintptr_t AudioPitchShifterDescriptor = 0x9A5D310;
     inline constexpr uintptr_t AudioPitchShifterPropertyList = 0x9A5D518;
     inline constexpr uintptr_t AudioPlayerBase = 0x9AA0790;
     inline constexpr uintptr_t AudioPlayerDescriptor = 0x9A5D0A0;
     inline constexpr uintptr_t AudioPlayerPropertyList = 0x9A5D2A8;
     inline constexpr uintptr_t AudioRecorderBase = 0x9AA0790;
     inline constexpr uintptr_t AudioRecorderDescriptor = 0x9A5CE50;
     inline constexpr uintptr_t AudioRecorderPropertyList = 0x9A5D058;
     inline constexpr uintptr_t AudioReverbBase = 0x9AA0790;
     inline constexpr uintptr_t AudioReverbDescriptor = 0x9A5CC00;
     inline constexpr uintptr_t AudioReverbPropertyList = 0x9A5CE08;
     inline constexpr uintptr_t AudioSearchParamsBase = 0x9AA0790;
     inline constexpr uintptr_t AudioSearchParamsDescriptor = 0x9A31160;
     inline constexpr uintptr_t AudioSearchParamsPropertyList = 0x9A31368;
     inline constexpr uintptr_t AudioSpeechToTextBase = 0x9AA0790;
     inline constexpr uintptr_t AudioSpeechToTextDescriptor = 0x9A5C9B0;
     inline constexpr uintptr_t AudioSpeechToTextPropertyList = 0x9A5CBB8;
     inline constexpr uintptr_t AudioStreamReaderBase = 0x9AA0790;
     inline constexpr uintptr_t AudioStreamReaderDescriptor = 0x9A5C760;
     inline constexpr uintptr_t AudioStreamReaderPropertyList = 0x9A5C968;
     inline constexpr uintptr_t AudioStreamWriterBase = 0x9AA0790;
     inline constexpr uintptr_t AudioStreamWriterDescriptor = 0x9A5C510;
     inline constexpr uintptr_t AudioStreamWriterPropertyList = 0x9A5C718;
     inline constexpr uintptr_t AudioTextToSpeechBase = 0x9AA0790;
     inline constexpr uintptr_t AudioTextToSpeechDescriptor = 0x9A5C2C0;
     inline constexpr uintptr_t AudioTextToSpeechPropertyList = 0x9A5C4C8;
     inline constexpr uintptr_t AudioTremoloBase = 0x9AA0790;
     inline constexpr uintptr_t AudioTremoloDescriptor = 0x9A5C070;
     inline constexpr uintptr_t AudioTremoloPropertyList = 0x9A5C278;
     inline constexpr uintptr_t AudioWindSynthesizerBase = 0x9AA0790;
     inline constexpr uintptr_t AudioWindSynthesizerDescriptor = 0x9A5BDD0;
     inline constexpr uintptr_t AudioWindSynthesizerPropertyList = 0x9A5BFD8;
     inline constexpr uintptr_t AuroraScriptBase = 0x9A6A000;
     inline constexpr uintptr_t AuroraScriptDescriptor = 0x9A71F50;
     inline constexpr uintptr_t AuroraScriptObjectBase = 0x9AA0790;
     inline constexpr uintptr_t AuroraScriptObjectDescriptor = 0x9A721A0;
     inline constexpr uintptr_t AuroraScriptObjectPropertyList = 0x9A723A8;
     inline constexpr uintptr_t AuroraScriptPropertyList = 0x9A72158;
     inline constexpr uintptr_t AuroraScriptServiceBase = 0x9AA0790;
     inline constexpr uintptr_t AuroraScriptServiceDescriptor = 0x9A71CF0;
     inline constexpr uintptr_t AuroraScriptServicePropertyList = 0x9A71EF8;
     inline constexpr uintptr_t AuroraServiceBase = 0x9AA0790;
     inline constexpr uintptr_t AuroraServiceDescriptor = 0x9A30F00;
     inline constexpr uintptr_t AuroraServicePropertyList = 0x9A31108;
     inline constexpr uintptr_t AvatarAbilityRulesBase = 0x9AA0790;
     inline constexpr uintptr_t AvatarAbilityRulesDescriptor = 0x9A71AA0;
     inline constexpr uintptr_t AvatarAbilityRulesPropertyList = 0x9A71CA8;
     inline constexpr uintptr_t AvatarAccessoryRulesBase = 0x9AA0790;
     inline constexpr uintptr_t AvatarAccessoryRulesDescriptor = 0x9A71850;
     inline constexpr uintptr_t AvatarAccessoryRulesPropertyList = 0x9A71A58;
     inline constexpr uintptr_t AvatarAnimationRulesBase = 0x9AA0790;
     inline constexpr uintptr_t AvatarAnimationRulesDescriptor = 0x9A71600;
     inline constexpr uintptr_t AvatarAnimationRulesPropertyList = 0x9A71808;
     inline constexpr uintptr_t AvatarBodyRulesBase = 0x9AA0790;
     inline constexpr uintptr_t AvatarBodyRulesDescriptor = 0x9A713B0;
     inline constexpr uintptr_t AvatarBodyRulesPropertyList = 0x9A715B8;
     inline constexpr uintptr_t AvatarChatServiceBase = 0x9AA0790;
     inline constexpr uintptr_t AvatarChatServiceDescriptor = 0x9A71160;
     inline constexpr uintptr_t AvatarChatServicePropertyList = 0x9A71368;
     inline constexpr uintptr_t AvatarClothingRulesBase = 0x9AA0790;
     inline constexpr uintptr_t AvatarClothingRulesDescriptor = 0x9A70F10;
     inline constexpr uintptr_t AvatarClothingRulesPropertyList = 0x9A71118;
     inline constexpr uintptr_t AvatarCollisionRulesBase = 0x9AA0790;
     inline constexpr uintptr_t AvatarCollisionRulesDescriptor = 0x9A70CC0;
     inline constexpr uintptr_t AvatarCollisionRulesPropertyList = 0x9A70EC8;
     inline constexpr uintptr_t AvatarCreationServiceBase = 0x9AA0790;
     inline constexpr uintptr_t AvatarCreationServiceDescriptor = 0x9A30C70;
     inline constexpr uintptr_t AvatarCreationServicePropertyList = 0x9A30E78;
     inline constexpr uintptr_t AvatarEditorServiceBase = 0x9AA0790;
     inline constexpr uintptr_t AvatarEditorServiceDescriptor = 0x9A70A10;
     inline constexpr uintptr_t AvatarEditorServicePropertyList = 0x9A70C18;
     inline constexpr uintptr_t AvatarEffectDescriptionBase = 0x9AA0790;
     inline constexpr uintptr_t AvatarEffectDescriptionDescriptor = 0x9A30A20;
     inline constexpr uintptr_t AvatarEffectDescriptionPropertyList = 0x9A30C28;
     inline constexpr uintptr_t AvatarRulesBase = 0x9AA0790;
     inline constexpr uintptr_t AvatarRulesDescriptor = 0x9A707C0;
     inline constexpr uintptr_t AvatarRulesPropertyList = 0x9A709C8;
     inline constexpr uintptr_t AvatarSettingsBase = 0x9AA0790;
     inline constexpr uintptr_t AvatarSettingsDescriptor = 0x9A70570;
     inline constexpr uintptr_t AvatarSettingsPropertyList = 0x9A70778;
     inline constexpr uintptr_t BackendReplicatedStorageBase = 0x9AA0790;
     inline constexpr uintptr_t BackendReplicatedStorageDescriptor = 0x9A0A110;
     inline constexpr uintptr_t BackendReplicatedStoragePropertyList = 0x9A0A318;
     inline constexpr uintptr_t BackendServerScriptServiceBase = 0x9AA0790;
     inline constexpr uintptr_t BackendServerScriptServiceDescriptor = 0x9A307D0;
     inline constexpr uintptr_t BackendServerScriptServicePropertyList = 0x9A309D8;
     inline constexpr uintptr_t BackendServerStorageBase = 0x9AA0790;
     inline constexpr uintptr_t BackendServerStorageDescriptor = 0x9A09EC0;
     inline constexpr uintptr_t BackendServerStoragePropertyList = 0x9A0A0C8;
     inline constexpr uintptr_t BackpackBase = 0x9AA0790;
     inline constexpr uintptr_t BackpackDescriptor = 0x9A30320;
     inline constexpr uintptr_t BackpackItemBase = 0x9A51CC0;
     inline constexpr uintptr_t BackpackItemDescriptor = 0x9A30570;
     inline constexpr uintptr_t BackpackItemPropertyList = 0x9A30778;
     inline constexpr uintptr_t BackpackPropertyList = 0x9A30528;
     inline constexpr uintptr_t BadgeServiceBase = 0x9AA0790;
     inline constexpr uintptr_t BadgeServiceDescriptor = 0x9A300D0;
     inline constexpr uintptr_t BadgeServicePropertyList = 0x9A302D8;
     inline constexpr uintptr_t BallSocketConstraintBase = 0x9A56120;
     inline constexpr uintptr_t BallSocketConstraintDescriptor = 0x9A57B40;
     inline constexpr uintptr_t BallSocketConstraintPropertyList = 0x9A57D48;
     inline constexpr uintptr_t BanHistoryPagesBase = 0x9A7D920;
     inline constexpr uintptr_t BanHistoryPagesDescriptor = 0x9A2FE80;
     inline constexpr uintptr_t BanHistoryPagesPropertyList = 0x9A30088;
     inline constexpr uintptr_t BaseCoreGuiConfigurationBase = 0x9AA0790;
     inline constexpr uintptr_t BaseCoreGuiConfigurationDescriptor = 0x9A2FC20;
     inline constexpr uintptr_t BaseCoreGuiConfigurationPropertyList = 0x9A2FE28;
     inline constexpr uintptr_t BasePartBase = 0x9A4F9A0;
     inline constexpr uintptr_t BasePartDescriptor = 0x9A57890;
     inline constexpr uintptr_t BasePartPropertyList = 0x9A57A98;
     inline constexpr uintptr_t BasePlayerGuiBase = 0x9AA0790;
     inline constexpr uintptr_t BasePlayerGuiDescriptor = 0x99FA990;
     inline constexpr uintptr_t BasePlayerGuiPropertyList = 0x99FAB98;
     inline constexpr uintptr_t BaseRemoteEventBase = 0x9AA0790;
     inline constexpr uintptr_t BaseRemoteEventDescriptor = 0x9A2F9D0;
     inline constexpr uintptr_t BaseRemoteEventPropertyList = 0x9A2FBD8;
     inline constexpr uintptr_t BaseScriptBase = 0x9A6A000;
     inline constexpr uintptr_t BaseScriptDescriptor = 0x9A70310;
     inline constexpr uintptr_t BaseScriptPropertyList = 0x9A70518;
     inline constexpr uintptr_t BaseWrapBase = 0x9AA0790;
     inline constexpr uintptr_t BaseWrapDescriptor = 0x9A700C0;
     inline constexpr uintptr_t BaseWrapPropertyList = 0x9A702C8;
     inline constexpr uintptr_t BeamBase = 0x9AA0790;
     inline constexpr uintptr_t BeamDescriptor = 0x9A2F730;
     inline constexpr uintptr_t BeamPropertyList = 0x9A2F938;
     inline constexpr uintptr_t BevelMeshBase = 0x9A00B20;
     inline constexpr uintptr_t BevelMeshDescriptor = 0x9A01470;
     inline constexpr uintptr_t BevelMeshPropertyList = 0x9A01678;
     inline constexpr uintptr_t BillboardGuiBase = 0x99F7F60;
     inline constexpr uintptr_t BillboardGuiDescriptor = 0x99FA6F0;
     inline constexpr uintptr_t BillboardGuiPropertyList = 0x99FA8F8;
     inline constexpr uintptr_t BinaryStringValueBase = 0x9A0E2D0;
     inline constexpr uintptr_t BinaryStringValueDescriptor = 0x9A49F60;
     inline constexpr uintptr_t BinaryStringValuePropertyList = 0x9A4A168;
     inline constexpr uintptr_t BindableEventBase = 0x9AA0790;
     inline constexpr uintptr_t BindableEventDescriptor = 0x9A2F4E0;
     inline constexpr uintptr_t BindableEventPropertyList = 0x9A2F6E8;
     inline constexpr uintptr_t BindableFunctionBase = 0x9AA0790;
     inline constexpr uintptr_t BindableFunctionDescriptor = 0x9A2F290;
     inline constexpr uintptr_t BindableFunctionPropertyList = 0x9A2F498;
     inline constexpr uintptr_t BlockMeshBase = 0x9A01470;
     inline constexpr uintptr_t BlockMeshDescriptor = 0x9A01220;
     inline constexpr uintptr_t BlockMeshPropertyList = 0x9A01428;
     inline constexpr uintptr_t BloomEffectBase = 0x99FE620;
     inline constexpr uintptr_t BloomEffectDescriptor = 0x99FF400;
     inline constexpr uintptr_t BloomEffectPropertyList = 0x99FF608;
     inline constexpr uintptr_t BlurEffectBase = 0x99FE620;
     inline constexpr uintptr_t BlurEffectDescriptor = 0x99FF1B0;
     inline constexpr uintptr_t BlurEffectPropertyList = 0x99FF3B8;
     inline constexpr uintptr_t BodyAngularVelocityBase = 0x9A56F50;
     inline constexpr uintptr_t BodyAngularVelocityDescriptor = 0x9A57640;
     inline constexpr uintptr_t BodyAngularVelocityPropertyList = 0x9A57848;
     inline constexpr uintptr_t BodyColorsBase = 0x9A6EDF0;
     inline constexpr uintptr_t BodyColorsDescriptor = 0x9A6FE70;
     inline constexpr uintptr_t BodyColorsPropertyList = 0x9A70078;
     inline constexpr uintptr_t BodyForceBase = 0x9A56F50;
     inline constexpr uintptr_t BodyForceDescriptor = 0x9A573F0;
     inline constexpr uintptr_t BodyForcePropertyList = 0x9A575F8;
     inline constexpr uintptr_t BodyGyroBase = 0x9A56F50;
     inline constexpr uintptr_t BodyGyroDescriptor = 0x9A571A0;
     inline constexpr uintptr_t BodyGyroPropertyList = 0x9A573A8;
     inline constexpr uintptr_t BodyMoverBase = 0x9AA0790;
     inline constexpr uintptr_t BodyMoverDescriptor = 0x9A56F50;
     inline constexpr uintptr_t BodyMoverPropertyList = 0x9A57158;
     inline constexpr uintptr_t BodyPartDescriptionBase = 0x9AA0790;
     inline constexpr uintptr_t BodyPartDescriptionDescriptor = 0x9A6FBD0;
     inline constexpr uintptr_t BodyPartDescriptionPropertyList = 0x9A6FDD8;
     inline constexpr uintptr_t BodyPositionBase = 0x9A56F50;
     inline constexpr uintptr_t BodyPositionDescriptor = 0x9A56D00;
     inline constexpr uintptr_t BodyPositionPropertyList = 0x9A56F08;
     inline constexpr uintptr_t BodyThrustBase = 0x9A56F50;
     inline constexpr uintptr_t BodyThrustDescriptor = 0x9A56AB0;
     inline constexpr uintptr_t BodyThrustPropertyList = 0x9A56CB8;
     inline constexpr uintptr_t BodyVelocityBase = 0x9A56F50;
     inline constexpr uintptr_t BodyVelocityDescriptor = 0x9A56860;
     inline constexpr uintptr_t BodyVelocityPropertyList = 0x9A56A68;
     inline constexpr uintptr_t BoneBase = 0x9A57D90;
     inline constexpr uintptr_t BoneDescriptor = 0x99EB030;
     inline constexpr uintptr_t BonePropertyList = 0x99EB238;
     inline constexpr uintptr_t BoolValueBase = 0x9A0E2D0;
     inline constexpr uintptr_t BoolValueDescriptor = 0x9A49D10;
     inline constexpr uintptr_t BoolValuePropertyList = 0x9A49F18;
     inline constexpr uintptr_t BoxHandleAdornmentBase = 0x9A263B0;
     inline constexpr uintptr_t BoxHandleAdornmentDescriptor = 0x9A2F040;
     inline constexpr uintptr_t BoxHandleAdornmentPropertyList = 0x9A2F248;
     inline constexpr uintptr_t BrickColorValueBase = 0x9A0E2D0;
     inline constexpr uintptr_t BrickColorValueDescriptor = 0x9A49AC0;
     inline constexpr uintptr_t BrickColorValuePropertyList = 0x9A49CC8;
     inline constexpr uintptr_t BrowserServiceBase = 0x9AA0790;
     inline constexpr uintptr_t BrowserServiceDescriptor = 0x9A2EDE0;
     inline constexpr uintptr_t BrowserServicePropertyList = 0x9A2EFE8;
     inline constexpr uintptr_t BubbleChatConfigurationBase = 0x9A62B10;
     inline constexpr uintptr_t BubbleChatConfigurationDescriptor = 0x9A6F980;
     inline constexpr uintptr_t BubbleChatConfigurationPropertyList = 0x9A6FB88;
     inline constexpr uintptr_t BubbleChatMessagePropertiesBase = 0x9A62530;
     inline constexpr uintptr_t BubbleChatMessagePropertiesDescriptor = 0x9A6F730;
     inline constexpr uintptr_t BubbleChatMessagePropertiesPropertyList = 0x9A6F938;
     inline constexpr uintptr_t BugReporterServiceBase = 0x9AA0790;
     inline constexpr uintptr_t BugReporterServiceDescriptor = 0x9A6F4E0;
     inline constexpr uintptr_t BugReporterServicePropertyList = 0x9A6F6E8;
     inline constexpr uintptr_t BuoyancySensorBase = 0x9A4E430;
     inline constexpr uintptr_t BuoyancySensorDescriptor = 0x9A56610;
     inline constexpr uintptr_t BuoyancySensorPropertyList = 0x9A56818;
     inline constexpr uintptr_t CFrameValueBase = 0x9A0E2D0;
     inline constexpr uintptr_t CFrameValueDescriptor = 0x9A49870;
     inline constexpr uintptr_t CFrameValuePropertyList = 0x9A49A78;
     inline constexpr uintptr_t CSGDictionaryServiceBase = 0x9A28490;
     inline constexpr uintptr_t CSGDictionaryServiceDescriptor = 0x9A00FD0;
     inline constexpr uintptr_t CSGDictionaryServicePropertyList = 0x9A011D8;
     inline constexpr uintptr_t CacheableContentProviderBase = 0x9AA0790;
     inline constexpr uintptr_t CacheableContentProviderDescriptor = 0x9A7EBD0;
     inline constexpr uintptr_t CacheableContentProviderPropertyList = 0x9A7EDD8;
     inline constexpr uintptr_t CallingServiceBase = 0x9AA0790;
     inline constexpr uintptr_t CallingServiceDescriptor = 0x9B3C9F0;
     inline constexpr uintptr_t CallingServicePropertyList = 0x9B3CBF8;
     inline constexpr uintptr_t CameraBase = 0x9A4F9A0;
     inline constexpr uintptr_t CameraDescriptor = 0x9A2EB40;
     inline constexpr uintptr_t CameraPropertyList = 0x9A2ED48;
     inline constexpr uintptr_t CanvasGroupBase = 0x99F8BF0;
     inline constexpr uintptr_t CanvasGroupDescriptor = 0x99FA4A0;
     inline constexpr uintptr_t CanvasGroupPropertyList = 0x99FA6A8;
     inline constexpr uintptr_t CaptureServiceBase = 0x9AA0790;
     inline constexpr uintptr_t CaptureServiceDescriptor = 0x99FA210;
     inline constexpr uintptr_t CaptureServicePropertyList = 0x99FA418;
     inline constexpr uintptr_t CapturesPagesBase = 0x9A7D920;
     inline constexpr uintptr_t CapturesPagesDescriptor = 0x9A2E6A0;
     inline constexpr uintptr_t CapturesPagesPropertyList = 0x9A2E8A8;
     inline constexpr uintptr_t CapturesViewConfigurationBase = 0x9A2FC20;
     inline constexpr uintptr_t CapturesViewConfigurationDescriptor = 0x9A2E450;
     inline constexpr uintptr_t CapturesViewConfigurationPropertyList = 0x9A2E658;
     inline constexpr uintptr_t CatalogPagesBase = 0x9A7D920;
     inline constexpr uintptr_t CatalogPagesDescriptor = 0x9A6F290;
     inline constexpr uintptr_t CatalogPagesPropertyList = 0x9A6F498;
     inline constexpr uintptr_t ChangeHistoryServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ChangeHistoryServiceDescriptor = 0x9A2E200;
     inline constexpr uintptr_t ChangeHistoryServicePropertyList = 0x9A2E408;
     inline constexpr uintptr_t ChannelSelectorSoundEffectBase = 0x9A5B440;
     inline constexpr uintptr_t ChannelSelectorSoundEffectDescriptor = 0x9A5BB80;
     inline constexpr uintptr_t ChannelSelectorSoundEffectPropertyList = 0x9A5BD88;
     inline constexpr uintptr_t ChannelTabsConfigurationBase = 0x9A62B10;
     inline constexpr uintptr_t ChannelTabsConfigurationDescriptor = 0x9A6F040;
     inline constexpr uintptr_t ChannelTabsConfigurationPropertyList = 0x9A6F248;
     inline constexpr uintptr_t CharacterAppearanceBase = 0x9AA0790;
     inline constexpr uintptr_t CharacterAppearanceDescriptor = 0x9A6EDF0;
     inline constexpr uintptr_t CharacterAppearancePropertyList = 0x9A6EFF8;
     inline constexpr uintptr_t CharacterMeshBase = 0x9A6EDF0;
     inline constexpr uintptr_t CharacterMeshDescriptor = 0x9A6EBA0;
     inline constexpr uintptr_t CharacterMeshPropertyList = 0x9A6EDA8;
     inline constexpr uintptr_t ChatBase = 0x9AA0790;
     inline constexpr uintptr_t ChatDescriptor = 0x9A2DFB0;
     inline constexpr uintptr_t ChatInputBarConfigurationBase = 0x9A62B10;
     inline constexpr uintptr_t ChatInputBarConfigurationDescriptor = 0x9A6E8B0;
     inline constexpr uintptr_t ChatInputBarConfigurationPropertyList = 0x9A6EAB8;
     inline constexpr uintptr_t ChatPropertyList = 0x9A2E1B8;
     inline constexpr uintptr_t ChatWindowConfigurationBase = 0x9A62B10;
     inline constexpr uintptr_t ChatWindowConfigurationDescriptor = 0x9A6E660;
     inline constexpr uintptr_t ChatWindowConfigurationPropertyList = 0x9A6E868;
     inline constexpr uintptr_t ChatWindowMessagePropertiesBase = 0x9A62530;
     inline constexpr uintptr_t ChatWindowMessagePropertiesDescriptor = 0x9A6E3C0;
     inline constexpr uintptr_t ChatWindowMessagePropertiesPropertyList = 0x9A6E5C8;
     inline constexpr uintptr_t ChorusSoundEffectBase = 0x9A5A410;
     inline constexpr uintptr_t ChorusSoundEffectDescriptor = 0x9A5B930;
     inline constexpr uintptr_t ChorusSoundEffectPropertyList = 0x9A5BB38;
     inline constexpr uintptr_t ClassBase = 0x1B8;
     inline constexpr uintptr_t ClassDescriptorVtable = 0x74270C0;
     inline constexpr uintptr_t ClickDetectorBase = 0x9AA0790;
     inline constexpr uintptr_t ClickDetectorDescriptor = 0x9A031E0;
     inline constexpr uintptr_t ClickDetectorPropertyList = 0x9A033E8;
     inline constexpr uintptr_t ClientReplicatorBase = 0x9AFA9C0;
     inline constexpr uintptr_t ClientReplicatorDescriptor = 0x9AFA770;
     inline constexpr uintptr_t ClientReplicatorPropertyList = 0x9AFA978;
     inline constexpr uintptr_t ClientStorageServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ClientStorageServiceDescriptor = 0x9A09C70;
     inline constexpr uintptr_t ClientStorageServicePropertyList = 0x9A09E78;
     inline constexpr uintptr_t ClimbControllerBase = 0x9A55ED0;
     inline constexpr uintptr_t ClimbControllerDescriptor = 0x9A563C0;
     inline constexpr uintptr_t ClimbControllerPropertyList = 0x9A565C8;
     inline constexpr uintptr_t ClothingBase = 0x9A6EDF0;
     inline constexpr uintptr_t ClothingDescriptor = 0x9A6E160;
     inline constexpr uintptr_t ClothingPropertyList = 0x9A6E368;
     inline constexpr uintptr_t CloudClientServiceBase = 0x9AA0790;
     inline constexpr uintptr_t CloudClientServiceDescriptor = 0x9B0BE30;
     inline constexpr uintptr_t CloudClientServicePropertyList = 0x9B0C038;
     inline constexpr uintptr_t CloudLocalizationTableBase = 0x9A80C40;
     inline constexpr uintptr_t CloudLocalizationTableDescriptor = 0x9A81130;
     inline constexpr uintptr_t CloudLocalizationTablePropertyList = 0x9A81338;
     inline constexpr uintptr_t CloudsBase = 0x9AA0790;
     inline constexpr uintptr_t CloudsDescriptor = 0x9A2DD60;
     inline constexpr uintptr_t CloudsPropertyList = 0x9A2DF68;
     inline constexpr uintptr_t ClusterPacketCacheBase = 0x9AA0790;
     inline constexpr uintptr_t ClusterPacketCacheDescriptor = 0x9AFAC10;
     inline constexpr uintptr_t ClusterPacketCachePropertyList = 0x9AFAE18;
     inline constexpr uintptr_t CollectionServiceBase = 0x9AA0790;
     inline constexpr uintptr_t CollectionServiceDescriptor = 0x9A2DB00;
     inline constexpr uintptr_t CollectionServicePropertyList = 0x9A2DD08;
     inline constexpr uintptr_t Color3ValueBase = 0x9A0E2D0;
     inline constexpr uintptr_t Color3ValueDescriptor = 0x9A49620;
     inline constexpr uintptr_t Color3ValuePropertyList = 0x9A49828;
     inline constexpr uintptr_t ColorCorrectionEffectBase = 0x99FE620;
     inline constexpr uintptr_t ColorCorrectionEffectDescriptor = 0x99FEF60;
     inline constexpr uintptr_t ColorCorrectionEffectPropertyList = 0x99FF168;
     inline constexpr uintptr_t ColorGradingEffectBase = 0x99FE620;
     inline constexpr uintptr_t ColorGradingEffectDescriptor = 0x99FED10;
     inline constexpr uintptr_t ColorGradingEffectPropertyList = 0x99FEF18;
     inline constexpr uintptr_t CommerceServiceBase = 0x9AA0790;
     inline constexpr uintptr_t CommerceServiceDescriptor = 0x9A801A0;
     inline constexpr uintptr_t CommerceServicePropertyList = 0x9A803A8;
     inline constexpr uintptr_t CompositeValueCurveBase = 0x9AA0790;
     inline constexpr uintptr_t CompositeValueCurveDescriptor = 0x99EADE0;
     inline constexpr uintptr_t CompositeValueCurvePropertyList = 0x99EAFE8;
     inline constexpr uintptr_t CompressorSoundEffectBase = 0x9A5A410;
     inline constexpr uintptr_t CompressorSoundEffectDescriptor = 0x9A5B690;
     inline constexpr uintptr_t CompressorSoundEffectPropertyList = 0x9A5B898;
     inline constexpr uintptr_t ConeHandleAdornmentBase = 0x9A263B0;
     inline constexpr uintptr_t ConeHandleAdornmentDescriptor = 0x9A2D8B0;
     inline constexpr uintptr_t ConeHandleAdornmentPropertyList = 0x9A2DAB8;
     inline constexpr uintptr_t ConfigServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ConfigServiceDescriptor = 0x9A2D640;
     inline constexpr uintptr_t ConfigServicePropertyList = 0x9A2D848;
     inline constexpr uintptr_t ConfigurationBase = 0x9AA0790;
     inline constexpr uintptr_t ConfigurationDescriptor = 0x9A2D1A0;
     inline constexpr uintptr_t ConfigurationPropertyList = 0x9A2D3A8;
     inline constexpr uintptr_t ConfigureServerServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ConfigureServerServiceDescriptor = 0x9B64210;
     inline constexpr uintptr_t ConfigureServerServicePropertyList = 0x9B64418;
     inline constexpr uintptr_t ConnectivityServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ConnectivityServiceDescriptor = 0x9B3CC40;
     inline constexpr uintptr_t ConnectivityServicePropertyList = 0x9B3CE48;
     inline constexpr uintptr_t ConstraintBase = 0x9AA0790;
     inline constexpr uintptr_t ConstraintDescriptor = 0x9A56120;
     inline constexpr uintptr_t ConstraintPropertyList = 0x9A56328;
     inline constexpr uintptr_t ContentProviderBase = 0x9AA0790;
     inline constexpr uintptr_t ContentProviderDescriptor = 0x9A7E970;
     inline constexpr uintptr_t ContentProviderPropertyList = 0x9A7EB78;
     inline constexpr uintptr_t ContextActionServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ContextActionServiceDescriptor = 0x9A02F80;
     inline constexpr uintptr_t ContextActionServicePropertyList = 0x9A03188;
     inline constexpr uintptr_t ControlStateBase = 0x9AA0790;
     inline constexpr uintptr_t ControlStateDescriptor = 0x9A2CA50;
     inline constexpr uintptr_t ControlStatePropertyList = 0x9A2CC58;
     inline constexpr uintptr_t ControllerBase = 0x9AA0790;
     inline constexpr uintptr_t ControllerBaseBase = 0x9AA0790;
     inline constexpr uintptr_t ControllerBaseDescriptor = 0x9A55ED0;
     inline constexpr uintptr_t ControllerBasePropertyList = 0x9A560D8;
     inline constexpr uintptr_t ControllerDescriptor = 0x9A2CF50;
     inline constexpr uintptr_t ControllerManagerBase = 0x9AA0790;
     inline constexpr uintptr_t ControllerManagerDescriptor = 0x9A55B90;
     inline constexpr uintptr_t ControllerManagerPropertyList = 0x9A55D98;
     inline constexpr uintptr_t ControllerPartSensorBase = 0x9A556A0;
     inline constexpr uintptr_t ControllerPartSensorDescriptor = 0x9A558F0;
     inline constexpr uintptr_t ControllerPartSensorPropertyList = 0x9A55AF8;
     inline constexpr uintptr_t ControllerPropertyList = 0x9A2D158;
     inline constexpr uintptr_t ControllerSensorBase = 0x9A4E430;
     inline constexpr uintptr_t ControllerSensorDescriptor = 0x9A556A0;
     inline constexpr uintptr_t ControllerSensorPropertyList = 0x9A558A8;
     inline constexpr uintptr_t ControllerServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ControllerServiceDescriptor = 0x9A2CCF0;
     inline constexpr uintptr_t ControllerServicePropertyList = 0x9A2CEF8;
     inline constexpr uintptr_t CookiesServiceBase = 0x9AA0790;
     inline constexpr uintptr_t CookiesServiceDescriptor = 0x9A2C7F0;
     inline constexpr uintptr_t CookiesServicePropertyList = 0x9A2C9F8;
     inline constexpr uintptr_t CoreGuiBase = 0x99FA990;
     inline constexpr uintptr_t CoreGuiConfigurationBase = 0x9AA0790;
     inline constexpr uintptr_t CoreGuiConfigurationDescriptor = 0x9A2C4B0;
     inline constexpr uintptr_t CoreGuiConfigurationPropertyList = 0x9A2C6B8;
     inline constexpr uintptr_t CoreGuiDescriptor = 0x99F9F60;
     inline constexpr uintptr_t CoreGuiPropertyList = 0x99FA168;
     inline constexpr uintptr_t CorePackagesBase = 0x9AA0790;
     inline constexpr uintptr_t CorePackagesDescriptor = 0x9A2C250;
     inline constexpr uintptr_t CorePackagesPropertyList = 0x9A2C458;
     inline constexpr uintptr_t CoreScriptBase = 0x9A70310;
     inline constexpr uintptr_t CoreScriptDescriptor = 0x9A6DF00;
     inline constexpr uintptr_t CoreScriptPropertyList = 0x9A6E108;
     inline constexpr uintptr_t CoreScriptSyncServiceBase = 0x9AA0790;
     inline constexpr uintptr_t CoreScriptSyncServiceDescriptor = 0x9A6DCB0;
     inline constexpr uintptr_t CoreScriptSyncServicePropertyList = 0x9A6DEB8;
     inline constexpr uintptr_t CornerWedgePartBase = 0x9A57890;
     inline constexpr uintptr_t CornerWedgePartDescriptor = 0x9A55450;
     inline constexpr uintptr_t CornerWedgePartPropertyList = 0x9A55658;
     inline constexpr uintptr_t CreatorStoreServiceBase = 0x9AA0790;
     inline constexpr uintptr_t CreatorStoreServiceDescriptor = 0x9A84280;
     inline constexpr uintptr_t CreatorStoreServicePropertyList = 0x9A84488;
     inline constexpr uintptr_t CurveAnimationBase = 0x99EF330;
     inline constexpr uintptr_t CurveAnimationDescriptor = 0x99EAB90;
     inline constexpr uintptr_t CurveAnimationPropertyList = 0x99EAD98;
     inline constexpr uintptr_t CustomEventBase = 0x9AA0790;
     inline constexpr uintptr_t CustomEventDescriptor = 0x9A2C000;
     inline constexpr uintptr_t CustomEventPropertyList = 0x9A2C208;
     inline constexpr uintptr_t CustomEventReceiverBase = 0x9AA0790;
     inline constexpr uintptr_t CustomEventReceiverDescriptor = 0x9A2BD60;
     inline constexpr uintptr_t CustomEventReceiverPropertyList = 0x9A2BF68;
     inline constexpr uintptr_t CustomFaceControlsBase = 0x9A6C7C0;
     inline constexpr uintptr_t CustomFaceControlsDescriptor = 0x9A6DA60;
     inline constexpr uintptr_t CustomFaceControlsPropertyList = 0x9A6DC68;
     inline constexpr uintptr_t CustomLogBase = 0x9AA0790;
     inline constexpr uintptr_t CustomLogDescriptor = 0x9A85150;
     inline constexpr uintptr_t CustomLogPropertyList = 0x9A85358;
     inline constexpr uintptr_t CustomSoundEffectBase = 0x9A5A410;
     inline constexpr uintptr_t CustomSoundEffectDescriptor = 0x9A5B440;
     inline constexpr uintptr_t CustomSoundEffectPropertyList = 0x9A5B648;
     inline constexpr uintptr_t CylinderHandleAdornmentBase = 0x9A263B0;
     inline constexpr uintptr_t CylinderHandleAdornmentDescriptor = 0x9A2BB10;
     inline constexpr uintptr_t CylinderHandleAdornmentPropertyList = 0x9A2BD18;
     inline constexpr uintptr_t CylinderMeshBase = 0x9A01470;
     inline constexpr uintptr_t CylinderMeshDescriptor = 0x9A00D80;
     inline constexpr uintptr_t CylinderMeshPropertyList = 0x9A00F88;
     inline constexpr uintptr_t CylindricalConstraintBase = 0x9A4DEE0;
     inline constexpr uintptr_t CylindricalConstraintDescriptor = 0x9A55200;
     inline constexpr uintptr_t CylindricalConstraintPropertyList = 0x9A55408;
     inline constexpr uintptr_t DataModelBase = 0x9AA0B00;
     inline constexpr uintptr_t DataModelChangeLogServiceBase = 0x9AA0790;
     inline constexpr uintptr_t DataModelChangeLogServiceDescriptor = 0x9AC4F00;
     inline constexpr uintptr_t DataModelChangeLogServicePropertyList = 0x9AC5108;
     inline constexpr uintptr_t DataModelDescriptor = 0x9AF5070;
     inline constexpr uintptr_t DataModelMeshBase = 0x9AA0790;
     inline constexpr uintptr_t DataModelMeshDescriptor = 0x9A00B20;
     inline constexpr uintptr_t DataModelMeshPropertyList = 0x9A00D28;
     inline constexpr uintptr_t DataModelPropertyList = 0x9AF5278;
     inline constexpr uintptr_t DataModelSessionBase = 0x9AA0790;
     inline constexpr uintptr_t DataModelSessionDescriptor = 0x9A6D800;
     inline constexpr uintptr_t DataModelSessionPropertyList = 0x9A6DA08;
     inline constexpr uintptr_t DataStoreBase = 0x9A078C0;
     inline constexpr uintptr_t DataStoreDescriptor = 0x9A08280;
     inline constexpr uintptr_t DataStoreGetOptionsBase = 0x9AA0790;
     inline constexpr uintptr_t DataStoreGetOptionsDescriptor = 0x9A09A20;
     inline constexpr uintptr_t DataStoreGetOptionsPropertyList = 0x9A09C28;
     inline constexpr uintptr_t DataStoreIncrementOptionsBase = 0x9AA0790;
     inline constexpr uintptr_t DataStoreIncrementOptionsDescriptor = 0x9A097D0;
     inline constexpr uintptr_t DataStoreIncrementOptionsPropertyList = 0x9A099D8;
     inline constexpr uintptr_t DataStoreInfoBase = 0x9AA0790;
     inline constexpr uintptr_t DataStoreInfoDescriptor = 0x9A09570;
     inline constexpr uintptr_t DataStoreInfoPropertyList = 0x9A09778;
     inline constexpr uintptr_t DataStoreKeyBase = 0x9AA0790;
     inline constexpr uintptr_t DataStoreKeyDescriptor = 0x9A08E60;
     inline constexpr uintptr_t DataStoreKeyInfoBase = 0x9AA0790;
     inline constexpr uintptr_t DataStoreKeyInfoDescriptor = 0x9A09310;
     inline constexpr uintptr_t DataStoreKeyInfoPropertyList = 0x9A09518;
     inline constexpr uintptr_t DataStoreKeyPagesBase = 0x9A7D920;
     inline constexpr uintptr_t DataStoreKeyPagesDescriptor = 0x9A090C0;
     inline constexpr uintptr_t DataStoreKeyPagesPropertyList = 0x9A092C8;
     inline constexpr uintptr_t DataStoreKeyPropertyList = 0x9A09068;
     inline constexpr uintptr_t DataStoreListingPagesBase = 0x9A7D920;
     inline constexpr uintptr_t DataStoreListingPagesDescriptor = 0x9A08C10;
     inline constexpr uintptr_t DataStoreListingPagesPropertyList = 0x9A08E18;
     inline constexpr uintptr_t DataStoreObjectVersionInfoBase = 0x9AA0790;
     inline constexpr uintptr_t DataStoreObjectVersionInfoDescriptor = 0x9A089B0;
     inline constexpr uintptr_t DataStoreObjectVersionInfoPropertyList = 0x9A08BB8;
     inline constexpr uintptr_t DataStoreOptionsBase = 0x9AA0790;
     inline constexpr uintptr_t DataStoreOptionsDescriptor = 0x9A08760;
     inline constexpr uintptr_t DataStoreOptionsPropertyList = 0x9A08968;
     inline constexpr uintptr_t DataStorePagesBase = 0x9A7D920;
     inline constexpr uintptr_t DataStorePagesDescriptor = 0x9A08510;
     inline constexpr uintptr_t DataStorePagesPropertyList = 0x9A08718;
     inline constexpr uintptr_t DataStorePropertyList = 0x9A08488;
     inline constexpr uintptr_t DataStoreServiceBase = 0x9AA0790;
     inline constexpr uintptr_t DataStoreServiceDescriptor = 0x9A08010;
     inline constexpr uintptr_t DataStoreServicePropertyList = 0x9A08218;
     inline constexpr uintptr_t DataStoreSetOptionsBase = 0x9AA0790;
     inline constexpr uintptr_t DataStoreSetOptionsDescriptor = 0x9A07DC0;
     inline constexpr uintptr_t DataStoreSetOptionsPropertyList = 0x9A07FC8;
     inline constexpr uintptr_t DataStoreVersionPagesBase = 0x9A7D920;
     inline constexpr uintptr_t DataStoreVersionPagesDescriptor = 0x9A07B70;
     inline constexpr uintptr_t DataStoreVersionPagesPropertyList = 0x9A07D78;
     inline constexpr uintptr_t DebrisBase = 0x9AA0790;
     inline constexpr uintptr_t DebrisDescriptor = 0x9A2B600;
     inline constexpr uintptr_t DebrisPropertyList = 0x9A2B808;
     inline constexpr uintptr_t DebugSettingsBase = 0x9AA0790;
     inline constexpr uintptr_t DebugSettingsDescriptor = 0x9A2B3B0;
     inline constexpr uintptr_t DebugSettingsPropertyList = 0x9A2B5B8;
     inline constexpr uintptr_t DebuggerBreakpointBase = 0x9AA0790;
     inline constexpr uintptr_t DebuggerBreakpointDescriptor = 0x9A6D5B0;
     inline constexpr uintptr_t DebuggerBreakpointPropertyList = 0x9A6D7B8;
     inline constexpr uintptr_t DebuggerManagerBase = 0x9AA0790;
     inline constexpr uintptr_t DebuggerManagerDescriptor = 0x9A6D350;
     inline constexpr uintptr_t DebuggerManagerPropertyList = 0x9A6D558;
     inline constexpr uintptr_t DebuggerWatchBase = 0x9AA0790;
     inline constexpr uintptr_t DebuggerWatchDescriptor = 0x9A6D100;
     inline constexpr uintptr_t DebuggerWatchPropertyList = 0x9A6D308;
     inline constexpr uintptr_t DecalBase = 0x9A54580;
     inline constexpr uintptr_t DecalDescriptor = 0x9A2B160;
     inline constexpr uintptr_t DecalPropertyList = 0x9A2B368;
     inline constexpr uintptr_t DeferredAssetManagerServiceBase = 0x9AA0790;
     inline constexpr uintptr_t DeferredAssetManagerServiceDescriptor = 0x9B29FA0;
     inline constexpr uintptr_t DeferredAssetManagerServicePropertyList = 0x9B2A1A8;
     inline constexpr uintptr_t DepthOfFieldEffectBase = 0x99FE620;
     inline constexpr uintptr_t DepthOfFieldEffectDescriptor = 0x99FEAC0;
     inline constexpr uintptr_t DepthOfFieldEffectPropertyList = 0x99FECC8;
     inline constexpr uintptr_t DescName = 0x8;
     inline constexpr uintptr_t DescOwner = 0x30;
     inline constexpr uintptr_t DesignFoundationsServiceBase = 0x9AA0790;
     inline constexpr uintptr_t DesignFoundationsServiceDescriptor = 0x9B3CFF0;
     inline constexpr uintptr_t DesignFoundationsServicePropertyList = 0x9B3D1F8;
     inline constexpr uintptr_t DeviceDisplayServiceBase = 0x9AA0790;
     inline constexpr uintptr_t DeviceDisplayServiceDescriptor = 0x9A2AF10;
     inline constexpr uintptr_t DeviceDisplayServicePropertyList = 0x9A2B118;
     inline constexpr uintptr_t DeviceIdServiceBase = 0x9AA0790;
     inline constexpr uintptr_t DeviceIdServiceDescriptor = 0x9A2ACC0;
     inline constexpr uintptr_t DeviceIdServicePropertyList = 0x9A2AEC8;
     inline constexpr uintptr_t DialogBase = 0x9AA0790;
     inline constexpr uintptr_t DialogChoiceBase = 0x9AA0790;
     inline constexpr uintptr_t DialogChoiceDescriptor = 0x9A2AA70;
     inline constexpr uintptr_t DialogChoicePropertyList = 0x9A2AC78;
     inline constexpr uintptr_t DialogDescriptor = 0x9A2A800;
     inline constexpr uintptr_t DialogPropertyList = 0x9A2AA08;
     inline constexpr uintptr_t DigitsRigDescriptionBase = 0x9AA0790;
     inline constexpr uintptr_t DigitsRigDescriptionDescriptor = 0x99EA8F0;
     inline constexpr uintptr_t DigitsRigDescriptionPropertyList = 0x99EAAF8;
     inline constexpr uintptr_t DisplayWakeLockBase = 0x9AA0790;
     inline constexpr uintptr_t DisplayWakeLockDescriptor = 0x9A2A5A0;
     inline constexpr uintptr_t DisplayWakeLockPropertyList = 0x9A2A7A8;
     inline constexpr uintptr_t DistortionSoundEffectBase = 0x9A5A410;
     inline constexpr uintptr_t DistortionSoundEffectDescriptor = 0x9A5B1F0;
     inline constexpr uintptr_t DistortionSoundEffectPropertyList = 0x9A5B3F8;
     inline constexpr uintptr_t DockWidgetPluginGuiBase = 0x9A67C20;
     inline constexpr uintptr_t DockWidgetPluginGuiDescriptor = 0x9A6CEB0;
     inline constexpr uintptr_t DockWidgetPluginGuiPropertyList = 0x9A6D0B8;
     inline constexpr uintptr_t DoubleConstrainedValueBase = 0x9A0E2D0;
     inline constexpr uintptr_t DoubleConstrainedValueDescriptor = 0x9A493D0;
     inline constexpr uintptr_t DoubleConstrainedValuePropertyList = 0x9A495D8;
     inline constexpr uintptr_t DragDetectorBase = 0x9A031E0;
     inline constexpr uintptr_t DragDetectorDescriptor = 0x9A2A300;
     inline constexpr uintptr_t DragDetectorPropertyList = 0x9A2A508;
     inline constexpr uintptr_t DraggerBase = 0x9AA0790;
     inline constexpr uintptr_t DraggerDescriptor = 0x9A47D10;
     inline constexpr uintptr_t DraggerPropertyList = 0x9A47F18;
     inline constexpr uintptr_t DynamicRotateBase = 0x9A53040;
     inline constexpr uintptr_t DynamicRotateDescriptor = 0x9A54A30;
     inline constexpr uintptr_t DynamicRotatePropertyList = 0x9A54C38;
     inline constexpr uintptr_t EchoSoundEffectBase = 0x9A5A410;
     inline constexpr uintptr_t EchoSoundEffectDescriptor = 0x9A5AFA0;
     inline constexpr uintptr_t EchoSoundEffectPropertyList = 0x9A5B1A8;
     inline constexpr uintptr_t EditableServiceBase = 0x9AA0790;
     inline constexpr uintptr_t EditableServiceDescriptor = 0x9A29E60;
     inline constexpr uintptr_t EditableServicePropertyList = 0x9A2A068;
     inline constexpr uintptr_t EncodingServiceBase = 0x9AA0790;
     inline constexpr uintptr_t EncodingServiceDescriptor = 0x9A29C10;
     inline constexpr uintptr_t EncodingServicePropertyList = 0x9A29E18;
     inline constexpr uintptr_t EqualizerSoundEffectBase = 0x9A5A410;
     inline constexpr uintptr_t EqualizerSoundEffectDescriptor = 0x9A5AD50;
     inline constexpr uintptr_t EqualizerSoundEffectPropertyList = 0x9A5AF58;
     inline constexpr uintptr_t EulerRotationCurveBase = 0x9AA0790;
     inline constexpr uintptr_t EulerRotationCurveDescriptor = 0x99EA6A0;
     inline constexpr uintptr_t EulerRotationCurvePropertyList = 0x99EA8A8;
     inline constexpr uintptr_t EventIngestServiceBase = 0x9AA0790;
     inline constexpr uintptr_t EventIngestServiceDescriptor = 0x9A7E720;
     inline constexpr uintptr_t EventIngestServicePropertyList = 0x9A7E928;
     inline constexpr uintptr_t ExampleV2ServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ExampleV2ServiceDescriptor = 0x9A6CC60;
     inline constexpr uintptr_t ExampleV2ServicePropertyList = 0x9A6CE68;
     inline constexpr uintptr_t ExperienceAuthServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ExperienceAuthServiceDescriptor = 0x9A299C0;
     inline constexpr uintptr_t ExperienceAuthServicePropertyList = 0x9A29BC8;
     inline constexpr uintptr_t ExperienceInviteOptionsBase = 0x9AA0790;
     inline constexpr uintptr_t ExperienceInviteOptionsDescriptor = 0x9A29770;
     inline constexpr uintptr_t ExperienceInviteOptionsPropertyList = 0x9A29978;
     inline constexpr uintptr_t ExperienceNotificationServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ExperienceNotificationServiceDescriptor = 0x9A29520;
     inline constexpr uintptr_t ExperienceNotificationServicePropertyList = 0x9A29728;
     inline constexpr uintptr_t ExperienceServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ExperienceServiceDescriptor = 0x9AF7130;
     inline constexpr uintptr_t ExperienceServicePropertyList = 0x9AF7338;
     inline constexpr uintptr_t ExperienceStateCaptureServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ExperienceStateCaptureServiceDescriptor = 0x9A591B0;
     inline constexpr uintptr_t ExperienceStateCaptureServicePropertyList = 0x9A593B8;
     inline constexpr uintptr_t ExperienceStateRecordingServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ExperienceStateRecordingServiceDescriptor = 0x9A58F60;
     inline constexpr uintptr_t ExperienceStateRecordingServicePropertyList = 0x9A59168;
     inline constexpr uintptr_t ExplosionBase = 0x9AA0790;
     inline constexpr uintptr_t ExplosionDescriptor = 0x9A547E0;
     inline constexpr uintptr_t ExplosionPropertyList = 0x9A549E8;
     inline constexpr uintptr_t ExternalIdentityServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ExternalIdentityServiceDescriptor = 0x9B3D240;
     inline constexpr uintptr_t ExternalIdentityServicePropertyList = 0x9B3D448;
     inline constexpr uintptr_t FaceAnimatorServiceBase = 0x9AA0790;
     inline constexpr uintptr_t FaceAnimatorServiceDescriptor = 0x9A6CA10;
     inline constexpr uintptr_t FaceAnimatorServicePropertyList = 0x9A6CC18;
     inline constexpr uintptr_t FaceControlsBase = 0x9AA0790;
     inline constexpr uintptr_t FaceControlsDescriptor = 0x9A6C7C0;
     inline constexpr uintptr_t FaceControlsPropertyList = 0x9A6C9C8;
     inline constexpr uintptr_t FaceInstanceBase = 0x9AA0790;
     inline constexpr uintptr_t FaceInstanceDescriptor = 0x9A54580;
     inline constexpr uintptr_t FaceInstancePropertyList = 0x9A54788;
     inline constexpr uintptr_t FacialAgeEstimationServiceBase = 0x9AA0790;
     inline constexpr uintptr_t FacialAgeEstimationServiceDescriptor = 0x9A6C570;
     inline constexpr uintptr_t FacialAgeEstimationServicePropertyList = 0x9A6C778;
     inline constexpr uintptr_t FacialAnimationStreamingServiceStatsBase = 0x9AA0790;
     inline constexpr uintptr_t FacialAnimationStreamingServiceStatsDescriptor = 0x9A6C320;
     inline constexpr uintptr_t FacialAnimationStreamingServiceStatsPropertyList = 0x9A6C528;
     inline constexpr uintptr_t FacialAnimationStreamingServiceV2Base = 0x9AA0790;
     inline constexpr uintptr_t FacialAnimationStreamingServiceV2Descriptor = 0x9A6C0D0;
     inline constexpr uintptr_t FacialAnimationStreamingServiceV2PropertyList = 0x9A6C2D8;
     inline constexpr uintptr_t FacialAnimationStreamingSubsessionStatsBase = 0x9AA0790;
     inline constexpr uintptr_t FacialAnimationStreamingSubsessionStatsDescriptor = 0x9A6BE80;
     inline constexpr uintptr_t FacialAnimationStreamingSubsessionStatsPropertyList = 0x9A6C088;
     inline constexpr uintptr_t FeatureBase = 0x9AA0790;
     inline constexpr uintptr_t FeatureDescriptor = 0x9A54320;
     inline constexpr uintptr_t FeatureMatchingServiceBase = 0x9AA0790;
     inline constexpr uintptr_t FeatureMatchingServiceDescriptor = 0x99EA410;
     inline constexpr uintptr_t FeatureMatchingServicePropertyList = 0x99EA618;
     inline constexpr uintptr_t FeatureMatchingTableBase = 0x9AA0790;
     inline constexpr uintptr_t FeatureMatchingTableDescriptor = 0x99E9F50;
     inline constexpr uintptr_t FeatureMatchingTablePropertyList = 0x99EA158;
     inline constexpr uintptr_t FeaturePropertyList = 0x9A54528;
     inline constexpr uintptr_t FeatureRestrictionManagerBase = 0x9AA0790;
     inline constexpr uintptr_t FeatureRestrictionManagerDescriptor = 0x9A292D0;
     inline constexpr uintptr_t FeatureRestrictionManagerPropertyList = 0x9A294D8;
     inline constexpr uintptr_t FileManagerServiceBase = 0x9AA0790;
     inline constexpr uintptr_t FileManagerServiceDescriptor = 0x9A7E4D0;
     inline constexpr uintptr_t FileManagerServicePropertyList = 0x9A7E6D8;
     inline constexpr uintptr_t FileMeshBase = 0x9A00B20;
     inline constexpr uintptr_t FileMeshDescriptor = 0x9A00680;
     inline constexpr uintptr_t FileMeshPropertyList = 0x9A00888;
     inline constexpr uintptr_t FilePickerServiceBase = 0x9AA0790;
     inline constexpr uintptr_t FilePickerServiceDescriptor = 0x9B3D490;
     inline constexpr uintptr_t FilePickerServicePropertyList = 0x9B3D698;
     inline constexpr uintptr_t FireBase = 0x9AA0790;
     inline constexpr uintptr_t FireDescriptor = 0x9A29080;
     inline constexpr uintptr_t FirePropertyList = 0x9A29288;
     inline constexpr uintptr_t FlagBase = 0x9A0FF70;
     inline constexpr uintptr_t FlagDescriptor = 0x9A28E30;
     inline constexpr uintptr_t FlagPropertyList = 0x9A29038;
     inline constexpr uintptr_t FlagStandBase = 0x9A50C40;
     inline constexpr uintptr_t FlagStandDescriptor = 0x9A28BE0;
     inline constexpr uintptr_t FlagStandPropertyList = 0x9A28DE8;
     inline constexpr uintptr_t FlagStandServiceBase = 0x9AA0790;
     inline constexpr uintptr_t FlagStandServiceDescriptor = 0x9A28980;
     inline constexpr uintptr_t FlagStandServicePropertyList = 0x9A28B88;
     inline constexpr uintptr_t FlangeSoundEffectBase = 0x9A5A410;
     inline constexpr uintptr_t FlangeSoundEffectDescriptor = 0x9A5AB00;
     inline constexpr uintptr_t FlangeSoundEffectPropertyList = 0x9A5AD08;
     inline constexpr uintptr_t FloatCurveBase = 0x9AA0790;
     inline constexpr uintptr_t FloatCurveDescriptor = 0x99E9AB0;
     inline constexpr uintptr_t FloatCurvePropertyList = 0x99E9CB8;
     inline constexpr uintptr_t FloorWireBase = 0x99F9820;
     inline constexpr uintptr_t FloorWireDescriptor = 0x9A286E0;
     inline constexpr uintptr_t FloorWirePropertyList = 0x9A288E8;
     inline constexpr uintptr_t FluidForceSensorBase = 0x9A4E430;
     inline constexpr uintptr_t FluidForceSensorDescriptor = 0x9A540D0;
     inline constexpr uintptr_t FluidForceSensorPropertyList = 0x9A542D8;
     inline constexpr uintptr_t FlyweightServiceBase = 0x9AA0790;
     inline constexpr uintptr_t FlyweightServiceDescriptor = 0x9A28490;
     inline constexpr uintptr_t FlyweightServicePropertyList = 0x9A28698;
     inline constexpr uintptr_t FolderBase = 0x9AA0790;
     inline constexpr uintptr_t FolderDescriptor = 0x9A28240;
     inline constexpr uintptr_t FolderPropertyList = 0x9A28448;
     inline constexpr uintptr_t FollowRotationBoneBehaviorBase = 0x9AA0790;
     inline constexpr uintptr_t FollowRotationBoneBehaviorDescriptor = 0x99E9810;
     inline constexpr uintptr_t FollowRotationBoneBehaviorPropertyList = 0x99E9A18;
     inline constexpr uintptr_t FollowTwistBoneBehaviorBase = 0x9AA0790;
     inline constexpr uintptr_t FollowTwistBoneBehaviorDescriptor = 0x99E9570;
     inline constexpr uintptr_t FollowTwistBoneBehaviorPropertyList = 0x99E9778;
     inline constexpr uintptr_t ForceFieldBase = 0x9AA0790;
     inline constexpr uintptr_t ForceFieldDescriptor = 0x9A53E80;
     inline constexpr uintptr_t ForceFieldPropertyList = 0x9A54088;
     inline constexpr uintptr_t FormFactorPartBase = 0x9A57890;
     inline constexpr uintptr_t FormFactorPartDescriptor = 0x9A53C20;
     inline constexpr uintptr_t FormFactorPartPropertyList = 0x9A53E28;
     inline constexpr uintptr_t FrameBase = 0x99F8BF0;
     inline constexpr uintptr_t FrameDescriptor = 0x99F9D10;
     inline constexpr uintptr_t FramePropertyList = 0x99F9F18;
     inline constexpr uintptr_t FriendPagesBase = 0x9A7D920;
     inline constexpr uintptr_t FriendPagesDescriptor = 0x9A7E280;
     inline constexpr uintptr_t FriendPagesPropertyList = 0x9A7E488;
     inline constexpr uintptr_t FriendServiceBase = 0x9AA0790;
     inline constexpr uintptr_t FriendServiceDescriptor = 0x9A27900;
     inline constexpr uintptr_t FriendServicePropertyList = 0x9A27B08;
     inline constexpr uintptr_t FriendsCallingInstanceBase = 0x9AA0790;
     inline constexpr uintptr_t FriendsCallingInstanceDescriptor = 0x9A27FF0;
     inline constexpr uintptr_t FriendsCallingInstancePropertyList = 0x9A281F8;
     inline constexpr uintptr_t FriendsCallingParticipantBase = 0x9AA0790;
     inline constexpr uintptr_t FriendsCallingParticipantDescriptor = 0x9A27DA0;
     inline constexpr uintptr_t FriendsCallingParticipantPropertyList = 0x9A27FA8;
     inline constexpr uintptr_t FriendsCallingServiceBase = 0x9AA0790;
     inline constexpr uintptr_t FriendsCallingServiceDescriptor = 0x9A27B50;
     inline constexpr uintptr_t FriendsCallingServicePropertyList = 0x9A27D58;
     inline constexpr uintptr_t FunctionalTestBase = 0x9AA0790;
     inline constexpr uintptr_t FunctionalTestDescriptor = 0x9A276B0;
     inline constexpr uintptr_t FunctionalTestPropertyList = 0x9A278B8;
     inline constexpr uintptr_t GameDownloaderServiceBase = 0x9AA0790;
     inline constexpr uintptr_t GameDownloaderServiceDescriptor = 0x9B3C510;
     inline constexpr uintptr_t GameDownloaderServicePropertyList = 0x9B3C718;
     inline constexpr uintptr_t GamePassServiceBase = 0x9AA0790;
     inline constexpr uintptr_t GamePassServiceDescriptor = 0x9A7FF50;
     inline constexpr uintptr_t GamePassServicePropertyList = 0x9A80158;
     inline constexpr uintptr_t GameSettingsBase = 0x9AA0790;
     inline constexpr uintptr_t GameSettingsDescriptor = 0x9A27460;
     inline constexpr uintptr_t GameSettingsPropertyList = 0x9A27668;
     inline constexpr uintptr_t GamepadServiceBase = 0x9AA0790;
     inline constexpr uintptr_t GamepadServiceDescriptor = 0x9A02D30;
     inline constexpr uintptr_t GamepadServicePropertyList = 0x9A02F38;
     inline constexpr uintptr_t GeneratedFolderBase = 0x9A28240;
     inline constexpr uintptr_t GeneratedFolderDescriptor = 0x9A27210;
     inline constexpr uintptr_t GeneratedFolderPropertyList = 0x9A27418;
     inline constexpr uintptr_t GenerationServiceBase = 0x9AA0790;
     inline constexpr uintptr_t GenerationServiceDescriptor = 0x9A6BC30;
     inline constexpr uintptr_t GenerationServicePropertyList = 0x9A6BE38;
     inline constexpr uintptr_t GenericChallengeServiceBase = 0x9AA0790;
     inline constexpr uintptr_t GenericChallengeServiceDescriptor = 0x9A26FC0;
     inline constexpr uintptr_t GenericChallengeServicePropertyList = 0x9A271C8;
     inline constexpr uintptr_t GenericSettingsBase = 0x9AA0B00;
     inline constexpr uintptr_t GenericSettingsDescriptor = 0x9A26D70;
     inline constexpr uintptr_t GenericSettingsPropertyList = 0x9A26F78;
     inline constexpr uintptr_t GeometryBase = 0x9AA0790;
     inline constexpr uintptr_t GeometryDescriptor = 0x9A00430;
     inline constexpr uintptr_t GeometryPropertyList = 0x9A00638;
     inline constexpr uintptr_t GeometryServiceBase = 0x9AA0790;
     inline constexpr uintptr_t GeometryServiceDescriptor = 0x9A001E0;
     inline constexpr uintptr_t GeometryServicePropertyList = 0x9A003E8;
     inline constexpr uintptr_t GetTextBoundsParamsBase = 0x9AA0790;
     inline constexpr uintptr_t GetTextBoundsParamsDescriptor = 0x9A874F0;
     inline constexpr uintptr_t GetTextBoundsParamsPropertyList = 0x9A876F8;
     inline constexpr uintptr_t GlobalDataStoreBase = 0x9AA0790;
     inline constexpr uintptr_t GlobalDataStoreDescriptor = 0x9A078C0;
     inline constexpr uintptr_t GlobalDataStorePropertyList = 0x9A07AC8;
     inline constexpr uintptr_t GlobalSettingsBase = 0x9A26D70;
     inline constexpr uintptr_t GlobalSettingsDescriptor = 0x9A26B10;
     inline constexpr uintptr_t GlobalSettingsPropertyList = 0x9A26D18;
     inline constexpr uintptr_t GlueBase = 0x9A53040;
     inline constexpr uintptr_t GlueDescriptor = 0x9A539D0;
     inline constexpr uintptr_t GluePropertyList = 0x9A53BD8;
     inline constexpr uintptr_t GongServiceBase = 0x9AA0790;
     inline constexpr uintptr_t GongServiceDescriptor = 0x9A268C0;
     inline constexpr uintptr_t GongServicePropertyList = 0x9A26AC8;
     inline constexpr uintptr_t GroundControllerBase = 0x9A55ED0;
     inline constexpr uintptr_t GroundControllerDescriptor = 0x9A53780;
     inline constexpr uintptr_t GroundControllerPropertyList = 0x9A53988;
     inline constexpr uintptr_t GroupServiceBase = 0x9AA0790;
     inline constexpr uintptr_t GroupServiceDescriptor = 0x9A26650;
     inline constexpr uintptr_t GroupServicePropertyList = 0x9A26858;
     inline constexpr uintptr_t GuiBase2dBase = 0x99F95D0;
     inline constexpr uintptr_t GuiBase2dDescriptor = 0x99F9A70;
     inline constexpr uintptr_t GuiBase2dPropertyList = 0x99F9C78;
     inline constexpr uintptr_t GuiBase3dBase = 0x99F95D0;
     inline constexpr uintptr_t GuiBase3dDescriptor = 0x99F9820;
     inline constexpr uintptr_t GuiBase3dPropertyList = 0x99F9A28;
     inline constexpr uintptr_t GuiBaseBase = 0x9AA0790;
     inline constexpr uintptr_t GuiBaseDescriptor = 0x99F95D0;
     inline constexpr uintptr_t GuiBasePropertyList = 0x99F97D8;
     inline constexpr uintptr_t GuiButtonBase = 0x99F8BF0;
     inline constexpr uintptr_t GuiButtonDescriptor = 0x99F9330;
     inline constexpr uintptr_t GuiButtonPropertyList = 0x99F9538;
     inline constexpr uintptr_t GuiLabelBase = 0x99F8BF0;
     inline constexpr uintptr_t GuiLabelDescriptor = 0x99F90E0;
     inline constexpr uintptr_t GuiLabelPropertyList = 0x99F92E8;
     inline constexpr uintptr_t GuiMainBase = 0x99F6ED0;
     inline constexpr uintptr_t GuiMainDescriptor = 0x99F8E90;
     inline constexpr uintptr_t GuiMainPropertyList = 0x99F9098;
     inline constexpr uintptr_t GuiObjectBase = 0x99F9A70;
     inline constexpr uintptr_t GuiObjectDescriptor = 0x99F8BF0;
     inline constexpr uintptr_t GuiObjectPropertyList = 0x99F8DF8;
     inline constexpr uintptr_t GuiServiceBase = 0x9AA0790;
     inline constexpr uintptr_t GuiServiceDescriptor = 0x99F88F0;
     inline constexpr uintptr_t GuiServicePropertyList = 0x99F8AF8;
     inline constexpr uintptr_t GuidRegistryServiceBase = 0x9AA0790;
     inline constexpr uintptr_t GuidRegistryServiceDescriptor = 0x9A6B9D0;
     inline constexpr uintptr_t GuidRegistryServicePropertyList = 0x9A6BBD8;
     inline constexpr uintptr_t HSRDataContentProviderBase = 0x9A7EBD0;
     inline constexpr uintptr_t HSRDataContentProviderDescriptor = 0x9A6B2D0;
     inline constexpr uintptr_t HSRDataContentProviderPropertyList = 0x9A6B4D8;
     inline constexpr uintptr_t HandleAdornmentBase = 0x9A1B730;
     inline constexpr uintptr_t HandleAdornmentDescriptor = 0x9A263B0;
     inline constexpr uintptr_t HandleAdornmentPropertyList = 0x9A265B8;
     inline constexpr uintptr_t HandlesBase = 0x9A26160;
     inline constexpr uintptr_t HandlesBaseBase = 0x9A1DD40;
     inline constexpr uintptr_t HandlesBaseDescriptor = 0x9A26160;
     inline constexpr uintptr_t HandlesBasePropertyList = 0x9A26368;
     inline constexpr uintptr_t HandlesDescriptor = 0x9A25F10;
     inline constexpr uintptr_t HandlesPropertyList = 0x9A26118;
     inline constexpr uintptr_t HapticEffectBase = 0x9AA0790;
     inline constexpr uintptr_t HapticEffectDescriptor = 0x99FE870;
     inline constexpr uintptr_t HapticEffectPropertyList = 0x99FEA78;
     inline constexpr uintptr_t HapticServiceBase = 0x9AA0790;
     inline constexpr uintptr_t HapticServiceDescriptor = 0x9A25CC0;
     inline constexpr uintptr_t HapticServicePropertyList = 0x9A25EC8;
     inline constexpr uintptr_t HarmonyServiceBase = 0x9AA0790;
     inline constexpr uintptr_t HarmonyServiceDescriptor = 0x9A25A70;
     inline constexpr uintptr_t HarmonyServicePropertyList = 0x9A25C78;
     inline constexpr uintptr_t HatBase = 0x9A47870;
     inline constexpr uintptr_t HatDescriptor = 0x9A25820;
     inline constexpr uintptr_t HatPropertyList = 0x9A25A28;
     inline constexpr uintptr_t HeapProfilerServiceBase = 0x9AA0790;
     inline constexpr uintptr_t HeapProfilerServiceDescriptor = 0x9A6B780;
     inline constexpr uintptr_t HeapProfilerServicePropertyList = 0x9A6B988;
     inline constexpr uintptr_t HeatmapQueryServiceBase = 0x9AA0790;
     inline constexpr uintptr_t HeatmapQueryServiceDescriptor = 0x9A255D0;
     inline constexpr uintptr_t HeatmapQueryServicePropertyList = 0x9A257D8;
     inline constexpr uintptr_t HeatmapServiceBase = 0x9AA0790;
     inline constexpr uintptr_t HeatmapServiceDescriptor = 0x9A25380;
     inline constexpr uintptr_t HeatmapServicePropertyList = 0x9A25588;
     inline constexpr uintptr_t HeightmapImporterServiceBase = 0x9AA0790;
     inline constexpr uintptr_t HeightmapImporterServiceDescriptor = 0x9A25130;
     inline constexpr uintptr_t HeightmapImporterServicePropertyList = 0x9A25338;
     inline constexpr uintptr_t HiddenPlayerServiceBase = 0x9AA0790;
     inline constexpr uintptr_t HiddenPlayerServiceDescriptor = 0x9A06110;
     inline constexpr uintptr_t HiddenPlayerServicePropertyList = 0x9A06318;
     inline constexpr uintptr_t HiddenSurfaceRemovalAssetBase = 0x9AA0790;
     inline constexpr uintptr_t HiddenSurfaceRemovalAssetDescriptor = 0x9A6B530;
     inline constexpr uintptr_t HiddenSurfaceRemovalAssetPropertyList = 0x9A6B738;
     inline constexpr uintptr_t HighlightBase = 0x9AA0790;
     inline constexpr uintptr_t HighlightDescriptor = 0x9A24E90;
     inline constexpr uintptr_t HighlightPropertyList = 0x9A25098;
     inline constexpr uintptr_t HingeConstraintBase = 0x9A56120;
     inline constexpr uintptr_t HingeConstraintDescriptor = 0x9A53530;
     inline constexpr uintptr_t HingeConstraintPropertyList = 0x9A53738;
     inline constexpr uintptr_t HintBase = 0x9A1F4D0;
     inline constexpr uintptr_t HintDescriptor = 0x9A24C40;
     inline constexpr uintptr_t HintPropertyList = 0x9A24E48;
     inline constexpr uintptr_t HoleBase = 0x9A54320;
     inline constexpr uintptr_t HoleDescriptor = 0x9A532E0;
     inline constexpr uintptr_t HolePropertyList = 0x9A534E8;
     inline constexpr uintptr_t HopperBase = 0x9AA0790;
     inline constexpr uintptr_t HopperBinBase = 0x9A30570;
     inline constexpr uintptr_t HopperBinDescriptor = 0x9A249F0;
     inline constexpr uintptr_t HopperBinPropertyList = 0x9A24BF8;
     inline constexpr uintptr_t HopperDescriptor = 0x9A24790;
     inline constexpr uintptr_t HopperPropertyList = 0x9A24998;
     inline constexpr uintptr_t HttpRbxApiServiceBase = 0x9AA0790;
     inline constexpr uintptr_t HttpRbxApiServiceDescriptor = 0x9A24540;
     inline constexpr uintptr_t HttpRbxApiServicePropertyList = 0x9A24748;
     inline constexpr uintptr_t HttpRequestBase = 0x9AA0790;
     inline constexpr uintptr_t HttpRequestDescriptor = 0x9A242F0;
     inline constexpr uintptr_t HttpRequestPropertyList = 0x9A244F8;
     inline constexpr uintptr_t HttpServiceBase = 0x9AA0790;
     inline constexpr uintptr_t HttpServiceDescriptor = 0x9A240A0;
     inline constexpr uintptr_t HttpServicePropertyList = 0x9A242A8;
     inline constexpr uintptr_t HumanoidBase = 0x9AA0790;
     inline constexpr uintptr_t HumanoidControllerBase = 0x9A2CF50;
     inline constexpr uintptr_t HumanoidControllerDescriptor = 0x9A23E50;
     inline constexpr uintptr_t HumanoidControllerPropertyList = 0x9A24058;
     inline constexpr uintptr_t HumanoidDescriptionBase = 0x9AA0790;
     inline constexpr uintptr_t HumanoidDescriptionDescriptor = 0x9A6B080;
     inline constexpr uintptr_t HumanoidDescriptionPropertyList = 0x9A6B288;
     inline constexpr uintptr_t HumanoidDescriptor = 0x9A6ADE0;
     inline constexpr uintptr_t HumanoidPropertyList = 0x9A6AFE8;
     inline constexpr uintptr_t HumanoidRigDescriptionBase = 0x9AA0790;
     inline constexpr uintptr_t HumanoidRigDescriptionDescriptor = 0x99E92D0;
     inline constexpr uintptr_t HumanoidRigDescriptionPropertyList = 0x99E94D8;
     inline constexpr uintptr_t IKControlBase = 0x9AA0790;
     inline constexpr uintptr_t IKControlDescriptor = 0x99E9030;
     inline constexpr uintptr_t IKControlPropertyList = 0x99E9238;
     inline constexpr uintptr_t ILegacyStudioBridgeBase = 0x9AA0790;
     inline constexpr uintptr_t ILegacyStudioBridgeDescriptor = 0x9A6AB90;
     inline constexpr uintptr_t ILegacyStudioBridgePropertyList = 0x9A6AD98;
     inline constexpr uintptr_t IXPServiceBase = 0x9AA0790;
     inline constexpr uintptr_t IXPServiceDescriptor = 0x9A21FA0;
     inline constexpr uintptr_t IXPServicePropertyList = 0x9A221A8;
     inline constexpr uintptr_t ImageButtonBase = 0x99F9330;
     inline constexpr uintptr_t ImageButtonDescriptor = 0x99F86A0;
     inline constexpr uintptr_t ImageButtonPropertyList = 0x99F88A8;
     inline constexpr uintptr_t ImageHandleAdornmentBase = 0x9A263B0;
     inline constexpr uintptr_t ImageHandleAdornmentDescriptor = 0x9A23C00;
     inline constexpr uintptr_t ImageHandleAdornmentPropertyList = 0x9A23E08;
     inline constexpr uintptr_t ImageLabelBase = 0x99F90E0;
     inline constexpr uintptr_t ImageLabelDescriptor = 0x99F8450;
     inline constexpr uintptr_t ImageLabelPropertyList = 0x99F8658;
     inline constexpr uintptr_t ImageScreenCaptureServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ImageScreenCaptureServiceDescriptor = 0x9A239B0;
     inline constexpr uintptr_t ImageScreenCaptureServicePropertyList = 0x9A23BB8;
     inline constexpr uintptr_t IncrementalPatchBuilderBase = 0x9AA0790;
     inline constexpr uintptr_t IncrementalPatchBuilderDescriptor = 0x9A84F00;
     inline constexpr uintptr_t IncrementalPatchBuilderPropertyList = 0x9A85108;
     inline constexpr uintptr_t InputActionBase = 0x9AA0790;
     inline constexpr uintptr_t InputActionDescriptor = 0x9A02A90;
     inline constexpr uintptr_t InputActionLabelBase = 0x99F8BF0;
     inline constexpr uintptr_t InputActionLabelDescriptor = 0x99F81B0;
     inline constexpr uintptr_t InputActionLabelPropertyList = 0x99F83B8;
     inline constexpr uintptr_t InputActionPropertyList = 0x9A02C98;
     inline constexpr uintptr_t InputBindingBase = 0x9AA0790;
     inline constexpr uintptr_t InputBindingDescriptor = 0x9A027F0;
     inline constexpr uintptr_t InputBindingPropertyList = 0x9A029F8;
     inline constexpr uintptr_t InputContextBase = 0x9AA0790;
     inline constexpr uintptr_t InputContextDescriptor = 0x9A025A0;
     inline constexpr uintptr_t InputContextPropertyList = 0x9A027A8;
     inline constexpr uintptr_t InputDebugServiceBase = 0x9AA0790;
     inline constexpr uintptr_t InputDebugServiceDescriptor = 0x9A23760;
     inline constexpr uintptr_t InputDebugServicePropertyList = 0x9A23968;
     inline constexpr uintptr_t InputObjectBase = 0x9AA0790;
     inline constexpr uintptr_t InputObjectDescriptor = 0x9A02350;
     inline constexpr uintptr_t InputObjectPropertyList = 0x9A02558;
     inline constexpr uintptr_t InputReplayServiceBase = 0x9AA0790;
     inline constexpr uintptr_t InputReplayServiceDescriptor = 0x9A23510;
     inline constexpr uintptr_t InputReplayServicePropertyList = 0x9A23718;
     inline constexpr uintptr_t InsertServiceBase = 0x9AA0790;
     inline constexpr uintptr_t InsertServiceDescriptor = 0x9A232C0;
     inline constexpr uintptr_t InsertServicePropertyList = 0x9A234C8;
     inline constexpr uintptr_t InstanceAdornmentBase = 0x99F9820;
     inline constexpr uintptr_t InstanceAdornmentDescriptor = 0x9A23020;
     inline constexpr uintptr_t InstanceAdornmentPropertyList = 0x9A23228;
     inline constexpr uintptr_t InstanceBase = 0x9A91F80;
     inline constexpr uintptr_t InstanceDescriptor = 0x9AA0790;
     inline constexpr uintptr_t InstanceExtensionsServiceBase = 0x9AA0790;
     inline constexpr uintptr_t InstanceExtensionsServiceDescriptor = 0x9A22DD0;
     inline constexpr uintptr_t InstanceExtensionsServicePropertyList = 0x9A22FD8;
     inline constexpr uintptr_t InstancePropertyList = 0x9AA0998;
     inline constexpr uintptr_t InstanceRegistryServiceBase = 0x9AA0790;
     inline constexpr uintptr_t InstanceRegistryServiceDescriptor = 0x9A6A940;
     inline constexpr uintptr_t InstanceRegistryServicePropertyList = 0x9A6AB48;
     inline constexpr uintptr_t IntConstrainedValueBase = 0x9A0E2D0;
     inline constexpr uintptr_t IntConstrainedValueDescriptor = 0x9A49180;
     inline constexpr uintptr_t IntConstrainedValuePropertyList = 0x9A49388;
     inline constexpr uintptr_t IntValueBase = 0x9A0E2D0;
     inline constexpr uintptr_t IntValueDescriptor = 0x9A48F30;
     inline constexpr uintptr_t IntValuePropertyList = 0x9A49138;
     inline constexpr uintptr_t IntegrityServiceBase = 0x9AA0790;
     inline constexpr uintptr_t IntegrityServiceDescriptor = 0x9A22B80;
     inline constexpr uintptr_t IntegrityServicePropertyList = 0x9A22D88;
     inline constexpr uintptr_t IntentServiceBase = 0x9AA0790;
     inline constexpr uintptr_t IntentServiceDescriptor = 0x9A22930;
     inline constexpr uintptr_t IntentServicePropertyList = 0x9A22B38;
     inline constexpr uintptr_t InternalMessagingServiceBase = 0x9AA0790;
     inline constexpr uintptr_t InternalMessagingServiceDescriptor = 0x9A226E0;
     inline constexpr uintptr_t InternalMessagingServicePropertyList = 0x9A228E8;
     inline constexpr uintptr_t InternalMessagingServiceVerifierBase = 0x9AA0790;
     inline constexpr uintptr_t InternalMessagingServiceVerifierDescriptor = 0x9A22490;
     inline constexpr uintptr_t InternalMessagingServiceVerifierPropertyList = 0x9A22698;
     inline constexpr uintptr_t InternalSyncItemBase = 0x9AA0790;
     inline constexpr uintptr_t InternalSyncItemDescriptor = 0x9A84C60;
     inline constexpr uintptr_t InternalSyncItemPropertyList = 0x9A84E68;
     inline constexpr uintptr_t InternalSyncServiceBase = 0x9AA0790;
     inline constexpr uintptr_t InternalSyncServiceDescriptor = 0x9A84A00;
     inline constexpr uintptr_t InternalSyncServicePropertyList = 0x9A84C08;
     inline constexpr uintptr_t IntersectOperationBase = 0x9A50E90;
     inline constexpr uintptr_t IntersectOperationDescriptor = 0x99FFF90;
     inline constexpr uintptr_t IntersectOperationPropertyList = 0x9A00198;
     inline constexpr uintptr_t InventoryPagesBase = 0x9A7D920;
     inline constexpr uintptr_t InventoryPagesDescriptor = 0x9A22240;
     inline constexpr uintptr_t InventoryPagesPropertyList = 0x9A22448;
     inline constexpr uintptr_t JointInstanceBase = 0x9AA0790;
     inline constexpr uintptr_t JointInstanceDescriptor = 0x9A53040;
     inline constexpr uintptr_t JointInstancePropertyList = 0x9A53248;
     inline constexpr uintptr_t JointsServiceBase = 0x9AA0790;
     inline constexpr uintptr_t JointsServiceDescriptor = 0x9A52DE0;
     inline constexpr uintptr_t JointsServicePropertyList = 0x9A52FE8;
     inline constexpr uintptr_t KeyboardServiceBase = 0x9AA0790;
     inline constexpr uintptr_t KeyboardServiceDescriptor = 0x9A020F0;
     inline constexpr uintptr_t KeyboardServicePropertyList = 0x9A022F8;
     inline constexpr uintptr_t KeyframeBase = 0x9AA0790;
     inline constexpr uintptr_t KeyframeDescriptor = 0x99E8B90;
     inline constexpr uintptr_t KeyframeMarkerBase = 0x9AA0790;
     inline constexpr uintptr_t KeyframeMarkerDescriptor = 0x99E8DE0;
     inline constexpr uintptr_t KeyframeMarkerPropertyList = 0x99E8FE8;
     inline constexpr uintptr_t KeyframePropertyList = 0x99E8D98;
     inline constexpr uintptr_t KeyframeSequenceBase = 0x99EF330;
     inline constexpr uintptr_t KeyframeSequenceDescriptor = 0x99E8940;
     inline constexpr uintptr_t KeyframeSequencePropertyList = 0x99E8B48;
     inline constexpr uintptr_t KeyframeSequenceProviderBase = 0x9AA0790;
     inline constexpr uintptr_t KeyframeSequenceProviderDescriptor = 0x99E86E0;
     inline constexpr uintptr_t KeyframeSequenceProviderPropertyList = 0x99E88E8;
     inline constexpr uintptr_t LayerCollectorBase = 0x99F9A70;
     inline constexpr uintptr_t LayerCollectorDescriptor = 0x99F7F60;
     inline constexpr uintptr_t LayerCollectorPropertyList = 0x99F8168;
     inline constexpr uintptr_t LightBase = 0x9AA0790;
     inline constexpr uintptr_t LightDescriptor = 0x9A21AB0;
     inline constexpr uintptr_t LightPropertyList = 0x9A21CB8;
     inline constexpr uintptr_t LightingBase = 0x9AA0790;
     inline constexpr uintptr_t LightingDescriptor = 0x9A21D00;
     inline constexpr uintptr_t LightingPropertyList = 0x9A21F08;
     inline constexpr uintptr_t LineForceBase = 0x9A56120;
     inline constexpr uintptr_t LineForceDescriptor = 0x9A52940;
     inline constexpr uintptr_t LineForcePropertyList = 0x9A52B48;
     inline constexpr uintptr_t LineHandleAdornmentBase = 0x9A263B0;
     inline constexpr uintptr_t LineHandleAdornmentDescriptor = 0x9A21860;
     inline constexpr uintptr_t LineHandleAdornmentPropertyList = 0x9A21A68;
     inline constexpr uintptr_t LinearVelocityBase = 0x9A56120;
     inline constexpr uintptr_t LinearVelocityDescriptor = 0x9A52B90;
     inline constexpr uintptr_t LinearVelocityPropertyList = 0x9A52D98;
     inline constexpr uintptr_t LinkedInstanceServiceBase = 0x9AA0790;
     inline constexpr uintptr_t LinkedInstanceServiceDescriptor = 0x9A6A6F0;
     inline constexpr uintptr_t LinkedInstanceServicePropertyList = 0x9A6A8F8;
     inline constexpr uintptr_t LinkingServiceBase = 0x9AA0790;
     inline constexpr uintptr_t LinkingServiceDescriptor = 0x9B5F270;
     inline constexpr uintptr_t LinkingServicePropertyList = 0x9B5F478;
     inline constexpr uintptr_t LoadedFileServiceBase = 0x9AA0790;
     inline constexpr uintptr_t LoadedFileServiceDescriptor = 0x9AF6100;
     inline constexpr uintptr_t LoadedFileServicePropertyList = 0x9AF6308;
     inline constexpr uintptr_t LocalScriptBase = 0x9A64EB0;
     inline constexpr uintptr_t LocalScriptDescriptor = 0x9A6A4A0;
     inline constexpr uintptr_t LocalScriptPropertyList = 0x9A6A6A8;
     inline constexpr uintptr_t LocalStorageServiceBase = 0x9AA0790;
     inline constexpr uintptr_t LocalStorageServiceDescriptor = 0x9A07660;
     inline constexpr uintptr_t LocalStorageServicePropertyList = 0x9A07868;
     inline constexpr uintptr_t LocalizationServiceBase = 0x9AA0790;
     inline constexpr uintptr_t LocalizationServiceDescriptor = 0x9A80EE0;
     inline constexpr uintptr_t LocalizationServicePropertyList = 0x9A810E8;
     inline constexpr uintptr_t LocalizationTableBase = 0x9AA0790;
     inline constexpr uintptr_t LocalizationTableDescriptor = 0x9A80C40;
     inline constexpr uintptr_t LocalizationTablePropertyList = 0x9A80E48;
     inline constexpr uintptr_t LodDataEntityBase = 0x9AA0790;
     inline constexpr uintptr_t LodDataEntityDescriptor = 0x9A21570;
     inline constexpr uintptr_t LodDataEntityPropertyList = 0x9A21778;
     inline constexpr uintptr_t LodDataServiceBase = 0x9AA0790;
     inline constexpr uintptr_t LodDataServiceDescriptor = 0x9A21320;
     inline constexpr uintptr_t LodDataServicePropertyList = 0x9A21528;
     inline constexpr uintptr_t LogReporterServiceBase = 0x9AA0790;
     inline constexpr uintptr_t LogReporterServiceDescriptor = 0x9B62B20;
     inline constexpr uintptr_t LogReporterServicePropertyList = 0x9B62D28;
     inline constexpr uintptr_t LogServiceBase = 0x9AA0790;
     inline constexpr uintptr_t LogServiceDescriptor = 0x9A20C20;
     inline constexpr uintptr_t LogServicePropertyList = 0x9A20E28;
     inline constexpr uintptr_t LoginServiceBase = 0x9AA0790;
     inline constexpr uintptr_t LoginServiceDescriptor = 0x9A20E70;
     inline constexpr uintptr_t LoginServicePropertyList = 0x9A21078;
     inline constexpr uintptr_t LuaSettingsBase = 0x9AA0790;
     inline constexpr uintptr_t LuaSettingsDescriptor = 0x9A6A250;
     inline constexpr uintptr_t LuaSettingsPropertyList = 0x9A6A458;
     inline constexpr uintptr_t LuaSourceContainerBase = 0x9AA0790;
     inline constexpr uintptr_t LuaSourceContainerDescriptor = 0x9A6A000;
     inline constexpr uintptr_t LuaSourceContainerPropertyList = 0x9A6A208;
     inline constexpr uintptr_t LuaWebServiceBase = 0x9AA0790;
     inline constexpr uintptr_t LuaWebServiceDescriptor = 0x9A7E020;
     inline constexpr uintptr_t LuaWebServicePropertyList = 0x9A7E228;
     inline constexpr uintptr_t LuauExpressionServiceBase = 0x9AA0790;
     inline constexpr uintptr_t LuauExpressionServiceDescriptor = 0x9AF65D0;
     inline constexpr uintptr_t LuauExpressionServicePropertyList = 0x9AF67D8;
     inline constexpr uintptr_t MLModelDeliveryServiceBase = 0x9AA0790;
     inline constexpr uintptr_t MLModelDeliveryServiceDescriptor = 0x99EF6D0;
     inline constexpr uintptr_t MLModelDeliveryServicePropertyList = 0x99EF8D8;
     inline constexpr uintptr_t MLServiceBase = 0x9AA0790;
     inline constexpr uintptr_t MLServiceDescriptor = 0x9A817D0;
     inline constexpr uintptr_t MLServicePropertyList = 0x9A819D8;
     inline constexpr uintptr_t MakeupDescriptionBase = 0x9AA0790;
     inline constexpr uintptr_t MakeupDescriptionDescriptor = 0x9A69D60;
     inline constexpr uintptr_t MakeupDescriptionPropertyList = 0x9A69F68;
     inline constexpr uintptr_t ManualGlueBase = 0x9A524A0;
     inline constexpr uintptr_t ManualGlueDescriptor = 0x9A526F0;
     inline constexpr uintptr_t ManualGluePropertyList = 0x9A528F8;
     inline constexpr uintptr_t ManualSurfaceJointInstanceBase = 0x9A53040;
     inline constexpr uintptr_t ManualSurfaceJointInstanceDescriptor = 0x9A524A0;
     inline constexpr uintptr_t ManualSurfaceJointInstancePropertyList = 0x9A526A8;
     inline constexpr uintptr_t ManualWeldBase = 0x9A524A0;
     inline constexpr uintptr_t ManualWeldDescriptor = 0x9A52250;
     inline constexpr uintptr_t ManualWeldPropertyList = 0x9A52458;
     inline constexpr uintptr_t MarkerCurveBase = 0x9AA0790;
     inline constexpr uintptr_t MarkerCurveDescriptor = 0x99E8490;
     inline constexpr uintptr_t MarkerCurvePropertyList = 0x99E8698;
     inline constexpr uintptr_t MarketplaceServiceBase = 0x9AA0790;
     inline constexpr uintptr_t MarketplaceServiceDescriptor = 0x9A7FD00;
     inline constexpr uintptr_t MarketplaceServicePropertyList = 0x9A7FF08;
     inline constexpr uintptr_t MatchmakingServiceBase = 0x9AA0790;
     inline constexpr uintptr_t MatchmakingServiceDescriptor = 0x9A209D0;
     inline constexpr uintptr_t MatchmakingServicePropertyList = 0x9A20BD8;
     inline constexpr uintptr_t MaterialServiceBase = 0x9AA0790;
     inline constexpr uintptr_t MaterialServiceDescriptor = 0x9A20780;
     inline constexpr uintptr_t MaterialServicePropertyList = 0x9A20988;
     inline constexpr uintptr_t MaterialVariantBase = 0x9AA0790;
     inline constexpr uintptr_t MaterialVariantDescriptor = 0x9A20530;
     inline constexpr uintptr_t MaterialVariantPropertyList = 0x9A20738;
     inline constexpr uintptr_t MemStorageConnectionBase = 0x9AA0790;
     inline constexpr uintptr_t MemStorageConnectionDescriptor = 0x9A07410;
     inline constexpr uintptr_t MemStorageConnectionPropertyList = 0x9A07618;
     inline constexpr uintptr_t MemStorageServiceBase = 0x9AA0790;
     inline constexpr uintptr_t MemStorageServiceDescriptor = 0x9A071C0;
     inline constexpr uintptr_t MemStorageServicePropertyList = 0x9A073C8;
     inline constexpr uintptr_t MemoryStoreDistributedCounterBase = 0x9AA0790;
     inline constexpr uintptr_t MemoryStoreDistributedCounterDescriptor = 0x9A202E0;
     inline constexpr uintptr_t MemoryStoreDistributedCounterPropertyList = 0x9A204E8;
     inline constexpr uintptr_t MemoryStoreHashMapBase = 0x9AA0790;
     inline constexpr uintptr_t MemoryStoreHashMapDescriptor = 0x9A1FE10;
     inline constexpr uintptr_t MemoryStoreHashMapPagesBase = 0x9A7D920;
     inline constexpr uintptr_t MemoryStoreHashMapPagesDescriptor = 0x9A20080;
     inline constexpr uintptr_t MemoryStoreHashMapPagesPropertyList = 0x9A20288;
     inline constexpr uintptr_t MemoryStoreHashMapPropertyList = 0x9A20018;
     inline constexpr uintptr_t MemoryStoreQueueBase = 0x9AA0790;
     inline constexpr uintptr_t MemoryStoreQueueDescriptor = 0x9A1FBC0;
     inline constexpr uintptr_t MemoryStoreQueuePropertyList = 0x9A1FDC8;
     inline constexpr uintptr_t MemoryStoreServiceBase = 0x9AA0790;
     inline constexpr uintptr_t MemoryStoreServiceDescriptor = 0x9A1F970;
     inline constexpr uintptr_t MemoryStoreServicePropertyList = 0x9A1FB78;
     inline constexpr uintptr_t MemoryStoreSortedMapBase = 0x9AA0790;
     inline constexpr uintptr_t MemoryStoreSortedMapDescriptor = 0x9A1F720;
     inline constexpr uintptr_t MemoryStoreSortedMapPropertyList = 0x9A1F928;
     inline constexpr uintptr_t MeshContentProviderBase = 0x9A7EBD0;
     inline constexpr uintptr_t MeshContentProviderDescriptor = 0x9A7DDC0;
     inline constexpr uintptr_t MeshContentProviderPropertyList = 0x9A7DFC8;
     inline constexpr uintptr_t MeshPartBase = 0x9A4CEB0;
     inline constexpr uintptr_t MeshPartDescriptor = 0x9A52000;
     inline constexpr uintptr_t MeshPartPropertyList = 0x9A52208;
     inline constexpr uintptr_t MessageBase = 0x9AA0790;
     inline constexpr uintptr_t MessageBusConnectionBase = 0x9AA0790;
     inline constexpr uintptr_t MessageBusConnectionDescriptor = 0x9A82180;
     inline constexpr uintptr_t MessageBusConnectionPropertyList = 0x9A82388;
     inline constexpr uintptr_t MessageBusServiceBase = 0x9AA0790;
     inline constexpr uintptr_t MessageBusServiceDescriptor = 0x9A81F30;
     inline constexpr uintptr_t MessageBusServicePropertyList = 0x9A82138;
     inline constexpr uintptr_t MessageDescriptor = 0x9A1F4D0;
     inline constexpr uintptr_t MessagePropertyList = 0x9A1F6D8;
     inline constexpr uintptr_t MessagingServiceBase = 0x9AA0790;
     inline constexpr uintptr_t MessagingServiceDescriptor = 0x9A1F280;
     inline constexpr uintptr_t MessagingServicePropertyList = 0x9A1F488;
     inline constexpr uintptr_t MicroProfilerServiceBase = 0x9AA0790;
     inline constexpr uintptr_t MicroProfilerServiceDescriptor = 0x9A69B10;
     inline constexpr uintptr_t MicroProfilerServicePropertyList = 0x9A69D18;
     inline constexpr uintptr_t ModelBase = 0x9A4F9A0;
     inline constexpr uintptr_t ModelDescriptor = 0x9A51CC0;
     inline constexpr uintptr_t ModelInfoServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ModelInfoServiceDescriptor = 0x9A1F030;
     inline constexpr uintptr_t ModelInfoServicePropertyList = 0x9A1F238;
     inline constexpr uintptr_t ModelPropertyList = 0x9A51EC8;
     inline constexpr uintptr_t ModerationServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ModerationServiceDescriptor = 0x9A1EDE0;
     inline constexpr uintptr_t ModerationServicePropertyList = 0x9A1EFE8;
     inline constexpr uintptr_t ModuleScriptBase = 0x9A6A000;
     inline constexpr uintptr_t ModuleScriptDescriptor = 0x9A698C0;
     inline constexpr uintptr_t ModuleScriptPropertyList = 0x9A69AC8;
     inline constexpr uintptr_t MomentsServiceBase = 0x9AA0790;
     inline constexpr uintptr_t MomentsServiceDescriptor = 0x99F7D10;
     inline constexpr uintptr_t MomentsServicePropertyList = 0x99F7F18;
     inline constexpr uintptr_t Motor6DBase = 0x9A515D0;
     inline constexpr uintptr_t Motor6DDescriptor = 0x9A51A70;
     inline constexpr uintptr_t Motor6DPropertyList = 0x9A51C78;
     inline constexpr uintptr_t MotorBase = 0x9A53040;
     inline constexpr uintptr_t MotorDescriptor = 0x9A515D0;
     inline constexpr uintptr_t MotorFeatureBase = 0x9A54320;
     inline constexpr uintptr_t MotorFeatureDescriptor = 0x9A51820;
     inline constexpr uintptr_t MotorFeaturePropertyList = 0x9A51A28;
     inline constexpr uintptr_t MotorPropertyList = 0x9A517D8;
     inline constexpr uintptr_t MouseBase = 0x9AA0790;
     inline constexpr uintptr_t MouseDescriptor = 0x9A01DF0;
     inline constexpr uintptr_t MousePropertyList = 0x9A01FF8;
     inline constexpr uintptr_t MouseServiceBase = 0x9AA0790;
     inline constexpr uintptr_t MouseServiceDescriptor = 0x9A01BA0;
     inline constexpr uintptr_t MouseServicePropertyList = 0x9A01DA8;
     inline constexpr uintptr_t MultipleDocumentInterfaceInstanceBase = 0x9AA0790;
     inline constexpr uintptr_t MultipleDocumentInterfaceInstanceDescriptor = 0x9A69610;
     inline constexpr uintptr_t MultipleDocumentInterfaceInstancePropertyList = 0x9A69818;
     inline constexpr uintptr_t NavigationGeneratorBase = 0x9AA0790;
     inline constexpr uintptr_t NavigationGeneratorDescriptor = 0x99F0C80;
     inline constexpr uintptr_t NavigationGeneratorPropertyList = 0x99F0E88;
     inline constexpr uintptr_t NavigationLinkBase = 0x9AA0790;
     inline constexpr uintptr_t NavigationLinkDescriptor = 0x99F0A30;
     inline constexpr uintptr_t NavigationLinkPropertyList = 0x99F0C38;
     inline constexpr uintptr_t NavigationModifierBase = 0x9AA0790;
     inline constexpr uintptr_t NavigationModifierDescriptor = 0x99F07E0;
     inline constexpr uintptr_t NavigationModifierPropertyList = 0x99F09E8;
     inline constexpr uintptr_t NavigationServiceBase = 0x9AA0790;
     inline constexpr uintptr_t NavigationServiceDescriptor = 0x99F0590;
     inline constexpr uintptr_t NavigationServicePropertyList = 0x99F0798;
     inline constexpr uintptr_t NegateOperationBase = 0x9A50E90;
     inline constexpr uintptr_t NegateOperationDescriptor = 0x99FFD40;
     inline constexpr uintptr_t NegateOperationPropertyList = 0x99FFF48;
     inline constexpr uintptr_t NetworkClientBase = 0x9AFB320;
     inline constexpr uintptr_t NetworkClientDescriptor = 0x9AFA520;
     inline constexpr uintptr_t NetworkClientPropertyList = 0x9AFA728;
     inline constexpr uintptr_t NetworkMarkerBase = 0x9AA0790;
     inline constexpr uintptr_t NetworkMarkerDescriptor = 0x9AFAE70;
     inline constexpr uintptr_t NetworkMarkerPropertyList = 0x9AFB078;
     inline constexpr uintptr_t NetworkPeerBase = 0x9AA0790;
     inline constexpr uintptr_t NetworkPeerDescriptor = 0x9AFB320;
     inline constexpr uintptr_t NetworkPeerPropertyList = 0x9AFB528;
     inline constexpr uintptr_t NetworkReplicatorBase = 0x9AA0790;
     inline constexpr uintptr_t NetworkReplicatorDescriptor = 0x9AFA9C0;
     inline constexpr uintptr_t NetworkReplicatorPropertyList = 0x9AFABC8;
     inline constexpr uintptr_t NetworkServerBase = 0x9AFB320;
     inline constexpr uintptr_t NetworkServerDescriptor = 0x9AFA2D0;
     inline constexpr uintptr_t NetworkServerPropertyList = 0x9AFA4D8;
     inline constexpr uintptr_t NetworkSettingsBase = 0x9AA0790;
     inline constexpr uintptr_t NetworkSettingsDescriptor = 0x9A1EB90;
     inline constexpr uintptr_t NetworkSettingsPropertyList = 0x9A1ED98;
     inline constexpr uintptr_t NoCollisionConstraintBase = 0x9AA0790;
     inline constexpr uintptr_t NoCollisionConstraintDescriptor = 0x9A51330;
     inline constexpr uintptr_t NoCollisionConstraintPropertyList = 0x9A51538;
     inline constexpr uintptr_t NoiseBase = 0x9AA0790;
     inline constexpr uintptr_t NoiseDescriptor = 0x9A7DB70;
     inline constexpr uintptr_t NoisePropertyList = 0x9A7DD78;
     inline constexpr uintptr_t NonReplicatedCSGDictionaryServiceBase = 0x9A28490;
     inline constexpr uintptr_t NonReplicatedCSGDictionaryServiceDescriptor = 0x99FFAF0;
     inline constexpr uintptr_t NonReplicatedCSGDictionaryServicePropertyList = 0x99FFCF8;
     inline constexpr uintptr_t NotificationServiceBase = 0x9AA0790;
     inline constexpr uintptr_t NotificationServiceDescriptor = 0x9A1E930;
     inline constexpr uintptr_t NotificationServicePropertyList = 0x9A1EB38;
     inline constexpr uintptr_t NumberPoseBase = 0x99E7FE0;
     inline constexpr uintptr_t NumberPoseDescriptor = 0x99E8240;
     inline constexpr uintptr_t NumberPosePropertyList = 0x99E8448;
     inline constexpr uintptr_t NumberValueBase = 0x9A0E2D0;
     inline constexpr uintptr_t NumberValueDescriptor = 0x9A48CE0;
     inline constexpr uintptr_t NumberValuePropertyList = 0x9A48EE8;
     inline constexpr uintptr_t ObjectValueBase = 0x9A0E2D0;
     inline constexpr uintptr_t ObjectValueDescriptor = 0x9A48A40;
     inline constexpr uintptr_t ObjectValuePropertyList = 0x9A48C48;
     inline constexpr uintptr_t OmniRecommendationsServiceBase = 0x9AA0790;
     inline constexpr uintptr_t OmniRecommendationsServiceDescriptor = 0x9B62820;
     inline constexpr uintptr_t OmniRecommendationsServicePropertyList = 0x9B62A28;
     inline constexpr uintptr_t OpenCloudApiV1Base = 0x9AA0790;
     inline constexpr uintptr_t OpenCloudApiV1Descriptor = 0x9A1E6D0;
     inline constexpr uintptr_t OpenCloudApiV1PropertyList = 0x9A1E8D8;
     inline constexpr uintptr_t OpenCloudServiceBase = 0x9AA0790;
     inline constexpr uintptr_t OpenCloudServiceDescriptor = 0x9A1E480;
     inline constexpr uintptr_t OpenCloudServicePropertyList = 0x9A1E688;
     inline constexpr uintptr_t OperationGraphBase = 0x9AA0790;
     inline constexpr uintptr_t OperationGraphDescriptor = 0x9A1E230;
     inline constexpr uintptr_t OperationGraphPropertyList = 0x9A1E438;
     inline constexpr uintptr_t OrderedDataStoreBase = 0x9A078C0;
     inline constexpr uintptr_t OrderedDataStoreDescriptor = 0x9A06F50;
     inline constexpr uintptr_t OrderedDataStorePropertyList = 0x9A07158;
     inline constexpr uintptr_t OutfitPagesBase = 0x9A7D920;
     inline constexpr uintptr_t OutfitPagesDescriptor = 0x9A693C0;
     inline constexpr uintptr_t OutfitPagesPropertyList = 0x9A695C8;
     inline constexpr uintptr_t PVAdornmentBase = 0x99F9820;
     inline constexpr uintptr_t PVAdornmentDescriptor = 0x9A1B730;
     inline constexpr uintptr_t PVAdornmentPropertyList = 0x9A1B938;
     inline constexpr uintptr_t PVInstanceBase = 0x9AA0790;
     inline constexpr uintptr_t PVInstanceDescriptor = 0x9A4F9A0;
     inline constexpr uintptr_t PVInstancePropertyList = 0x9A4FBA8;
     inline constexpr uintptr_t PackageLinkBase = 0x9AA0790;
     inline constexpr uintptr_t PackageLinkDescriptor = 0x9A69170;
     inline constexpr uintptr_t PackageLinkPropertyList = 0x9A69378;
     inline constexpr uintptr_t PackageServiceBase = 0x9AA0790;
     inline constexpr uintptr_t PackageServiceDescriptor = 0x9A68F20;
     inline constexpr uintptr_t PackageServicePropertyList = 0x9A69128;
     inline constexpr uintptr_t PackagesBase = 0x9AA0790;
     inline constexpr uintptr_t PackagesDescriptor = 0x9A68CD0;
     inline constexpr uintptr_t PackagesPropertyList = 0x9A68ED8;
     inline constexpr uintptr_t PagesBase = 0x9AA0790;
     inline constexpr uintptr_t PagesDescriptor = 0x9A7D920;
     inline constexpr uintptr_t PagesPropertyList = 0x9A7DB28;
     inline constexpr uintptr_t PantsBase = 0x9A6E160;
     inline constexpr uintptr_t PantsDescriptor = 0x9A68A80;
     inline constexpr uintptr_t PantsPropertyList = 0x9A68C88;
     inline constexpr uintptr_t ParabolaAdornmentBase = 0x9A1B730;
     inline constexpr uintptr_t ParabolaAdornmentDescriptor = 0x9A1DFE0;
     inline constexpr uintptr_t ParabolaAdornmentPropertyList = 0x9A1E1E8;
     inline constexpr uintptr_t PartAdornmentBase = 0x99F9820;
     inline constexpr uintptr_t PartAdornmentDescriptor = 0x9A1DD40;
     inline constexpr uintptr_t PartAdornmentPropertyList = 0x9A1DF48;
     inline constexpr uintptr_t PartBase = 0x9A53C20;
     inline constexpr uintptr_t PartDescriptor = 0x9A50C40;
     inline constexpr uintptr_t PartOperationAssetBase = 0x9AA0790;
     inline constexpr uintptr_t PartOperationAssetDescriptor = 0x9A510E0;
     inline constexpr uintptr_t PartOperationAssetPropertyList = 0x9A512E8;
     inline constexpr uintptr_t PartOperationBase = 0x9A4CEB0;
     inline constexpr uintptr_t PartOperationDescriptor = 0x9A50E90;
     inline constexpr uintptr_t PartOperationPropertyList = 0x9A51098;
     inline constexpr uintptr_t PartPropertyList = 0x9A50E48;
     inline constexpr uintptr_t ParticleEmitter2DBase = 0x9AA0790;
     inline constexpr uintptr_t ParticleEmitter2DDescriptor = 0x99F7AC0;
     inline constexpr uintptr_t ParticleEmitter2DPropertyList = 0x99F7CC8;
     inline constexpr uintptr_t ParticleEmitterBase = 0x9AA0790;
     inline constexpr uintptr_t ParticleEmitterDescriptor = 0x9A1D8A0;
     inline constexpr uintptr_t ParticleEmitterPropertyList = 0x9A1DAA8;
     inline constexpr uintptr_t PartyEmulatorServiceBase = 0x9AA0790;
     inline constexpr uintptr_t PartyEmulatorServiceDescriptor = 0x9A1D650;
     inline constexpr uintptr_t PartyEmulatorServicePropertyList = 0x9A1D858;
     inline constexpr uintptr_t PatchMappingBase = 0x9AA0790;
     inline constexpr uintptr_t PatchMappingDescriptor = 0x9A847B0;
     inline constexpr uintptr_t PatchMappingPropertyList = 0x9A849B8;
     inline constexpr uintptr_t Path2DBase = 0x99F95D0;
     inline constexpr uintptr_t Path2DDescriptor = 0x99F7860;
     inline constexpr uintptr_t Path2DPropertyList = 0x99F7A68;
     inline constexpr uintptr_t Path3DBase = 0x9AA0790;
     inline constexpr uintptr_t Path3DDescriptor = 0x99F7610;
     inline constexpr uintptr_t Path3DPropertyList = 0x99F7818;
     inline constexpr uintptr_t PathBase = 0x9AA0790;
     inline constexpr uintptr_t PathDescriptor = 0x99EF920;
     inline constexpr uintptr_t PathPropertyList = 0x99EFB28;
     inline constexpr uintptr_t PathfindingLinkBase = 0x9AA0790;
     inline constexpr uintptr_t PathfindingLinkDescriptor = 0x99F0030;
     inline constexpr uintptr_t PathfindingLinkPropertyList = 0x99F0238;
     inline constexpr uintptr_t PathfindingModifierBase = 0x9AA0790;
     inline constexpr uintptr_t PathfindingModifierDescriptor = 0x99EFDE0;
     inline constexpr uintptr_t PathfindingModifierPropertyList = 0x99EFFE8;
     inline constexpr uintptr_t PathfindingServiceBase = 0x9AA0790;
     inline constexpr uintptr_t PathfindingServiceDescriptor = 0x99EFB70;
     inline constexpr uintptr_t PathfindingServicePropertyList = 0x99EFD78;
     inline constexpr uintptr_t PerformanceControlServiceBase = 0x9AA0790;
     inline constexpr uintptr_t PerformanceControlServiceDescriptor = 0x9B637E0;
     inline constexpr uintptr_t PerformanceControlServicePropertyList = 0x9B639E8;
     inline constexpr uintptr_t PermissionsServiceBase = 0x9AA0790;
     inline constexpr uintptr_t PermissionsServiceDescriptor = 0x9A1D3F0;
     inline constexpr uintptr_t PermissionsServicePropertyList = 0x9A1D5F8;
     inline constexpr uintptr_t PhysicsActivitySensorBase = 0x9A4E430;
     inline constexpr uintptr_t PhysicsActivitySensorDescriptor = 0x9A509F0;
     inline constexpr uintptr_t PhysicsActivitySensorPropertyList = 0x9A50BF8;
     inline constexpr uintptr_t PhysicsServiceBase = 0x9AA0790;
     inline constexpr uintptr_t PhysicsServiceDescriptor = 0x9A50790;
     inline constexpr uintptr_t PhysicsServicePropertyList = 0x9A50998;
     inline constexpr uintptr_t PhysicsSettingsBase = 0x9AA0790;
     inline constexpr uintptr_t PhysicsSettingsDescriptor = 0x9A50540;
     inline constexpr uintptr_t PhysicsSettingsPropertyList = 0x9A50748;
     inline constexpr uintptr_t PinShortcutServiceBase = 0x9AA0790;
     inline constexpr uintptr_t PinShortcutServiceDescriptor = 0x9A84030;
     inline constexpr uintptr_t PinShortcutServicePropertyList = 0x9A84238;
     inline constexpr uintptr_t PitchShiftSoundEffectBase = 0x9A5A410;
     inline constexpr uintptr_t PitchShiftSoundEffectDescriptor = 0x9A5A8B0;
     inline constexpr uintptr_t PitchShiftSoundEffectPropertyList = 0x9A5AAB8;
     inline constexpr uintptr_t PlaceAssetIdsServiceBase = 0x9AA0790;
     inline constexpr uintptr_t PlaceAssetIdsServiceDescriptor = 0x99F1670;
     inline constexpr uintptr_t PlaceAssetIdsServicePropertyList = 0x99F1878;
     inline constexpr uintptr_t PlaceSettingsBase = 0x9AA0790;
     inline constexpr uintptr_t PlaceSettingsDescriptor = 0x9A68830;
     inline constexpr uintptr_t PlaceSettingsPropertyList = 0x9A68A38;
     inline constexpr uintptr_t PlaceStatsServiceBase = 0x9AA0790;
     inline constexpr uintptr_t PlaceStatsServiceDescriptor = 0x9A1D1A0;
     inline constexpr uintptr_t PlaceStatsServicePropertyList = 0x9A1D3A8;
     inline constexpr uintptr_t PlaneBase = 0x9A502F0;
     inline constexpr uintptr_t PlaneConstraintBase = 0x9A56120;
     inline constexpr uintptr_t PlaneConstraintDescriptor = 0x9A502F0;
     inline constexpr uintptr_t PlaneConstraintPropertyList = 0x9A504F8;
     inline constexpr uintptr_t PlaneDescriptor = 0x9A500A0;
     inline constexpr uintptr_t PlanePropertyList = 0x9A502A8;
     inline constexpr uintptr_t PlatformBase = 0x9A50C40;
     inline constexpr uintptr_t PlatformCloudStorageServiceBase = 0x9AA0790;
     inline constexpr uintptr_t PlatformCloudStorageServiceDescriptor = 0x9B3D930;
     inline constexpr uintptr_t PlatformCloudStorageServicePropertyList = 0x9B3DB38;
     inline constexpr uintptr_t PlatformDescriptor = 0x9A1CCF0;
     inline constexpr uintptr_t PlatformFriendsServiceBase = 0x9AA0790;
     inline constexpr uintptr_t PlatformFriendsServiceDescriptor = 0x9B3DB80;
     inline constexpr uintptr_t PlatformFriendsServicePropertyList = 0x9B3DD88;
     inline constexpr uintptr_t PlatformLibrariesBase = 0x9AA0790;
     inline constexpr uintptr_t PlatformLibrariesDescriptor = 0x9A1CF50;
     inline constexpr uintptr_t PlatformLibrariesPropertyList = 0x9A1D158;
     inline constexpr uintptr_t PlatformPropertyList = 0x9A1CEF8;
     inline constexpr uintptr_t PlayerBase = 0x9AA0790;
     inline constexpr uintptr_t PlayerDataBase = 0x9AA0790;
     inline constexpr uintptr_t PlayerDataDescriptor = 0x9A05EC0;
     inline constexpr uintptr_t PlayerDataPropertyList = 0x9A060C8;
     inline constexpr uintptr_t PlayerDataServiceBase = 0x9AA0790;
     inline constexpr uintptr_t PlayerDataServiceDescriptor = 0x9A05C70;
     inline constexpr uintptr_t PlayerDataServicePropertyList = 0x9A05E78;
     inline constexpr uintptr_t PlayerDescriptor = 0x9A03F30;
     inline constexpr uintptr_t PlayerEmulatorServiceBase = 0x9AA0790;
     inline constexpr uintptr_t PlayerEmulatorServiceDescriptor = 0x9A809F0;
     inline constexpr uintptr_t PlayerEmulatorServicePropertyList = 0x9A80BF8;
     inline constexpr uintptr_t PlayerGuiBase = 0x99FA990;
     inline constexpr uintptr_t PlayerGuiDescriptor = 0x99F7370;
     inline constexpr uintptr_t PlayerGuiPropertyList = 0x99F7578;
     inline constexpr uintptr_t PlayerHydrationServiceBase = 0x9AA0790;
     inline constexpr uintptr_t PlayerHydrationServiceDescriptor = 0x9A05A20;
     inline constexpr uintptr_t PlayerHydrationServicePropertyList = 0x9A05C28;
     inline constexpr uintptr_t PlayerListConfigurationBase = 0x9A2FC20;
     inline constexpr uintptr_t PlayerListConfigurationDescriptor = 0x9A057D0;
     inline constexpr uintptr_t PlayerListConfigurationPropertyList = 0x9A059D8;
     inline constexpr uintptr_t PlayerMouseBase = 0x9A01DF0;
     inline constexpr uintptr_t PlayerMouseDescriptor = 0x9A042C0;
     inline constexpr uintptr_t PlayerMousePropertyList = 0x9A044C8;
     inline constexpr uintptr_t PlayerPropertyList = 0x9A04138;
     inline constexpr uintptr_t PlayerScriptsBase = 0x9AA0790;
     inline constexpr uintptr_t PlayerScriptsDescriptor = 0x9A03CE0;
     inline constexpr uintptr_t PlayerScriptsPropertyList = 0x9A03EE8;
     inline constexpr uintptr_t PlayerViewServiceBase = 0x9AA0790;
     inline constexpr uintptr_t PlayerViewServiceDescriptor = 0x9A05580;
     inline constexpr uintptr_t PlayerViewServicePropertyList = 0x9A05788;
     inline constexpr uintptr_t PlayersBase = 0x9AA0790;
     inline constexpr uintptr_t PlayersDescriptor = 0x9A039F0;
     inline constexpr uintptr_t PlayersPropertyList = 0x9A03BF8;
     inline constexpr uintptr_t PluginActionBase = 0x9AA0790;
     inline constexpr uintptr_t PluginActionDescriptor = 0x9A685E0;
     inline constexpr uintptr_t PluginActionPropertyList = 0x9A687E8;
     inline constexpr uintptr_t PluginBase = 0x9AA0790;
     inline constexpr uintptr_t PluginCapabilitiesBase = 0x9AA0790;
     inline constexpr uintptr_t PluginCapabilitiesDescriptor = 0x9A68390;
     inline constexpr uintptr_t PluginCapabilitiesPropertyList = 0x9A68598;
     inline constexpr uintptr_t PluginDebugServiceBase = 0x9AA0790;
     inline constexpr uintptr_t PluginDebugServiceDescriptor = 0x9A68130;
     inline constexpr uintptr_t PluginDebugServicePropertyList = 0x9A68338;
     inline constexpr uintptr_t PluginDescriptor = 0x9A66D60;
     inline constexpr uintptr_t PluginDragEventBase = 0x9AA0790;
     inline constexpr uintptr_t PluginDragEventDescriptor = 0x9A67ED0;
     inline constexpr uintptr_t PluginDragEventPropertyList = 0x9A680D8;
     inline constexpr uintptr_t PluginGuiBase = 0x99F7F60;
     inline constexpr uintptr_t PluginGuiDescriptor = 0x9A67C20;
     inline constexpr uintptr_t PluginGuiPropertyList = 0x9A67E28;
     inline constexpr uintptr_t PluginGuiServiceBase = 0x9AA0790;
     inline constexpr uintptr_t PluginGuiServiceDescriptor = 0x9A679C0;
     inline constexpr uintptr_t PluginGuiServicePropertyList = 0x9A67BC8;
     inline constexpr uintptr_t PluginManagerBase = 0x9AA0790;
     inline constexpr uintptr_t PluginManagerDescriptor = 0x9A67500;
     inline constexpr uintptr_t PluginManagerInterfaceBase = 0x9AA0790;
     inline constexpr uintptr_t PluginManagerInterfaceDescriptor = 0x9A67760;
     inline constexpr uintptr_t PluginManagerInterfacePropertyList = 0x9A67968;
     inline constexpr uintptr_t PluginManagerPropertyList = 0x9A67708;
     inline constexpr uintptr_t PluginMenuBase = 0x9AA0790;
     inline constexpr uintptr_t PluginMenuDescriptor = 0x9A672B0;
     inline constexpr uintptr_t PluginMenuPropertyList = 0x9A674B8;
     inline constexpr uintptr_t PluginMouseBase = 0x9A01DF0;
     inline constexpr uintptr_t PluginMouseDescriptor = 0x9A67050;
     inline constexpr uintptr_t PluginMousePropertyList = 0x9A67258;
     inline constexpr uintptr_t PluginPropertyList = 0x9A66F68;
     inline constexpr uintptr_t PluginToolbarBase = 0x9AA0790;
     inline constexpr uintptr_t PluginToolbarButtonBase = 0x9AA0790;
     inline constexpr uintptr_t PluginToolbarButtonDescriptor = 0x9A66B00;
     inline constexpr uintptr_t PluginToolbarButtonPropertyList = 0x9A66D08;
     inline constexpr uintptr_t PluginToolbarDescriptor = 0x9A668A0;
     inline constexpr uintptr_t PluginToolbarPropertyList = 0x9A66AA8;
     inline constexpr uintptr_t PointLightBase = 0x9A21AB0;
     inline constexpr uintptr_t PointLightDescriptor = 0x9A1CAA0;
     inline constexpr uintptr_t PointLightPropertyList = 0x9A1CCA8;
     inline constexpr uintptr_t PointsServiceBase = 0x9AA0790;
     inline constexpr uintptr_t PointsServiceDescriptor = 0x9A1C850;
     inline constexpr uintptr_t PointsServicePropertyList = 0x9A1CA58;
     inline constexpr uintptr_t PolicyServiceBase = 0x9AA0790;
     inline constexpr uintptr_t PolicyServiceDescriptor = 0x9A807A0;
     inline constexpr uintptr_t PolicyServicePropertyList = 0x9A809A8;
     inline constexpr uintptr_t PopLatencyServiceBase = 0x9AA0790;
     inline constexpr uintptr_t PopLatencyServiceDescriptor = 0x9A81A50;
     inline constexpr uintptr_t PopLatencyServicePropertyList = 0x9A81C58;
     inline constexpr uintptr_t PoseBase = 0x99E7FE0;
     inline constexpr uintptr_t PoseBaseBase = 0x9AA0790;
     inline constexpr uintptr_t PoseBaseDescriptor = 0x99E7FE0;
     inline constexpr uintptr_t PoseBasePropertyList = 0x99E81E8;
     inline constexpr uintptr_t PoseDescriptor = 0x99E7D90;
     inline constexpr uintptr_t PosePropertyList = 0x99E7F98;
     inline constexpr uintptr_t PostEffectBase = 0x9AA0790;
     inline constexpr uintptr_t PostEffectDescriptor = 0x99FE620;
     inline constexpr uintptr_t PostEffectPropertyList = 0x99FE828;
     inline constexpr uintptr_t PreloadedBase = 0x9AA0790;
     inline constexpr uintptr_t PreloadedDescriptor = 0x9A59820;
     inline constexpr uintptr_t PreloadedPropertyList = 0x9A59A28;
     inline constexpr uintptr_t PrismaticConstraintBase = 0x9A4DEE0;
     inline constexpr uintptr_t PrismaticConstraintDescriptor = 0x9A4FE50;
     inline constexpr uintptr_t PrismaticConstraintPropertyList = 0x9A50058;
     inline constexpr uintptr_t ProceduralBehaviorSchedulerServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ProceduralBehaviorSchedulerServiceDescriptor = 0x9A1C600;
     inline constexpr uintptr_t ProceduralBehaviorSchedulerServicePropertyList = 0x9A1C808;
     inline constexpr uintptr_t ProceduralModelBase = 0x9A51CC0;
     inline constexpr uintptr_t ProceduralModelDescriptor = 0x9A1C360;
     inline constexpr uintptr_t ProceduralModelPropertyList = 0x9A1C568;
     inline constexpr uintptr_t ProcessInstancePhysicsServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ProcessInstancePhysicsServiceDescriptor = 0x9A4FBF0;
     inline constexpr uintptr_t ProcessInstancePhysicsServicePropertyList = 0x9A4FDF8;
     inline constexpr uintptr_t ProjectServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ProjectServiceDescriptor = 0x9A1C110;
     inline constexpr uintptr_t ProjectServicePropertyList = 0x9A1C318;
     inline constexpr uintptr_t PropAccessor = 0xB8;
     inline constexpr uintptr_t ProximityPromptBase = 0x9AA0790;
     inline constexpr uintptr_t ProximityPromptDescriptor = 0x9A1BE70;
     inline constexpr uintptr_t ProximityPromptPropertyList = 0x9A1C078;
     inline constexpr uintptr_t ProximityPromptServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ProximityPromptServiceDescriptor = 0x9A1BC20;
     inline constexpr uintptr_t ProximityPromptServicePropertyList = 0x9A1BE28;
     inline constexpr uintptr_t PublishServiceBase = 0x9AA0790;
     inline constexpr uintptr_t PublishServiceDescriptor = 0x9A1B9D0;
     inline constexpr uintptr_t PublishServicePropertyList = 0x9A1BBD8;
     inline constexpr uintptr_t PyramidHandleAdornmentBase = 0x9A263B0;
     inline constexpr uintptr_t PyramidHandleAdornmentDescriptor = 0x9A1B4E0;
     inline constexpr uintptr_t PyramidHandleAdornmentPropertyList = 0x9A1B6E8;
     inline constexpr uintptr_t QWidgetPluginGuiBase = 0x9A67C20;
     inline constexpr uintptr_t QWidgetPluginGuiDescriptor = 0x9A66650;
     inline constexpr uintptr_t QWidgetPluginGuiPropertyList = 0x9A66858;
     inline constexpr uintptr_t QueueMessageBase = 0x9AA0790;
     inline constexpr uintptr_t QueueMessageDescriptor = 0x9A1B280;
     inline constexpr uintptr_t QueueMessagePropertyList = 0x9A1B488;
     inline constexpr uintptr_t QueueServiceBase = 0x9AA0790;
     inline constexpr uintptr_t QueueServiceDescriptor = 0x9A1B030;
     inline constexpr uintptr_t QueueServicePropertyList = 0x9A1B238;
     inline constexpr uintptr_t RTAnimationTrackerBase = 0x9AA0790;
     inline constexpr uintptr_t RTAnimationTrackerDescriptor = 0x99E78E0;
     inline constexpr uintptr_t RTAnimationTrackerPropertyList = 0x99E7AE8;
     inline constexpr uintptr_t RayValueBase = 0x9A0E2D0;
     inline constexpr uintptr_t RayValueDescriptor = 0x9A487F0;
     inline constexpr uintptr_t RayValuePropertyList = 0x9A489F8;
     inline constexpr uintptr_t RbxAnalyticsServiceBase = 0x9AA0790;
     inline constexpr uintptr_t RbxAnalyticsServiceDescriptor = 0x9A7D6D0;
     inline constexpr uintptr_t RbxAnalyticsServicePropertyList = 0x9A7D8D8;
     inline constexpr uintptr_t RealtimeMediaBase = 0x9AA0790;
     inline constexpr uintptr_t RealtimeMediaDescriptor = 0x9A1ADE0;
     inline constexpr uintptr_t RealtimeMediaPropertyList = 0x9A1AFE8;
     inline constexpr uintptr_t RecommendationPagesBase = 0x9A7D920;
     inline constexpr uintptr_t RecommendationPagesDescriptor = 0x9AFA060;
     inline constexpr uintptr_t RecommendationPagesPropertyList = 0x9AFA268;
     inline constexpr uintptr_t RecommendationServiceBase = 0x9AA0790;
     inline constexpr uintptr_t RecommendationServiceDescriptor = 0x9AF9860;
     inline constexpr uintptr_t RecommendationServicePropertyList = 0x9AF9A68;
     inline constexpr uintptr_t ReflectionServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ReflectionServiceDescriptor = 0x9A1AB90;
     inline constexpr uintptr_t ReflectionServicePropertyList = 0x9A1AD98;
     inline constexpr uintptr_t RelativeGuiBase = 0x99F8BF0;
     inline constexpr uintptr_t RelativeGuiDescriptor = 0x99F7120;
     inline constexpr uintptr_t RelativeGuiPropertyList = 0x99F7328;
     inline constexpr uintptr_t RemoteDebuggerServerBase = 0x9AA0790;
     inline constexpr uintptr_t RemoteDebuggerServerDescriptor = 0x9A663F0;
     inline constexpr uintptr_t RemoteDebuggerServerPropertyList = 0x9A665F8;
     inline constexpr uintptr_t RemoteEventBase = 0x9A2F9D0;
     inline constexpr uintptr_t RemoteEventDescriptor = 0x9A1A940;
     inline constexpr uintptr_t RemoteEventPropertyList = 0x9A1AB48;
     inline constexpr uintptr_t RemoteFunctionBase = 0x9AA0790;
     inline constexpr uintptr_t RemoteFunctionDescriptor = 0x9A1A6F0;
     inline constexpr uintptr_t RemoteFunctionPropertyList = 0x9A1A8F8;
     inline constexpr uintptr_t RenderSettingsBase = 0x9AA0790;
     inline constexpr uintptr_t RenderSettingsDescriptor = 0x9AFBB40;
     inline constexpr uintptr_t RenderSettingsPropertyList = 0x9AFBD48;
     inline constexpr uintptr_t RenderingTestBase = 0x9AA0790;
     inline constexpr uintptr_t RenderingTestDescriptor = 0x9A1A4A0;
     inline constexpr uintptr_t RenderingTestPropertyList = 0x9A1A6A8;
     inline constexpr uintptr_t ReplicatedFirstBase = 0x9AA0790;
     inline constexpr uintptr_t ReplicatedFirstDescriptor = 0x9A1A250;
     inline constexpr uintptr_t ReplicatedFirstPropertyList = 0x9A1A458;
     inline constexpr uintptr_t ReplicatedStorageBase = 0x9AA0790;
     inline constexpr uintptr_t ReplicatedStorageDescriptor = 0x9A06D00;
     inline constexpr uintptr_t ReplicatedStoragePropertyList = 0x9A06F08;
     inline constexpr uintptr_t RequestOrchestratorServiceBase = 0x9AA0790;
     inline constexpr uintptr_t RequestOrchestratorServiceDescriptor = 0x9A81CB0;
     inline constexpr uintptr_t RequestOrchestratorServicePropertyList = 0x9A81EB8;
     inline constexpr uintptr_t ReverbSoundEffectBase = 0x9A5A410;
     inline constexpr uintptr_t ReverbSoundEffectDescriptor = 0x9A5A660;
     inline constexpr uintptr_t ReverbSoundEffectPropertyList = 0x9A5A868;
     inline constexpr uintptr_t RigidConstraintBase = 0x9A56120;
     inline constexpr uintptr_t RigidConstraintDescriptor = 0x9A4F750;
     inline constexpr uintptr_t RigidConstraintPropertyList = 0x9A4F958;
     inline constexpr uintptr_t RobloxPluginGuiServiceBase = 0x9AA0790;
     inline constexpr uintptr_t RobloxPluginGuiServiceDescriptor = 0x9A66190;
     inline constexpr uintptr_t RobloxPluginGuiServicePropertyList = 0x9A66398;
     inline constexpr uintptr_t RobloxReplicatedStorageBase = 0x9AA0790;
     inline constexpr uintptr_t RobloxReplicatedStorageDescriptor = 0x9A06AB0;
     inline constexpr uintptr_t RobloxReplicatedStoragePropertyList = 0x9A06CB8;
     inline constexpr uintptr_t RobloxSerializableInstanceBase = 0x9AA0790;
     inline constexpr uintptr_t RobloxSerializableInstanceDescriptor = 0x9A1A000;
     inline constexpr uintptr_t RobloxSerializableInstancePropertyList = 0x9A1A208;
     inline constexpr uintptr_t RobloxServerStorageBase = 0x9AA0790;
     inline constexpr uintptr_t RobloxServerStorageDescriptor = 0x9A06860;
     inline constexpr uintptr_t RobloxServerStoragePropertyList = 0x9A06A68;
     inline constexpr uintptr_t RocketPropulsionBase = 0x9A56F50;
     inline constexpr uintptr_t RocketPropulsionDescriptor = 0x9A4F4B0;
     inline constexpr uintptr_t RocketPropulsionPropertyList = 0x9A4F6B8;
     inline constexpr uintptr_t RodConstraintBase = 0x9A56120;
     inline constexpr uintptr_t RodConstraintDescriptor = 0x9A4F260;
     inline constexpr uintptr_t RodConstraintPropertyList = 0x9A4F468;
     inline constexpr uintptr_t RolloutValidationBase = 0x9AA0790;
     inline constexpr uintptr_t RolloutValidationDescriptor = 0x9A19DB0;
     inline constexpr uintptr_t RolloutValidationPropertyList = 0x9A19FB8;
     inline constexpr uintptr_t RolloutValidationServiceBase = 0x9AA0790;
     inline constexpr uintptr_t RolloutValidationServiceDescriptor = 0x9A19B60;
     inline constexpr uintptr_t RolloutValidationServicePropertyList = 0x9A19D68;
     inline constexpr uintptr_t RomarkRbxAnalyticsServiceBase = 0x9AA0790;
     inline constexpr uintptr_t RomarkRbxAnalyticsServiceDescriptor = 0x9A7D480;
     inline constexpr uintptr_t RomarkRbxAnalyticsServicePropertyList = 0x9A7D688;
     inline constexpr uintptr_t RomarkServiceBase = 0x9AA0790;
     inline constexpr uintptr_t RomarkServiceDescriptor = 0x9A7D230;
     inline constexpr uintptr_t RomarkServicePropertyList = 0x9A7D438;
     inline constexpr uintptr_t RopeConstraintBase = 0x9A56120;
     inline constexpr uintptr_t RopeConstraintDescriptor = 0x9A4F010;
     inline constexpr uintptr_t RopeConstraintPropertyList = 0x9A4F218;
     inline constexpr uintptr_t RotateBase = 0x9A53040;
     inline constexpr uintptr_t RotateDescriptor = 0x9A4EB70;
     inline constexpr uintptr_t RotatePBase = 0x9A54A30;
     inline constexpr uintptr_t RotatePDescriptor = 0x9A4EDC0;
     inline constexpr uintptr_t RotatePPropertyList = 0x9A4EFC8;
     inline constexpr uintptr_t RotatePropertyList = 0x9A4ED78;
     inline constexpr uintptr_t RotateVBase = 0x9A54A30;
     inline constexpr uintptr_t RotateVDescriptor = 0x9A4E920;
     inline constexpr uintptr_t RotateVPropertyList = 0x9A4EB28;
     inline constexpr uintptr_t RotationCurveBase = 0x9AA0790;
     inline constexpr uintptr_t RotationCurveDescriptor = 0x99E7B30;
     inline constexpr uintptr_t RotationCurvePropertyList = 0x99E7D38;
     inline constexpr uintptr_t RtMessagingServiceBase = 0x9AA0790;
     inline constexpr uintptr_t RtMessagingServiceDescriptor = 0x9A65F40;
     inline constexpr uintptr_t RtMessagingServicePropertyList = 0x9A66148;
     inline constexpr uintptr_t RunServiceBase = 0x9AA0790;
     inline constexpr uintptr_t RunServiceDescriptor = 0x9A191C0;
     inline constexpr uintptr_t RunServicePropertyList = 0x9A193C8;
     inline constexpr uintptr_t RunningAverageItemDoubleBase = 0x9A13EB0;
     inline constexpr uintptr_t RunningAverageItemDoubleDescriptor = 0x9A19910;
     inline constexpr uintptr_t RunningAverageItemDoublePropertyList = 0x9A19B18;
     inline constexpr uintptr_t RunningAverageItemIntBase = 0x9A13EB0;
     inline constexpr uintptr_t RunningAverageItemIntDescriptor = 0x9A196C0;
     inline constexpr uintptr_t RunningAverageItemIntPropertyList = 0x9A198C8;
     inline constexpr uintptr_t RunningAverageTimeIntervalItemBase = 0x9A13EB0;
     inline constexpr uintptr_t RunningAverageTimeIntervalItemDescriptor = 0x9A19470;
     inline constexpr uintptr_t RunningAverageTimeIntervalItemPropertyList = 0x9A19678;
     inline constexpr uintptr_t RuntimeContentServiceBase = 0x9AA0790;
     inline constexpr uintptr_t RuntimeContentServiceDescriptor = 0x9A18F70;
     inline constexpr uintptr_t RuntimeContentServicePropertyList = 0x9A19178;
     inline constexpr uintptr_t RuntimeScriptServiceBase = 0x9AA0790;
     inline constexpr uintptr_t RuntimeScriptServiceDescriptor = 0x9A65CE0;
     inline constexpr uintptr_t RuntimeScriptServicePropertyList = 0x9A65EE8;
     inline constexpr uintptr_t SafetyServiceBase = 0x9AA0790;
     inline constexpr uintptr_t SafetyServiceDescriptor = 0x9A65A90;
     inline constexpr uintptr_t SafetyServicePropertyList = 0x9A65C98;
     inline constexpr uintptr_t SceneAnalysisServiceBase = 0x9AA0790;
     inline constexpr uintptr_t SceneAnalysisServiceDescriptor = 0x9A18D20;
     inline constexpr uintptr_t SceneAnalysisServicePropertyList = 0x9A18F28;
     inline constexpr uintptr_t ScreenGuiBase = 0x99F7F60;
     inline constexpr uintptr_t ScreenGuiDescriptor = 0x99F6ED0;
     inline constexpr uintptr_t ScreenGuiPropertyList = 0x99F70D8;
     inline constexpr uintptr_t ScreenshotHudBase = 0x9AA0790;
     inline constexpr uintptr_t ScreenshotHudDescriptor = 0x9A18620;
     inline constexpr uintptr_t ScreenshotHudPropertyList = 0x9A18828;
     inline constexpr uintptr_t ScriptBase = 0x9A70310;
     inline constexpr uintptr_t ScriptBuilderBase = 0x9AA0790;
     inline constexpr uintptr_t ScriptBuilderDescriptor = 0x9A84560;
     inline constexpr uintptr_t ScriptBuilderPropertyList = 0x9A84768;
     inline constexpr uintptr_t ScriptContextBase = 0x9AA0790;
     inline constexpr uintptr_t ScriptContextDescriptor = 0x9A65840;
     inline constexpr uintptr_t ScriptContextPropertyList = 0x9A65A48;
     inline constexpr uintptr_t ScriptDebuggerBase = 0x9AA0790;
     inline constexpr uintptr_t ScriptDebuggerDescriptor = 0x9A655A0;
     inline constexpr uintptr_t ScriptDebuggerPropertyList = 0x9A657A8;
     inline constexpr uintptr_t ScriptDebuggerServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ScriptDebuggerServiceDescriptor = 0x9A65350;
     inline constexpr uintptr_t ScriptDebuggerServicePropertyList = 0x9A65558;
     inline constexpr uintptr_t ScriptDescriptor = 0x9A64EB0;
     inline constexpr uintptr_t ScriptProfilerServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ScriptProfilerServiceDescriptor = 0x9A65100;
     inline constexpr uintptr_t ScriptProfilerServicePropertyList = 0x9A65308;
     inline constexpr uintptr_t ScriptPropertyList = 0x9A650B8;
     inline constexpr uintptr_t ScriptRegistrationServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ScriptRegistrationServiceDescriptor = 0x9A64C60;
     inline constexpr uintptr_t ScriptRegistrationServicePropertyList = 0x9A64E68;
     inline constexpr uintptr_t ScriptRuntimeBase = 0x9AA0790;
     inline constexpr uintptr_t ScriptRuntimeDescriptor = 0x9A64A00;
     inline constexpr uintptr_t ScriptRuntimePropertyList = 0x9A64C08;
     inline constexpr uintptr_t ScriptServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ScriptServiceDescriptor = 0x9A647A0;
     inline constexpr uintptr_t ScriptServicePropertyList = 0x9A649A8;
     inline constexpr uintptr_t ScrollingFrameBase = 0x99F8BF0;
     inline constexpr uintptr_t ScrollingFrameDescriptor = 0x99F6C80;
     inline constexpr uintptr_t ScrollingFramePropertyList = 0x99F6E88;
     inline constexpr uintptr_t SeatBase = 0x9A50C40;
     inline constexpr uintptr_t SeatDescriptor = 0x9A4E680;
     inline constexpr uintptr_t SeatPropertyList = 0x9A4E888;
     inline constexpr uintptr_t SelectionBase = 0x9AA0790;
     inline constexpr uintptr_t SelectionBoxBase = 0x9A23020;
     inline constexpr uintptr_t SelectionBoxDescriptor = 0x9A183D0;
     inline constexpr uintptr_t SelectionBoxPropertyList = 0x9A185D8;
     inline constexpr uintptr_t SelectionDescriptor = 0x9A17990;
     inline constexpr uintptr_t SelectionLassoBase = 0x99F9820;
     inline constexpr uintptr_t SelectionLassoDescriptor = 0x9A18130;
     inline constexpr uintptr_t SelectionLassoPropertyList = 0x9A18338;
     inline constexpr uintptr_t SelectionPartLassoBase = 0x9A18130;
     inline constexpr uintptr_t SelectionPartLassoDescriptor = 0x9A17E90;
     inline constexpr uintptr_t SelectionPartLassoPropertyList = 0x9A18098;
     inline constexpr uintptr_t SelectionPointLassoBase = 0x9A18130;
     inline constexpr uintptr_t SelectionPointLassoDescriptor = 0x9A17C40;
     inline constexpr uintptr_t SelectionPointLassoPropertyList = 0x9A17E48;
     inline constexpr uintptr_t SelectionPropertyList = 0x9A17B98;
     inline constexpr uintptr_t SelectionSphereBase = 0x9A1B730;
     inline constexpr uintptr_t SelectionSphereDescriptor = 0x9A17740;
     inline constexpr uintptr_t SelectionSpherePropertyList = 0x9A17948;
     inline constexpr uintptr_t SelfViewConfigurationBase = 0x9A2FC20;
     inline constexpr uintptr_t SelfViewConfigurationDescriptor = 0x9A174F0;
     inline constexpr uintptr_t SelfViewConfigurationPropertyList = 0x9A176F8;
     inline constexpr uintptr_t SensorBaseBase = 0x9AA0790;
     inline constexpr uintptr_t SensorBaseDescriptor = 0x9A4E430;
     inline constexpr uintptr_t SensorBasePropertyList = 0x9A4E638;
     inline constexpr uintptr_t SerializationServiceBase = 0x9AA0790;
     inline constexpr uintptr_t SerializationServiceDescriptor = 0x9A172A0;
     inline constexpr uintptr_t SerializationServicePropertyList = 0x9A174A8;
     inline constexpr uintptr_t ServerReplicatorBase = 0x9AFA9C0;
     inline constexpr uintptr_t ServerReplicatorDescriptor = 0x9AFB0D0;
     inline constexpr uintptr_t ServerReplicatorPropertyList = 0x9AFB2D8;
     inline constexpr uintptr_t ServerScriptServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ServerScriptServiceDescriptor = 0x9A17050;
     inline constexpr uintptr_t ServerScriptServicePropertyList = 0x9A17258;
     inline constexpr uintptr_t ServerStorageBase = 0x9AA0790;
     inline constexpr uintptr_t ServerStorageDescriptor = 0x9A06610;
     inline constexpr uintptr_t ServerStoragePropertyList = 0x9A06818;
     inline constexpr uintptr_t ServiceProviderBase = 0x9AA0790;
     inline constexpr uintptr_t ServiceProviderDescriptor = 0x9AA0B00;
     inline constexpr uintptr_t ServiceProviderPropertyList = 0x9AA0D08;
     inline constexpr uintptr_t SessionCheckServiceBase = 0x9AA0790;
     inline constexpr uintptr_t SessionCheckServiceDescriptor = 0x9A16E00;
     inline constexpr uintptr_t SessionCheckServicePropertyList = 0x9A17008;
     inline constexpr uintptr_t SessionServiceBase = 0x9AA0790;
     inline constexpr uintptr_t SessionServiceDescriptor = 0x99F0ED0;
     inline constexpr uintptr_t SessionServicePropertyList = 0x99F10D8;
     inline constexpr uintptr_t SharedTableRegistryBase = 0x9AA0790;
     inline constexpr uintptr_t SharedTableRegistryDescriptor = 0x9A64530;
     inline constexpr uintptr_t SharedTableRegistryPropertyList = 0x9A64738;
     inline constexpr uintptr_t ShirtBase = 0x9A6E160;
     inline constexpr uintptr_t ShirtDescriptor = 0x9A64090;
     inline constexpr uintptr_t ShirtGraphicBase = 0x9A6EDF0;
     inline constexpr uintptr_t ShirtGraphicDescriptor = 0x9A642E0;
     inline constexpr uintptr_t ShirtGraphicPropertyList = 0x9A644E8;
     inline constexpr uintptr_t ShirtPropertyList = 0x9A64298;
     inline constexpr uintptr_t SkateboardControllerBase = 0x9A2CF50;
     inline constexpr uintptr_t SkateboardControllerDescriptor = 0x9A16BB0;
     inline constexpr uintptr_t SkateboardControllerPropertyList = 0x9A16DB8;
     inline constexpr uintptr_t SkateboardPlatformBase = 0x9A50C40;
     inline constexpr uintptr_t SkateboardPlatformDescriptor = 0x9A4E140;
     inline constexpr uintptr_t SkateboardPlatformPropertyList = 0x9A4E348;
     inline constexpr uintptr_t SkinBase = 0x9A6EDF0;
     inline constexpr uintptr_t SkinDescriptor = 0x9A63E40;
     inline constexpr uintptr_t SkinPropertyList = 0x9A64048;
     inline constexpr uintptr_t SkyBase = 0x9AA0790;
     inline constexpr uintptr_t SkyDescriptor = 0x9A16960;
     inline constexpr uintptr_t SkyPropertyList = 0x9A16B68;
     inline constexpr uintptr_t SlidingBallConstraintBase = 0x9A56120;
     inline constexpr uintptr_t SlidingBallConstraintDescriptor = 0x9A4DEE0;
     inline constexpr uintptr_t SlidingBallConstraintPropertyList = 0x9A4E0E8;
     inline constexpr uintptr_t SlimAnimationDataEntityBase = 0x9AA0790;
     inline constexpr uintptr_t SlimAnimationDataEntityDescriptor = 0x9A166C0;
     inline constexpr uintptr_t SlimAnimationDataEntityPropertyList = 0x9A168C8;
     inline constexpr uintptr_t SlimAnimationReplicationServiceBase = 0x9AA0790;
     inline constexpr uintptr_t SlimAnimationReplicationServiceDescriptor = 0x9A16470;
     inline constexpr uintptr_t SlimAnimationReplicationServicePropertyList = 0x9A16678;
     inline constexpr uintptr_t SlimContentProviderBase = 0x9A7EBD0;
     inline constexpr uintptr_t SlimContentProviderDescriptor = 0x9A7CFE0;
     inline constexpr uintptr_t SlimContentProviderPropertyList = 0x9A7D1E8;
     inline constexpr uintptr_t SlimDebugSettingsBase = 0x9AA0790;
     inline constexpr uintptr_t SlimDebugSettingsDescriptor = 0x9A16220;
     inline constexpr uintptr_t SlimDebugSettingsPropertyList = 0x9A16428;
     inline constexpr uintptr_t SlimReplicationServiceBase = 0x9AA0790;
     inline constexpr uintptr_t SlimReplicationServiceDescriptor = 0x9A15FD0;
     inline constexpr uintptr_t SlimReplicationServicePropertyList = 0x9A161D8;
     inline constexpr uintptr_t SlimServiceBase = 0x9AA0790;
     inline constexpr uintptr_t SlimServiceDescriptor = 0x9A15D80;
     inline constexpr uintptr_t SlimServicePropertyList = 0x9A15F88;
     inline constexpr uintptr_t SmokeBase = 0x9AA0790;
     inline constexpr uintptr_t SmokeDescriptor = 0x9A15B30;
     inline constexpr uintptr_t SmokePropertyList = 0x9A15D38;
     inline constexpr uintptr_t SmoothVoxelsUpgraderServiceBase = 0x9AA0790;
     inline constexpr uintptr_t SmoothVoxelsUpgraderServiceDescriptor = 0x9A158E0;
     inline constexpr uintptr_t SmoothVoxelsUpgraderServicePropertyList = 0x9A15AE8;
     inline constexpr uintptr_t SnapBase = 0x9A53040;
     inline constexpr uintptr_t SnapDescriptor = 0x9A4DC90;
     inline constexpr uintptr_t SnapPropertyList = 0x9A4DE98;
     inline constexpr uintptr_t SocialServiceBase = 0x9AA0790;
     inline constexpr uintptr_t SocialServiceDescriptor = 0x9A15690;
     inline constexpr uintptr_t SocialServicePropertyList = 0x9A15898;
     inline constexpr uintptr_t SolidModelContentProviderBase = 0x9A7EBD0;
     inline constexpr uintptr_t SolidModelContentProviderDescriptor = 0x9A15430;
     inline constexpr uintptr_t SolidModelContentProviderPropertyList = 0x9A15638;
     inline constexpr uintptr_t SoundBase = 0x9AA0790;
     inline constexpr uintptr_t SoundDescriptor = 0x9A59F10;
     inline constexpr uintptr_t SoundEffectBase = 0x9AA0790;
     inline constexpr uintptr_t SoundEffectDescriptor = 0x9A5A410;
     inline constexpr uintptr_t SoundEffectPropertyList = 0x9A5A618;
     inline constexpr uintptr_t SoundGroupBase = 0x9AA0790;
     inline constexpr uintptr_t SoundGroupDescriptor = 0x9A5A1C0;
     inline constexpr uintptr_t SoundGroupPropertyList = 0x9A5A3C8;
     inline constexpr uintptr_t SoundPropertyList = 0x9A5A118;
     inline constexpr uintptr_t SoundServiceBase = 0x9AA0790;
     inline constexpr uintptr_t SoundServiceDescriptor = 0x9A15170;
     inline constexpr uintptr_t SoundServicePropertyList = 0x9A15378;
     inline constexpr uintptr_t SoundShimServiceBase = 0x9AA0790;
     inline constexpr uintptr_t SoundShimServiceDescriptor = 0x9A59CC0;
     inline constexpr uintptr_t SoundShimServicePropertyList = 0x9A59EC8;
     inline constexpr uintptr_t SparklesBase = 0x9AA0790;
     inline constexpr uintptr_t SparklesDescriptor = 0x9A14F10;
     inline constexpr uintptr_t SparklesPropertyList = 0x9A15118;
     inline constexpr uintptr_t SpawnLocationBase = 0x9A50C40;
     inline constexpr uintptr_t SpawnLocationDescriptor = 0x9A4DA40;
     inline constexpr uintptr_t SpawnLocationPropertyList = 0x9A4DC48;
     inline constexpr uintptr_t SpawnerServiceBase = 0x9AA0790;
     inline constexpr uintptr_t SpawnerServiceDescriptor = 0x9A14CB0;
     inline constexpr uintptr_t SpawnerServicePropertyList = 0x9A14EB8;
     inline constexpr uintptr_t SpecialMeshBase = 0x9A00680;
     inline constexpr uintptr_t SpecialMeshDescriptor = 0x99FF8A0;
     inline constexpr uintptr_t SpecialMeshPropertyList = 0x99FFAA8;
     inline constexpr uintptr_t SphereHandleAdornmentBase = 0x9A263B0;
     inline constexpr uintptr_t SphereHandleAdornmentDescriptor = 0x9A14A60;
     inline constexpr uintptr_t SphereHandleAdornmentPropertyList = 0x9A14C68;
     inline constexpr uintptr_t SpotLightBase = 0x9A21AB0;
     inline constexpr uintptr_t SpotLightDescriptor = 0x9A14810;
     inline constexpr uintptr_t SpotLightPropertyList = 0x9A14A18;
     inline constexpr uintptr_t SpringConstraintBase = 0x9A56120;
     inline constexpr uintptr_t SpringConstraintDescriptor = 0x9A4D7F0;
     inline constexpr uintptr_t SpringConstraintPropertyList = 0x9A4D9F8;
     inline constexpr uintptr_t StandalonePluginScriptsBase = 0x9AA0790;
     inline constexpr uintptr_t StandalonePluginScriptsDescriptor = 0x9A63BF0;
     inline constexpr uintptr_t StandalonePluginScriptsPropertyList = 0x9A63DF8;
     inline constexpr uintptr_t StandardPagesBase = 0x9A7D920;
     inline constexpr uintptr_t StandardPagesDescriptor = 0x9A7CD90;
     inline constexpr uintptr_t StandardPagesPropertyList = 0x9A7CF98;
     inline constexpr uintptr_t StandardQueueBase = 0x9AA0790;
     inline constexpr uintptr_t StandardQueueDescriptor = 0x9A145C0;
     inline constexpr uintptr_t StandardQueuePropertyList = 0x9A147C8;
     inline constexpr uintptr_t StarterCharacterScriptsBase = 0x9A037A0;
     inline constexpr uintptr_t StarterCharacterScriptsDescriptor = 0x9A0B5F0;
     inline constexpr uintptr_t StarterCharacterScriptsPropertyList = 0x9A0B7F8;
     inline constexpr uintptr_t StarterGearBase = 0x9AA0790;
     inline constexpr uintptr_t StarterGearDescriptor = 0x9A14370;
     inline constexpr uintptr_t StarterGearPropertyList = 0x9A14578;
     inline constexpr uintptr_t StarterGuiBase = 0x99FA990;
     inline constexpr uintptr_t StarterGuiDescriptor = 0x99F69D0;
     inline constexpr uintptr_t StarterGuiPropertyList = 0x99F6BD8;
     inline constexpr uintptr_t StarterPackBase = 0x9AA0790;
     inline constexpr uintptr_t StarterPackDescriptor = 0x9A14110;
     inline constexpr uintptr_t StarterPackPropertyList = 0x9A14318;
     inline constexpr uintptr_t StarterPlayerBase = 0x9AA0790;
     inline constexpr uintptr_t StarterPlayerDescriptor = 0x9A052E0;
     inline constexpr uintptr_t StarterPlayerPropertyList = 0x9A054E8;
     inline constexpr uintptr_t StarterPlayerScriptsBase = 0x9AA0790;
     inline constexpr uintptr_t StarterPlayerScriptsDescriptor = 0x9A037A0;
     inline constexpr uintptr_t StarterPlayerScriptsPropertyList = 0x9A039A8;
     inline constexpr uintptr_t StartupMessageServiceBase = 0x9AA0790;
     inline constexpr uintptr_t StartupMessageServiceDescriptor = 0x9B63A30;
     inline constexpr uintptr_t StartupMessageServicePropertyList = 0x9B63C38;
     inline constexpr uintptr_t StateMachineDefinitionBase = 0x9AA0790;
     inline constexpr uintptr_t StateMachineDefinitionDescriptor = 0x99E7690;
     inline constexpr uintptr_t StateMachineDefinitionPropertyList = 0x99E7898;
     inline constexpr uintptr_t StateMachineTransitionDefinitionBase = 0x9AA0790;
     inline constexpr uintptr_t StateMachineTransitionDefinitionDescriptor = 0x99E73F0;
     inline constexpr uintptr_t StateMachineTransitionDefinitionPropertyList = 0x99E75F8;
     inline constexpr uintptr_t StatsBase = 0x9AA0790;
     inline constexpr uintptr_t StatsDescriptor = 0x9A13C50;
     inline constexpr uintptr_t StatsItemBase = 0x9AA0790;
     inline constexpr uintptr_t StatsItemDescriptor = 0x9A13EB0;
     inline constexpr uintptr_t StatsItemPropertyList = 0x9A140B8;
     inline constexpr uintptr_t StatsPropertyList = 0x9A13E58;
     inline constexpr uintptr_t StatusBase = 0x9A51CC0;
     inline constexpr uintptr_t StatusDescriptor = 0x9A639A0;
     inline constexpr uintptr_t StatusPropertyList = 0x9A63BA8;
     inline constexpr uintptr_t StopWatchReporterBase = 0x9AA0790;
     inline constexpr uintptr_t StopWatchReporterDescriptor = 0x9B63030;
     inline constexpr uintptr_t StopWatchReporterPropertyList = 0x9B63238;
     inline constexpr uintptr_t StringValueBase = 0x9A0E2D0;
     inline constexpr uintptr_t StringValueDescriptor = 0x9A485A0;
     inline constexpr uintptr_t StringValuePropertyList = 0x9A487A8;
     inline constexpr uintptr_t StudioDataBase = 0x9AA0790;
     inline constexpr uintptr_t StudioDataDescriptor = 0x9A13A00;
     inline constexpr uintptr_t StudioDataPropertyList = 0x9A13C08;
     inline constexpr uintptr_t StyleBaseBase = 0x9AA0790;
     inline constexpr uintptr_t StyleBaseDescriptor = 0x9A864A0;
     inline constexpr uintptr_t StyleBasePropertyList = 0x9A866A8;
     inline constexpr uintptr_t StyleDeriveBase = 0x9AA0790;
     inline constexpr uintptr_t StyleDeriveDescriptor = 0x9A86200;
     inline constexpr uintptr_t StyleDerivePropertyList = 0x9A86408;
     inline constexpr uintptr_t StyleLinkBase = 0x9AA0790;
     inline constexpr uintptr_t StyleLinkDescriptor = 0x9A85F60;
     inline constexpr uintptr_t StyleLinkPropertyList = 0x9A86168;
     inline constexpr uintptr_t StyleQueryBase = 0x9AA0790;
     inline constexpr uintptr_t StyleQueryDescriptor = 0x99F6780;
     inline constexpr uintptr_t StyleQueryPropertyList = 0x99F6988;
     inline constexpr uintptr_t StyleRuleBase = 0x9A864A0;
     inline constexpr uintptr_t StyleRuleDescriptor = 0x9A85D10;
     inline constexpr uintptr_t StyleRulePropertyList = 0x9A85F18;
     inline constexpr uintptr_t StyleSheetBase = 0x9A864A0;
     inline constexpr uintptr_t StyleSheetDescriptor = 0x9A85AC0;
     inline constexpr uintptr_t StyleSheetPropertyList = 0x9A85CC8;
     inline constexpr uintptr_t StylingServiceBase = 0x9AA0790;
     inline constexpr uintptr_t StylingServiceDescriptor = 0x9A85850;
     inline constexpr uintptr_t StylingServicePropertyList = 0x9A85A58;
     inline constexpr uintptr_t SunRaysEffectBase = 0x99FE620;
     inline constexpr uintptr_t SunRaysEffectDescriptor = 0x99FE3D0;
     inline constexpr uintptr_t SunRaysEffectPropertyList = 0x99FE5D8;
     inline constexpr uintptr_t SurfaceAppearanceBase = 0x9AA0790;
     inline constexpr uintptr_t SurfaceAppearanceDescriptor = 0x9A137B0;
     inline constexpr uintptr_t SurfaceAppearancePropertyList = 0x9A139B8;
     inline constexpr uintptr_t SurfaceGuiBase = 0x99F64E0;
     inline constexpr uintptr_t SurfaceGuiBaseBase = 0x99F7F60;
     inline constexpr uintptr_t SurfaceGuiBaseDescriptor = 0x99F64E0;
     inline constexpr uintptr_t SurfaceGuiBasePropertyList = 0x99F66E8;
     inline constexpr uintptr_t SurfaceGuiDescriptor = 0x99F6290;
     inline constexpr uintptr_t SurfaceGuiPropertyList = 0x99F6498;
     inline constexpr uintptr_t SurfaceLightBase = 0x9A21AB0;
     inline constexpr uintptr_t SurfaceLightDescriptor = 0x9A13560;
     inline constexpr uintptr_t SurfaceLightPropertyList = 0x9A13768;
     inline constexpr uintptr_t SurfaceSelectionBase = 0x9A1DD40;
     inline constexpr uintptr_t SurfaceSelectionDescriptor = 0x9A13310;
     inline constexpr uintptr_t SurfaceSelectionPropertyList = 0x9A13518;
     inline constexpr uintptr_t SwimControllerBase = 0x9A55ED0;
     inline constexpr uintptr_t SwimControllerDescriptor = 0x9A4D5A0;
     inline constexpr uintptr_t SwimControllerPropertyList = 0x9A4D7A8;
     inline constexpr uintptr_t SystemThemeServiceBase = 0x9AA0790;
     inline constexpr uintptr_t SystemThemeServiceDescriptor = 0x9A63750;
     inline constexpr uintptr_t SystemThemeServicePropertyList = 0x9A63958;
     inline constexpr uintptr_t TaskSchedulerBase = 0x9AA0790;
     inline constexpr uintptr_t TaskSchedulerDescriptor = 0x9A130B0;
     inline constexpr uintptr_t TaskSchedulerPropertyList = 0x9A132B8;
     inline constexpr uintptr_t TeamBase = 0x9AA0790;
     inline constexpr uintptr_t TeamCreateDataBase = 0x9AA0790;
     inline constexpr uintptr_t TeamCreateDataDescriptor = 0x9A12E60;
     inline constexpr uintptr_t TeamCreateDataPropertyList = 0x9A13068;
     inline constexpr uintptr_t TeamDescriptor = 0x9A12C10;
     inline constexpr uintptr_t TeamPropertyList = 0x9A12E18;
     inline constexpr uintptr_t TeamsBase = 0x9AA0790;
     inline constexpr uintptr_t TeamsDescriptor = 0x9A129C0;
     inline constexpr uintptr_t TeamsPropertyList = 0x9A12BC8;
     inline constexpr uintptr_t TelemetryServiceBase = 0x9AA0790;
     inline constexpr uintptr_t TelemetryServiceDescriptor = 0x9B3E060;
     inline constexpr uintptr_t TelemetryServicePropertyList = 0x9B3E268;
     inline constexpr uintptr_t TeleportAsyncResultBase = 0x9AA0790;
     inline constexpr uintptr_t TeleportAsyncResultDescriptor = 0x9A12760;
     inline constexpr uintptr_t TeleportAsyncResultPropertyList = 0x9A12968;
     inline constexpr uintptr_t TeleportOptionsBase = 0x9AA0790;
     inline constexpr uintptr_t TeleportOptionsDescriptor = 0x9A12510;
     inline constexpr uintptr_t TeleportOptionsPropertyList = 0x9A12718;
     inline constexpr uintptr_t TeleportServiceBase = 0x9AA0790;
     inline constexpr uintptr_t TeleportServiceDescriptor = 0x9A122B0;
     inline constexpr uintptr_t TeleportServicePropertyList = 0x9A124B8;
     inline constexpr uintptr_t TemporaryCageMeshProviderBase = 0x9AA0790;
     inline constexpr uintptr_t TemporaryCageMeshProviderDescriptor = 0x9A634F0;
     inline constexpr uintptr_t TemporaryCageMeshProviderPropertyList = 0x9A636F8;
     inline constexpr uintptr_t TerrainBase = 0x9A57890;
     inline constexpr uintptr_t TerrainDescriptor = 0x9A0ACB0;
     inline constexpr uintptr_t TerrainDetailBase = 0x9AA0790;
     inline constexpr uintptr_t TerrainDetailDescriptor = 0x9A0B3A0;
     inline constexpr uintptr_t TerrainDetailPropertyList = 0x9A0B5A8;
     inline constexpr uintptr_t TerrainPropertyList = 0x9A0AEB8;
     inline constexpr uintptr_t TerrainRegionBase = 0x9AA0790;
     inline constexpr uintptr_t TerrainRegionDescriptor = 0x9A0A810;
     inline constexpr uintptr_t TerrainRegionPropertyList = 0x9A0AA18;
     inline constexpr uintptr_t TestCoordinatorServiceBase = 0x9AA0790;
     inline constexpr uintptr_t TestCoordinatorServiceDescriptor = 0x9A11E10;
     inline constexpr uintptr_t TestCoordinatorServicePropertyList = 0x9A12018;
     inline constexpr uintptr_t TestServiceBase = 0x9AA0790;
     inline constexpr uintptr_t TestServiceDescriptor = 0x9A11220;
     inline constexpr uintptr_t TestServicePropertyList = 0x9A11428;
     inline constexpr uintptr_t TextBoxBase = 0x99F8BF0;
     inline constexpr uintptr_t TextBoxDescriptor = 0x99F6040;
     inline constexpr uintptr_t TextBoxPropertyList = 0x99F6248;
     inline constexpr uintptr_t TextBoxServiceBase = 0x9AA0790;
     inline constexpr uintptr_t TextBoxServiceDescriptor = 0x9A10D80;
     inline constexpr uintptr_t TextBoxServicePropertyList = 0x9A10F88;
     inline constexpr uintptr_t TextButtonBase = 0x99F9330;
     inline constexpr uintptr_t TextButtonDescriptor = 0x99F5DF0;
     inline constexpr uintptr_t TextButtonPropertyList = 0x99F5FF8;
     inline constexpr uintptr_t TextChannelBase = 0x9AA0790;
     inline constexpr uintptr_t TextChannelDescriptor = 0x9A63250;
     inline constexpr uintptr_t TextChannelPropertyList = 0x9A63458;
     inline constexpr uintptr_t TextChannelWindowBase = 0x99F8BF0;
     inline constexpr uintptr_t TextChannelWindowDescriptor = 0x9A62FB0;
     inline constexpr uintptr_t TextChannelWindowPropertyList = 0x9A631B8;
     inline constexpr uintptr_t TextChatCommandBase = 0x9AA0790;
     inline constexpr uintptr_t TextChatCommandDescriptor = 0x9A62D60;
     inline constexpr uintptr_t TextChatCommandPropertyList = 0x9A62F68;
     inline constexpr uintptr_t TextChatConfigurationsBase = 0x9AA0790;
     inline constexpr uintptr_t TextChatConfigurationsDescriptor = 0x9A62B10;
     inline constexpr uintptr_t TextChatConfigurationsPropertyList = 0x9A62D18;
     inline constexpr uintptr_t TextChatMessageBase = 0x9AA0790;
     inline constexpr uintptr_t TextChatMessageDescriptor = 0x9A62780;
     inline constexpr uintptr_t TextChatMessagePropertiesBase = 0x9AA0790;
     inline constexpr uintptr_t TextChatMessagePropertiesDescriptor = 0x9A62530;
     inline constexpr uintptr_t TextChatMessagePropertiesPropertyList = 0x9A62738;
     inline constexpr uintptr_t TextChatMessagePropertyList = 0x9A62988;
     inline constexpr uintptr_t TextChatServiceBase = 0x9AA0790;
     inline constexpr uintptr_t TextChatServiceDescriptor = 0x9A622E0;
     inline constexpr uintptr_t TextChatServicePropertyList = 0x9A624E8;
     inline constexpr uintptr_t TextDocumentBase = 0x9AA0790;
     inline constexpr uintptr_t TextDocumentDescriptor = 0x9A10B30;
     inline constexpr uintptr_t TextDocumentPropertyList = 0x9A10D38;
     inline constexpr uintptr_t TextFilterResultBase = 0x9AA0790;
     inline constexpr uintptr_t TextFilterResultDescriptor = 0x99F5BA0;
     inline constexpr uintptr_t TextFilterResultPropertyList = 0x99F5DA8;
     inline constexpr uintptr_t TextFilterTranslatedResultBase = 0x9AA0790;
     inline constexpr uintptr_t TextFilterTranslatedResultDescriptor = 0x99F5900;
     inline constexpr uintptr_t TextFilterTranslatedResultPropertyList = 0x99F5B08;
     inline constexpr uintptr_t TextGeneratorBase = 0x9AA0790;
     inline constexpr uintptr_t TextGeneratorDescriptor = 0x9A108E0;
     inline constexpr uintptr_t TextGeneratorPropertyList = 0x9A10AE8;
     inline constexpr uintptr_t TextLabelBase = 0x99F90E0;
     inline constexpr uintptr_t TextLabelDescriptor = 0x99F56B0;
     inline constexpr uintptr_t TextLabelPropertyList = 0x99F58B8;
     inline constexpr uintptr_t TextServiceBase = 0x9AA0790;
     inline constexpr uintptr_t TextServiceDescriptor = 0x99F5410;
     inline constexpr uintptr_t TextServicePropertyList = 0x99F5618;
     inline constexpr uintptr_t TextSourceBase = 0x9AA0790;
     inline constexpr uintptr_t TextSourceDescriptor = 0x9A62090;
     inline constexpr uintptr_t TextSourcePropertyList = 0x9A62298;
     inline constexpr uintptr_t TextureBase = 0x9A2B160;
     inline constexpr uintptr_t TextureDescriptor = 0x9A10690;
     inline constexpr uintptr_t TexturePropertyList = 0x9A10898;
     inline constexpr uintptr_t ThirdPartyUserServiceBase = 0x9AA0790;
     inline constexpr uintptr_t ThirdPartyUserServiceDescriptor = 0x9A10430;
     inline constexpr uintptr_t ThirdPartyUserServicePropertyList = 0x9A10638;
     inline constexpr uintptr_t TimerServiceBase = 0x9AA0790;
     inline constexpr uintptr_t TimerServiceDescriptor = 0x9A101E0;
     inline constexpr uintptr_t TimerServicePropertyList = 0x9A103E8;
     inline constexpr uintptr_t ToolBase = 0x9A30570;
     inline constexpr uintptr_t ToolDescriptor = 0x9A0FF70;
     inline constexpr uintptr_t ToolPropertyList = 0x9A10178;
     inline constexpr uintptr_t TorqueBase = 0x9A56120;
     inline constexpr uintptr_t TorqueDescriptor = 0x9A4D350;
     inline constexpr uintptr_t TorquePropertyList = 0x9A4D558;
     inline constexpr uintptr_t TorsionSpringConstraintBase = 0x9A56120;
     inline constexpr uintptr_t TorsionSpringConstraintDescriptor = 0x9A4D100;
     inline constexpr uintptr_t TorsionSpringConstraintPropertyList = 0x9A4D308;
     inline constexpr uintptr_t TotalCountTimeIntervalItemBase = 0x9A13EB0;
     inline constexpr uintptr_t TotalCountTimeIntervalItemDescriptor = 0x9A0FD20;
     inline constexpr uintptr_t TotalCountTimeIntervalItemPropertyList = 0x9A0FF28;
     inline constexpr uintptr_t TouchInputServiceBase = 0x9AA0790;
     inline constexpr uintptr_t TouchInputServiceDescriptor = 0x9A01940;
     inline constexpr uintptr_t TouchInputServicePropertyList = 0x9A01B48;
     inline constexpr uintptr_t TouchTransmitterBase = 0x9AA0790;
     inline constexpr uintptr_t TouchTransmitterDescriptor = 0x9A0FAD0;
     inline constexpr uintptr_t TouchTransmitterPropertyList = 0x9A0FCD8;
     inline constexpr uintptr_t TraceRouteServiceBase = 0x9AA0790;
     inline constexpr uintptr_t TraceRouteServiceDescriptor = 0x9AFB570;
     inline constexpr uintptr_t TraceRouteServicePropertyList = 0x9AFB778;
     inline constexpr uintptr_t TracerServiceBase = 0x9AA0790;
     inline constexpr uintptr_t TracerServiceDescriptor = 0x9B63C80;
     inline constexpr uintptr_t TracerServicePropertyList = 0x9B63E88;
     inline constexpr uintptr_t TrackerLodControllerBase = 0x9AA0790;
     inline constexpr uintptr_t TrackerLodControllerDescriptor = 0x9A61E30;
     inline constexpr uintptr_t TrackerLodControllerPropertyList = 0x9A62038;
     inline constexpr uintptr_t TrackerStreamAnimationBase = 0x9AA0790;
     inline constexpr uintptr_t TrackerStreamAnimationDescriptor = 0x99E71A0;
     inline constexpr uintptr_t TrackerStreamAnimationPropertyList = 0x99E73A8;
     inline constexpr uintptr_t TrailBase = 0x9AA0790;
     inline constexpr uintptr_t TrailDescriptor = 0x9A03430;
     inline constexpr uintptr_t TrailPropertyList = 0x9A03638;
     inline constexpr uintptr_t TranslatorBase = 0x9AA0790;
     inline constexpr uintptr_t TranslatorDescriptor = 0x9A80550;
     inline constexpr uintptr_t TranslatorPropertyList = 0x9A80758;
     inline constexpr uintptr_t TremoloSoundEffectBase = 0x9A5A410;
     inline constexpr uintptr_t TremoloSoundEffectDescriptor = 0x9A59A70;
     inline constexpr uintptr_t TremoloSoundEffectPropertyList = 0x9A59C78;
     inline constexpr uintptr_t TriangleMeshPartBase = 0x9A57890;
     inline constexpr uintptr_t TriangleMeshPartDescriptor = 0x9A4CEB0;
     inline constexpr uintptr_t TriangleMeshPartPropertyList = 0x9A4D0B8;
     inline constexpr uintptr_t TrussPartBase = 0x9A57890;
     inline constexpr uintptr_t TrussPartDescriptor = 0x9A4CC60;
     inline constexpr uintptr_t TrussPartPropertyList = 0x9A4CE68;
     inline constexpr uintptr_t TweenBase = 0x9A0F880;
     inline constexpr uintptr_t TweenBaseBase = 0x9AA0790;
     inline constexpr uintptr_t TweenBaseDescriptor = 0x9A0F880;
     inline constexpr uintptr_t TweenBasePropertyList = 0x9A0FA88;
     inline constexpr uintptr_t TweenDescriptor = 0x9A0F5E0;
     inline constexpr uintptr_t TweenPropertyList = 0x9A0F7E8;
     inline constexpr uintptr_t TweenServiceBase = 0x9AA0790;
     inline constexpr uintptr_t TweenServiceDescriptor = 0x9A0F360;
     inline constexpr uintptr_t TweenServicePropertyList = 0x9A0F568;
     inline constexpr uintptr_t UGCAvatarServiceBase = 0x9AA0790;
     inline constexpr uintptr_t UGCAvatarServiceDescriptor = 0x9A0F110;
     inline constexpr uintptr_t UGCAvatarServicePropertyList = 0x9A0F318;
     inline constexpr uintptr_t UGCValidationServiceBase = 0x9AA0790;
     inline constexpr uintptr_t UGCValidationServiceDescriptor = 0x9A0EE80;
     inline constexpr uintptr_t UGCValidationServicePropertyList = 0x9A0F088;
     inline constexpr uintptr_t UIAspectRatioConstraintBase = 0x99F4850;
     inline constexpr uintptr_t UIAspectRatioConstraintDescriptor = 0x99F51C0;
     inline constexpr uintptr_t UIAspectRatioConstraintPropertyList = 0x99F53C8;
     inline constexpr uintptr_t UIBaseBase = 0x9AA0790;
     inline constexpr uintptr_t UIBaseDescriptor = 0x99F4F60;
     inline constexpr uintptr_t UIBasePropertyList = 0x99F5168;
     inline constexpr uintptr_t UIBlurBase = 0x99F4AB0;
     inline constexpr uintptr_t UIBlurDescriptor = 0x99F4D10;
     inline constexpr uintptr_t UIBlurPropertyList = 0x99F4F18;
     inline constexpr uintptr_t UIComponentBase = 0x99F4F60;
     inline constexpr uintptr_t UIComponentDescriptor = 0x99F4AB0;
     inline constexpr uintptr_t UIComponentPropertyList = 0x99F4CB8;
     inline constexpr uintptr_t UIConstraintBase = 0x99F4AB0;
     inline constexpr uintptr_t UIConstraintDescriptor = 0x99F4850;
     inline constexpr uintptr_t UIConstraintPropertyList = 0x99F4A58;
     inline constexpr uintptr_t UICornerBase = 0x99F4AB0;
     inline constexpr uintptr_t UICornerDescriptor = 0x99F4600;
     inline constexpr uintptr_t UICornerPropertyList = 0x99F4808;
     inline constexpr uintptr_t UIDragDetectorBase = 0x99F4AB0;
     inline constexpr uintptr_t UIDragDetectorDescriptor = 0x99F4310;
     inline constexpr uintptr_t UIDragDetectorPropertyList = 0x99F4518;
     inline constexpr uintptr_t UIDragDetectorServiceBase = 0x9AA0790;
     inline constexpr uintptr_t UIDragDetectorServiceDescriptor = 0x99F40C0;
     inline constexpr uintptr_t UIDragDetectorServicePropertyList = 0x99F42C8;
     inline constexpr uintptr_t UIFlexItemBase = 0x99F4AB0;
     inline constexpr uintptr_t UIFlexItemDescriptor = 0x99F3E70;
     inline constexpr uintptr_t UIFlexItemPropertyList = 0x99F4078;
     inline constexpr uintptr_t UIGradientBase = 0x99F4AB0;
     inline constexpr uintptr_t UIGradientDescriptor = 0x99F3C20;
     inline constexpr uintptr_t UIGradientPropertyList = 0x99F3E28;
     inline constexpr uintptr_t UIGridLayoutBase = 0x99F3780;
     inline constexpr uintptr_t UIGridLayoutDescriptor = 0x99F39D0;
     inline constexpr uintptr_t UIGridLayoutPropertyList = 0x99F3BD8;
     inline constexpr uintptr_t UIGridStyleLayoutBase = 0x99F3530;
     inline constexpr uintptr_t UIGridStyleLayoutDescriptor = 0x99F3780;
     inline constexpr uintptr_t UIGridStyleLayoutPropertyList = 0x99F3988;
     inline constexpr uintptr_t UILayoutBase = 0x99F4AB0;
     inline constexpr uintptr_t UILayoutDescriptor = 0x99F3530;
     inline constexpr uintptr_t UILayoutPropertyList = 0x99F3738;
     inline constexpr uintptr_t UIListLayoutBase = 0x99F3780;
     inline constexpr uintptr_t UIListLayoutDescriptor = 0x99F32E0;
     inline constexpr uintptr_t UIListLayoutPropertyList = 0x99F34E8;
     inline constexpr uintptr_t UIPaddingBase = 0x99F4AB0;
     inline constexpr uintptr_t UIPaddingDescriptor = 0x99F3090;
     inline constexpr uintptr_t UIPaddingPropertyList = 0x99F3298;
     inline constexpr uintptr_t UIPageLayoutBase = 0x99F3780;
     inline constexpr uintptr_t UIPageLayoutDescriptor = 0x99F2DF0;
     inline constexpr uintptr_t UIPageLayoutPropertyList = 0x99F2FF8;
     inline constexpr uintptr_t UIScaleBase = 0x99F4AB0;
     inline constexpr uintptr_t UIScaleDescriptor = 0x99F2BA0;
     inline constexpr uintptr_t UIScalePropertyList = 0x99F2DA8;
     inline constexpr uintptr_t UIShadowBase = 0x99F4AB0;
     inline constexpr uintptr_t UIShadowDescriptor = 0x99F2950;
     inline constexpr uintptr_t UIShadowPropertyList = 0x99F2B58;
     inline constexpr uintptr_t UISizeConstraintBase = 0x99F4850;
     inline constexpr uintptr_t UISizeConstraintDescriptor = 0x99F2700;
     inline constexpr uintptr_t UISizeConstraintPropertyList = 0x99F2908;
     inline constexpr uintptr_t UIStrokeBase = 0x99F4AB0;
     inline constexpr uintptr_t UIStrokeDescriptor = 0x99F24B0;
     inline constexpr uintptr_t UIStrokePropertyList = 0x99F26B8;
     inline constexpr uintptr_t UITableLayoutBase = 0x99F3780;
     inline constexpr uintptr_t UITableLayoutDescriptor = 0x99F2260;
     inline constexpr uintptr_t UITableLayoutPropertyList = 0x99F2468;
     inline constexpr uintptr_t UITextSizeConstraintBase = 0x99F4850;
     inline constexpr uintptr_t UITextSizeConstraintDescriptor = 0x99F2010;
     inline constexpr uintptr_t UITextSizeConstraintPropertyList = 0x99F2218;
     inline constexpr uintptr_t UnionOperationBase = 0x9A50E90;
     inline constexpr uintptr_t UnionOperationDescriptor = 0x99FF650;
     inline constexpr uintptr_t UnionOperationPropertyList = 0x99FF858;
     inline constexpr uintptr_t UniversalConstraintBase = 0x9A56120;
     inline constexpr uintptr_t UniversalConstraintDescriptor = 0x9A4CA10;
     inline constexpr uintptr_t UniversalConstraintPropertyList = 0x9A4CC18;
     inline constexpr uintptr_t UnreliableRemoteEventBase = 0x9A2F9D0;
     inline constexpr uintptr_t UnreliableRemoteEventDescriptor = 0x9A0EC30;
     inline constexpr uintptr_t UnreliableRemoteEventPropertyList = 0x9A0EE38;
     inline constexpr uintptr_t UnvalidatedAssetServiceBase = 0x9AA0790;
     inline constexpr uintptr_t UnvalidatedAssetServiceDescriptor = 0x99F1420;
     inline constexpr uintptr_t UnvalidatedAssetServicePropertyList = 0x99F1628;
     inline constexpr uintptr_t UserGameSettingsBase = 0x9AA0790;
     inline constexpr uintptr_t UserGameSettingsDescriptor = 0x9A0E9E0;
     inline constexpr uintptr_t UserGameSettingsPropertyList = 0x9A0EBE8;
     inline constexpr uintptr_t UserInputServiceBase = 0x9AA0790;
     inline constexpr uintptr_t UserInputServiceDescriptor = 0x9A016D0;
     inline constexpr uintptr_t UserInputServicePropertyList = 0x9A018D8;
     inline constexpr uintptr_t UserServiceBase = 0x9AA0790;
     inline constexpr uintptr_t UserServiceDescriptor = 0x9A0E790;
     inline constexpr uintptr_t UserServicePropertyList = 0x9A0E998;
     inline constexpr uintptr_t UserSettingsBase = 0x9A26D70;
     inline constexpr uintptr_t UserSettingsDescriptor = 0x9A0E530;
     inline constexpr uintptr_t UserSettingsPropertyList = 0x9A0E738;
     inline constexpr uintptr_t UserStorageServiceBase = 0x9A07660;
     inline constexpr uintptr_t UserStorageServiceDescriptor = 0x9A063B0;
     inline constexpr uintptr_t UserStorageServicePropertyList = 0x9A065B8;
     inline constexpr uintptr_t VRServiceBase = 0x9AA0790;
     inline constexpr uintptr_t VRServiceDescriptor = 0x9A0C710;
     inline constexpr uintptr_t VRServicePropertyList = 0x9A0C918;
     inline constexpr uintptr_t ValueBaseBase = 0x9AA0790;
     inline constexpr uintptr_t ValueBaseDescriptor = 0x9A0E2D0;
     inline constexpr uintptr_t ValueBasePropertyList = 0x9A0E4D8;
     inline constexpr uintptr_t ValueCurveBase = 0x9AA0790;
     inline constexpr uintptr_t ValueCurveDescriptor = 0x99E6F00;
     inline constexpr uintptr_t ValueCurvePropertyList = 0x99E7108;
     inline constexpr uintptr_t Vector3CurveBase = 0x9AA0790;
     inline constexpr uintptr_t Vector3CurveDescriptor = 0x99E6CA0;
     inline constexpr uintptr_t Vector3CurvePropertyList = 0x99E6EA8;
     inline constexpr uintptr_t Vector3ValueBase = 0x9A0E2D0;
     inline constexpr uintptr_t Vector3ValueDescriptor = 0x9A48350;
     inline constexpr uintptr_t Vector3ValuePropertyList = 0x9A48558;
     inline constexpr uintptr_t VectorForceBase = 0x9A56120;
     inline constexpr uintptr_t VectorForceDescriptor = 0x9A4C7C0;
     inline constexpr uintptr_t VectorForcePropertyList = 0x9A4C9C8;
     inline constexpr uintptr_t VehicleControllerBase = 0x9A2CF50;
     inline constexpr uintptr_t VehicleControllerDescriptor = 0x9A0E080;
     inline constexpr uintptr_t VehicleControllerPropertyList = 0x9A0E288;
     inline constexpr uintptr_t VehicleSeatBase = 0x9A57890;
     inline constexpr uintptr_t VehicleSeatDescriptor = 0x9A4C520;
     inline constexpr uintptr_t VehicleSeatPropertyList = 0x9A4C728;
     inline constexpr uintptr_t VelocityMotorBase = 0x9A53040;
     inline constexpr uintptr_t VelocityMotorDescriptor = 0x9A4C280;
     inline constexpr uintptr_t VelocityMotorPropertyList = 0x9A4C488;
     inline constexpr uintptr_t VersionControlServiceBase = 0x9AA0790;
     inline constexpr uintptr_t VersionControlServiceDescriptor = 0x9A0DE30;
     inline constexpr uintptr_t VersionControlServicePropertyList = 0x9A0E038;
     inline constexpr uintptr_t VideoCaptureServiceBase = 0x9AA0790;
     inline constexpr uintptr_t VideoCaptureServiceDescriptor = 0x9A4B200;
     inline constexpr uintptr_t VideoCaptureServicePropertyList = 0x9A4B408;
     inline constexpr uintptr_t VideoDeviceInputBase = 0x9AA0790;
     inline constexpr uintptr_t VideoDeviceInputDescriptor = 0x9A4AFB0;
     inline constexpr uintptr_t VideoDeviceInputPropertyList = 0x9A4B1B8;
     inline constexpr uintptr_t VideoDisplayBase = 0x99F8BF0;
     inline constexpr uintptr_t VideoDisplayDescriptor = 0x9A4AD60;
     inline constexpr uintptr_t VideoDisplayPropertyList = 0x9A4AF68;
     inline constexpr uintptr_t VideoFrameBase = 0x99F8BF0;
     inline constexpr uintptr_t VideoFrameDescriptor = 0x9A4AB10;
     inline constexpr uintptr_t VideoFramePropertyList = 0x9A4AD18;
     inline constexpr uintptr_t VideoPlayerBase = 0x9AA0790;
     inline constexpr uintptr_t VideoPlayerDescriptor = 0x9A4A8C0;
     inline constexpr uintptr_t VideoPlayerPropertyList = 0x9A4AAC8;
     inline constexpr uintptr_t VideoScreenCaptureServiceBase = 0x9AA0790;
     inline constexpr uintptr_t VideoScreenCaptureServiceDescriptor = 0x9A4A420;
     inline constexpr uintptr_t VideoScreenCaptureServicePropertyList = 0x9A4A628;
     inline constexpr uintptr_t VideoServiceBase = 0x9AA0790;
     inline constexpr uintptr_t VideoServiceDescriptor = 0x9A4A1B0;
     inline constexpr uintptr_t VideoServicePropertyList = 0x9A4A3B8;
     inline constexpr uintptr_t ViewportCameraBase = 0x9A2EB40;
     inline constexpr uintptr_t ViewportCameraDescriptor = 0x9A0DBE0;
     inline constexpr uintptr_t ViewportCameraPropertyList = 0x9A0DDE8;
     inline constexpr uintptr_t ViewportFrameBase = 0x99F8BF0;
     inline constexpr uintptr_t ViewportFrameDescriptor = 0x99F1D70;
     inline constexpr uintptr_t ViewportFramePropertyList = 0x99F1F78;
     inline constexpr uintptr_t VirtualFileSystemBase = 0x9AA0790;
     inline constexpr uintptr_t VirtualFileSystemDescriptor = 0x9A0D990;
     inline constexpr uintptr_t VirtualFileSystemPropertyList = 0x9A0DB98;
     inline constexpr uintptr_t VirtualInputManagerBase = 0x9AA0790;
     inline constexpr uintptr_t VirtualInputManagerDescriptor = 0x9B62DE0;
     inline constexpr uintptr_t VirtualInputManagerPropertyList = 0x9B62FE8;
     inline constexpr uintptr_t VirtualUserBase = 0x9AA0790;
     inline constexpr uintptr_t VirtualUserDescriptor = 0x9A0D740;
     inline constexpr uintptr_t VirtualUserPropertyList = 0x9A0D948;
     inline constexpr uintptr_t VisibilityCheckDispatcherBase = 0x9AA0790;
     inline constexpr uintptr_t VisibilityCheckDispatcherDescriptor = 0x9A7B500;
     inline constexpr uintptr_t VisibilityCheckDispatcherPropertyList = 0x9A7B708;
     inline constexpr uintptr_t VisitBase = 0x9AA0790;
     inline constexpr uintptr_t VisitDescriptor = 0x9A0D4F0;
     inline constexpr uintptr_t VisitPropertyList = 0x9A0D6F8;
     inline constexpr uintptr_t VisualizationModeBase = 0x9AA0790;
     inline constexpr uintptr_t VisualizationModeCategoryBase = 0x9AA0790;
     inline constexpr uintptr_t VisualizationModeCategoryDescriptor = 0x9A0D2A0;
     inline constexpr uintptr_t VisualizationModeCategoryPropertyList = 0x9A0D4A8;
     inline constexpr uintptr_t VisualizationModeDescriptor = 0x9A0D050;
     inline constexpr uintptr_t VisualizationModePropertyList = 0x9A0D258;
     inline constexpr uintptr_t VisualizationModeServiceBase = 0x9AA0790;
     inline constexpr uintptr_t VisualizationModeServiceDescriptor = 0x9A0CE00;
     inline constexpr uintptr_t VisualizationModeServicePropertyList = 0x9A0D008;
     inline constexpr uintptr_t VoiceChatInternalBase = 0x9AA0790;
     inline constexpr uintptr_t VoiceChatInternalDescriptor = 0x9B60020;
     inline constexpr uintptr_t VoiceChatInternalPropertyList = 0x9B60228;
     inline constexpr uintptr_t VoiceChatServiceBase = 0x9AA0790;
     inline constexpr uintptr_t VoiceChatServiceDescriptor = 0x9A0CBB0;
     inline constexpr uintptr_t VoiceChatServicePropertyList = 0x9A0CDB8;
     inline constexpr uintptr_t WebSocketClientBase = 0x9AA0790;
     inline constexpr uintptr_t WebSocketClientDescriptor = 0x9A0C4C0;
     inline constexpr uintptr_t WebSocketClientPropertyList = 0x9A0C6C8;
     inline constexpr uintptr_t WebSocketServiceBase = 0x9AA0790;
     inline constexpr uintptr_t WebSocketServiceDescriptor = 0x9A0C270;
     inline constexpr uintptr_t WebSocketServicePropertyList = 0x9A0C478;
     inline constexpr uintptr_t WebViewServiceBase = 0x9AA0790;
     inline constexpr uintptr_t WebViewServiceDescriptor = 0x9A61BC0;
     inline constexpr uintptr_t WebViewServicePropertyList = 0x9A61DC8;
     inline constexpr uintptr_t WedgePartBase = 0x9A53C20;
     inline constexpr uintptr_t WedgePartDescriptor = 0x9A4C030;
     inline constexpr uintptr_t WedgePartPropertyList = 0x9A4C238;
     inline constexpr uintptr_t WeldBase = 0x9A53040;
     inline constexpr uintptr_t WeldConstraintBase = 0x9AA0790;
     inline constexpr uintptr_t WeldConstraintDescriptor = 0x9A4BD90;
     inline constexpr uintptr_t WeldConstraintPropertyList = 0x9A4BF98;
     inline constexpr uintptr_t WeldDescriptor = 0x9A4BB40;
     inline constexpr uintptr_t WeldPropertyList = 0x9A4BD48;
     inline constexpr uintptr_t WindowProtocolServiceBase = 0x9AA0790;
     inline constexpr uintptr_t WindowProtocolServiceDescriptor = 0x9B3DE10;
     inline constexpr uintptr_t WindowProtocolServicePropertyList = 0x9B3E018;
     inline constexpr uintptr_t WireBase = 0x9AA0790;
     inline constexpr uintptr_t WireDescriptor = 0x9A0BB30;
     inline constexpr uintptr_t WirePropertyList = 0x9A0BD38;
     inline constexpr uintptr_t WireframeHandleAdornmentBase = 0x9A263B0;
     inline constexpr uintptr_t WireframeHandleAdornmentDescriptor = 0x9A0BDD0;
     inline constexpr uintptr_t WireframeHandleAdornmentPropertyList = 0x9A0BFD8;
     inline constexpr uintptr_t WorkspaceBase = 0x9A4B6A0;
     inline constexpr uintptr_t WorkspaceDescriptor = 0x9A0B840;
     inline constexpr uintptr_t WorkspacePropertyList = 0x9A0BA48;
     inline constexpr uintptr_t WorldModelBase = 0x9A4B6A0;
     inline constexpr uintptr_t WorldModelDescriptor = 0x9A4B8F0;
     inline constexpr uintptr_t WorldModelPropertyList = 0x9A4BAF8;
     inline constexpr uintptr_t WorldRootBase = 0x9A51CC0;
     inline constexpr uintptr_t WorldRootDescriptor = 0x9A4B6A0;
     inline constexpr uintptr_t WorldRootPropertyList = 0x9A4B8A8;
     inline constexpr uintptr_t WrapContentProviderBase = 0x9A7EBD0;
     inline constexpr uintptr_t WrapContentProviderDescriptor = 0x9A61970;
     inline constexpr uintptr_t WrapContentProviderPropertyList = 0x9A61B78;
     inline constexpr uintptr_t WrapDeformerBase = 0x9A700C0;
     inline constexpr uintptr_t WrapDeformerDescriptor = 0x9A61720;
     inline constexpr uintptr_t WrapDeformerPropertyList = 0x9A61928;
     inline constexpr uintptr_t WrapLayerBase = 0x9A700C0;
     inline constexpr uintptr_t WrapLayerDescriptor = 0x9A614D0;
     inline constexpr uintptr_t WrapLayerPropertyList = 0x9A616D8;
     inline constexpr uintptr_t WrapTargetBase = 0x9A700C0;
     inline constexpr uintptr_t WrapTargetDescriptor = 0x9A61260;
     inline constexpr uintptr_t WrapTargetPropertyList = 0x9A61468;
     inline constexpr uintptr_t WrapTextureTransferBase = 0x9AA0790;
     inline constexpr uintptr_t WrapTextureTransferDescriptor = 0x9A61010;
     inline constexpr uintptr_t WrapTextureTransferPropertyList = 0x9A61218;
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
     inline constexpr uintptr_t CurrentCamera = 0x4B0;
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
     inline constexpr uintptr_t AccessMode_ = 0x9A31F58;
     inline constexpr uintptr_t AccessModifierType_ = 0x8A37E10;
     inline constexpr uintptr_t AccessoryBlob = 0x85550D8;
     inline constexpr uintptr_t AccessoryType_ = 0x89F9E60;
     inline constexpr uintptr_t AccountProtocolCore = 0x99E5320;
     inline constexpr uintptr_t AchievementProtocolCore = 0x99E5278;
     inline constexpr uintptr_t Ack = 0x85B26A8;
     inline constexpr uintptr_t ActionType_ = 0x9A7EE38;
     inline constexpr uintptr_t ActivePayerStatus_ = 0x9A31FD0;
     inline constexpr uintptr_t Actor = 0x85AE718;
     inline constexpr uintptr_t ActuatorRelativeTo_ = 0x8A048E0;
     inline constexpr uintptr_t ActuatorType_ = 0x8A07FF0;
     inline constexpr uintptr_t AdAvailabilityResult_ = 0x9A7B770;
     inline constexpr uintptr_t AdEventType_ = 0x9A7B900;
     inline constexpr uintptr_t AdFormat_ = 0x8A86200;
     inline constexpr uintptr_t AdService_ = 0x8A85178;
     inline constexpr uintptr_t AdShape_ = 0x8A86C50;
     inline constexpr uintptr_t AdTeleportMethod_ = 0x9A7BAD0;
     inline constexpr uintptr_t AdUIEventType_ = 0x9A7BBB0;
     inline constexpr uintptr_t AdUIType_ = 0x9A7BDB0;
     inline constexpr uintptr_t AdUnitStatus_ = 0x8A86120;
     inline constexpr uintptr_t AdornCullingMode_ = 0x89DC910;
     inline constexpr uintptr_t AdornShading_ = 0x89B03D0;
     inline constexpr uintptr_t AdvArrowToolJointCreationMode_ = 0x9A47F80;
     inline constexpr uintptr_t AgeCheckStatus_ = 0x897EF10;
     inline constexpr uintptr_t AlignType_ = 0x8A24C40;
     inline constexpr uintptr_t Allocator_SingleSurfaceAppImpl__ = 0x8601908;
     inline constexpr uintptr_t AnalyticsCustomFieldKeys_ = 0x9A322B8;
     inline constexpr uintptr_t AnalyticsEconomyAction_ = 0x9A32368;
     inline constexpr uintptr_t AnalyticsEconomyFlowType_ = 0x9A32410;
     inline constexpr uintptr_t AnalyticsEconomyTransactionType_ = 0x9A32488;
     inline constexpr uintptr_t AnalyticsLogLevel_ = 0x9A325E0;
     inline constexpr uintptr_t AnalyticsProgressionStatus_ = 0x9A32730;
     inline constexpr uintptr_t AnalyticsProgressionType_ = 0x9A32848;
     inline constexpr uintptr_t AnimatedImageScaleType_ = 0x99FABF8;
     inline constexpr uintptr_t AnimationClipFromVideoStatus_ = 0x9A32930;
     inline constexpr uintptr_t AnimationNodeBlend2DInputMode_ = 0x99EB2A0;
     inline constexpr uintptr_t AnimationNodeBlendMode_ = 0x99EB318;
     inline constexpr uintptr_t AnimationNodeInterruptible_ = 0x99EB3C8;
     inline constexpr uintptr_t AnimationNodePhaseSync_ = 0x99EB478;
     inline constexpr uintptr_t AnimationNodePlayMode_ = 0x99EB4F0;
     inline constexpr uintptr_t AnimationNodeTransitionType_ = 0x99EB5D8;
     inline constexpr uintptr_t AnimationNodeTransitionWhen_ = 0x99EB688;
     inline constexpr uintptr_t AnimationNodeType_ = 0x892D490;
     inline constexpr uintptr_t AnimationNodeWaitFor_ = 0x99EBAC0;
     inline constexpr uintptr_t AnimationPriority_ = 0x892B360;
     inline constexpr uintptr_t AnimationValueNodeType_ = 0x8929D50;
     inline constexpr uintptr_t AnimatorRetargetingMode_ = 0x898FDD0;
     inline constexpr uintptr_t AnswerMedia = 0x85A4F28;
     inline constexpr uintptr_t AntiAliasing_ = 0x9A32C78;
     inline constexpr uintptr_t Any = 0x85A6FF8;
     inline constexpr uintptr_t AnyValue = 0x85A2058;
     inline constexpr uintptr_t AppArchExperimentStorage_ = 0x99C3A38;
     inline constexpr uintptr_t AppLifecycleManagerState_ = 0x9A72BA8;
     inline constexpr uintptr_t AppLifecycleStateManager = 0x99C04D0;
     inline constexpr uintptr_t AppLifecycleStateManager_ = 0x99C04D8;
     inline constexpr uintptr_t AppPlatformQoSEmergencyHandler = 0x99E5180;
     inline constexpr uintptr_t AppQoSInstance = 0x99E42A0;
     inline constexpr uintptr_t AppSettingsValues_ = 0x99C3A78;
     inline constexpr uintptr_t AppShellActionType_ = 0x9A32CF0;
     inline constexpr uintptr_t AppShellFeature_ = 0x9A33000;
     inline constexpr uintptr_t AppStorage = 0x9AAE700;
     inline constexpr uintptr_t AppStorage__ = 0x9AAE708;
     inline constexpr uintptr_t AppUpdateStatus_ = 0x9A331C0;
     inline constexpr uintptr_t ApplyShadowMode_ = 0x8935CD0;
     inline constexpr uintptr_t ApplyStrokeMode_ = 0x8935080;
     inline constexpr uintptr_t ArrayValue = 0x85A1DD0;
     inline constexpr uintptr_t AspectType_ = 0x893AA50;
     inline constexpr uintptr_t AssetCreatorType_ = 0x9A33348;
     inline constexpr uintptr_t AssetFetchStatus_ = 0x9A333B8;
     inline constexpr uintptr_t AssetRepresentation_ = 0x8A283E0;
     inline constexpr uintptr_t AssetTypeVerification_ = 0x9A72C90;
     inline constexpr uintptr_t AssetType_ = 0x9A33548;
     inline constexpr uintptr_t AtomicMultiPoolArena = 0x8918758;
     inline constexpr uintptr_t AtomicPoolArena = 0x9A92238;
     inline constexpr uintptr_t AudioApiRollout_ = 0x89957B0;
     inline constexpr uintptr_t AudioChannelLayout_ = 0x8A2D280;
     inline constexpr uintptr_t AudioDevice = 0x85A7B20;
     inline constexpr uintptr_t AudioDeviceList = 0x85A8C58;
     inline constexpr uintptr_t AudioEmitter__bool_ = 0x8A366A0;
     inline constexpr uintptr_t AudioFilterType_ = 0x8A343D0;
     inline constexpr uintptr_t AudioListener__bool_ = 0x8A32B80;
     inline constexpr uintptr_t AudioPositionType_ = 0x8A2B040;
     inline constexpr uintptr_t AudioSampleFormat_ = 0x8A2D430;
     inline constexpr uintptr_t AudioSimulationFidelity_ = 0x8A32BE0;
     inline constexpr uintptr_t AudioSortType_ = 0x89F7050;
     inline constexpr uintptr_t AudioSubType_ = 0x89F6F70;
     inline constexpr uintptr_t AudioWindowSize_ = 0x8A2D1A0;
     inline constexpr uintptr_t AugmentOptions = 0x8571148;
     inline constexpr uintptr_t AuthOptions = 0x8571808;
     inline constexpr uintptr_t AuthenticationProtocol = 0x9AF7100;
     inline constexpr uintptr_t AuthenticationProtocol_ = 0x9AF7108;
     inline constexpr uintptr_t AuthorityMode_ = 0x8991010;
     inline constexpr uintptr_t AutomaticSize_ = 0x8945010;
     inline constexpr uintptr_t AvatarAccessoryRules____int64_ = 0x85B6000;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__10 = 0x8A7EA30;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__11 = 0x8A7EB00;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__12 = 0x8A7EBD0;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__13 = 0x8A7ECA0;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__14 = 0x8A7ED70;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__15 = 0x8A7EE40;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__16 = 0x8A7EF10;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__2 = 0x85B6010;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__3 = 0x85B6020;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__4 = 0x85B6030;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__5 = 0x85B6040;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__6 = 0x85B6050;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__7 = 0x85B6060;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__8 = 0x85B6070;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__9 = 0x8A7E880;
     inline constexpr uintptr_t AvatarAnimationRules____int64_ = 0x85B5F60;
     inline constexpr uintptr_t AvatarAnimationRules____int64__10 = 0x85B5FF0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__11 = 0x8A797C0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__12 = 0x8A7C3C0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__13 = 0x8A7C570;
     inline constexpr uintptr_t AvatarAnimationRules____int64__14 = 0x8A7C640;
     inline constexpr uintptr_t AvatarAnimationRules____int64__15 = 0x8A7C710;
     inline constexpr uintptr_t AvatarAnimationRules____int64__16 = 0x8A7C7E0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__17 = 0x8A7C8B0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__18 = 0x8A7CA50;
     inline constexpr uintptr_t AvatarAnimationRules____int64__19 = 0x8A7CB20;
     inline constexpr uintptr_t AvatarAnimationRules____int64__2 = 0x85B5F70;
     inline constexpr uintptr_t AvatarAnimationRules____int64__20 = 0x8A7CBF0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__3 = 0x85B5F80;
     inline constexpr uintptr_t AvatarAnimationRules____int64__4 = 0x85B5F90;
     inline constexpr uintptr_t AvatarAnimationRules____int64__5 = 0x85B5FA0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__6 = 0x85B5FB0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__7 = 0x85B5FC0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__8 = 0x85B5FD0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__9 = 0x85B5FE0;
     inline constexpr uintptr_t AvatarAssetType_ = 0x9A72D38;
     inline constexpr uintptr_t AvatarBodyRules____int64_ = 0x85B5EA0;
     inline constexpr uintptr_t AvatarBodyRules____int64__10 = 0x8A79BD0;
     inline constexpr uintptr_t AvatarBodyRules____int64__11 = 0x8A79CA0;
     inline constexpr uintptr_t AvatarBodyRules____int64__12 = 0x8A79D70;
     inline constexpr uintptr_t AvatarBodyRules____int64__2 = 0x85B5EB0;
     inline constexpr uintptr_t AvatarBodyRules____int64__3 = 0x85B5EC0;
     inline constexpr uintptr_t AvatarBodyRules____int64__4 = 0x85B5ED0;
     inline constexpr uintptr_t AvatarBodyRules____int64__5 = 0x85B5EE0;
     inline constexpr uintptr_t AvatarBodyRules____int64__6 = 0x85B5EF0;
     inline constexpr uintptr_t AvatarBodyRules____int64__7 = 0x8A79540;
     inline constexpr uintptr_t AvatarBodyRules____int64__8 = 0x8A79A30;
     inline constexpr uintptr_t AvatarBodyRules____int64__9 = 0x8A79B00;
     inline constexpr uintptr_t AvatarChatServiceFeature_ = 0x9A73710;
     inline constexpr uintptr_t AvatarClothingRules____int64_ = 0x85B5DE0;
     inline constexpr uintptr_t AvatarClothingRules____int64__10 = 0x85B5E70;
     inline constexpr uintptr_t AvatarClothingRules____int64__11 = 0x85B5E80;
     inline constexpr uintptr_t AvatarClothingRules____int64__12 = 0x85B5E90;
     inline constexpr uintptr_t AvatarClothingRules____int64__13 = 0x8A762B0;
     inline constexpr uintptr_t AvatarClothingRules____int64__14 = 0x8A76460;
     inline constexpr uintptr_t AvatarClothingRules____int64__15 = 0x8A76530;
     inline constexpr uintptr_t AvatarClothingRules____int64__16 = 0x8A76600;
     inline constexpr uintptr_t AvatarClothingRules____int64__17 = 0x8A766D0;
     inline constexpr uintptr_t AvatarClothingRules____int64__18 = 0x8A767A0;
     inline constexpr uintptr_t AvatarClothingRules____int64__19 = 0x8A76870;
     inline constexpr uintptr_t AvatarClothingRules____int64__2 = 0x85B5DF0;
     inline constexpr uintptr_t AvatarClothingRules____int64__20 = 0x8A76940;
     inline constexpr uintptr_t AvatarClothingRules____int64__21 = 0x8A76A10;
     inline constexpr uintptr_t AvatarClothingRules____int64__22 = 0x8A76AE0;
     inline constexpr uintptr_t AvatarClothingRules____int64__23 = 0x8A76BB0;
     inline constexpr uintptr_t AvatarClothingRules____int64__24 = 0x8A76C80;
     inline constexpr uintptr_t AvatarClothingRules____int64__3 = 0x85B5E00;
     inline constexpr uintptr_t AvatarClothingRules____int64__4 = 0x85B5E10;
     inline constexpr uintptr_t AvatarClothingRules____int64__5 = 0x85B5E20;
     inline constexpr uintptr_t AvatarClothingRules____int64__6 = 0x85B5E30;
     inline constexpr uintptr_t AvatarClothingRules____int64__7 = 0x85B5E40;
     inline constexpr uintptr_t AvatarClothingRules____int64__8 = 0x85B5E50;
     inline constexpr uintptr_t AvatarClothingRules____int64__9 = 0x85B5E60;
     inline constexpr uintptr_t AvatarContextMenuOption_ = 0x9A045B0;
     inline constexpr uintptr_t AvatarEffectType_ = 0x89F3A60;
     inline constexpr uintptr_t AvatarGenerationError_ = 0x9A739F0;
     inline constexpr uintptr_t AvatarIDStats = 0x8554658;
     inline constexpr uintptr_t AvatarIdentificationOutput = 0x8554700;
     inline constexpr uintptr_t AvatarItemType_ = 0x9A73B80;
     inline constexpr uintptr_t AvatarJointsCFrames = 0x8555F78;
     inline constexpr uintptr_t AvatarMovementCaptureFrame = 0x85561F0;
     inline constexpr uintptr_t AvatarMovementCaptureMetadata = 0x8556140;
     inline constexpr uintptr_t AvatarMovementCaptureOutputProto = 0x8556098;
     inline constexpr uintptr_t AvatarPromptResult_ = 0x9A73BF0;
     inline constexpr uintptr_t AvatarSettingsAccessoryLimitMethod_ = 0x8A7DA30;
     inline constexpr uintptr_t AvatarSettingsAccessoryMode_ = 0x8A7D950;
     inline constexpr uintptr_t AvatarSettingsAnimationClipsMode_ = 0x8A7C420;
     inline constexpr uintptr_t AvatarSettingsAnimationPacksMode_ = 0x8A7AD50;
     inline constexpr uintptr_t AvatarSettingsAppearanceMode_ = 0x8A795A0;
     inline constexpr uintptr_t AvatarSettingsBuildMode_ = 0x8A78FE0;
     inline constexpr uintptr_t AvatarSettingsCharacterControllerMode_ = 0x8A7F6C0;
     inline constexpr uintptr_t AvatarSettingsClothingMode_ = 0x8A74DE0;
     inline constexpr uintptr_t AvatarSettingsCollisionMode_ = 0x8A74720;
     inline constexpr uintptr_t AvatarSettingsCustomAccessoryMode_ = 0x8A7E8E0;
     inline constexpr uintptr_t AvatarSettingsCustomBodyType_ = 0x8A7A6C0;
     inline constexpr uintptr_t AvatarSettingsCustomClothingMode_ = 0x8A76310;
     inline constexpr uintptr_t AvatarSettingsHitAndTouchDetectionMode_ = 0x8A74C30;
     inline constexpr uintptr_t AvatarSettingsJumpMode_ = 0x9A74400;
     inline constexpr uintptr_t AvatarSettingsLegacyCollisionMode_ = 0x8A74B50;
     inline constexpr uintptr_t AvatarSettingsScaleMode_ = 0x8A78470;
     inline constexpr uintptr_t AvatarSettingsTouchAndQueryDetectionMode_ = 0x8A748D0;
     inline constexpr uintptr_t AvatarThumbnailCustomizationType_ = 0x9A74618;
     inline constexpr uintptr_t AvatarUnificationMode_ = 0x898F6B0;
     inline constexpr uintptr_t Axis_ = 0x891F920;
     inline constexpr uintptr_t BA_AVContentId_ = 0x8A572F8;
     inline constexpr uintptr_t BA_AVContent_ = 0x8A86738;
     inline constexpr uintptr_t BA_AVCoordinateFrame_ = 0x8A83188;
     inline constexpr uintptr_t BA_AVCoordinateFrame__2 = 0x8A83258;
     inline constexpr uintptr_t BA_AVCoordinateFrame__3 = 0x896C3A8;
     inline constexpr uintptr_t BA_AVDateTime_ = 0x89EE978;
     inline constexpr uintptr_t BA_AVFaces_ = 0x8A1FB68;
     inline constexpr uintptr_t BA_AVPhysicalProperties_ = 0x8A1EBF8;
     inline constexpr uintptr_t BA_AVRay_ = 0x896BEB8;
     inline constexpr uintptr_t BA_AVRect2D_ = 0x89449D8;
     inline constexpr uintptr_t BA_AVRect2D__2 = 0x8944F88;
     inline constexpr uintptr_t BA_AVRect2D__3 = 0x8951D88;
     inline constexpr uintptr_t BA_AVRegion3int16_ = 0x898B558;
     inline constexpr uintptr_t BA_AVTweenInfo_ = 0x89A25E8;
     inline constexpr uintptr_t BA_AVVector2_ = 0x89FD3B8;
     inline constexpr uintptr_t BA_AVVector2__2 = 0x8969658;
     inline constexpr uintptr_t BA_AVVector2__3 = 0x89698C8;
     inline constexpr uintptr_t BA_AVVector2__4 = 0x8969CD8;
     inline constexpr uintptr_t BA_AVVector2__5 = 0x8969DA8;
     inline constexpr uintptr_t BA_AVVector2__6 = 0x8969E78;
     inline constexpr uintptr_t BA_AVVector3_ = 0x8A18A28;
     inline constexpr uintptr_t BA_AVVector3__2 = 0x8A16F28;
     inline constexpr uintptr_t BA_AVVector3__3 = 0x8A16FF8;
     inline constexpr uintptr_t BA_AVVector3__4 = 0x8A170C8;
     inline constexpr uintptr_t BA_AVVector3__5 = 0x8A17198;
     inline constexpr uintptr_t BA_AV__shared_ptr_ = 0x8A98520;
     inline constexpr uintptr_t BA_AW4AdUnitStatus_ = 0x8A86170;
     inline constexpr uintptr_t BA_AW4AudioSampleFormat_ = 0x8A2D480;
     inline constexpr uintptr_t BA_AW4BuildSource_ = 0x8D45350;
     inline constexpr uintptr_t BA_AW4CaptureType_ = 0x89EEBF0;
     inline constexpr uintptr_t BA_AW4ChatMode_ = 0x897E500;
     inline constexpr uintptr_t BA_AW4ChatRestrictionStatus_ = 0x89A3D80;
     inline constexpr uintptr_t BA_AW4ChatRestrictionStatus__2 = 0x89A3E60;
     inline constexpr uintptr_t BA_AW4ConfigSnapshotErrorState_ = 0x89EAFD0;
     inline constexpr uintptr_t BA_AW4DataModelCreatorType_ = 0x8D44FF0;
     inline constexpr uintptr_t BA_AW4DisplaySize_ = 0x8952760;
     inline constexpr uintptr_t BA_AW4DraggingScrollBar_ = 0x89455E0;
     inline constexpr uintptr_t BA_AW4FACSDataLod_ = 0x892C090;
     inline constexpr uintptr_t BA_AW4FriendsCallingEndReason_ = 0x89DFB50;
     inline constexpr uintptr_t BA_AW4FriendsCallingParticipantErrors_ = 0x89DF7F0;
     inline constexpr uintptr_t BA_AW4FriendsCallingParticipantStatus_ = 0x89DF3C0;
     inline constexpr uintptr_t BA_AW4FriendsCallingPhase_ = 0x89DF9A0;
     inline constexpr uintptr_t BA_AW4GearGenreSetting_ = 0x8D455D0;
     inline constexpr uintptr_t BA_AW4Genre_ = 0x8D450D0;
     inline constexpr uintptr_t BA_AW4GuiState_ = 0x8957650;
     inline constexpr uintptr_t BA_AW4MatchmakingType_ = 0x8D44F10;
     inline constexpr uintptr_t BA_AW4MaterialType_ = 0x8A5DE60;
     inline constexpr uintptr_t BA_AW4MembershipType_ = 0x897EBF0;
     inline constexpr uintptr_t BA_AW4NetworkStatus_ = 0x9672E50;
     inline constexpr uintptr_t BA_AW4NormalId_ = 0x896C2D0;
     inline constexpr uintptr_t BA_AW4PathStatus_ = 0x892F090;
     inline constexpr uintptr_t BA_AW4PlaybackState_ = 0x89A2900;
     inline constexpr uintptr_t BA_AW4PlayerDeviceTrustLevel_ = 0x897F7D0;
     inline constexpr uintptr_t BA_AW4PredictionMode_ = 0x8AA1490;
     inline constexpr uintptr_t BA_AW4PreferredInput_ = 0x896A380;
     inline constexpr uintptr_t BA_AW4PreferredTextSize_ = 0x89524E0;
     inline constexpr uintptr_t BA_AW4PropertyStatus_ = 0x8AA1070;
     inline constexpr uintptr_t BA_AW4RenderMode_ = 0x89B8C30;
     inline constexpr uintptr_t BA_AW4ScreenOrientation_ = 0x89460D0;
     inline constexpr uintptr_t BA_AW4StudioGameStateType_ = 0x8A4AA90;
     inline constexpr uintptr_t BA_AW4TestCaseStatus_ = 0x89A8410;
     inline constexpr uintptr_t BA_AW4TestRunStatus_ = 0x89A7A60;
     inline constexpr uintptr_t BA_AW4TrackerMode_ = 0x89156F0;
     inline constexpr uintptr_t BA_AW4VRPresentationMode_ = 0x8994550;
     inline constexpr uintptr_t BA_AW4VRSessionState_ = 0x8994470;
     inline constexpr uintptr_t BA_AW4VoiceChatState_ = 0x96775E0;
     inline constexpr uintptr_t BA_AW4WebSocketState_ = 0x8993090;
     inline constexpr uintptr_t BA_AW4WebStreamClientState_ = 0x8992AD0;
     inline constexpr uintptr_t BallSocketConstraint__float_ = 0x85B57F0;
     inline constexpr uintptr_t BasePart__float_ = 0x8A20AB0;
     inline constexpr uintptr_t BasicMeshPartShape_ = 0x9A34A10;
     inline constexpr uintptr_t BenefitType_ = 0x9A80410;
     inline constexpr uintptr_t BinType_ = 0x89DA680;
     inline constexpr uintptr_t BodyPart_ = 0x8A6C380;
     inline constexpr uintptr_t BoolValue = 0x8556308;
     inline constexpr uintptr_t BorderMode_ = 0x8956E60;
     inline constexpr uintptr_t BorderStrokePosition_ = 0x8934ED0;
     inline constexpr uintptr_t BreakReason_ = 0x9A747D8;
     inline constexpr uintptr_t BrowserServiceClose = 0x85A92C8;
     inline constexpr uintptr_t BrowserServiceClosed = 0x85A7AD0;
     inline constexpr uintptr_t BrowserServiceCommand = 0x85A82E8;
     inline constexpr uintptr_t BrowserServiceExecJs = 0x85A87D8;
     inline constexpr uintptr_t BrowserServiceJsCallback = 0x85A96E0;
     inline constexpr uintptr_t BrowserServiceNativeOverlay = 0x85A8A90;
     inline constexpr uintptr_t BrowserServiceOpen = 0x85A8B40;
     inline constexpr uintptr_t BugReporterProtocolV2 = 0x99E52E8;
     inline constexpr uintptr_t BuildSource_ = 0x8D45300;
     inline constexpr uintptr_t BulkMoveMode_ = 0x9A34BD8;
     inline constexpr uintptr_t BundleType_ = 0x9A748B8;
     inline constexpr uintptr_t ButtonStyle_ = 0x8958E40;
     inline constexpr uintptr_t Button_ = 0x9A34C48;
     inline constexpr uintptr_t ByIngestionTime = 0x8559B10;
     inline constexpr uintptr_t ByeBye = 0x85B3D00;
     inline constexpr uintptr_t BytesValue = 0x85565A8;
     inline constexpr uintptr_t CSGDictionaryService = 0x96D8650;
     inline constexpr uintptr_t CageType_ = 0x9A749D0;
     inline constexpr uintptr_t CallFeedbackSettings = 0x85B2A58;
     inline constexpr uintptr_t CallMetadata = 0x85B2988;
     inline constexpr uintptr_t CallProtocolCore_ = 0x9B626C8;
     inline constexpr uintptr_t CallSettings = 0x85B28C8;
     inline constexpr uintptr_t CameraCoordinateFrame = 0x8555C10;
     inline constexpr uintptr_t CameraMode_ = 0x897E300;
     inline constexpr uintptr_t CameraPanMode_ = 0x9A34D28;
     inline constexpr uintptr_t CameraStats = 0x8554FD0;
     inline constexpr uintptr_t CameraType_ = 0x89F05A0;
     inline constexpr uintptr_t Candidate = 0x85A5318;
     inline constexpr uintptr_t CaptureGalleryPermission_ = 0x9A34F58;
     inline constexpr uintptr_t CaptureType_ = 0x89EEBA0;
     inline constexpr uintptr_t CatalogCategoryFilter_ = 0x9A35010;
     inline constexpr uintptr_t CatalogSortAggregation_ = 0x9A35160;
     inline constexpr uintptr_t CatalogSortType_ = 0x9A352B0;
     inline constexpr uintptr_t CellBlock_ = 0x9A74A40;
     inline constexpr uintptr_t CellMaterial_ = 0x9A74B58;
     inline constexpr uintptr_t CellOrientation_ = 0x9A74F48;
     inline constexpr uintptr_t CenterDialogType_ = 0x99FB1C0;
     inline constexpr uintptr_t CharacterControlMode_ = 0x8983400;
     inline constexpr uintptr_t CharacterMesh____int64_ = 0x99DE830;
     inline constexpr uintptr_t CharacterMesh____int64__2 = 0x99DE840;
     inline constexpr uintptr_t CharacterMesh____int64__3 = 0x99DE850;
     inline constexpr uintptr_t ChatCallbackType_ = 0x9A354E8;
     inline constexpr uintptr_t ChatColor_ = 0x9A355C8;
     inline constexpr uintptr_t ChatInputBarConfiguration__bool_ = 0x85B5D50;
     inline constexpr uintptr_t ChatMode_ = 0x897E4B0;
     inline constexpr uintptr_t ChatOption_ = 0x9A04700;
     inline constexpr uintptr_t ChatPrivacyMode_ = 0x897E590;
     inline constexpr uintptr_t ChatRestrictionStatus_ = 0x897F350;
     inline constexpr uintptr_t ChatVersion_ = 0x8A3E5E0;
     inline constexpr uintptr_t CherryPickEnvironmentRequest = 0x85B09F8;
     inline constexpr uintptr_t CherryPickEnvironmentResponse = 0x85B0B20;
     inline constexpr uintptr_t ClassDescriptor = 0x89142E0;
     inline constexpr uintptr_t ClassDescriptor_10 = 0x89168B0;
     inline constexpr uintptr_t ClassDescriptor_100 = 0x89606B0;
     inline constexpr uintptr_t ClassDescriptor_101 = 0x8960790;
     inline constexpr uintptr_t ClassDescriptor_102 = 0x8960C70;
     inline constexpr uintptr_t ClassDescriptor_103 = 0x8960D40;
     inline constexpr uintptr_t ClassDescriptor_104 = 0x8960FB0;
     inline constexpr uintptr_t ClassDescriptor_105 = 0x89610B0;
     inline constexpr uintptr_t ClassDescriptor_106 = 0x8961190;
     inline constexpr uintptr_t ClassDescriptor_107 = 0x8961DA0;
     inline constexpr uintptr_t ClassDescriptor_108 = 0x89620E0;
     inline constexpr uintptr_t ClassDescriptor_109 = 0x89673D0;
     inline constexpr uintptr_t ClassDescriptor_11 = 0x8916D80;
     inline constexpr uintptr_t ClassDescriptor_110 = 0x8967640;
     inline constexpr uintptr_t ClassDescriptor_111 = 0x89678B0;
     inline constexpr uintptr_t ClassDescriptor_112 = 0x896B810;
     inline constexpr uintptr_t ClassDescriptor_113 = 0x896B950;
     inline constexpr uintptr_t ClassDescriptor_114 = 0x896CBE0;
     inline constexpr uintptr_t ClassDescriptor_115 = 0x896D120;
     inline constexpr uintptr_t ClassDescriptor_116 = 0x896D5C0;
     inline constexpr uintptr_t ClassDescriptor_117 = 0x896ECA0;
     inline constexpr uintptr_t ClassDescriptor_118 = 0x896FA70;
     inline constexpr uintptr_t ClassDescriptor_119 = 0x896FFC0;
     inline constexpr uintptr_t ClassDescriptor_12 = 0x89173C0;
     inline constexpr uintptr_t ClassDescriptor_120 = 0x8971A20;
     inline constexpr uintptr_t ClassDescriptor_121 = 0x8972080;
     inline constexpr uintptr_t ClassDescriptor_122 = 0x89730A0;
     inline constexpr uintptr_t ClassDescriptor_123 = 0x8976710;
     inline constexpr uintptr_t ClassDescriptor_124 = 0x8977620;
     inline constexpr uintptr_t ClassDescriptor_125 = 0x8981B80;
     inline constexpr uintptr_t ClassDescriptor_126 = 0x89839A0;
     inline constexpr uintptr_t ClassDescriptor_127 = 0x8983B70;
     inline constexpr uintptr_t ClassDescriptor_128 = 0x8983EA0;
     inline constexpr uintptr_t ClassDescriptor_129 = 0x8983F70;
     inline constexpr uintptr_t ClassDescriptor_13 = 0x89176F0;
     inline constexpr uintptr_t ClassDescriptor_130 = 0x8984020;
     inline constexpr uintptr_t ClassDescriptor_131 = 0x8984110;
     inline constexpr uintptr_t ClassDescriptor_132 = 0x89841F0;
     inline constexpr uintptr_t ClassDescriptor_133 = 0x8984870;
     inline constexpr uintptr_t ClassDescriptor_134 = 0x8984930;
     inline constexpr uintptr_t ClassDescriptor_135 = 0x8984DA0;
     inline constexpr uintptr_t ClassDescriptor_136 = 0x8985380;
     inline constexpr uintptr_t ClassDescriptor_137 = 0x8985510;
     inline constexpr uintptr_t ClassDescriptor_138 = 0x8985BB0;
     inline constexpr uintptr_t ClassDescriptor_139 = 0x8985FF0;
     inline constexpr uintptr_t ClassDescriptor_14 = 0x8917C80;
     inline constexpr uintptr_t ClassDescriptor_140 = 0x8986190;
     inline constexpr uintptr_t ClassDescriptor_141 = 0x8986400;
     inline constexpr uintptr_t ClassDescriptor_142 = 0x89864D0;
     inline constexpr uintptr_t ClassDescriptor_143 = 0x89865A0;
     inline constexpr uintptr_t ClassDescriptor_144 = 0x8986670;
     inline constexpr uintptr_t ClassDescriptor_145 = 0x8986A60;
     inline constexpr uintptr_t ClassDescriptor_146 = 0x8986CD0;
     inline constexpr uintptr_t ClassDescriptor_147 = 0x8986E60;
     inline constexpr uintptr_t ClassDescriptor_148 = 0x8986F30;
     inline constexpr uintptr_t ClassDescriptor_149 = 0x8987270;
     inline constexpr uintptr_t ClassDescriptor_15 = 0x8917D50;
     inline constexpr uintptr_t ClassDescriptor_150 = 0x8987410;
     inline constexpr uintptr_t ClassDescriptor_151 = 0x8987C20;
     inline constexpr uintptr_t ClassDescriptor_152 = 0x8987CC0;
     inline constexpr uintptr_t ClassDescriptor_153 = 0x898C0F0;
     inline constexpr uintptr_t ClassDescriptor_154 = 0x898C260;
     inline constexpr uintptr_t ClassDescriptor_155 = 0x898C3D0;
     inline constexpr uintptr_t ClassDescriptor_156 = 0x898D0F0;
     inline constexpr uintptr_t ClassDescriptor_157 = 0x8991E10;
     inline constexpr uintptr_t ClassDescriptor_158 = 0x89922E0;
     inline constexpr uintptr_t ClassDescriptor_159 = 0x89928B0;
     inline constexpr uintptr_t ClassDescriptor_16 = 0x8918BB0;
     inline constexpr uintptr_t ClassDescriptor_160 = 0x8992DA0;
     inline constexpr uintptr_t ClassDescriptor_161 = 0x8992E70;
     inline constexpr uintptr_t ClassDescriptor_162 = 0x89932C0;
     inline constexpr uintptr_t ClassDescriptor_163 = 0x8994B30;
     inline constexpr uintptr_t ClassDescriptor_164 = 0x89951C0;
     inline constexpr uintptr_t ClassDescriptor_165 = 0x8997840;
     inline constexpr uintptr_t ClassDescriptor_166 = 0x8997AB0;
     inline constexpr uintptr_t ClassDescriptor_167 = 0x8997C50;
     inline constexpr uintptr_t ClassDescriptor_168 = 0x89986B0;
     inline constexpr uintptr_t ClassDescriptor_169 = 0x8998FF0;
     inline constexpr uintptr_t ClassDescriptor_17 = 0x891F730;
     inline constexpr uintptr_t ClassDescriptor_170 = 0x8999870;
     inline constexpr uintptr_t ClassDescriptor_171 = 0x8999AC0;
     inline constexpr uintptr_t ClassDescriptor_172 = 0x8999C40;
     inline constexpr uintptr_t ClassDescriptor_173 = 0x899E550;
     inline constexpr uintptr_t ClassDescriptor_174 = 0x899E9D0;
     inline constexpr uintptr_t ClassDescriptor_175 = 0x89A2110;
     inline constexpr uintptr_t ClassDescriptor_176 = 0x89A2490;
     inline constexpr uintptr_t ClassDescriptor_177 = 0x89A2630;
     inline constexpr uintptr_t ClassDescriptor_178 = 0x89A29F0;
     inline constexpr uintptr_t ClassDescriptor_179 = 0x89A36E0;
     inline constexpr uintptr_t ClassDescriptor_18 = 0x891FD00;
     inline constexpr uintptr_t ClassDescriptor_180 = 0x89A3F50;
     inline constexpr uintptr_t ClassDescriptor_181 = 0x89A4290;
     inline constexpr uintptr_t ClassDescriptor_182 = 0x89A4690;
     inline constexpr uintptr_t ClassDescriptor_183 = 0x89A4820;
     inline constexpr uintptr_t ClassDescriptor_184 = 0x89A4B60;
     inline constexpr uintptr_t ClassDescriptor_185 = 0x89A7910;
     inline constexpr uintptr_t ClassDescriptor_186 = 0x89A7F90;
     inline constexpr uintptr_t ClassDescriptor_187 = 0x89A8870;
     inline constexpr uintptr_t ClassDescriptor_188 = 0x89A8DF0;
     inline constexpr uintptr_t ClassDescriptor_189 = 0x89A8EC0;
     inline constexpr uintptr_t ClassDescriptor_19 = 0x891FF70;
     inline constexpr uintptr_t ClassDescriptor_190 = 0x89A9370;
     inline constexpr uintptr_t ClassDescriptor_191 = 0x89A9DB0;
     inline constexpr uintptr_t ClassDescriptor_192 = 0x89AB8C0;
     inline constexpr uintptr_t ClassDescriptor_193 = 0x89ABF30;
     inline constexpr uintptr_t ClassDescriptor_194 = 0x89AC0D0;
     inline constexpr uintptr_t ClassDescriptor_195 = 0x89AC250;
     inline constexpr uintptr_t ClassDescriptor_196 = 0x89AC860;
     inline constexpr uintptr_t ClassDescriptor_197 = 0x89AC930;
     inline constexpr uintptr_t ClassDescriptor_198 = 0x89ACC80;
     inline constexpr uintptr_t ClassDescriptor_199 = 0x89ACD60;
     inline constexpr uintptr_t ClassDescriptor_2 = 0x89145F0;
     inline constexpr uintptr_t ClassDescriptor_20 = 0x89206E0;
     inline constexpr uintptr_t ClassDescriptor_200 = 0x89ACFE0;
     inline constexpr uintptr_t ClassDescriptor_201 = 0x89ADDD0;
     inline constexpr uintptr_t ClassDescriptor_202 = 0x89ADEA0;
     inline constexpr uintptr_t ClassDescriptor_203 = 0x89AFAB0;
     inline constexpr uintptr_t ClassDescriptor_204 = 0x89AFD00;
     inline constexpr uintptr_t ClassDescriptor_205 = 0x89AFDD0;
     inline constexpr uintptr_t ClassDescriptor_206 = 0x89B0040;
     inline constexpr uintptr_t ClassDescriptor_207 = 0x89B02C0;
     inline constexpr uintptr_t ClassDescriptor_208 = 0x89B0540;
     inline constexpr uintptr_t ClassDescriptor_209 = 0x89B0A20;
     inline constexpr uintptr_t ClassDescriptor_21 = 0x8921550;
     inline constexpr uintptr_t ClassDescriptor_210 = 0x89B33B0;
     inline constexpr uintptr_t ClassDescriptor_211 = 0x89B5200;
     inline constexpr uintptr_t ClassDescriptor_212 = 0x89B5420;
     inline constexpr uintptr_t ClassDescriptor_213 = 0x89B5D10;
     inline constexpr uintptr_t ClassDescriptor_214 = 0x89B5DC0;
     inline constexpr uintptr_t ClassDescriptor_215 = 0x89B6020;
     inline constexpr uintptr_t ClassDescriptor_216 = 0x89B6770;
     inline constexpr uintptr_t ClassDescriptor_217 = 0x89B7880;
     inline constexpr uintptr_t ClassDescriptor_218 = 0x89B7AC0;
     inline constexpr uintptr_t ClassDescriptor_219 = 0x89B7B90;
     inline constexpr uintptr_t ClassDescriptor_22 = 0x89217B0;
     inline constexpr uintptr_t ClassDescriptor_220 = 0x89B7EC0;
     inline constexpr uintptr_t ClassDescriptor_221 = 0x89B7F90;
     inline constexpr uintptr_t ClassDescriptor_222 = 0x89B8200;
     inline constexpr uintptr_t ClassDescriptor_223 = 0x89B8DC0;
     inline constexpr uintptr_t ClassDescriptor_224 = 0x89B8E90;
     inline constexpr uintptr_t ClassDescriptor_225 = 0x89B8F60;
     inline constexpr uintptr_t ClassDescriptor_226 = 0x89B9030;
     inline constexpr uintptr_t ClassDescriptor_227 = 0x89B9440;
     inline constexpr uintptr_t ClassDescriptor_228 = 0x89B9D40;
     inline constexpr uintptr_t ClassDescriptor_229 = 0x89B9F90;
     inline constexpr uintptr_t ClassDescriptor_23 = 0x8922060;
     inline constexpr uintptr_t ClassDescriptor_230 = 0x89BA4D0;
     inline constexpr uintptr_t ClassDescriptor_231 = 0x89BA6E0;
     inline constexpr uintptr_t ClassDescriptor_232 = 0x89BCAF0;
     inline constexpr uintptr_t ClassDescriptor_233 = 0x89BD8C0;
     inline constexpr uintptr_t ClassDescriptor_234 = 0x89BD990;
     inline constexpr uintptr_t ClassDescriptor_235 = 0x89BDE70;
     inline constexpr uintptr_t ClassDescriptor_236 = 0x89BEC10;
     inline constexpr uintptr_t ClassDescriptor_237 = 0x89BF1A0;
     inline constexpr uintptr_t ClassDescriptor_238 = 0x89BF620;
     inline constexpr uintptr_t ClassDescriptor_239 = 0x89BFC40;
     inline constexpr uintptr_t ClassDescriptor_24 = 0x89223A0;
     inline constexpr uintptr_t ClassDescriptor_240 = 0x89C06B0;
     inline constexpr uintptr_t ClassDescriptor_241 = 0x89C0780;
     inline constexpr uintptr_t ClassDescriptor_242 = 0x89C0AB0;
     inline constexpr uintptr_t ClassDescriptor_243 = 0x89C0ED0;
     inline constexpr uintptr_t ClassDescriptor_244 = 0x89C0FA0;
     inline constexpr uintptr_t ClassDescriptor_245 = 0x89C1680;
     inline constexpr uintptr_t ClassDescriptor_246 = 0x89C1DF0;
     inline constexpr uintptr_t ClassDescriptor_247 = 0x89C3470;
     inline constexpr uintptr_t ClassDescriptor_248 = 0x89C4630;
     inline constexpr uintptr_t ClassDescriptor_249 = 0x89C4AF0;
     inline constexpr uintptr_t ClassDescriptor_25 = 0x8922860;
     inline constexpr uintptr_t ClassDescriptor_250 = 0x89C4EB0;
     inline constexpr uintptr_t ClassDescriptor_251 = 0x89C4F80;
     inline constexpr uintptr_t ClassDescriptor_252 = 0x89C50E0;
     inline constexpr uintptr_t ClassDescriptor_253 = 0x89C5240;
     inline constexpr uintptr_t ClassDescriptor_254 = 0x89C5850;
     inline constexpr uintptr_t ClassDescriptor_255 = 0x89C6000;
     inline constexpr uintptr_t ClassDescriptor_256 = 0x89C9350;
     inline constexpr uintptr_t ClassDescriptor_257 = 0x89C98F0;
     inline constexpr uintptr_t ClassDescriptor_258 = 0x89C99C0;
     inline constexpr uintptr_t ClassDescriptor_259 = 0x89C9EA0;
     inline constexpr uintptr_t ClassDescriptor_26 = 0x8925100;
     inline constexpr uintptr_t ClassDescriptor_260 = 0x89CA2A0;
     inline constexpr uintptr_t ClassDescriptor_261 = 0x89CA450;
     inline constexpr uintptr_t ClassDescriptor_262 = 0x89CB550;
     inline constexpr uintptr_t ClassDescriptor_263 = 0x89CC3F0;
     inline constexpr uintptr_t ClassDescriptor_264 = 0x89CC960;
     inline constexpr uintptr_t ClassDescriptor_265 = 0x89CCA30;
     inline constexpr uintptr_t ClassDescriptor_266 = 0x89CCBD0;
     inline constexpr uintptr_t ClassDescriptor_267 = 0x89CCCA0;
     inline constexpr uintptr_t ClassDescriptor_268 = 0x89CD170;
     inline constexpr uintptr_t ClassDescriptor_269 = 0x89CD4B0;
     inline constexpr uintptr_t ClassDescriptor_27 = 0x8925370;
     inline constexpr uintptr_t ClassDescriptor_270 = 0x89CD7D0;
     inline constexpr uintptr_t ClassDescriptor_271 = 0x89CDBB0;
     inline constexpr uintptr_t ClassDescriptor_272 = 0x89CDD40;
     inline constexpr uintptr_t ClassDescriptor_273 = 0x89CEDB0;
     inline constexpr uintptr_t ClassDescriptor_274 = 0x89D1770;
     inline constexpr uintptr_t ClassDescriptor_275 = 0x89D19E0;
     inline constexpr uintptr_t ClassDescriptor_276 = 0x89D2D60;
     inline constexpr uintptr_t ClassDescriptor_277 = 0x89D3020;
     inline constexpr uintptr_t ClassDescriptor_278 = 0x89D37B0;
     inline constexpr uintptr_t ClassDescriptor_279 = 0x89D3860;
     inline constexpr uintptr_t ClassDescriptor_28 = 0x89255E0;
     inline constexpr uintptr_t ClassDescriptor_280 = 0x89D4300;
     inline constexpr uintptr_t ClassDescriptor_281 = 0x89D44A0;
     inline constexpr uintptr_t ClassDescriptor_282 = 0x89D47E0;
     inline constexpr uintptr_t ClassDescriptor_283 = 0x89D6270;
     inline constexpr uintptr_t ClassDescriptor_284 = 0x89D74F0;
     inline constexpr uintptr_t ClassDescriptor_285 = 0x89D7590;
     inline constexpr uintptr_t ClassDescriptor_286 = 0x89D7660;
     inline constexpr uintptr_t ClassDescriptor_287 = 0x89D7730;
     inline constexpr uintptr_t ClassDescriptor_288 = 0x89D8920;
     inline constexpr uintptr_t ClassDescriptor_289 = 0x89D8B70;
     inline constexpr uintptr_t ClassDescriptor_29 = 0x8929D10;
     inline constexpr uintptr_t ClassDescriptor_290 = 0x89D8ED0;
     inline constexpr uintptr_t ClassDescriptor_291 = 0x89D9D40;
     inline constexpr uintptr_t ClassDescriptor_292 = 0x89D9ED0;
     inline constexpr uintptr_t ClassDescriptor_293 = 0x89DA3F0;
     inline constexpr uintptr_t ClassDescriptor_294 = 0x89DAAB0;
     inline constexpr uintptr_t ClassDescriptor_295 = 0x89DB220;
     inline constexpr uintptr_t ClassDescriptor_296 = 0x89DB910;
     inline constexpr uintptr_t ClassDescriptor_297 = 0x89DBC60;
     inline constexpr uintptr_t ClassDescriptor_298 = 0x89DC590;
     inline constexpr uintptr_t ClassDescriptor_299 = 0x89DCD40;
     inline constexpr uintptr_t ClassDescriptor_3 = 0x8914F10;
     inline constexpr uintptr_t ClassDescriptor_30 = 0x8929EC0;
     inline constexpr uintptr_t ClassDescriptor_300 = 0x89DD350;
     inline constexpr uintptr_t ClassDescriptor_301 = 0x89DD740;
     inline constexpr uintptr_t ClassDescriptor_302 = 0x89DDEE0;
     inline constexpr uintptr_t ClassDescriptor_303 = 0x89DDFB0;
     inline constexpr uintptr_t ClassDescriptor_304 = 0x89DE120;
     inline constexpr uintptr_t ClassDescriptor_305 = 0x89DEA10;
     inline constexpr uintptr_t ClassDescriptor_306 = 0x89DED80;
     inline constexpr uintptr_t ClassDescriptor_307 = 0x89DF260;
     inline constexpr uintptr_t ClassDescriptor_308 = 0x89DF840;
     inline constexpr uintptr_t ClassDescriptor_309 = 0x89DFE10;
     inline constexpr uintptr_t ClassDescriptor_31 = 0x892B720;
     inline constexpr uintptr_t ClassDescriptor_310 = 0x89E0080;
     inline constexpr uintptr_t ClassDescriptor_311 = 0x89E0700;
     inline constexpr uintptr_t ClassDescriptor_312 = 0x89E0870;
     inline constexpr uintptr_t ClassDescriptor_313 = 0x89E0940;
     inline constexpr uintptr_t ClassDescriptor_314 = 0x89E1230;
     inline constexpr uintptr_t ClassDescriptor_315 = 0x89E1700;
     inline constexpr uintptr_t ClassDescriptor_316 = 0x89E1A80;
     inline constexpr uintptr_t ClassDescriptor_317 = 0x89E1DC0;
     inline constexpr uintptr_t ClassDescriptor_318 = 0x89E1FF0;
     inline constexpr uintptr_t ClassDescriptor_319 = 0x89E25B0;
     inline constexpr uintptr_t ClassDescriptor_32 = 0x892C180;
     inline constexpr uintptr_t ClassDescriptor_320 = 0x89E2690;
     inline constexpr uintptr_t ClassDescriptor_321 = 0x89E3400;
     inline constexpr uintptr_t ClassDescriptor_322 = 0x89E5650;
     inline constexpr uintptr_t ClassDescriptor_323 = 0x89E6280;
     inline constexpr uintptr_t ClassDescriptor_324 = 0x89E65C0;
     inline constexpr uintptr_t ClassDescriptor_325 = 0x89E6680;
     inline constexpr uintptr_t ClassDescriptor_326 = 0x89E6750;
     inline constexpr uintptr_t ClassDescriptor_327 = 0x89E7E20;
     inline constexpr uintptr_t ClassDescriptor_328 = 0x89E84B0;
     inline constexpr uintptr_t ClassDescriptor_329 = 0x89E87F0;
     inline constexpr uintptr_t ClassDescriptor_33 = 0x892CF80;
     inline constexpr uintptr_t ClassDescriptor_330 = 0x89E8B20;
     inline constexpr uintptr_t ClassDescriptor_331 = 0x89E9010;
     inline constexpr uintptr_t ClassDescriptor_332 = 0x89E9380;
     inline constexpr uintptr_t ClassDescriptor_333 = 0x89E9720;
     inline constexpr uintptr_t ClassDescriptor_334 = 0x89E9990;
     inline constexpr uintptr_t ClassDescriptor_335 = 0x89EA760;
     inline constexpr uintptr_t ClassDescriptor_336 = 0x89EAC10;
     inline constexpr uintptr_t ClassDescriptor_337 = 0x89EB0C0;
     inline constexpr uintptr_t ClassDescriptor_338 = 0x89EB3E0;
     inline constexpr uintptr_t ClassDescriptor_339 = 0x89EB800;
     inline constexpr uintptr_t ClassDescriptor_34 = 0x892D120;
     inline constexpr uintptr_t ClassDescriptor_340 = 0x89EC600;
     inline constexpr uintptr_t ClassDescriptor_341 = 0x89EC940;
     inline constexpr uintptr_t ClassDescriptor_342 = 0x89EDDC0;
     inline constexpr uintptr_t ClassDescriptor_343 = 0x89EE820;
     inline constexpr uintptr_t ClassDescriptor_344 = 0x89EE8F0;
     inline constexpr uintptr_t ClassDescriptor_345 = 0x89EEDE0;
     inline constexpr uintptr_t ClassDescriptor_346 = 0x89F0D60;
     inline constexpr uintptr_t ClassDescriptor_347 = 0x89F1720;
     inline constexpr uintptr_t ClassDescriptor_348 = 0x89F19A0;
     inline constexpr uintptr_t ClassDescriptor_349 = 0x89F1B00;
     inline constexpr uintptr_t ClassDescriptor_35 = 0x892D770;
     inline constexpr uintptr_t ClassDescriptor_350 = 0x89F1C70;
     inline constexpr uintptr_t ClassDescriptor_351 = 0x89F2E60;
     inline constexpr uintptr_t ClassDescriptor_352 = 0x89F2F30;
     inline constexpr uintptr_t ClassDescriptor_353 = 0x89F37B0;
     inline constexpr uintptr_t ClassDescriptor_354 = 0x89F3950;
     inline constexpr uintptr_t ClassDescriptor_355 = 0x89F3B00;
     inline constexpr uintptr_t ClassDescriptor_356 = 0x89F5520;
     inline constexpr uintptr_t ClassDescriptor_357 = 0x89F68B0;
     inline constexpr uintptr_t ClassDescriptor_358 = 0x89F71D0;
     inline constexpr uintptr_t ClassDescriptor_359 = 0x89F7780;
     inline constexpr uintptr_t ClassDescriptor_36 = 0x892D9A0;
     inline constexpr uintptr_t ClassDescriptor_360 = 0x89F8090;
     inline constexpr uintptr_t ClassDescriptor_361 = 0x89F8460;
     inline constexpr uintptr_t ClassDescriptor_362 = 0x89F8790;
     inline constexpr uintptr_t ClassDescriptor_363 = 0x89F96D0;
     inline constexpr uintptr_t ClassDescriptor_364 = 0x89F9940;
     inline constexpr uintptr_t ClassDescriptor_365 = 0x89F9E20;
     inline constexpr uintptr_t ClassDescriptor_366 = 0x89F9F00;
     inline constexpr uintptr_t ClassDescriptor_367 = 0x89FA240;
     inline constexpr uintptr_t ClassDescriptor_368 = 0x89FA4B0;
     inline constexpr uintptr_t ClassDescriptor_369 = 0x89FA6C0;
     inline constexpr uintptr_t ClassDescriptor_37 = 0x892E8B0;
     inline constexpr uintptr_t ClassDescriptor_370 = 0x89FA8D0;
     inline constexpr uintptr_t ClassDescriptor_371 = 0x89FAAE0;
     inline constexpr uintptr_t ClassDescriptor_372 = 0x89FACF0;
     inline constexpr uintptr_t ClassDescriptor_373 = 0x89FAF00;
     inline constexpr uintptr_t ClassDescriptor_374 = 0x89FB110;
     inline constexpr uintptr_t ClassDescriptor_375 = 0x89FB660;
     inline constexpr uintptr_t ClassDescriptor_376 = 0x89FBBB0;
     inline constexpr uintptr_t ClassDescriptor_377 = 0x89FBDC0;
     inline constexpr uintptr_t ClassDescriptor_378 = 0x89FBFD0;
     inline constexpr uintptr_t ClassDescriptor_379 = 0x89FC1E0;
     inline constexpr uintptr_t ClassDescriptor_38 = 0x892ECD0;
     inline constexpr uintptr_t ClassDescriptor_380 = 0x89FC3F0;
     inline constexpr uintptr_t ClassDescriptor_381 = 0x89FC560;
     inline constexpr uintptr_t ClassDescriptor_382 = 0x89FC840;
     inline constexpr uintptr_t ClassDescriptor_383 = 0x89FCAA0;
     inline constexpr uintptr_t ClassDescriptor_384 = 0x89FDF90;
     inline constexpr uintptr_t ClassDescriptor_385 = 0x89FF500;
     inline constexpr uintptr_t ClassDescriptor_386 = 0x89FFDC0;
     inline constexpr uintptr_t ClassDescriptor_387 = 0x8A00110;
     inline constexpr uintptr_t ClassDescriptor_388 = 0x8A00770;
     inline constexpr uintptr_t ClassDescriptor_389 = 0x8A00910;
     inline constexpr uintptr_t ClassDescriptor_39 = 0x892F240;
     inline constexpr uintptr_t ClassDescriptor_390 = 0x8A02FB0;
     inline constexpr uintptr_t ClassDescriptor_391 = 0x8A03080;
     inline constexpr uintptr_t ClassDescriptor_392 = 0x8A03150;
     inline constexpr uintptr_t ClassDescriptor_393 = 0x8A038A0;
     inline constexpr uintptr_t ClassDescriptor_394 = 0x8A03BE0;
     inline constexpr uintptr_t ClassDescriptor_395 = 0x8A04700;
     inline constexpr uintptr_t ClassDescriptor_396 = 0x8A04980;
     inline constexpr uintptr_t ClassDescriptor_397 = 0x8A04CC0;
     inline constexpr uintptr_t ClassDescriptor_398 = 0x8A04E80;
     inline constexpr uintptr_t ClassDescriptor_399 = 0x8A05A40;
     inline constexpr uintptr_t ClassDescriptor_4 = 0x8915250;
     inline constexpr uintptr_t ClassDescriptor_40 = 0x892F6A0;
     inline constexpr uintptr_t ClassDescriptor_400 = 0x8A06260;
     inline constexpr uintptr_t ClassDescriptor_401 = 0x8A06410;
     inline constexpr uintptr_t ClassDescriptor_402 = 0x8A06820;
     inline constexpr uintptr_t ClassDescriptor_403 = 0x8A07110;
     inline constexpr uintptr_t ClassDescriptor_404 = 0x8A07520;
     inline constexpr uintptr_t ClassDescriptor_405 = 0x8A08160;
     inline constexpr uintptr_t ClassDescriptor_406 = 0x8A08BA0;
     inline constexpr uintptr_t ClassDescriptor_407 = 0x8A08DE0;
     inline constexpr uintptr_t ClassDescriptor_408 = 0x8A091B0;
     inline constexpr uintptr_t ClassDescriptor_409 = 0x8A09900;
     inline constexpr uintptr_t ClassDescriptor_41 = 0x892F840;
     inline constexpr uintptr_t ClassDescriptor_410 = 0x8A09DE0;
     inline constexpr uintptr_t ClassDescriptor_411 = 0x8A0AA90;
     inline constexpr uintptr_t ClassDescriptor_412 = 0x8A0AB60;
     inline constexpr uintptr_t ClassDescriptor_413 = 0x8A0AE90;
     inline constexpr uintptr_t ClassDescriptor_414 = 0x8A0DC40;
     inline constexpr uintptr_t ClassDescriptor_415 = 0x8A0EAC0;
     inline constexpr uintptr_t ClassDescriptor_416 = 0x8A0ED30;
     inline constexpr uintptr_t ClassDescriptor_417 = 0x8A0EEF0;
     inline constexpr uintptr_t ClassDescriptor_418 = 0x8A0FEB0;
     inline constexpr uintptr_t ClassDescriptor_419 = 0x8A10050;
     inline constexpr uintptr_t ClassDescriptor_42 = 0x892FC10;
     inline constexpr uintptr_t ClassDescriptor_420 = 0x8A102C0;
     inline constexpr uintptr_t ClassDescriptor_421 = 0x8A106D0;
     inline constexpr uintptr_t ClassDescriptor_422 = 0x8A10BB0;
     inline constexpr uintptr_t ClassDescriptor_423 = 0x8A12910;
     inline constexpr uintptr_t ClassDescriptor_424 = 0x8A137F0;
     inline constexpr uintptr_t ClassDescriptor_425 = 0x8A13C00;
     inline constexpr uintptr_t ClassDescriptor_426 = 0x8A14790;
     inline constexpr uintptr_t ClassDescriptor_427 = 0x8A14B70;
     inline constexpr uintptr_t ClassDescriptor_428 = 0x8A15120;
     inline constexpr uintptr_t ClassDescriptor_429 = 0x8A15D60;
     inline constexpr uintptr_t ClassDescriptor_43 = 0x8930B90;
     inline constexpr uintptr_t ClassDescriptor_430 = 0x8A16650;
     inline constexpr uintptr_t ClassDescriptor_431 = 0x8A16990;
     inline constexpr uintptr_t ClassDescriptor_432 = 0x8A16C30;
     inline constexpr uintptr_t ClassDescriptor_433 = 0x8A16D00;
     inline constexpr uintptr_t ClassDescriptor_434 = 0x8A171E0;
     inline constexpr uintptr_t ClassDescriptor_435 = 0x8A17560;
     inline constexpr uintptr_t ClassDescriptor_436 = 0x8A17640;
     inline constexpr uintptr_t ClassDescriptor_437 = 0x8A17D70;
     inline constexpr uintptr_t ClassDescriptor_438 = 0x8A17E40;
     inline constexpr uintptr_t ClassDescriptor_439 = 0x8A18C20;
     inline constexpr uintptr_t ClassDescriptor_44 = 0x89331B0;
     inline constexpr uintptr_t ClassDescriptor_440 = 0x8A19380;
     inline constexpr uintptr_t ClassDescriptor_441 = 0x8A19AD0;
     inline constexpr uintptr_t ClassDescriptor_442 = 0x8A19D40;
     inline constexpr uintptr_t ClassDescriptor_443 = 0x8A1A3C0;
     inline constexpr uintptr_t ClassDescriptor_444 = 0x8A1A700;
     inline constexpr uintptr_t ClassDescriptor_445 = 0x8A1A8A0;
     inline constexpr uintptr_t ClassDescriptor_446 = 0x8A1AE30;
     inline constexpr uintptr_t ClassDescriptor_447 = 0x8A1B170;
     inline constexpr uintptr_t ClassDescriptor_448 = 0x8A1B880;
     inline constexpr uintptr_t ClassDescriptor_449 = 0x8A1BD60;
     inline constexpr uintptr_t ClassDescriptor_45 = 0x8933550;
     inline constexpr uintptr_t ClassDescriptor_450 = 0x8A1BF00;
     inline constexpr uintptr_t ClassDescriptor_451 = 0x8A22010;
     inline constexpr uintptr_t ClassDescriptor_452 = 0x8A22830;
     inline constexpr uintptr_t ClassDescriptor_453 = 0x8A236A0;
     inline constexpr uintptr_t ClassDescriptor_454 = 0x8A23840;
     inline constexpr uintptr_t ClassDescriptor_455 = 0x8A23B90;
     inline constexpr uintptr_t ClassDescriptor_456 = 0x8A244B0;
     inline constexpr uintptr_t ClassDescriptor_457 = 0x8A24E90;
     inline constexpr uintptr_t ClassDescriptor_458 = 0x8A25510;
     inline constexpr uintptr_t ClassDescriptor_459 = 0x8A25E40;
     inline constexpr uintptr_t ClassDescriptor_46 = 0x8933E40;
     inline constexpr uintptr_t ClassDescriptor_460 = 0x8A26470;
     inline constexpr uintptr_t ClassDescriptor_461 = 0x8A266E0;
     inline constexpr uintptr_t ClassDescriptor_462 = 0x8A292D0;
     inline constexpr uintptr_t ClassDescriptor_463 = 0x8A293A0;
     inline constexpr uintptr_t ClassDescriptor_464 = 0x8A29540;
     inline constexpr uintptr_t ClassDescriptor_465 = 0x8A29950;
     inline constexpr uintptr_t ClassDescriptor_466 = 0x8A29A20;
     inline constexpr uintptr_t ClassDescriptor_467 = 0x8A29C90;
     inline constexpr uintptr_t ClassDescriptor_468 = 0x8A29F00;
     inline constexpr uintptr_t ClassDescriptor_469 = 0x8A2A240;
     inline constexpr uintptr_t ClassDescriptor_47 = 0x8934650;
     inline constexpr uintptr_t ClassDescriptor_470 = 0x8A2A310;
     inline constexpr uintptr_t ClassDescriptor_471 = 0x8A2A7F0;
     inline constexpr uintptr_t ClassDescriptor_472 = 0x8A2AA60;
     inline constexpr uintptr_t ClassDescriptor_473 = 0x8A2AB30;
     inline constexpr uintptr_t ClassDescriptor_474 = 0x8A2B250;
     inline constexpr uintptr_t ClassDescriptor_475 = 0x8A2BAF0;
     inline constexpr uintptr_t ClassDescriptor_476 = 0x8A2CD70;
     inline constexpr uintptr_t ClassDescriptor_477 = 0x8A2D570;
     inline constexpr uintptr_t ClassDescriptor_478 = 0x8A2DD90;
     inline constexpr uintptr_t ClassDescriptor_479 = 0x8A2E940;
     inline constexpr uintptr_t ClassDescriptor_48 = 0x89347F0;
     inline constexpr uintptr_t ClassDescriptor_480 = 0x8A2F780;
     inline constexpr uintptr_t ClassDescriptor_481 = 0x8A30170;
     inline constexpr uintptr_t ClassDescriptor_482 = 0x8A315E0;
     inline constexpr uintptr_t ClassDescriptor_483 = 0x8A31B50;
     inline constexpr uintptr_t ClassDescriptor_484 = 0x8A32D20;
     inline constexpr uintptr_t ClassDescriptor_485 = 0x8A33350;
     inline constexpr uintptr_t ClassDescriptor_486 = 0x8A33A40;
     inline constexpr uintptr_t ClassDescriptor_487 = 0x8A34070;
     inline constexpr uintptr_t ClassDescriptor_488 = 0x8A34920;
     inline constexpr uintptr_t ClassDescriptor_489 = 0x8A34DB0;
     inline constexpr uintptr_t ClassDescriptor_49 = 0x8934B40;
     inline constexpr uintptr_t ClassDescriptor_490 = 0x8A35580;
     inline constexpr uintptr_t ClassDescriptor_491 = 0x8A36840;
     inline constexpr uintptr_t ClassDescriptor_492 = 0x8A370D0;
     inline constexpr uintptr_t ClassDescriptor_493 = 0x8A37560;
     inline constexpr uintptr_t ClassDescriptor_494 = 0x8A37920;
     inline constexpr uintptr_t ClassDescriptor_495 = 0x8A38840;
     inline constexpr uintptr_t ClassDescriptor_496 = 0x8A390E0;
     inline constexpr uintptr_t ClassDescriptor_497 = 0x8A39710;
     inline constexpr uintptr_t ClassDescriptor_498 = 0x8A39AE0;
     inline constexpr uintptr_t ClassDescriptor_499 = 0x8A39EB0;
     inline constexpr uintptr_t ClassDescriptor_5 = 0x8915320;
     inline constexpr uintptr_t ClassDescriptor_50 = 0x89353A0;
     inline constexpr uintptr_t ClassDescriptor_500 = 0x8A3A5C0;
     inline constexpr uintptr_t ClassDescriptor_501 = 0x8A3A8F0;
     inline constexpr uintptr_t ClassDescriptor_502 = 0x8A3AD10;
     inline constexpr uintptr_t ClassDescriptor_503 = 0x8A3BD70;
     inline constexpr uintptr_t ClassDescriptor_504 = 0x8A3BFC0;
     inline constexpr uintptr_t ClassDescriptor_505 = 0x8A3C550;
     inline constexpr uintptr_t ClassDescriptor_506 = 0x8A3CC70;
     inline constexpr uintptr_t ClassDescriptor_507 = 0x8A3D080;
     inline constexpr uintptr_t ClassDescriptor_508 = 0x8A40110;
     inline constexpr uintptr_t ClassDescriptor_509 = 0x8A40380;
     inline constexpr uintptr_t ClassDescriptor_51 = 0x8935540;
     inline constexpr uintptr_t ClassDescriptor_510 = 0x8A417E0;
     inline constexpr uintptr_t ClassDescriptor_511 = 0x8A41D70;
     inline constexpr uintptr_t ClassDescriptor_512 = 0x8A42180;
     inline constexpr uintptr_t ClassDescriptor_513 = 0x8A42B50;
     inline constexpr uintptr_t ClassDescriptor_514 = 0x8A430A0;
     inline constexpr uintptr_t ClassDescriptor_515 = 0x8A43170;
     inline constexpr uintptr_t ClassDescriptor_516 = 0x8A43310;
     inline constexpr uintptr_t ClassDescriptor_517 = 0x8A43580;
     inline constexpr uintptr_t ClassDescriptor_518 = 0x8A43720;
     inline constexpr uintptr_t ClassDescriptor_519 = 0x8A43800;
     inline constexpr uintptr_t ClassDescriptor_52 = 0x8935D80;
     inline constexpr uintptr_t ClassDescriptor_520 = 0x8A438D0;
     inline constexpr uintptr_t ClassDescriptor_521 = 0x8A43A60;
     inline constexpr uintptr_t ClassDescriptor_522 = 0x8A442E0;
     inline constexpr uintptr_t ClassDescriptor_523 = 0x8A44C10;
     inline constexpr uintptr_t ClassDescriptor_524 = 0x8A45E70;
     inline constexpr uintptr_t ClassDescriptor_525 = 0x8A466F0;
     inline constexpr uintptr_t ClassDescriptor_526 = 0x8A47450;
     inline constexpr uintptr_t ClassDescriptor_527 = 0x8A47520;
     inline constexpr uintptr_t ClassDescriptor_528 = 0x8A476E0;
     inline constexpr uintptr_t ClassDescriptor_529 = 0x8A47D00;
     inline constexpr uintptr_t ClassDescriptor_53 = 0x8935E50;
     inline constexpr uintptr_t ClassDescriptor_530 = 0x8A4B040;
     inline constexpr uintptr_t ClassDescriptor_531 = 0x8A4B0E0;
     inline constexpr uintptr_t ClassDescriptor_532 = 0x8A4B810;
     inline constexpr uintptr_t ClassDescriptor_533 = 0x8A4BA80;
     inline constexpr uintptr_t ClassDescriptor_534 = 0x8A4BCF0;
     inline constexpr uintptr_t ClassDescriptor_535 = 0x8A4C7A0;
     inline constexpr uintptr_t ClassDescriptor_536 = 0x8A4CAE0;
     inline constexpr uintptr_t ClassDescriptor_537 = 0x8A4CBB0;
     inline constexpr uintptr_t ClassDescriptor_538 = 0x8A4D2D0;
     inline constexpr uintptr_t ClassDescriptor_539 = 0x8A56290;
     inline constexpr uintptr_t ClassDescriptor_54 = 0x8936BD0;
     inline constexpr uintptr_t ClassDescriptor_540 = 0x8A56430;
     inline constexpr uintptr_t ClassDescriptor_541 = 0x8A56770;
     inline constexpr uintptr_t ClassDescriptor_542 = 0x8A56CC0;
     inline constexpr uintptr_t ClassDescriptor_543 = 0x8A578F0;
     inline constexpr uintptr_t ClassDescriptor_544 = 0x8A57B00;
     inline constexpr uintptr_t ClassDescriptor_545 = 0x8A57E40;
     inline constexpr uintptr_t ClassDescriptor_546 = 0x8A58350;
     inline constexpr uintptr_t ClassDescriptor_547 = 0x8A58760;
     inline constexpr uintptr_t ClassDescriptor_548 = 0x8A58D10;
     inline constexpr uintptr_t ClassDescriptor_549 = 0x8A594C0;
     inline constexpr uintptr_t ClassDescriptor_55 = 0x8936F10;
     inline constexpr uintptr_t ClassDescriptor_550 = 0x8A59590;
     inline constexpr uintptr_t ClassDescriptor_551 = 0x8A5FDA0;
     inline constexpr uintptr_t ClassDescriptor_552 = 0x8A629D0;
     inline constexpr uintptr_t ClassDescriptor_553 = 0x8A62B70;
     inline constexpr uintptr_t ClassDescriptor_554 = 0x8A62E50;
     inline constexpr uintptr_t ClassDescriptor_555 = 0x8A642D0;
     inline constexpr uintptr_t ClassDescriptor_556 = 0x8A64860;
     inline constexpr uintptr_t ClassDescriptor_557 = 0x8A64A00;
     inline constexpr uintptr_t ClassDescriptor_558 = 0x8A64B80;
     inline constexpr uintptr_t ClassDescriptor_559 = 0x8A67650;
     inline constexpr uintptr_t ClassDescriptor_56 = 0x89374F0;
     inline constexpr uintptr_t ClassDescriptor_560 = 0x8A67F70;
     inline constexpr uintptr_t ClassDescriptor_561 = 0x8A680D0;
     inline constexpr uintptr_t ClassDescriptor_562 = 0x8A68260;
     inline constexpr uintptr_t ClassDescriptor_563 = 0x8A68330;
     inline constexpr uintptr_t ClassDescriptor_564 = 0x8A68A90;
     inline constexpr uintptr_t ClassDescriptor_565 = 0x8A69040;
     inline constexpr uintptr_t ClassDescriptor_566 = 0x8A69330;
     inline constexpr uintptr_t ClassDescriptor_567 = 0x8A69660;
     inline constexpr uintptr_t ClassDescriptor_568 = 0x8A69730;
     inline constexpr uintptr_t ClassDescriptor_569 = 0x8A69B40;
     inline constexpr uintptr_t ClassDescriptor_57 = 0x8937AD0;
     inline constexpr uintptr_t ClassDescriptor_570 = 0x8A6A020;
     inline constexpr uintptr_t ClassDescriptor_571 = 0x8A6AEE0;
     inline constexpr uintptr_t ClassDescriptor_572 = 0x8A6BE60;
     inline constexpr uintptr_t ClassDescriptor_573 = 0x8A6C420;
     inline constexpr uintptr_t ClassDescriptor_574 = 0x8A6CF80;
     inline constexpr uintptr_t ClassDescriptor_575 = 0x8A6D0E0;
     inline constexpr uintptr_t ClassDescriptor_576 = 0x8A6D5C0;
     inline constexpr uintptr_t ClassDescriptor_577 = 0x8A6E2D0;
     inline constexpr uintptr_t ClassDescriptor_578 = 0x8A6E6F0;
     inline constexpr uintptr_t ClassDescriptor_579 = 0x8A6F0B0;
     inline constexpr uintptr_t ClassDescriptor_58 = 0x8937FC0;
     inline constexpr uintptr_t ClassDescriptor_580 = 0x8A700A0;
     inline constexpr uintptr_t ClassDescriptor_581 = 0x8A703F0;
     inline constexpr uintptr_t ClassDescriptor_582 = 0x8A70930;
     inline constexpr uintptr_t ClassDescriptor_583 = 0x8A70A10;
     inline constexpr uintptr_t ClassDescriptor_584 = 0x8A746E0;
     inline constexpr uintptr_t ClassDescriptor_585 = 0x8A74CD0;
     inline constexpr uintptr_t ClassDescriptor_586 = 0x8A77730;
     inline constexpr uintptr_t ClassDescriptor_587 = 0x8A78350;
     inline constexpr uintptr_t ClassDescriptor_588 = 0x8A7AD10;
     inline constexpr uintptr_t ClassDescriptor_589 = 0x8A7D500;
     inline constexpr uintptr_t ClassDescriptor_59 = 0x8938660;
     inline constexpr uintptr_t ClassDescriptor_590 = 0x8A7F680;
     inline constexpr uintptr_t ClassDescriptor_591 = 0x8A801F0;
     inline constexpr uintptr_t ClassDescriptor_592 = 0x8A80930;
     inline constexpr uintptr_t ClassDescriptor_593 = 0x8A81360;
     inline constexpr uintptr_t ClassDescriptor_594 = 0x8A819D0;
     inline constexpr uintptr_t ClassDescriptor_595 = 0x8A81BF0;
     inline constexpr uintptr_t ClassDescriptor_596 = 0x8A82370;
     inline constexpr uintptr_t ClassDescriptor_597 = 0x8A824F0;
     inline constexpr uintptr_t ClassDescriptor_598 = 0x8A82810;
     inline constexpr uintptr_t ClassDescriptor_599 = 0x8A832A0;
     inline constexpr uintptr_t ClassDescriptor_6 = 0x8915A00;
     inline constexpr uintptr_t ClassDescriptor_60 = 0x89389C0;
     inline constexpr uintptr_t ClassDescriptor_600 = 0x8A835B0;
     inline constexpr uintptr_t ClassDescriptor_601 = 0x8A83DD0;
     inline constexpr uintptr_t ClassDescriptor_602 = 0x8A85F40;
     inline constexpr uintptr_t ClassDescriptor_603 = 0x8A861C0;
     inline constexpr uintptr_t ClassDescriptor_604 = 0x8A86780;
     inline constexpr uintptr_t ClassDescriptor_605 = 0x8A87140;
     inline constexpr uintptr_t ClassDescriptor_606 = 0x8A87200;
     inline constexpr uintptr_t ClassDescriptor_607 = 0x8A87370;
     inline constexpr uintptr_t ClassDescriptor_608 = 0x8A88510;
     inline constexpr uintptr_t ClassDescriptor_609 = 0x8A88760;
     inline constexpr uintptr_t ClassDescriptor_61 = 0x893A1E0;
     inline constexpr uintptr_t ClassDescriptor_610 = 0x8A88AB0;
     inline constexpr uintptr_t ClassDescriptor_611 = 0x8A88B70;
     inline constexpr uintptr_t ClassDescriptor_612 = 0x8A88EA0;
     inline constexpr uintptr_t ClassDescriptor_613 = 0x8A89220;
     inline constexpr uintptr_t ClassDescriptor_614 = 0x8A8A1C0;
     inline constexpr uintptr_t ClassDescriptor_615 = 0x8A90560;
     inline constexpr uintptr_t ClassDescriptor_616 = 0x8A90630;
     inline constexpr uintptr_t ClassDescriptor_617 = 0x8A90F30;
     inline constexpr uintptr_t ClassDescriptor_618 = 0x8A91270;
     inline constexpr uintptr_t ClassDescriptor_619 = 0x8A91680;
     inline constexpr uintptr_t ClassDescriptor_62 = 0x893A5F0;
     inline constexpr uintptr_t ClassDescriptor_620 = 0x8A91F60;
     inline constexpr uintptr_t ClassDescriptor_621 = 0x8A931B0;
     inline constexpr uintptr_t ClassDescriptor_622 = 0x8A94930;
     inline constexpr uintptr_t ClassDescriptor_623 = 0x8A949F0;
     inline constexpr uintptr_t ClassDescriptor_624 = 0x8A94D00;
     inline constexpr uintptr_t ClassDescriptor_625 = 0x8A95010;
     inline constexpr uintptr_t ClassDescriptor_626 = 0x8A95CE0;
     inline constexpr uintptr_t ClassDescriptor_627 = 0x8A96820;
     inline constexpr uintptr_t ClassDescriptor_628 = 0x8A969F0;
     inline constexpr uintptr_t ClassDescriptor_629 = 0x8A98880;
     inline constexpr uintptr_t ClassDescriptor_63 = 0x893A940;
     inline constexpr uintptr_t ClassDescriptor_630 = 0x8A98B10;
     inline constexpr uintptr_t ClassDescriptor_631 = 0x8A9A700;
     inline constexpr uintptr_t ClassDescriptor_632 = 0x8A9AB90;
     inline constexpr uintptr_t ClassDescriptor_633 = 0x8A9AE90;
     inline constexpr uintptr_t ClassDescriptor_634 = 0x8A9B100;
     inline constexpr uintptr_t ClassDescriptor_635 = 0x8A9B440;
     inline constexpr uintptr_t ClassDescriptor_636 = 0x8A9B920;
     inline constexpr uintptr_t ClassDescriptor_637 = 0x8A9BC30;
     inline constexpr uintptr_t ClassDescriptor_638 = 0x8A9BEA0;
     inline constexpr uintptr_t ClassDescriptor_639 = 0x8A9C110;
     inline constexpr uintptr_t ClassDescriptor_64 = 0x893AC00;
     inline constexpr uintptr_t ClassDescriptor_640 = 0x8A9C510;
     inline constexpr uintptr_t ClassDescriptor_641 = 0x8A9C6A0;
     inline constexpr uintptr_t ClassDescriptor_642 = 0x8A9D4D0;
     inline constexpr uintptr_t ClassDescriptor_643 = 0x8A9D5A0;
     inline constexpr uintptr_t ClassDescriptor_644 = 0x8A9D810;
     inline constexpr uintptr_t ClassDescriptor_645 = 0x8A9DB10;
     inline constexpr uintptr_t ClassDescriptor_646 = 0x8A9E740;
     inline constexpr uintptr_t ClassDescriptor_647 = 0x8D45D00;
     inline constexpr uintptr_t ClassDescriptor_648 = 0x8D460D0;
     inline constexpr uintptr_t ClassDescriptor_649 = 0x8D461A0;
     inline constexpr uintptr_t ClassDescriptor_65 = 0x893B290;
     inline constexpr uintptr_t ClassDescriptor_650 = 0x8D46340;
     inline constexpr uintptr_t ClassDescriptor_651 = 0x8D465D0;
     inline constexpr uintptr_t ClassDescriptor_652 = 0x8D47840;
     inline constexpr uintptr_t ClassDescriptor_653 = 0x8D48C40;
     inline constexpr uintptr_t ClassDescriptor_654 = 0x8D48D10;
     inline constexpr uintptr_t ClassDescriptor_655 = 0x8D48E50;
     inline constexpr uintptr_t ClassDescriptor_656 = 0x8D49200;
     inline constexpr uintptr_t ClassDescriptor_657 = 0x8D492C0;
     inline constexpr uintptr_t ClassDescriptor_658 = 0x8D49360;
     inline constexpr uintptr_t ClassDescriptor_659 = 0x8D49540;
     inline constexpr uintptr_t ClassDescriptor_66 = 0x893CB60;
     inline constexpr uintptr_t ClassDescriptor_660 = 0x966F3F0;
     inline constexpr uintptr_t ClassDescriptor_661 = 0x9671F70;
     inline constexpr uintptr_t ClassDescriptor_662 = 0x9672400;
     inline constexpr uintptr_t ClassDescriptor_663 = 0x96727B0;
     inline constexpr uintptr_t ClassDescriptor_664 = 0x9672D00;
     inline constexpr uintptr_t ClassDescriptor_665 = 0x9672EC0;
     inline constexpr uintptr_t ClassDescriptor_666 = 0x9673050;
     inline constexpr uintptr_t ClassDescriptor_667 = 0x96732A0;
     inline constexpr uintptr_t ClassDescriptor_668 = 0x9673430;
     inline constexpr uintptr_t ClassDescriptor_669 = 0x96737F0;
     inline constexpr uintptr_t ClassDescriptor_67 = 0x893CEC0;
     inline constexpr uintptr_t ClassDescriptor_670 = 0x9673A40;
     inline constexpr uintptr_t ClassDescriptor_671 = 0x9673E30;
     inline constexpr uintptr_t ClassDescriptor_672 = 0x9674BE0;
     inline constexpr uintptr_t ClassDescriptor_673 = 0x96755D0;
     inline constexpr uintptr_t ClassDescriptor_674 = 0x9676120;
     inline constexpr uintptr_t ClassDescriptor_675 = 0x9687110;
     inline constexpr uintptr_t ClassDescriptor_676 = 0x9687400;
     inline constexpr uintptr_t ClassDescriptor_677 = 0x96D7900;
     inline constexpr uintptr_t ClassDescriptor_678 = 0x96D9010;
     inline constexpr uintptr_t ClassDescriptor_679 = 0x96D9280;
     inline constexpr uintptr_t ClassDescriptor_68 = 0x893D130;
     inline constexpr uintptr_t ClassDescriptor_680 = 0x96D9940;
     inline constexpr uintptr_t ClassDescriptor_681 = 0x96D9FB0;
     inline constexpr uintptr_t ClassDescriptor_682 = 0x96DA150;
     inline constexpr uintptr_t ClassDescriptor_683 = 0x96DA2D0;
     inline constexpr uintptr_t ClassDescriptor_684 = 0x96DA4F0;
     inline constexpr uintptr_t ClassDescriptor_685 = 0x99C3E40;
     inline constexpr uintptr_t ClassDescriptor_686 = 0x99C49C0;
     inline constexpr uintptr_t ClassDescriptor_687 = 0x99C52B8;
     inline constexpr uintptr_t ClassDescriptor_688 = 0x99C5458;
     inline constexpr uintptr_t ClassDescriptor_689 = 0x99C5478;
     inline constexpr uintptr_t ClassDescriptor_69 = 0x893EB40;
     inline constexpr uintptr_t ClassDescriptor_690 = 0x99C5598;
     inline constexpr uintptr_t ClassDescriptor_691 = 0x99C5970;
     inline constexpr uintptr_t ClassDescriptor_692 = 0x99C5980;
     inline constexpr uintptr_t ClassDescriptor_693 = 0x99C5990;
     inline constexpr uintptr_t ClassDescriptor_694 = 0x99C59A0;
     inline constexpr uintptr_t ClassDescriptor_695 = 0x99C5C38;
     inline constexpr uintptr_t ClassDescriptor_696 = 0x99C5C78;
     inline constexpr uintptr_t ClassDescriptor_697 = 0x99C6410;
     inline constexpr uintptr_t ClassDescriptor_698 = 0x99C69D0;
     inline constexpr uintptr_t ClassDescriptor_699 = 0x99C6DE8;
     inline constexpr uintptr_t ClassDescriptor_7 = 0x8916150;
     inline constexpr uintptr_t ClassDescriptor_70 = 0x89416A0;
     inline constexpr uintptr_t ClassDescriptor_700 = 0x99C6DF8;
     inline constexpr uintptr_t ClassDescriptor_701 = 0x99C6EB0;
     inline constexpr uintptr_t ClassDescriptor_702 = 0x99C8468;
     inline constexpr uintptr_t ClassDescriptor_703 = 0x99C90E8;
     inline constexpr uintptr_t ClassDescriptor_704 = 0x99C90F8;
     inline constexpr uintptr_t ClassDescriptor_705 = 0x99C91C8;
     inline constexpr uintptr_t ClassDescriptor_706 = 0x99C9868;
     inline constexpr uintptr_t ClassDescriptor_707 = 0x99C9920;
     inline constexpr uintptr_t ClassDescriptor_708 = 0x99C99F0;
     inline constexpr uintptr_t ClassDescriptor_709 = 0x99C9AD8;
     inline constexpr uintptr_t ClassDescriptor_71 = 0x8942080;
     inline constexpr uintptr_t ClassDescriptor_710 = 0x99C9DA0;
     inline constexpr uintptr_t ClassDescriptor_711 = 0x99C9DA8;
     inline constexpr uintptr_t ClassDescriptor_712 = 0x99C9DB8;
     inline constexpr uintptr_t ClassDescriptor_713 = 0x99CA348;
     inline constexpr uintptr_t ClassDescriptor_714 = 0x99CA398;
     inline constexpr uintptr_t ClassDescriptor_715 = 0x99CBAF0;
     inline constexpr uintptr_t ClassDescriptor_716 = 0x99CCDD8;
     inline constexpr uintptr_t ClassDescriptor_717 = 0x99CD2A8;
     inline constexpr uintptr_t ClassDescriptor_718 = 0x99CD2B8;
     inline constexpr uintptr_t ClassDescriptor_719 = 0x99CD2D0;
     inline constexpr uintptr_t ClassDescriptor_72 = 0x8942300;
     inline constexpr uintptr_t ClassDescriptor_720 = 0x99CD2E8;
     inline constexpr uintptr_t ClassDescriptor_721 = 0x99CD2F0;
     inline constexpr uintptr_t ClassDescriptor_722 = 0x99CD308;
     inline constexpr uintptr_t ClassDescriptor_723 = 0x99CD318;
     inline constexpr uintptr_t ClassDescriptor_724 = 0x99CD378;
     inline constexpr uintptr_t ClassDescriptor_725 = 0x99CD510;
     inline constexpr uintptr_t ClassDescriptor_726 = 0x99CD5B8;
     inline constexpr uintptr_t ClassDescriptor_727 = 0x99CD5D0;
     inline constexpr uintptr_t ClassDescriptor_728 = 0x99CD5E0;
     inline constexpr uintptr_t ClassDescriptor_729 = 0x99CDC40;
     inline constexpr uintptr_t ClassDescriptor_73 = 0x8942DB0;
     inline constexpr uintptr_t ClassDescriptor_730 = 0x99CF430;
     inline constexpr uintptr_t ClassDescriptor_731 = 0x99CF460;
     inline constexpr uintptr_t ClassDescriptor_732 = 0x99CF498;
     inline constexpr uintptr_t ClassDescriptor_733 = 0x99CF4B8;
     inline constexpr uintptr_t ClassDescriptor_734 = 0x99CF4C0;
     inline constexpr uintptr_t ClassDescriptor_735 = 0x99CFB38;
     inline constexpr uintptr_t ClassDescriptor_736 = 0x99CFC30;
     inline constexpr uintptr_t ClassDescriptor_737 = 0x99CFC40;
     inline constexpr uintptr_t ClassDescriptor_738 = 0x99CFC60;
     inline constexpr uintptr_t ClassDescriptor_739 = 0x99CFCB0;
     inline constexpr uintptr_t ClassDescriptor_74 = 0x8943D70;
     inline constexpr uintptr_t ClassDescriptor_740 = 0x99D02D8;
     inline constexpr uintptr_t ClassDescriptor_741 = 0x99D03F0;
     inline constexpr uintptr_t ClassDescriptor_742 = 0x99D06C8;
     inline constexpr uintptr_t ClassDescriptor_743 = 0x99D0948;
     inline constexpr uintptr_t ClassDescriptor_744 = 0x99D0AD8;
     inline constexpr uintptr_t ClassDescriptor_745 = 0x99D0B10;
     inline constexpr uintptr_t ClassDescriptor_746 = 0x99D0D20;
     inline constexpr uintptr_t ClassDescriptor_747 = 0x99D1030;
     inline constexpr uintptr_t ClassDescriptor_748 = 0x99D1040;
     inline constexpr uintptr_t ClassDescriptor_749 = 0x99D1048;
     inline constexpr uintptr_t ClassDescriptor_75 = 0x89457E0;
     inline constexpr uintptr_t ClassDescriptor_750 = 0x99D1058;
     inline constexpr uintptr_t ClassDescriptor_751 = 0x99D15A8;
     inline constexpr uintptr_t ClassDescriptor_752 = 0x99D1618;
     inline constexpr uintptr_t ClassDescriptor_753 = 0x99D1920;
     inline constexpr uintptr_t ClassDescriptor_754 = 0x99D1BA8;
     inline constexpr uintptr_t ClassDescriptor_755 = 0x99D2130;
     inline constexpr uintptr_t ClassDescriptor_756 = 0x99D2138;
     inline constexpr uintptr_t ClassDescriptor_757 = 0x99D2148;
     inline constexpr uintptr_t ClassDescriptor_758 = 0x99D2158;
     inline constexpr uintptr_t ClassDescriptor_759 = 0x99D2258;
     inline constexpr uintptr_t ClassDescriptor_76 = 0x8945DC0;
     inline constexpr uintptr_t ClassDescriptor_760 = 0x99D2278;
     inline constexpr uintptr_t ClassDescriptor_761 = 0x99D22A0;
     inline constexpr uintptr_t ClassDescriptor_762 = 0x99D25A0;
     inline constexpr uintptr_t ClassDescriptor_763 = 0x99D2670;
     inline constexpr uintptr_t ClassDescriptor_764 = 0x99D27F0;
     inline constexpr uintptr_t ClassDescriptor_765 = 0x99D2800;
     inline constexpr uintptr_t ClassDescriptor_766 = 0x99D2818;
     inline constexpr uintptr_t ClassDescriptor_767 = 0x99D2828;
     inline constexpr uintptr_t ClassDescriptor_768 = 0x99D29C0;
     inline constexpr uintptr_t ClassDescriptor_769 = 0x99D2B48;
     inline constexpr uintptr_t ClassDescriptor_77 = 0x89463A0;
     inline constexpr uintptr_t ClassDescriptor_770 = 0x99D2B68;
     inline constexpr uintptr_t ClassDescriptor_771 = 0x99D2FB8;
     inline constexpr uintptr_t ClassDescriptor_772 = 0x99D2FD8;
     inline constexpr uintptr_t ClassDescriptor_773 = 0x99D37B8;
     inline constexpr uintptr_t ClassDescriptor_774 = 0x99D3BC8;
     inline constexpr uintptr_t ClassDescriptor_775 = 0x99D3BE8;
     inline constexpr uintptr_t ClassDescriptor_776 = 0x99D3CB0;
     inline constexpr uintptr_t ClassDescriptor_777 = 0x99D3D80;
     inline constexpr uintptr_t ClassDescriptor_778 = 0x99D40B0;
     inline constexpr uintptr_t ClassDescriptor_779 = 0x99D4510;
     inline constexpr uintptr_t ClassDescriptor_78 = 0x8946EE0;
     inline constexpr uintptr_t ClassDescriptor_780 = 0x99D4530;
     inline constexpr uintptr_t ClassDescriptor_781 = 0x99D4550;
     inline constexpr uintptr_t ClassDescriptor_782 = 0x99D4570;
     inline constexpr uintptr_t ClassDescriptor_783 = 0x99D4A70;
     inline constexpr uintptr_t ClassDescriptor_784 = 0x99D7F80;
     inline constexpr uintptr_t ClassDescriptor_785 = 0x99D8128;
     inline constexpr uintptr_t ClassDescriptor_786 = 0x99D8330;
     inline constexpr uintptr_t ClassDescriptor_787 = 0x99D8528;
     inline constexpr uintptr_t ClassDescriptor_788 = 0x99D86A8;
     inline constexpr uintptr_t ClassDescriptor_789 = 0x99D86B8;
     inline constexpr uintptr_t ClassDescriptor_79 = 0x8948240;
     inline constexpr uintptr_t ClassDescriptor_790 = 0x99D86D0;
     inline constexpr uintptr_t ClassDescriptor_791 = 0x99D8730;
     inline constexpr uintptr_t ClassDescriptor_792 = 0x99D8740;
     inline constexpr uintptr_t ClassDescriptor_793 = 0x99D8748;
     inline constexpr uintptr_t ClassDescriptor_794 = 0x99D8760;
     inline constexpr uintptr_t ClassDescriptor_795 = 0x99D8B10;
     inline constexpr uintptr_t ClassDescriptor_796 = 0x99D8B48;
     inline constexpr uintptr_t ClassDescriptor_797 = 0x99D8B58;
     inline constexpr uintptr_t ClassDescriptor_798 = 0x99D8B70;
     inline constexpr uintptr_t ClassDescriptor_799 = 0x99D8C58;
     inline constexpr uintptr_t ClassDescriptor_8 = 0x8916550;
     inline constexpr uintptr_t ClassDescriptor_80 = 0x894AF10;
     inline constexpr uintptr_t ClassDescriptor_800 = 0x99D90A8;
     inline constexpr uintptr_t ClassDescriptor_801 = 0x99D90B8;
     inline constexpr uintptr_t ClassDescriptor_802 = 0x99D9160;
     inline constexpr uintptr_t ClassDescriptor_803 = 0x99D9A30;
     inline constexpr uintptr_t ClassDescriptor_804 = 0x99D9A88;
     inline constexpr uintptr_t ClassDescriptor_805 = 0x99D9B80;
     inline constexpr uintptr_t ClassDescriptor_806 = 0x99DA3B8;
     inline constexpr uintptr_t ClassDescriptor_807 = 0x99DA5F8;
     inline constexpr uintptr_t ClassDescriptor_808 = 0x99DAAD0;
     inline constexpr uintptr_t ClassDescriptor_809 = 0x99DABC0;
     inline constexpr uintptr_t ClassDescriptor_81 = 0x894B230;
     inline constexpr uintptr_t ClassDescriptor_810 = 0x99DAC90;
     inline constexpr uintptr_t ClassDescriptor_811 = 0x99DACA0;
     inline constexpr uintptr_t ClassDescriptor_812 = 0x99DAD78;
     inline constexpr uintptr_t ClassDescriptor_813 = 0x99DAF48;
     inline constexpr uintptr_t ClassDescriptor_814 = 0x99DAF60;
     inline constexpr uintptr_t ClassDescriptor_815 = 0x99DAF68;
     inline constexpr uintptr_t ClassDescriptor_816 = 0x99DAF78;
     inline constexpr uintptr_t ClassDescriptor_817 = 0x99DB180;
     inline constexpr uintptr_t ClassDescriptor_818 = 0x99DB1B0;
     inline constexpr uintptr_t ClassDescriptor_819 = 0x99DB598;
     inline constexpr uintptr_t ClassDescriptor_82 = 0x894B800;
     inline constexpr uintptr_t ClassDescriptor_820 = 0x99DB6B0;
     inline constexpr uintptr_t ClassDescriptor_821 = 0x99DB6B8;
     inline constexpr uintptr_t ClassDescriptor_822 = 0x99DB738;
     inline constexpr uintptr_t ClassDescriptor_823 = 0x99DBCD0;
     inline constexpr uintptr_t ClassDescriptor_824 = 0x99DBD00;
     inline constexpr uintptr_t ClassDescriptor_825 = 0x99DBD18;
     inline constexpr uintptr_t ClassDescriptor_826 = 0x99DBEA8;
     inline constexpr uintptr_t ClassDescriptor_827 = 0x99DBFB0;
     inline constexpr uintptr_t ClassDescriptor_828 = 0x99DBFD0;
     inline constexpr uintptr_t ClassDescriptor_829 = 0x99DD7B0;
     inline constexpr uintptr_t ClassDescriptor_83 = 0x894C200;
     inline constexpr uintptr_t ClassDescriptor_830 = 0x99DDE90;
     inline constexpr uintptr_t ClassDescriptor_831 = 0x99DDEC0;
     inline constexpr uintptr_t ClassDescriptor_832 = 0x99DDFC0;
     inline constexpr uintptr_t ClassDescriptor_833 = 0x99DDFD0;
     inline constexpr uintptr_t ClassDescriptor_834 = 0x99DE0B8;
     inline constexpr uintptr_t ClassDescriptor_835 = 0x99DEB50;
     inline constexpr uintptr_t ClassDescriptor_836 = 0x99DF258;
     inline constexpr uintptr_t ClassDescriptor_837 = 0x99DF278;
     inline constexpr uintptr_t ClassDescriptor_838 = 0x99E10F8;
     inline constexpr uintptr_t ClassDescriptor_839 = 0x99E2C48;
     inline constexpr uintptr_t ClassDescriptor_84 = 0x894CE50;
     inline constexpr uintptr_t ClassDescriptor_840 = 0x99E4910;
     inline constexpr uintptr_t ClassDescriptor_841 = 0x99E4AF0;
     inline constexpr uintptr_t ClassDescriptor_842 = 0x99E4B10;
     inline constexpr uintptr_t ClassDescriptor_843 = 0x99E4B28;
     inline constexpr uintptr_t ClassDescriptor_844 = 0x99E6A88;
     inline constexpr uintptr_t ClassDescriptor_845 = 0x9A92138;
     inline constexpr uintptr_t ClassDescriptor_85 = 0x894DE00;
     inline constexpr uintptr_t ClassDescriptor_86 = 0x8955230;
     inline constexpr uintptr_t ClassDescriptor_87 = 0x89586B0;
     inline constexpr uintptr_t ClassDescriptor_88 = 0x8959650;
     inline constexpr uintptr_t ClassDescriptor_89 = 0x8959990;
     inline constexpr uintptr_t ClassDescriptor_9 = 0x89167E0;
     inline constexpr uintptr_t ClassDescriptor_90 = 0x895A850;
     inline constexpr uintptr_t ClassDescriptor_91 = 0x895A940;
     inline constexpr uintptr_t ClassDescriptor_92 = 0x895ADE0;
     inline constexpr uintptr_t ClassDescriptor_93 = 0x895E5A0;
     inline constexpr uintptr_t ClassDescriptor_94 = 0x895E810;
     inline constexpr uintptr_t ClassDescriptor_95 = 0x895F790;
     inline constexpr uintptr_t ClassDescriptor_96 = 0x895F930;
     inline constexpr uintptr_t ClassDescriptor_97 = 0x895FAD0;
     inline constexpr uintptr_t ClassDescriptor_98 = 0x895FBA0;
     inline constexpr uintptr_t ClassDescriptor_99 = 0x8960370;
     inline constexpr uintptr_t ClientAnimatorThrottlingMode_ = 0x898F790;
     inline constexpr uintptr_t ClientBackgrounded = 0x85A9690;
     inline constexpr uintptr_t ClientCaptureMetadata = 0x85596A0;
     inline constexpr uintptr_t ClientCaptureMetadata_ClientUiState = 0x8559948;
     inline constexpr uintptr_t ClientCaptureMetadata_Rm3CadenceExperiment = 0x8559830;
     inline constexpr uintptr_t ClientEnvelope = 0x85B3A30;
     inline constexpr uintptr_t ClientEnvelope_V1 = 0x85B3BF8;
     inline constexpr uintptr_t ClientForegrounded = 0x85A88B8;
     inline constexpr uintptr_t ClientHello = 0x85B3D60;
     inline constexpr uintptr_t ClientHint = 0x859F690;
     inline constexpr uintptr_t ClientInfo = 0x85B1928;
     inline constexpr uintptr_t ClientLatency = 0x859F6F8;
     inline constexpr uintptr_t ClientMediaConfigs = 0x85B2EE8;
     inline constexpr uintptr_t ClientMidMap = 0x85B2D48;
     inline constexpr uintptr_t ClientQoSImplWindows = 0x8605290;
     inline constexpr uintptr_t ClientSessionTracker_ = 0x8AA8F78;
     inline constexpr uintptr_t ClientSessionTracker__10 = 0x8AA91F8;
     inline constexpr uintptr_t ClientSessionTracker__100 = 0x8AA9ED8;
     inline constexpr uintptr_t ClientSessionTracker__101 = 0x8AA9EF8;
     inline constexpr uintptr_t ClientSessionTracker__102 = 0x8AA9F48;
     inline constexpr uintptr_t ClientSessionTracker__103 = 0x8AA9F58;
     inline constexpr uintptr_t ClientSessionTracker__104 = 0x8AA9F68;
     inline constexpr uintptr_t ClientSessionTracker__105 = 0x8AA9F78;
     inline constexpr uintptr_t ClientSessionTracker__106 = 0x8AA9FA8;
     inline constexpr uintptr_t ClientSessionTracker__107 = 0x8AA9FB8;
     inline constexpr uintptr_t ClientSessionTracker__108 = 0x8AAA098;
     inline constexpr uintptr_t ClientSessionTracker__109 = 0x8AAA0D8;
     inline constexpr uintptr_t ClientSessionTracker__11 = 0x8AA9208;
     inline constexpr uintptr_t ClientSessionTracker__110 = 0x8AAA0E8;
     inline constexpr uintptr_t ClientSessionTracker__111 = 0x8D44438;
     inline constexpr uintptr_t ClientSessionTracker__112 = 0x8D44448;
     inline constexpr uintptr_t ClientSessionTracker__113 = 0x8D44478;
     inline constexpr uintptr_t ClientSessionTracker__114 = 0x8D44488;
     inline constexpr uintptr_t ClientSessionTracker__115 = 0x8D44498;
     inline constexpr uintptr_t ClientSessionTracker__116 = 0x8D444A8;
     inline constexpr uintptr_t ClientSessionTracker__117 = 0x8D444B8;
     inline constexpr uintptr_t ClientSessionTracker__118 = 0x8D444C8;
     inline constexpr uintptr_t ClientSessionTracker__12 = 0x8AA9218;
     inline constexpr uintptr_t ClientSessionTracker__13 = 0x8AA9228;
     inline constexpr uintptr_t ClientSessionTracker__14 = 0x8AA9238;
     inline constexpr uintptr_t ClientSessionTracker__15 = 0x8AA9248;
     inline constexpr uintptr_t ClientSessionTracker__16 = 0x8AA9258;
     inline constexpr uintptr_t ClientSessionTracker__17 = 0x8AA9268;
     inline constexpr uintptr_t ClientSessionTracker__18 = 0x8AA9278;
     inline constexpr uintptr_t ClientSessionTracker__19 = 0x8AA9288;
     inline constexpr uintptr_t ClientSessionTracker__2 = 0x8AA90F8;
     inline constexpr uintptr_t ClientSessionTracker__20 = 0x8AA9298;
     inline constexpr uintptr_t ClientSessionTracker__21 = 0x8AA92A8;
     inline constexpr uintptr_t ClientSessionTracker__22 = 0x8AA92B8;
     inline constexpr uintptr_t ClientSessionTracker__23 = 0x8AA9358;
     inline constexpr uintptr_t ClientSessionTracker__24 = 0x8AA9368;
     inline constexpr uintptr_t ClientSessionTracker__25 = 0x8AA93B8;
     inline constexpr uintptr_t ClientSessionTracker__26 = 0x8AA93E8;
     inline constexpr uintptr_t ClientSessionTracker__27 = 0x8AA93F8;
     inline constexpr uintptr_t ClientSessionTracker__28 = 0x8AA9408;
     inline constexpr uintptr_t ClientSessionTracker__29 = 0x8AA9448;
     inline constexpr uintptr_t ClientSessionTracker__3 = 0x8AA9108;
     inline constexpr uintptr_t ClientSessionTracker__30 = 0x8AA9468;
     inline constexpr uintptr_t ClientSessionTracker__31 = 0x8AA9478;
     inline constexpr uintptr_t ClientSessionTracker__32 = 0x8AA9528;
     inline constexpr uintptr_t ClientSessionTracker__33 = 0x8AA9538;
     inline constexpr uintptr_t ClientSessionTracker__34 = 0x8AA9548;
     inline constexpr uintptr_t ClientSessionTracker__35 = 0x8AA9558;
     inline constexpr uintptr_t ClientSessionTracker__36 = 0x8AA9568;
     inline constexpr uintptr_t ClientSessionTracker__37 = 0x8AA95A8;
     inline constexpr uintptr_t ClientSessionTracker__38 = 0x8AA95D8;
     inline constexpr uintptr_t ClientSessionTracker__39 = 0x8AA95E8;
     inline constexpr uintptr_t ClientSessionTracker__4 = 0x8AA9118;
     inline constexpr uintptr_t ClientSessionTracker__40 = 0x8AA9648;
     inline constexpr uintptr_t ClientSessionTracker__41 = 0x8AA9658;
     inline constexpr uintptr_t ClientSessionTracker__42 = 0x8AA9678;
     inline constexpr uintptr_t ClientSessionTracker__43 = 0x8AA9868;
     inline constexpr uintptr_t ClientSessionTracker__44 = 0x8AA9878;
     inline constexpr uintptr_t ClientSessionTracker__45 = 0x8AA9888;
     inline constexpr uintptr_t ClientSessionTracker__46 = 0x8AA9898;
     inline constexpr uintptr_t ClientSessionTracker__47 = 0x8AA98D8;
     inline constexpr uintptr_t ClientSessionTracker__48 = 0x8AA98E8;
     inline constexpr uintptr_t ClientSessionTracker__49 = 0x8AA98F8;
     inline constexpr uintptr_t ClientSessionTracker__5 = 0x8AA9128;
     inline constexpr uintptr_t ClientSessionTracker__50 = 0x8AA9938;
     inline constexpr uintptr_t ClientSessionTracker__51 = 0x8AA9948;
     inline constexpr uintptr_t ClientSessionTracker__52 = 0x8AA9968;
     inline constexpr uintptr_t ClientSessionTracker__53 = 0x8AA9978;
     inline constexpr uintptr_t ClientSessionTracker__54 = 0x8AA99D8;
     inline constexpr uintptr_t ClientSessionTracker__55 = 0x8AA99E8;
     inline constexpr uintptr_t ClientSessionTracker__56 = 0x8AA9A08;
     inline constexpr uintptr_t ClientSessionTracker__57 = 0x8AA9A18;
     inline constexpr uintptr_t ClientSessionTracker__58 = 0x8AA9B38;
     inline constexpr uintptr_t ClientSessionTracker__59 = 0x8AA9C38;
     inline constexpr uintptr_t ClientSessionTracker__6 = 0x8AA9158;
     inline constexpr uintptr_t ClientSessionTracker__60 = 0x8AA9CC8;
     inline constexpr uintptr_t ClientSessionTracker__61 = 0x8AA9E08;
     inline constexpr uintptr_t ClientSessionTracker__62 = 0x8AA9E18;
     inline constexpr uintptr_t ClientSessionTracker__63 = 0x8AA9E28;
     inline constexpr uintptr_t ClientSessionTracker__64 = 0x8AA9E58;
     inline constexpr uintptr_t ClientSessionTracker__65 = 0x8AA9E68;
     inline constexpr uintptr_t ClientSessionTracker__66 = 0x8AA9E78;
     inline constexpr uintptr_t ClientSessionTracker__67 = 0x8AA9EB8;
     inline constexpr uintptr_t ClientSessionTracker__68 = 0x8AA9EE8;
     inline constexpr uintptr_t ClientSessionTracker__69 = 0x8AA9F08;
     inline constexpr uintptr_t ClientSessionTracker__7 = 0x8AA9168;
     inline constexpr uintptr_t ClientSessionTracker__70 = 0x8AA9F28;
     inline constexpr uintptr_t ClientSessionTracker__71 = 0x8AA9F38;
     inline constexpr uintptr_t ClientSessionTracker__72 = 0x8AA9F98;
     inline constexpr uintptr_t ClientSessionTracker__73 = 0x8AA9FC8;
     inline constexpr uintptr_t ClientSessionTracker__74 = 0x8AA9FD8;
     inline constexpr uintptr_t ClientSessionTracker__75 = 0x8AAA0F8;
     inline constexpr uintptr_t ClientSessionTracker__76 = 0x8AA9C98;
     inline constexpr uintptr_t ClientSessionTracker__77 = 0x8AA9CA8;
     inline constexpr uintptr_t ClientSessionTracker__78 = 0x8AA9CD8;
     inline constexpr uintptr_t ClientSessionTracker__79 = 0x8AA9CE8;
     inline constexpr uintptr_t ClientSessionTracker__8 = 0x8AA9178;
     inline constexpr uintptr_t ClientSessionTracker__80 = 0x8AA9CF8;
     inline constexpr uintptr_t ClientSessionTracker__81 = 0x8AA9D18;
     inline constexpr uintptr_t ClientSessionTracker__82 = 0x8AA9D28;
     inline constexpr uintptr_t ClientSessionTracker__83 = 0x8AA9D38;
     inline constexpr uintptr_t ClientSessionTracker__84 = 0x8AA9D48;
     inline constexpr uintptr_t ClientSessionTracker__85 = 0x8AA9D58;
     inline constexpr uintptr_t ClientSessionTracker__86 = 0x8AA9D68;
     inline constexpr uintptr_t ClientSessionTracker__87 = 0x8AA9D78;
     inline constexpr uintptr_t ClientSessionTracker__88 = 0x8AA9D88;
     inline constexpr uintptr_t ClientSessionTracker__89 = 0x8AA9DB8;
     inline constexpr uintptr_t ClientSessionTracker__9 = 0x8AA9188;
     inline constexpr uintptr_t ClientSessionTracker__90 = 0x8AA9DC8;
     inline constexpr uintptr_t ClientSessionTracker__91 = 0x8AA9DD8;
     inline constexpr uintptr_t ClientSessionTracker__92 = 0x8AA9DE8;
     inline constexpr uintptr_t ClientSessionTracker__93 = 0x8AA9DF8;
     inline constexpr uintptr_t ClientSessionTracker__94 = 0x8AA9E38;
     inline constexpr uintptr_t ClientSessionTracker__95 = 0x8AA9E48;
     inline constexpr uintptr_t ClientSessionTracker__96 = 0x8AA9E88;
     inline constexpr uintptr_t ClientSessionTracker__97 = 0x8AA9E98;
     inline constexpr uintptr_t ClientSessionTracker__98 = 0x8AA9EA8;
     inline constexpr uintptr_t ClientSessionTracker__99 = 0x8AA9EC8;
     inline constexpr uintptr_t Client_ = 0x9A7F7C8;
     inline constexpr uintptr_t CloseReason_ = 0x9AF53C0;
     inline constexpr uintptr_t CloudClientMessage = 0x85A8D98;
     inline constexpr uintptr_t Cluster = 0x85AF240;
     inline constexpr uintptr_t Cluster_Func = 0x85AF170;
     inline constexpr uintptr_t Cluster_Pipeline = 0x85AF0A0;
     inline constexpr uintptr_t Cluster_Signature = 0x85AF028;
     inline constexpr uintptr_t Cluster_Template = 0x85AECD0;
     inline constexpr uintptr_t CollisionFidelity_ = 0x8A05200;
     inline constexpr uintptr_t CollisionType_ = 0x8A5E9C0;
     inline constexpr uintptr_t Color3 = 0x8555538;
     inline constexpr uintptr_t CommandPermission_ = 0x9A75108;
     inline constexpr uintptr_t CompareRevisionsRequest = 0x85B0F88;
     inline constexpr uintptr_t CompareRevisionsResponse = 0x85B12B8;
     inline constexpr uintptr_t CompatibilityOptions = 0x85705C8;
     inline constexpr uintptr_t CompositeValueCurveType_ = 0x89252D0;
     inline constexpr uintptr_t CompressedColorBuffer = 0x8555850;
     inline constexpr uintptr_t CompressedDepthBuffer = 0x8555EC8;
     inline constexpr uintptr_t CompressedInstanceList = 0x8555B98;
     inline constexpr uintptr_t CompressionAlgorithm_ = 0x9A35868;
     inline constexpr uintptr_t ComputerCameraMovementMode_ = 0x899C690;
     inline constexpr uintptr_t ComputerMovementMode_ = 0x899C840;
     inline constexpr uintptr_t Config = 0x85AEED8;
     inline constexpr uintptr_t ConfigSnapshotErrorState_ = 0x89EAF80;
     inline constexpr uintptr_t ConnectBlob = 0x85B1D58;
     inline constexpr uintptr_t ConnectBlob_V1 = 0x85B1C20;
     inline constexpr uintptr_t ConnectionError_ = 0x9AFCA30;
     inline constexpr uintptr_t ConnectionState_ = 0x9A35AE0;
     inline constexpr uintptr_t ConnectivityProtocol = 0x9B63EE8;
     inline constexpr uintptr_t ConnectivityProtocol_ = 0x9B63EF0;
     inline constexpr uintptr_t ConstraintTwist = 0x9A91528;
     inline constexpr uintptr_t ContentProvider = 0x9A7FBF8;
     inline constexpr uintptr_t ContentSourceType_ = 0x9A9FDB8;
     inline constexpr uintptr_t ContextActionPriority_ = 0x9A35B50;
     inline constexpr uintptr_t ContextActionResult_ = 0x9A35BF8;
     inline constexpr uintptr_t ControlMode_ = 0x899C920;
     inline constexpr uintptr_t ControlPath_ = 0x9B5FAC0;
     inline constexpr uintptr_t CookieStorage = 0x9AF70A0;
     inline constexpr uintptr_t CookieStorage__ = 0x9AF70A8;
     inline constexpr uintptr_t CoordinateFrame = 0x8554A88;
     inline constexpr uintptr_t CoreGlobalBasicSettings = 0x99DED98;
     inline constexpr uintptr_t CoreGuiType_ = 0x99FB2A0;
     inline constexpr uintptr_t CppFeatures = 0x8558DC8;
     inline constexpr uintptr_t CrashReportProtocolApp = 0x8912BE0;
     inline constexpr uintptr_t CreateAssetResult_ = 0x9A35CD8;
     inline constexpr uintptr_t CreateConfigRequest = 0x85AF718;
     inline constexpr uintptr_t CreateConfigResponse = 0x85AF408;
     inline constexpr uintptr_t CreateContentResult_ = 0x9A35DC0;
     inline constexpr uintptr_t CreateEnvironmentRequest = 0x85AF8C8;
     inline constexpr uintptr_t CreateEnvironmentResponse = 0x85AFCA8;
     inline constexpr uintptr_t CreateOutfitFailure_ = 0x9A75178;
     inline constexpr uintptr_t CreateSourceRequest = 0x8573588;
     inline constexpr uintptr_t CreateSourceResponse = 0x85733A0;
     inline constexpr uintptr_t CreatorTypeFilter_ = 0x9A35EE0;
     inline constexpr uintptr_t Credentials = 0x85B1ED8;
     inline constexpr uintptr_t CurrencyType_ = 0x9A35F88;
     inline constexpr uintptr_t CursorVisibility = 0x85A95D0;
     inline constexpr uintptr_t CustomCameraMode_ = 0x899C410;
     inline constexpr uintptr_t CustomHttpPattern = 0x8573CF8;
     inline constexpr uintptr_t DataModelChangeType_ = 0x9AF3820;
     inline constexpr uintptr_t DataModelCreatorType_ = 0x8D44FA0;
     inline constexpr uintptr_t DataModelEmptySerialize = 0x8D44618;
     inline constexpr uintptr_t DataModelEmptySerialize_ = 0x8D44620;
     inline constexpr uintptr_t DataModelExtractorFileType_ = 0x9A59420;
     inline constexpr uintptr_t DataModelOptions = 0x8571B80;
     inline constexpr uintptr_t DataModelPatchManager_ = 0x9A84500;
     inline constexpr uintptr_t DataModel____int64_ = 0x8D45450;
     inline constexpr uintptr_t DataModel__int_ = 0x85B5160;
     inline constexpr uintptr_t DataStoreRequestType_ = 0x9A360D8;
     inline constexpr uintptr_t DataVolumeOptions = 0x8570E48;
     inline constexpr uintptr_t DatabaseTable = 0x8571A90;
     inline constexpr uintptr_t DebugBlockUser = 0x85A7CB8;
     inline constexpr uintptr_t DebugBreakModeType_ = 0x9A75220;
     inline constexpr uintptr_t DebugMuteUser = 0x85A7A70;
     inline constexpr uintptr_t DebugSelfMute = 0x85A8470;
     inline constexpr uintptr_t DebugSelfUnmute = 0x85A7D18;
     inline constexpr uintptr_t DebugSessionInfo = 0x85A75A8;
     inline constexpr uintptr_t DebugUnblockUser = 0x85A7548;
     inline constexpr uintptr_t DebugUnmuteUser = 0x85A7A10;
     inline constexpr uintptr_t DebuggerBreakpoint__int_ = 0x85B5CE0;
     inline constexpr uintptr_t DebuggerResumeType_ = 0x9A752D0;
     inline constexpr uintptr_t DefaultMediaPickerProtocol = 0x99C3AE0;
     inline constexpr uintptr_t DeleteConfigRequest = 0x85AF7C8;
     inline constexpr uintptr_t DeleteConfigResponse = 0x85AF878;
     inline constexpr uintptr_t DeleteEnvironmentRequest = 0x85AFFC8;
     inline constexpr uintptr_t DeleteEnvironmentResponse = 0x85B00A8;
     inline constexpr uintptr_t DeleteSourceRequest = 0x85732E8;
     inline constexpr uintptr_t DeleteSourceResponse = 0x8573168;
     inline constexpr uintptr_t DepthBuffer = 0x8555DE8;
     inline constexpr uintptr_t DepthBufferMetadata = 0x8555CD0;
     inline constexpr uintptr_t DescriptorProto = 0x8558330;
     inline constexpr uintptr_t DescriptorProto_ExtensionRange = 0x8557680;
     inline constexpr uintptr_t DescriptorProto_ReservedRange = 0x8558AB8;
     inline constexpr uintptr_t DesignFoundationsCore = 0x99E52B0;
     inline constexpr uintptr_t DesktopExternalIdentity = 0x999BB10;
     inline constexpr uintptr_t DesktopExternalIdentity_ = 0x999BB18;
     inline constexpr uintptr_t DeveloperCameraOcclusionMode_ = 0x897E740;
     inline constexpr uintptr_t DeveloperComputerCameraMovementMode_ = 0x897E820;
     inline constexpr uintptr_t DeveloperComputerMovementMode_ = 0x897E900;
     inline constexpr uintptr_t DeveloperTag_ = 0x9A366F8;
     inline constexpr uintptr_t DeveloperTouchCameraMovementMode_ = 0x897E9E0;
     inline constexpr uintptr_t DeveloperTouchMovementMode_ = 0x897EAC0;
     inline constexpr uintptr_t DeviceBattery = 0x85B42B8;
     inline constexpr uintptr_t DeviceDisplayHandler = 0x99E1BD0;
     inline constexpr uintptr_t DeviceFeatureType_ = 0x9A753B8;
     inline constexpr uintptr_t DeviceForm_ = 0x9A7EF58;
     inline constexpr uintptr_t DeviceInfo = 0x85B4018;
     inline constexpr uintptr_t DeviceLatencies = 0x85B4128;
     inline constexpr uintptr_t DeviceLatencies_Latency = 0x85B4190;
     inline constexpr uintptr_t DeviceLevelEnum_ = 0x9A36EA0;
     inline constexpr uintptr_t DeviceMemory = 0x85B4240;
     inline constexpr uintptr_t DeviceOs = 0x8559A48;
     inline constexpr uintptr_t DeviceSimulatorScalingMode_ = 0x9A75430;
     inline constexpr uintptr_t DeviceState = 0x85B3F58;
     inline constexpr uintptr_t DeviceTypeEnum_ = 0x9A36F48;
     inline constexpr uintptr_t DialogBehaviorType_ = 0x89E5F70;
     inline constexpr uintptr_t DialogPurpose_ = 0x89E6050;
     inline constexpr uintptr_t DialogTone_ = 0x89E6130;
     inline constexpr uintptr_t Diff = 0x85AEAF0;
     inline constexpr uintptr_t Diff_Operation = 0x85AE9E8;
     inline constexpr uintptr_t DigitsSide_ = 0x8922FE0;
     inline constexpr uintptr_t DiscardingDataCollector = 0x85C3628;
     inline constexpr uintptr_t Disconnect = 0x85A7748;
     inline constexpr uintptr_t DiscountType_ = 0x9A37220;
     inline constexpr uintptr_t DisplayScalingMode_ = 0x89527F0;
     inline constexpr uintptr_t DisplaySize_ = 0x89429B0;
     inline constexpr uintptr_t DistanceAttenuationMode_ = 0x8A363B0;
     inline constexpr uintptr_t DomainType_ = 0x9A37310;
     inline constexpr uintptr_t DominantAxis_ = 0x893AB60;
     inline constexpr uintptr_t DoubleConstrainedValue__double_ = 0x85B5560;
     inline constexpr uintptr_t DoubleValue = 0x8556428;
     inline constexpr uintptr_t DragDetectorDragStyle_ = 0x89E3B70;
     inline constexpr uintptr_t DragDetectorPermissionPolicy_ = 0x89E3FA0;
     inline constexpr uintptr_t DragDetectorResponseStyle_ = 0x89E3D20;
     inline constexpr uintptr_t DraggingScrollBar_ = 0x8945590;
     inline constexpr uintptr_t Duration = 0x85B3408;
     inline constexpr uintptr_t DurationLogger_ = 0x9AF2D20;
     inline constexpr uintptr_t EBAAEBVContent_ = 0x89FC988;
     inline constexpr uintptr_t EBAAEBVCoordinateFrame_ = 0x8993C08;
     inline constexpr uintptr_t EBAAEBVVector3_ = 0x8A5D1F8;
     inline constexpr uintptr_t EBAHXZP8123_ = 0x8A9D0A8;
     inline constexpr uintptr_t EBAHXZP8123__2 = 0x8A9D178;
     inline constexpr uintptr_t EBAHXZP812_ = 0x8A3AF38;
     inline constexpr uintptr_t EBAHXZP812__10 = 0x89573C8;
     inline constexpr uintptr_t EBAHXZP812__11 = 0x8957498;
     inline constexpr uintptr_t EBAHXZP812__2 = 0x898E648;
     inline constexpr uintptr_t EBAHXZP812__3 = 0x898E7F8;
     inline constexpr uintptr_t EBAHXZP812__4 = 0x89912F8;
     inline constexpr uintptr_t EBAHXZP812__5 = 0x899BDD8;
     inline constexpr uintptr_t EBAHXZP812__6 = 0x899D0F8;
     inline constexpr uintptr_t EBAHXZP812__7 = 0x899D1C8;
     inline constexpr uintptr_t EBAHXZP812__8 = 0x8957228;
     inline constexpr uintptr_t EBAHXZP812__9 = 0x89572F8;
     inline constexpr uintptr_t EBAHXZP81_ = 0x8D49688;
     inline constexpr uintptr_t EBAHXZP81__2 = 0x8D49C68;
     inline constexpr uintptr_t EBAHXZ_ = 0x89AE7B8;
     inline constexpr uintptr_t EBAHXZ__10 = 0x89AF728;
     inline constexpr uintptr_t EBAHXZ__11 = 0x89AF7F8;
     inline constexpr uintptr_t EBAHXZ__12 = 0x89AF8C8;
     inline constexpr uintptr_t EBAHXZ__2 = 0x89AEA28;
     inline constexpr uintptr_t EBAHXZ__3 = 0x89AEBC8;
     inline constexpr uintptr_t EBAHXZ__4 = 0x89AEE38;
     inline constexpr uintptr_t EBAHXZ__5 = 0x89AF318;
     inline constexpr uintptr_t EBAHXZ__6 = 0x89AF3E8;
     inline constexpr uintptr_t EBAHXZ__7 = 0x89AF4B8;
     inline constexpr uintptr_t EBAHXZ__8 = 0x89AF588;
     inline constexpr uintptr_t EBAHXZ__9 = 0x89AF658;
     inline constexpr uintptr_t EBAMXZP8123_ = 0x8A9DC68;
     inline constexpr uintptr_t EBAMXZP8123__10 = 0x8A28AB8;
     inline constexpr uintptr_t EBAMXZP8123__11 = 0x8A2F4F8;
     inline constexpr uintptr_t EBAMXZP8123__12 = 0x8A2F5C8;
     inline constexpr uintptr_t EBAMXZP8123__2 = 0x8A9DE08;
     inline constexpr uintptr_t EBAMXZP8123__3 = 0x8A26698;
     inline constexpr uintptr_t EBAMXZP8123__4 = 0x8A28508;
     inline constexpr uintptr_t EBAMXZP8123__5 = 0x8A286A8;
     inline constexpr uintptr_t EBAMXZP8123__6 = 0x8A28778;
     inline constexpr uintptr_t EBAMXZP8123__7 = 0x8A28848;
     inline constexpr uintptr_t EBAMXZP8123__8 = 0x8A28918;
     inline constexpr uintptr_t EBAMXZP8123__9 = 0x8A289E8;
     inline constexpr uintptr_t EBAMXZP812_ = 0x8A3ACC8;
     inline constexpr uintptr_t EBAMXZP812__10 = 0x89C90D8;
     inline constexpr uintptr_t EBAMXZP812__11 = 0x89C91A8;
     inline constexpr uintptr_t EBAMXZP812__12 = 0x891CD68;
     inline constexpr uintptr_t EBAMXZP812__13 = 0x891D178;
     inline constexpr uintptr_t EBAMXZP812__14 = 0x891D588;
     inline constexpr uintptr_t EBAMXZP812__15 = 0x891D998;
     inline constexpr uintptr_t EBAMXZP812__16 = 0x891DDA8;
     inline constexpr uintptr_t EBAMXZP812__17 = 0x891E1B8;
     inline constexpr uintptr_t EBAMXZP812__18 = 0x891E5C8;
     inline constexpr uintptr_t EBAMXZP812__19 = 0x891E9D8;
     inline constexpr uintptr_t EBAMXZP812__2 = 0x8A3BC58;
     inline constexpr uintptr_t EBAMXZP812__20 = 0x891EDE8;
     inline constexpr uintptr_t EBAMXZP812__21 = 0x891F208;
     inline constexpr uintptr_t EBAMXZP812__22 = 0x891F618;
     inline constexpr uintptr_t EBAMXZP812__23 = 0x8A65EA8;
     inline constexpr uintptr_t EBAMXZP812__24 = 0x8A65F78;
     inline constexpr uintptr_t EBAMXZP812__25 = 0x8A66048;
     inline constexpr uintptr_t EBAMXZP812__26 = 0x8A66118;
     inline constexpr uintptr_t EBAMXZP812__27 = 0x8A661E8;
     inline constexpr uintptr_t EBAMXZP812__28 = 0x8A662B8;
     inline constexpr uintptr_t EBAMXZP812__29 = 0x8A66388;
     inline constexpr uintptr_t EBAMXZP812__3 = 0x8A3BD28;
     inline constexpr uintptr_t EBAMXZP812__30 = 0x8A66458;
     inline constexpr uintptr_t EBAMXZP812__31 = 0x8A66528;
     inline constexpr uintptr_t EBAMXZP812__32 = 0x8A665F8;
     inline constexpr uintptr_t EBAMXZP812__33 = 0x8A666C8;
     inline constexpr uintptr_t EBAMXZP812__34 = 0x8A66798;
     inline constexpr uintptr_t EBAMXZP812__35 = 0x8A66868;
     inline constexpr uintptr_t EBAMXZP812__36 = 0x8A66938;
     inline constexpr uintptr_t EBAMXZP812__37 = 0x8A66A08;
     inline constexpr uintptr_t EBAMXZP812__38 = 0x8A66AD8;
     inline constexpr uintptr_t EBAMXZP812__39 = 0x8A66BA8;
     inline constexpr uintptr_t EBAMXZP812__4 = 0x898F548;
     inline constexpr uintptr_t EBAMXZP812__40 = 0x8A66C78;
     inline constexpr uintptr_t EBAMXZP812__41 = 0x8A66D48;
     inline constexpr uintptr_t EBAMXZP812__42 = 0x8A66E18;
     inline constexpr uintptr_t EBAMXZP812__43 = 0x8A66EE8;
     inline constexpr uintptr_t EBAMXZP812__44 = 0x8A66FB8;
     inline constexpr uintptr_t EBAMXZP812__45 = 0x8A67088;
     inline constexpr uintptr_t EBAMXZP812__46 = 0x8A67158;
     inline constexpr uintptr_t EBAMXZP812__47 = 0x8A67228;
     inline constexpr uintptr_t EBAMXZP812__48 = 0x8A672F8;
     inline constexpr uintptr_t EBAMXZP812__49 = 0x8A673C8;
     inline constexpr uintptr_t EBAMXZP812__5 = 0x8A04558;
     inline constexpr uintptr_t EBAMXZP812__50 = 0x8A67498;
     inline constexpr uintptr_t EBAMXZP812__6 = 0x899AF38;
     inline constexpr uintptr_t EBAMXZP812__7 = 0x899B348;
     inline constexpr uintptr_t EBAMXZP812__8 = 0x899B8F8;
     inline constexpr uintptr_t EBAMXZP812__9 = 0x899BC38;
     inline constexpr uintptr_t EBAMXZ_ = 0x89AE888;
     inline constexpr uintptr_t EBAMXZ__10 = 0x89AF998;
     inline constexpr uintptr_t EBAMXZ__11 = 0x89AFA68;
     inline constexpr uintptr_t EBAMXZ__2 = 0x89AE958;
     inline constexpr uintptr_t EBAMXZ__3 = 0x89AEC98;
     inline constexpr uintptr_t EBAMXZ__4 = 0x89AED68;
     inline constexpr uintptr_t EBAMXZ__5 = 0x89AEF08;
     inline constexpr uintptr_t EBAMXZ__6 = 0x89AEFD8;
     inline constexpr uintptr_t EBAMXZ__7 = 0x89AF0A8;
     inline constexpr uintptr_t EBAMXZ__8 = 0x89AF178;
     inline constexpr uintptr_t EBAMXZ__9 = 0x89AF248;
     inline constexpr uintptr_t EBANXZP8123_ = 0x8A27498;
     inline constexpr uintptr_t EBANXZP8123__2 = 0x8A27CB8;
     inline constexpr uintptr_t EBANXZP812_ = 0x898E998;
     inline constexpr uintptr_t EBANXZP812__2 = 0x89FE9B8;
     inline constexpr uintptr_t EBANXZP812__3 = 0x89FB888;
     inline constexpr uintptr_t EBANXZP812__4 = 0x89FB958;
     inline constexpr uintptr_t EBANXZP812__5 = 0x89FBA28;
     inline constexpr uintptr_t EBANXZ_ = 0x8A273C8;
     inline constexpr uintptr_t EBANXZ__2 = 0x8A27D88;
     inline constexpr uintptr_t EBAPEAVAnimation_ = 0x892AD30;
     inline constexpr uintptr_t EBAPEAVBasePart_ = 0x8A82FF0;
     inline constexpr uintptr_t EBAPEAVBasePart__2 = 0x8A830C0;
     inline constexpr uintptr_t EBAPEAVDataModelSession_ = 0x8A57980;
     inline constexpr uintptr_t EBAPEAVGuiObject_ = 0x89363A0;
     inline constexpr uintptr_t EBAPEAVHumanoid_ = 0x8A043C0;
     inline constexpr uintptr_t EBAPEAVInputBinding_ = 0x896F6E0;
     inline constexpr uintptr_t EBAPEAVInstance_ = 0x8A45A70;
     inline constexpr uintptr_t EBAPEAVMegaClusterInstance_ = 0x898EDB0;
     inline constexpr uintptr_t EBAPEAVMultipleDocumentInterfaceInstance_ = 0x8A4A8F0;
     inline constexpr uintptr_t EBAPEAVPlayer_ = 0x8A428D0;
     inline constexpr uintptr_t EBAPEAVPlayer__2 = 0x89758C0;
     inline constexpr uintptr_t EBAPEAVPlugin_ = 0x8A4BFE0;
     inline constexpr uintptr_t EBAPEAVRunService_ = 0x89BCAB0;
     inline constexpr uintptr_t EBAPEAVSkateboardController_ = 0x8A082C0;
     inline constexpr uintptr_t EBAPEAVTextFilterResultInstance_ = 0x893CE50;
     inline constexpr uintptr_t EBAPEAVTrackerStreamAnimation_ = 0x892BC70;
     inline constexpr uintptr_t EBAPEAVWorkspace_ = 0x8A9A460;
     inline constexpr uintptr_t EBAPEAVWorkspace__2 = 0x8A9A530;
     inline constexpr uintptr_t EBA_JXZP8123_ = 0x8A86328;
     inline constexpr uintptr_t EBA_JXZP812_ = 0x8A3CE98;
     inline constexpr uintptr_t EBA_JXZP812__10 = 0x8A61808;
     inline constexpr uintptr_t EBA_JXZP812__11 = 0x8A61A78;
     inline constexpr uintptr_t EBA_JXZP812__12 = 0x8A61C18;
     inline constexpr uintptr_t EBA_JXZP812__13 = 0x8A61DB8;
     inline constexpr uintptr_t EBA_JXZP812__14 = 0x8A61F58;
     inline constexpr uintptr_t EBA_JXZP812__15 = 0x8A62028;
     inline constexpr uintptr_t EBA_JXZP812__16 = 0x8A621C8;
     inline constexpr uintptr_t EBA_JXZP812__17 = 0x8A62298;
     inline constexpr uintptr_t EBA_JXZP812__18 = 0x8A62508;
     inline constexpr uintptr_t EBA_JXZP812__19 = 0x8A75E78;
     inline constexpr uintptr_t EBA_JXZP812__2 = 0x897D238;
     inline constexpr uintptr_t EBA_JXZP812__20 = 0x8A75F48;
     inline constexpr uintptr_t EBA_JXZP812__21 = 0x8A76018;
     inline constexpr uintptr_t EBA_JXZP812__22 = 0x8A760E8;
     inline constexpr uintptr_t EBA_JXZP812__23 = 0x8A761B8;
     inline constexpr uintptr_t EBA_JXZP812__24 = 0x8A76288;
     inline constexpr uintptr_t EBA_JXZP812__25 = 0x8A76DF8;
     inline constexpr uintptr_t EBA_JXZP812__26 = 0x8A76EC8;
     inline constexpr uintptr_t EBA_JXZP812__27 = 0x8A76F98;
     inline constexpr uintptr_t EBA_JXZP812__28 = 0x8A77068;
     inline constexpr uintptr_t EBA_JXZP812__29 = 0x8A77138;
     inline constexpr uintptr_t EBA_JXZP812__3 = 0x897D648;
     inline constexpr uintptr_t EBA_JXZP812__30 = 0x8A77208;
     inline constexpr uintptr_t EBA_JXZP812__31 = 0x8A772D8;
     inline constexpr uintptr_t EBA_JXZP812__32 = 0x8A773A8;
     inline constexpr uintptr_t EBA_JXZP812__33 = 0x8A77478;
     inline constexpr uintptr_t EBA_JXZP812__34 = 0x8A77548;
     inline constexpr uintptr_t EBA_JXZP812__35 = 0x8A77618;
     inline constexpr uintptr_t EBA_JXZP812__36 = 0x8A776E8;
     inline constexpr uintptr_t EBA_JXZP812__37 = 0x8A7D4B8;
     inline constexpr uintptr_t EBA_JXZP812__4 = 0x897F8A8;
     inline constexpr uintptr_t EBA_JXZP812__5 = 0x89FB4D8;
     inline constexpr uintptr_t EBA_JXZP812__6 = 0x8A61328;
     inline constexpr uintptr_t EBA_JXZP812__7 = 0x8A613F8;
     inline constexpr uintptr_t EBA_JXZP812__8 = 0x8A614C8;
     inline constexpr uintptr_t EBA_JXZP812__9 = 0x8A61668;
     inline constexpr uintptr_t EBA_JXZ_ = 0x8A86098;
     inline constexpr uintptr_t EBA_JXZ__2 = 0x8986948;
     inline constexpr uintptr_t EBA_JXZ__3 = 0x8D44BC8;
     inline constexpr uintptr_t EBA_JXZ__4 = 0x8D44E38;
     inline constexpr uintptr_t EBA_JXZ__5 = 0x8D454F8;
     inline constexpr uintptr_t EBA_NXZP8123_ = 0x8A9DED8;
     inline constexpr uintptr_t EBA_NXZP8123__2 = 0x89B2718;
     inline constexpr uintptr_t EBA_NXZP8123__3 = 0x89B27E8;
     inline constexpr uintptr_t EBA_NXZP8123__4 = 0x89B28B8;
     inline constexpr uintptr_t EBA_NXZP8123__5 = 0x89B2988;
     inline constexpr uintptr_t EBA_NXZP8123__6 = 0x89B2CF8;
     inline constexpr uintptr_t EBA_NXZP8123__7 = 0x8A38688;
     inline constexpr uintptr_t EBA_NXZP8123__8 = 0x8A38758;
     inline constexpr uintptr_t EBA_NXZP812_ = 0x8A3AE68;
     inline constexpr uintptr_t EBA_NXZP812__10 = 0x8991B88;
     inline constexpr uintptr_t EBA_NXZP812__11 = 0x899C538;
     inline constexpr uintptr_t EBA_NXZP812__12 = 0x899C608;
     inline constexpr uintptr_t EBA_NXZP812__13 = 0x899C7B8;
     inline constexpr uintptr_t EBA_NXZP812__14 = 0x899CB28;
     inline constexpr uintptr_t EBA_NXZP812__15 = 0x899CBF8;
     inline constexpr uintptr_t EBA_NXZP812__16 = 0x899CCC8;
     inline constexpr uintptr_t EBA_NXZP812__17 = 0x899CD98;
     inline constexpr uintptr_t EBA_NXZP812__18 = 0x899CE68;
     inline constexpr uintptr_t EBA_NXZP812__19 = 0x899D298;
     inline constexpr uintptr_t EBA_NXZP812__2 = 0x898E4A8;
     inline constexpr uintptr_t EBA_NXZP812__20 = 0x899D368;
     inline constexpr uintptr_t EBA_NXZP812__21 = 0x899D518;
     inline constexpr uintptr_t EBA_NXZP812__22 = 0x899D6C8;
     inline constexpr uintptr_t EBA_NXZP812__23 = 0x899D798;
     inline constexpr uintptr_t EBA_NXZP812__24 = 0x899D868;
     inline constexpr uintptr_t EBA_NXZP812__25 = 0x899DA18;
     inline constexpr uintptr_t EBA_NXZP812__26 = 0x899DAE8;
     inline constexpr uintptr_t EBA_NXZP812__27 = 0x899DBB8;
     inline constexpr uintptr_t EBA_NXZP812__28 = 0x899DD58;
     inline constexpr uintptr_t EBA_NXZP812__29 = 0x899DE28;
     inline constexpr uintptr_t EBA_NXZP812__3 = 0x898E578;
     inline constexpr uintptr_t EBA_NXZP812__30 = 0x899DEF8;
     inline constexpr uintptr_t EBA_NXZP812__31 = 0x899DFC8;
     inline constexpr uintptr_t EBA_NXZP812__32 = 0x899E178;
     inline constexpr uintptr_t EBA_NXZP812__33 = 0x899E248;
     inline constexpr uintptr_t EBA_NXZP812__34 = 0x8A0CD28;
     inline constexpr uintptr_t EBA_NXZP812__35 = 0x8A0CDF8;
     inline constexpr uintptr_t EBA_NXZP812__36 = 0x8A0CEC8;
     inline constexpr uintptr_t EBA_NXZP812__37 = 0x8A0D068;
     inline constexpr uintptr_t EBA_NXZP812__38 = 0x8A0D138;
     inline constexpr uintptr_t EBA_NXZP812__39 = 0x8A0D208;
     inline constexpr uintptr_t EBA_NXZP812__4 = 0x898EA68;
     inline constexpr uintptr_t EBA_NXZP812__40 = 0x8A0D2D8;
     inline constexpr uintptr_t EBA_NXZP812__41 = 0x8A0D548;
     inline constexpr uintptr_t EBA_NXZP812__42 = 0x8A0D618;
     inline constexpr uintptr_t EBA_NXZP812__43 = 0x8A0D6E8;
     inline constexpr uintptr_t EBA_NXZP812__44 = 0x8A0D978;
     inline constexpr uintptr_t EBA_NXZP812__45 = 0x8A0DA48;
     inline constexpr uintptr_t EBA_NXZP812__46 = 0x8A0DBF8;
     inline constexpr uintptr_t EBA_NXZP812__5 = 0x898EC08;
     inline constexpr uintptr_t EBA_NXZP812__6 = 0x898EE78;
     inline constexpr uintptr_t EBA_NXZP812__7 = 0x898EF48;
     inline constexpr uintptr_t EBA_NXZP812__8 = 0x89906D8;
     inline constexpr uintptr_t EBA_NXZP812__9 = 0x8991818;
     inline constexpr uintptr_t EBA_NXZP81_ = 0x8D49758;
     inline constexpr uintptr_t EBA_NXZP81__2 = 0x8D49908;
     inline constexpr uintptr_t EBA_NXZP81__3 = 0x8D499D8;
     inline constexpr uintptr_t EBA_NXZP81__4 = 0x8D49EF8;
     inline constexpr uintptr_t EBA_NXZP81__5 = 0x8D49FC8;
     inline constexpr uintptr_t EBA_NXZP81__6 = 0x8D4A098;
     inline constexpr uintptr_t EBA_NXZP81__7 = 0x8D4A168;
     inline constexpr uintptr_t EBA_NXZ_ = 0x89AEAF8;
     inline constexpr uintptr_t EBA_NXZ__2 = 0x8A277D8;
     inline constexpr uintptr_t EBA_NXZ__3 = 0x8A278A8;
     inline constexpr uintptr_t EBA_NXZ__4 = 0x8A27978;
     inline constexpr uintptr_t EBA_NXZ__5 = 0x8A285D8;
     inline constexpr uintptr_t EBA_NXZ__6 = 0x8969B38;
     inline constexpr uintptr_t EBA_NXZ__7 = 0x8969F48;
     inline constexpr uintptr_t EBA_NXZ__8 = 0x896A018;
     inline constexpr uintptr_t EBA_NXZ__9 = 0x896A0E8;
     inline constexpr uintptr_t ESolverConvergenceMetricType_ = 0x8A0DAD0;
     inline constexpr uintptr_t ESolverConvergenceVisualizationMode_ = 0x8A0D850;
     inline constexpr uintptr_t EThrottleType_ = 0x8A0D770;
     inline constexpr uintptr_t EaasEntity = 0x85719D8;
     inline constexpr uintptr_t EasingDirection_ = 0x8936830;
     inline constexpr uintptr_t EasingStyle_ = 0x8936930;
     inline constexpr uintptr_t EditableStatus_ = 0x89E25F0;
     inline constexpr uintptr_t ElasticBehavior_ = 0x8945100;
     inline constexpr uintptr_t EmitterPositionType_ = 0x8A35DC0;
     inline constexpr uintptr_t EmptyImpl = 0x966F330;
     inline constexpr uintptr_t EmptyImpl_ = 0x966F338;
     inline constexpr uintptr_t EncodedDescriptorDatabase = 0x9A9CF38;
     inline constexpr uintptr_t Endpoint = 0x85B1E28;
     inline constexpr uintptr_t EngagementLevel_ = 0x9A374A0;
     inline constexpr uintptr_t EngineContext = 0x9A81510;
     inline constexpr uintptr_t EngineContext_2 = 0x9A844E8;
     inline constexpr uintptr_t EngineContext_3 = 0x9A93240;
     inline constexpr uintptr_t EngineContext_4 = 0x9AC2538;
     inline constexpr uintptr_t EngineFolder_ = 0x9A7F078;
     inline constexpr uintptr_t EngineTelemetryAttributes = 0x856FF18;
     inline constexpr uintptr_t EngineTelemetryBatchChecksum = 0x8572308;
     inline constexpr uintptr_t EngineTelemetryBatchEvent = 0x8570C18;
     inline constexpr uintptr_t EngineTelemetryCounterMetricEvent = 0x8570698;
     inline constexpr uintptr_t EngineTelemetryHistogramMetricEvent = 0x8570928;
     inline constexpr uintptr_t EngineTelemetryMetadata = 0x85723D8;
     inline constexpr uintptr_t EngineTelemetryPointEvent = 0x8570458;
     inline constexpr uintptr_t EngineTelemetryPointFields = 0x85701A8;
     inline constexpr uintptr_t EngineTelemetryPointTags = 0x856FD38;
     inline constexpr uintptr_t EngineTelemetryReleaseInformation = 0x8572020;
     inline constexpr uintptr_t EngineTelemetryReplayInformation = 0x85726A8;
     inline constexpr uintptr_t EngineTelemetryRolloutFlagsInformation = 0x85721B8;
     inline constexpr uintptr_t EngineTelemetryUserInformation = 0x8572558;
     inline constexpr uintptr_t Entry = 0x85AE1D8;
     inline constexpr uintptr_t Entry_CEL = 0x85AE4F8;
     inline constexpr uintptr_t Entry_CSV = 0x85ADE78;
     inline constexpr uintptr_t Entry_Enum = 0x85AE040;
     inline constexpr uintptr_t Entry_JSON = 0x85AE110;
     inline constexpr uintptr_t Entry_Luau = 0x85AE450;
     inline constexpr uintptr_t Entry_Pattern = 0x85AE380;
     inline constexpr uintptr_t Entry_YAML = 0x85ADF78;
     inline constexpr uintptr_t Enum = 0x85A6848;
     inline constexpr uintptr_t EnumDescriptorProto = 0x8556E00;
     inline constexpr uintptr_t EnumDescriptorProto_EnumReservedRange = 0x8557608;
     inline constexpr uintptr_t EnumOptions = 0x8556F50;
     inline constexpr uintptr_t EnumValue = 0x85A69E8;
     inline constexpr uintptr_t EnumValueDescriptorProto = 0x85567A8;
     inline constexpr uintptr_t EnumValueOptions = 0x8558570;
     inline constexpr uintptr_t Environment = 0x85AEF80;
     inline constexpr uintptr_t Event = 0x85736A8;
     inline constexpr uintptr_t EventMetaOptions = 0x8570FA8;
     inline constexpr uintptr_t EventSchema = 0x8571DD0;
     inline constexpr uintptr_t EventType = 0x85716B8;
     inline constexpr uintptr_t EventsParquet = 0x8572778;
     inline constexpr uintptr_t ExperienceActivationStatus_ = 0x9A375C0;
     inline constexpr uintptr_t ExperienceAuthScope_ = 0x9A376E0;
     inline constexpr uintptr_t ExperienceEventStatus_ = 0x9A37750;
     inline constexpr uintptr_t ExperienceProtocolCore_ = 0x9AF70F0;
     inline constexpr uintptr_t ExperienceProtocol_ = 0x9AF7120;
     inline constexpr uintptr_t ExperienceRatingResult_ = 0x9A37870;
     inline constexpr uintptr_t ExperienceStateCaptureSelectionMode_ = 0x8A26260;
     inline constexpr uintptr_t ExperienceStateRecordingLoadMode_ = 0x9A59548;
     inline constexpr uintptr_t ExperienceStateRecordingLoadSourceType_ = 0x9A595F8;
     inline constexpr uintptr_t ExperienceStateRecordingPlaybackMode_ = 0x9A59670;
     inline constexpr uintptr_t ExperimentationProtocolCore__ = 0x9AF1DF8;
     inline constexpr uintptr_t ExplosionType_ = 0x8A17B60;
     inline constexpr uintptr_t ExportTracePartialSuccess = 0x85A2AE0;
     inline constexpr uintptr_t ExportTraceServiceRequest = 0x85A2BB0;
     inline constexpr uintptr_t ExportTraceServiceResponse = 0x85A2A78;
     inline constexpr uintptr_t ExtensionRangeOptions = 0x8557730;
     inline constexpr uintptr_t ExtensionRangeOptions_Declaration = 0x8557858;
     inline constexpr uintptr_t ExternalContentSharingProtocol_ = 0x9B644A8;
     inline constexpr uintptr_t ExternalIdentityCore = 0x99E4218;
     inline constexpr uintptr_t FACSDataLod_ = 0x892C040;
     inline constexpr uintptr_t FacialAgeEstimationProtocolCore = 0x99E5358;
     inline constexpr uintptr_t FacialAgeEstimationResultType_ = 0x9A75830;
     inline constexpr uintptr_t FacialAnimationStreamingState_ = 0x9A758E0;
     inline constexpr uintptr_t FacsActionUnit_ = 0x9A379C8;
     inline constexpr uintptr_t FeatureChannelEncoding_ = 0x99EBFE8;
     inline constexpr uintptr_t FeatureMatchingSource_ = 0x99EC060;
     inline constexpr uintptr_t FeatureNormalization_ = 0x99EC110;
     inline constexpr uintptr_t FeatureRestrictionAbuseVector_ = 0x9A384C0;
     inline constexpr uintptr_t FeatureSelectionMode_ = 0x8921240;
     inline constexpr uintptr_t FeatureSet = 0x8557070;
     inline constexpr uintptr_t FeatureSetDefaults = 0x8558170;
     inline constexpr uintptr_t FeatureSetDefaults_FeatureSetEditionDefault = 0x8558B30;
     inline constexpr uintptr_t FeedbackType_ = 0x9A38538;
     inline constexpr uintptr_t Field = 0x85A6AB8;
     inline constexpr uintptr_t FieldDescriptorProto = 0x8556AA8;
     inline constexpr uintptr_t FieldMask = 0x85B3618;
     inline constexpr uintptr_t FieldOfViewMode_ = 0x89F0680;
     inline constexpr uintptr_t FieldOptions = 0x8557268;
     inline constexpr uintptr_t FieldOptions_EditionDefault = 0x85566E8;
     inline constexpr uintptr_t FieldOptions_FeatureSupport = 0x8557B68;
     inline constexpr uintptr_t FileDescriptorProto = 0x8557F10;
     inline constexpr uintptr_t FileDescriptorSet = 0x8556888;
     inline constexpr uintptr_t FileMeshData_ = 0x8D43C38;
     inline constexpr uintptr_t FileOptions = 0x8558680;
     inline constexpr uintptr_t FilePickerCore = 0x99E5048;
     inline constexpr uintptr_t FillDirection_ = 0x8937790;
     inline constexpr uintptr_t FilterResult_ = 0x9B641C0;
     inline constexpr uintptr_t FilterType_ = 0x9A7F160;
     inline constexpr uintptr_t FindRevisionRefsRequest = 0x85B10A8;
     inline constexpr uintptr_t FindRevisionRefsResponse = 0x85B11B0;
     inline constexpr uintptr_t FinishRecordingOperation_ = 0x9A38658;
     inline constexpr uintptr_t Fire__float_ = 0x85B5400;
     inline constexpr uintptr_t Fire__float__2 = 0x85B5410;
     inline constexpr uintptr_t Fire__float__3 = 0x89E1140;
     inline constexpr uintptr_t FloatValue = 0x85563C8;
     inline constexpr uintptr_t FluidFidelity_ = 0x8A053B0;
     inline constexpr uintptr_t FluidForceModelMode_ = 0x898F870;
     inline constexpr uintptr_t FollowTwistBoneAxisMode_ = 0x891F840;
     inline constexpr uintptr_t FontSize_ = 0x893C9E0;
     inline constexpr uintptr_t Font_ = 0x893B610;
     inline constexpr uintptr_t ForceLimitMode_ = 0x8A14390;
     inline constexpr uintptr_t FormFactor_ = 0x8A0FB60;
     inline constexpr uintptr_t FrameStyle_ = 0x895A890;
     inline constexpr uintptr_t FramerateManagerMode_ = 0x8D49A60;
     inline constexpr uintptr_t FriendService_FriendEventType_ = 0x9A38850;
     inline constexpr uintptr_t FriendService_FriendStatus_ = 0x9A38930;
     inline constexpr uintptr_t FriendsCallingEndReason_ = 0x89DFB00;
     inline constexpr uintptr_t FriendsCallingParticipantErrors_ = 0x89DF7A0;
     inline constexpr uintptr_t FriendsCallingParticipantLeaveReason_ = 0x89DF450;
     inline constexpr uintptr_t FriendsCallingParticipantStatus_ = 0x89DF370;
     inline constexpr uintptr_t FriendsCallingPhase_ = 0x89DF950;
     inline constexpr uintptr_t FrostFeatureLoggingOptions = 0x8571088;
     inline constexpr uintptr_t FrostFeatureServiceOptions = 0x8570348;
     inline constexpr uintptr_t FrostOptions = 0x85700D8;
     inline constexpr uintptr_t FrustumStreamingMode_ = 0x897F500;
     inline constexpr uintptr_t GameAvatarType_ = 0x8983170;
     inline constexpr uintptr_t GameDownloadPhase_ = 0x9B3C000;
     inline constexpr uintptr_t GameDownloadResult_ = 0x9B3C0B0;
     inline constexpr uintptr_t GameDownloadStartResult_ = 0x9B3C2B0;
     inline constexpr uintptr_t GamepadAxis = 0x85A7820;
     inline constexpr uintptr_t GamepadButton = 0x85A78C8;
     inline constexpr uintptr_t GamepadConnect = 0x85A8760;
     inline constexpr uintptr_t GamepadDisconnect = 0x85A8988;
     inline constexpr uintptr_t GamepadType_ = 0x9A75A68;
     inline constexpr uintptr_t GdprOptions = 0x8570B48;
     inline constexpr uintptr_t GearGenreSetting_ = 0x8D45580;
     inline constexpr uintptr_t GearType_ = 0x9AF56D8;
     inline constexpr uintptr_t GenerateMomentTextResult_ = 0x9A391A8;
     inline constexpr uintptr_t GeneratedCodeInfo = 0x8556CE0;
     inline constexpr uintptr_t GeneratedCodeInfo_Annotation = 0x8557C78;
     inline constexpr uintptr_t GeneratedMessageFactory = 0x9A9CFA8;
     inline constexpr uintptr_t Genre_ = 0x8D45080;
     inline constexpr uintptr_t GetClusterRequest = 0x85AF4C8;
     inline constexpr uintptr_t GetClusterResponse = 0x85AF3A0;
     inline constexpr uintptr_t GetConfigRequest = 0x85AF9A8;
     inline constexpr uintptr_t GetConfigResponse = 0x85AFA58;
     inline constexpr uintptr_t GetEnvironmentRequest = 0x85AFBC8;
     inline constexpr uintptr_t GetEnvironmentResponse = 0x85AFF60;
     inline constexpr uintptr_t GetRevisionRequest = 0x85B0E68;
     inline constexpr uintptr_t GetRevisionResponse = 0x85B0F20;
     inline constexpr uintptr_t GetSourceRequest = 0x8572DA0;
     inline constexpr uintptr_t GetSourceResponse = 0x8573520;
     inline constexpr uintptr_t GoAway = 0x85B22D0;
     inline constexpr uintptr_t GradientTileModeEnum_ = 0x89384F0;
     inline constexpr uintptr_t GradientTypeEnum_ = 0x8938410;
     inline constexpr uintptr_t GraphicsMode_ = 0x8D49B40;
     inline constexpr uintptr_t GraphicsOptimizationMode_ = 0x899CA00;
     inline constexpr uintptr_t GroupMembershipStatus_ = 0x9A39338;
     inline constexpr uintptr_t GuiBase2d__bool_ = 0x85B4FC0;
     inline constexpr uintptr_t GuiBase2d__bool__2 = 0x894DF90;
     inline constexpr uintptr_t GuiNavigationDirection_ = 0x99FBE28;
     inline constexpr uintptr_t GuiObject__float_ = 0x85B4FA0;
     inline constexpr uintptr_t GuiService__bool_ = 0x896A550;
     inline constexpr uintptr_t GuiState_ = 0x8957600;
     inline constexpr uintptr_t GuiSwipeDirection_ = 0x9A39420;
     inline constexpr uintptr_t GuiTextButton__bool_ = 0x85B4ED0;
     inline constexpr uintptr_t GuiTextButton__float_ = 0x85B4EC0;
     inline constexpr uintptr_t GuiType_ = 0x99FC098;
     inline constexpr uintptr_t GuiUpdateStruct___0EA__BX____ = 0x8D4ABC0;
     inline constexpr uintptr_t Handshake = 0x85821B0;
     inline constexpr uintptr_t HandshakeAck = 0x8582200;
     inline constexpr uintptr_t HangReporter = 0x99E5898;
     inline constexpr uintptr_t HapticEffectType_ = 0x895FEF0;
     inline constexpr uintptr_t HashAlgorithm_ = 0x9A39690;
     inline constexpr uintptr_t HideKeyboard = 0x85A8868;
     inline constexpr uintptr_t HighlightDepthMode_ = 0x89DB0A0;
     inline constexpr uintptr_t HiveTableOptions = 0x85714F8;
     inline constexpr uintptr_t HorizontalAlignment_ = 0x8937870;
     inline constexpr uintptr_t Http = 0x8573A78;
     inline constexpr uintptr_t HttpCachePolicy_ = 0x9A39820;
     inline constexpr uintptr_t HttpCompression_ = 0x9A39938;
     inline constexpr uintptr_t HttpContentType_ = 0x9A399B0;
     inline constexpr uintptr_t HttpErrorCode_ = 0x9A39AC8;
     inline constexpr uintptr_t HttpPointsReporter = 0x9AAEAC8;
     inline constexpr uintptr_t HttpPointsReporter_ = 0x9AAEAD0;
     inline constexpr uintptr_t HttpRequestType_ = 0x9A39EF0;
     inline constexpr uintptr_t HttpRule = 0x8573B58;
     inline constexpr uintptr_t HumanoidDescriptionCapture = 0x8554B68;
     inline constexpr uintptr_t HumanoidDisplayDistanceType_ = 0x8A5DD30;
     inline constexpr uintptr_t HumanoidHealthDisplayType_ = 0x8A5DEF0;
     inline constexpr uintptr_t HumanoidRigLabel_ = 0x99EC2E8;
     inline constexpr uintptr_t HumanoidRigType_ = 0x8A5E400;
     inline constexpr uintptr_t HumanoidStatus_ = 0x9A75D10;
     inline constexpr uintptr_t Humanoid__bool_ = 0x85B5C90;
     inline constexpr uintptr_t Humanoid__bool__2 = 0x85B5CD0;
     inline constexpr uintptr_t Humanoid__float_ = 0x85B5CA0;
     inline constexpr uintptr_t Humanoid__float__2 = 0x85B5CC0;
     inline constexpr uintptr_t IXPLoadingStatus_ = 0x9A7F1D8;
     inline constexpr uintptr_t IkControlConstraintSupport_ = 0x898F950;
     inline constexpr uintptr_t IkDragCollisionsMode_ = 0x9A48028;
     inline constexpr uintptr_t ImageAlphaType_ = 0x9A3A120;
     inline constexpr uintptr_t ImageBegin = 0x85831B0;
     inline constexpr uintptr_t ImageBinary = 0x8583038;
     inline constexpr uintptr_t ImageChunk = 0x8582EF8;
     inline constexpr uintptr_t ImageCombineType_ = 0x9A3A1D0;
     inline constexpr uintptr_t ImageEnd = 0x8583328;
     inline constexpr uintptr_t ImageResampleMode_ = 0x894CA60;
     inline constexpr uintptr_t ImageScale_ = 0x894CB40;
     inline constexpr uintptr_t ImeComposition = 0x85A8570;
     inline constexpr uintptr_t InOut_ = 0x8A17300;
     inline constexpr uintptr_t InfoType_ = 0x9A3A588;
     inline constexpr uintptr_t InitialDockState_ = 0x9A75D80;
     inline constexpr uintptr_t InputActionType_ = 0x896F0D0;
     inline constexpr uintptr_t InputBindingType_ = 0x896D790;
     inline constexpr uintptr_t InputBinding__float_ = 0x85B5000;
     inline constexpr uintptr_t InputSink_ = 0x8956890;
     inline constexpr uintptr_t InputType_ = 0x8A20F20;
     inline constexpr uintptr_t Instance = 0x85558C8;
     inline constexpr uintptr_t InstanceCaptureFrame = 0x8555A10;
     inline constexpr uintptr_t InstanceDeleter_ = 0x9676060;
     inline constexpr uintptr_t InstanceDeleter__2 = 0x9B1EF90;
     inline constexpr uintptr_t InstanceFileSyncStatus_ = 0x9A3A920;
     inline constexpr uintptr_t InstanceList = 0x8555B30;
     inline constexpr uintptr_t Instance__bool_ = 0x85C2E70;
     inline constexpr uintptr_t Instance__bool__2 = 0x85C2E80;
     inline constexpr uintptr_t InstrumentationScope = 0x85A1EA0;
     inline constexpr uintptr_t Int32Value = 0x8556488;
     inline constexpr uintptr_t Int64Value = 0x8556368;
     inline constexpr uintptr_t IntConstrainedValue____int64_ = 0x85B5540;
     inline constexpr uintptr_t IntermediateMeshGenerationResult_ = 0x9A75F50;
     inline constexpr uintptr_t InterpolationThrottlingMode_ = 0x8991C10;
     inline constexpr uintptr_t InviteState_ = 0x9A75F90;
     inline constexpr uintptr_t Item = 0x99C3C50;
     inline constexpr uintptr_t ItemLineAlignment_ = 0x8937450;
     inline constexpr uintptr_t Item_10 = 0x99C4600;
     inline constexpr uintptr_t Item_100 = 0x99C8F80;
     inline constexpr uintptr_t Item_101 = 0x99C9010;
     inline constexpr uintptr_t Item_102 = 0x99C9090;
     inline constexpr uintptr_t Item_103 = 0x99C9170;
     inline constexpr uintptr_t Item_104 = 0x99C9260;
     inline constexpr uintptr_t Item_105 = 0x99C9320;
     inline constexpr uintptr_t Item_106 = 0x99C94A0;
     inline constexpr uintptr_t Item_107 = 0x99C9580;
     inline constexpr uintptr_t Item_108 = 0x99C9650;
     inline constexpr uintptr_t Item_109 = 0x99C9710;
     inline constexpr uintptr_t Item_11 = 0x99C4760;
     inline constexpr uintptr_t Item_110 = 0x99C97E0;
     inline constexpr uintptr_t Item_111 = 0x99C98B0;
     inline constexpr uintptr_t Item_112 = 0x99C99A0;
     inline constexpr uintptr_t Item_113 = 0x99C9A80;
     inline constexpr uintptr_t Item_114 = 0x99C9BB0;
     inline constexpr uintptr_t Item_115 = 0x99C9D30;
     inline constexpr uintptr_t Item_116 = 0x99C9F10;
     inline constexpr uintptr_t Item_117 = 0x99C9FA0;
     inline constexpr uintptr_t Item_118 = 0x99CA030;
     inline constexpr uintptr_t Item_119 = 0x99CA0C0;
     inline constexpr uintptr_t Item_12 = 0x99C48A0;
     inline constexpr uintptr_t Item_120 = 0x99CA140;
     inline constexpr uintptr_t Item_121 = 0x99CA1D0;
     inline constexpr uintptr_t Item_122 = 0x99CA260;
     inline constexpr uintptr_t Item_123 = 0x99CA2F0;
     inline constexpr uintptr_t Item_124 = 0x99CA410;
     inline constexpr uintptr_t Item_125 = 0x99CA4A0;
     inline constexpr uintptr_t Item_126 = 0x99CA570;
     inline constexpr uintptr_t Item_127 = 0x99CA630;
     inline constexpr uintptr_t Item_128 = 0x99CA720;
     inline constexpr uintptr_t Item_129 = 0x99CB8C0;
     inline constexpr uintptr_t Item_13 = 0x99C4960;
     inline constexpr uintptr_t Item_130 = 0x99CB950;
     inline constexpr uintptr_t Item_131 = 0x99CB9E0;
     inline constexpr uintptr_t Item_132 = 0x99CBA70;
     inline constexpr uintptr_t Item_133 = 0x99CBD20;
     inline constexpr uintptr_t Item_134 = 0x99CBDB0;
     inline constexpr uintptr_t Item_135 = 0x99CBE40;
     inline constexpr uintptr_t Item_136 = 0x99CBED0;
     inline constexpr uintptr_t Item_137 = 0x99CBF50;
     inline constexpr uintptr_t Item_138 = 0x99CBFE0;
     inline constexpr uintptr_t Item_139 = 0x99CC070;
     inline constexpr uintptr_t Item_14 = 0x99C4A30;
     inline constexpr uintptr_t Item_140 = 0x99CC190;
     inline constexpr uintptr_t Item_141 = 0x99CC220;
     inline constexpr uintptr_t Item_142 = 0x99CC2B0;
     inline constexpr uintptr_t Item_143 = 0x99CC340;
     inline constexpr uintptr_t Item_144 = 0x99CC600;
     inline constexpr uintptr_t Item_145 = 0x99CC680;
     inline constexpr uintptr_t Item_146 = 0x99CC710;
     inline constexpr uintptr_t Item_147 = 0x99CC7A0;
     inline constexpr uintptr_t Item_148 = 0x99CC820;
     inline constexpr uintptr_t Item_149 = 0x99CC8A0;
     inline constexpr uintptr_t Item_15 = 0x99C4C90;
     inline constexpr uintptr_t Item_150 = 0x99CC930;
     inline constexpr uintptr_t Item_151 = 0x99CC9C0;
     inline constexpr uintptr_t Item_152 = 0x99CCA50;
     inline constexpr uintptr_t Item_153 = 0x99CCAD0;
     inline constexpr uintptr_t Item_154 = 0x99CCB60;
     inline constexpr uintptr_t Item_155 = 0x99CCBE0;
     inline constexpr uintptr_t Item_156 = 0x99CCC60;
     inline constexpr uintptr_t Item_157 = 0x99CCCF0;
     inline constexpr uintptr_t Item_158 = 0x99CCD80;
     inline constexpr uintptr_t Item_159 = 0x99CCE30;
     inline constexpr uintptr_t Item_16 = 0x99C4D20;
     inline constexpr uintptr_t Item_160 = 0x99CCEB0;
     inline constexpr uintptr_t Item_161 = 0x99CCF50;
     inline constexpr uintptr_t Item_162 = 0x99CD070;
     inline constexpr uintptr_t Item_163 = 0x99CD100;
     inline constexpr uintptr_t Item_164 = 0x99CD180;
     inline constexpr uintptr_t Item_165 = 0x99CD210;
     inline constexpr uintptr_t Item_166 = 0x99CD3F0;
     inline constexpr uintptr_t Item_167 = 0x99CD4B0;
     inline constexpr uintptr_t Item_168 = 0x99CD7A0;
     inline constexpr uintptr_t Item_169 = 0x99CD830;
     inline constexpr uintptr_t Item_17 = 0x99C4DB0;
     inline constexpr uintptr_t Item_170 = 0x99CD8C0;
     inline constexpr uintptr_t Item_171 = 0x99CD950;
     inline constexpr uintptr_t Item_172 = 0x99CD9E0;
     inline constexpr uintptr_t Item_173 = 0x99CDA60;
     inline constexpr uintptr_t Item_174 = 0x99CDB60;
     inline constexpr uintptr_t Item_175 = 0x99CDBF0;
     inline constexpr uintptr_t Item_176 = 0x99CDF70;
     inline constexpr uintptr_t Item_177 = 0x99CE000;
     inline constexpr uintptr_t Item_178 = 0x99CE090;
     inline constexpr uintptr_t Item_179 = 0x99CE120;
     inline constexpr uintptr_t Item_18 = 0x99C4E30;
     inline constexpr uintptr_t Item_180 = 0x99CE1A0;
     inline constexpr uintptr_t Item_181 = 0x99CE230;
     inline constexpr uintptr_t Item_182 = 0x99CE2C0;
     inline constexpr uintptr_t Item_183 = 0x99CE350;
     inline constexpr uintptr_t Item_184 = 0x99CE3E0;
     inline constexpr uintptr_t Item_185 = 0x99CE470;
     inline constexpr uintptr_t Item_186 = 0x99CE500;
     inline constexpr uintptr_t Item_187 = 0x99CE590;
     inline constexpr uintptr_t Item_188 = 0x99CE610;
     inline constexpr uintptr_t Item_189 = 0x99CE6A0;
     inline constexpr uintptr_t Item_19 = 0x99C4EC0;
     inline constexpr uintptr_t Item_190 = 0x99CE720;
     inline constexpr uintptr_t Item_191 = 0x99CE7B0;
     inline constexpr uintptr_t Item_192 = 0x99CE840;
     inline constexpr uintptr_t Item_193 = 0x99CE8D0;
     inline constexpr uintptr_t Item_194 = 0x99CE960;
     inline constexpr uintptr_t Item_195 = 0x99CE9F0;
     inline constexpr uintptr_t Item_196 = 0x99CEA80;
     inline constexpr uintptr_t Item_197 = 0x99CEB10;
     inline constexpr uintptr_t Item_198 = 0x99CEBA0;
     inline constexpr uintptr_t Item_199 = 0x99CEC70;
     inline constexpr uintptr_t Item_2 = 0x99C3DF0;
     inline constexpr uintptr_t Item_20 = 0x99C4F40;
     inline constexpr uintptr_t Item_200 = 0x99CED40;
     inline constexpr uintptr_t Item_201 = 0x99CEDE0;
     inline constexpr uintptr_t Item_202 = 0x99CEF40;
     inline constexpr uintptr_t Item_203 = 0x99CEFD0;
     inline constexpr uintptr_t Item_204 = 0x99CF050;
     inline constexpr uintptr_t Item_205 = 0x99CF0E0;
     inline constexpr uintptr_t Item_206 = 0x99CF170;
     inline constexpr uintptr_t Item_207 = 0x99CF200;
     inline constexpr uintptr_t Item_208 = 0x99CF350;
     inline constexpr uintptr_t Item_209 = 0x99CF3E0;
     inline constexpr uintptr_t Item_21 = 0x99C4FD0;
     inline constexpr uintptr_t Item_210 = 0x99CF570;
     inline constexpr uintptr_t Item_211 = 0x99CF600;
     inline constexpr uintptr_t Item_212 = 0x99CF680;
     inline constexpr uintptr_t Item_213 = 0x99CF710;
     inline constexpr uintptr_t Item_214 = 0x99CF7A0;
     inline constexpr uintptr_t Item_215 = 0x99CF830;
     inline constexpr uintptr_t Item_216 = 0x99CF980;
     inline constexpr uintptr_t Item_217 = 0x99CFA10;
     inline constexpr uintptr_t Item_218 = 0x99CFAE0;
     inline constexpr uintptr_t Item_219 = 0x99CFBC0;
     inline constexpr uintptr_t Item_22 = 0x99C5050;
     inline constexpr uintptr_t Item_220 = 0x99CFD20;
     inline constexpr uintptr_t Item_221 = 0x99CFDE0;
     inline constexpr uintptr_t Item_222 = 0x99CFF10;
     inline constexpr uintptr_t Item_223 = 0x99D0020;
     inline constexpr uintptr_t Item_224 = 0x99D00E0;
     inline constexpr uintptr_t Item_225 = 0x99D01E0;
     inline constexpr uintptr_t Item_226 = 0x99D0270;
     inline constexpr uintptr_t Item_227 = 0x99D03A0;
     inline constexpr uintptr_t Item_228 = 0x99D04D0;
     inline constexpr uintptr_t Item_229 = 0x99D0560;
     inline constexpr uintptr_t Item_23 = 0x99C50E0;
     inline constexpr uintptr_t Item_230 = 0x99D05F0;
     inline constexpr uintptr_t Item_231 = 0x99D0670;
     inline constexpr uintptr_t Item_232 = 0x99D07C0;
     inline constexpr uintptr_t Item_233 = 0x99D0840;
     inline constexpr uintptr_t Item_234 = 0x99D08D0;
     inline constexpr uintptr_t Item_235 = 0x99D09F0;
     inline constexpr uintptr_t Item_236 = 0x99D0A80;
     inline constexpr uintptr_t Item_237 = 0x99D0B80;
     inline constexpr uintptr_t Item_238 = 0x99D0C60;
     inline constexpr uintptr_t Item_239 = 0x99D0E20;
     inline constexpr uintptr_t Item_24 = 0x99C5160;
     inline constexpr uintptr_t Item_240 = 0x99D0EB0;
     inline constexpr uintptr_t Item_241 = 0x99D0F30;
     inline constexpr uintptr_t Item_242 = 0x99D0FC0;
     inline constexpr uintptr_t Item_243 = 0x99D1100;
     inline constexpr uintptr_t Item_244 = 0x99D1250;
     inline constexpr uintptr_t Item_245 = 0x99D12E0;
     inline constexpr uintptr_t Item_246 = 0x99D1430;
     inline constexpr uintptr_t Item_247 = 0x99D14B0;
     inline constexpr uintptr_t Item_248 = 0x99D1700;
     inline constexpr uintptr_t Item_249 = 0x99D1790;
     inline constexpr uintptr_t Item_25 = 0x99C5320;
     inline constexpr uintptr_t Item_250 = 0x99D1820;
     inline constexpr uintptr_t Item_251 = 0x99D18A0;
     inline constexpr uintptr_t Item_252 = 0x99D1A30;
     inline constexpr uintptr_t Item_253 = 0x99D1AC0;
     inline constexpr uintptr_t Item_254 = 0x99D1C60;
     inline constexpr uintptr_t Item_255 = 0x99D1D00;
     inline constexpr uintptr_t Item_256 = 0x99D1DF0;
     inline constexpr uintptr_t Item_257 = 0x99D1F00;
     inline constexpr uintptr_t Item_258 = 0x99D1F80;
     inline constexpr uintptr_t Item_259 = 0x99D2010;
     inline constexpr uintptr_t Item_26 = 0x99C53E0;
     inline constexpr uintptr_t Item_260 = 0x99D20D0;
     inline constexpr uintptr_t Item_261 = 0x99D2200;
     inline constexpr uintptr_t Item_262 = 0x99D22F0;
     inline constexpr uintptr_t Item_263 = 0x99D23D0;
     inline constexpr uintptr_t Item_264 = 0x99D24C0;
     inline constexpr uintptr_t Item_265 = 0x99D2550;
     inline constexpr uintptr_t Item_266 = 0x99D2620;
     inline constexpr uintptr_t Item_267 = 0x99D26C0;
     inline constexpr uintptr_t Item_268 = 0x99D2750;
     inline constexpr uintptr_t Item_269 = 0x99D2890;
     inline constexpr uintptr_t Item_27 = 0x99C5550;
     inline constexpr uintptr_t Item_270 = 0x99D2970;
     inline constexpr uintptr_t Item_271 = 0x99D2A40;
     inline constexpr uintptr_t Item_272 = 0x99D2AD0;
     inline constexpr uintptr_t Item_273 = 0x99D2C80;
     inline constexpr uintptr_t Item_274 = 0x99D2D10;
     inline constexpr uintptr_t Item_275 = 0x99D2D90;
     inline constexpr uintptr_t Item_276 = 0x99D2E70;
     inline constexpr uintptr_t Item_277 = 0x99D2F00;
     inline constexpr uintptr_t Item_278 = 0x99D30D0;
     inline constexpr uintptr_t Item_279 = 0x99D31A0;
     inline constexpr uintptr_t Item_28 = 0x99C5720;
     inline constexpr uintptr_t Item_280 = 0x99D3280;
     inline constexpr uintptr_t Item_281 = 0x99D3320;
     inline constexpr uintptr_t Item_282 = 0x99D3440;
     inline constexpr uintptr_t Item_283 = 0x99D34D0;
     inline constexpr uintptr_t Item_284 = 0x99D3550;
     inline constexpr uintptr_t Item_285 = 0x99D3660;
     inline constexpr uintptr_t Item_286 = 0x99D36E0;
     inline constexpr uintptr_t Item_287 = 0x99D3760;
     inline constexpr uintptr_t Item_288 = 0x99D3860;
     inline constexpr uintptr_t Item_289 = 0x99D38E0;
     inline constexpr uintptr_t Item_29 = 0x99C5850;
     inline constexpr uintptr_t Item_290 = 0x99D3970;
     inline constexpr uintptr_t Item_291 = 0x99D3A40;
     inline constexpr uintptr_t Item_292 = 0x99D3B40;
     inline constexpr uintptr_t Item_293 = 0x99D3C60;
     inline constexpr uintptr_t Item_294 = 0x99D3D10;
     inline constexpr uintptr_t Item_295 = 0x99D3DF0;
     inline constexpr uintptr_t Item_296 = 0x99D3F00;
     inline constexpr uintptr_t Item_297 = 0x99D3F90;
     inline constexpr uintptr_t Item_298 = 0x99D4030;
     inline constexpr uintptr_t Item_299 = 0x99D4120;
     inline constexpr uintptr_t Item_3 = 0x99C3F70;
     inline constexpr uintptr_t Item_30 = 0x99C5900;
     inline constexpr uintptr_t Item_300 = 0x99D4210;
     inline constexpr uintptr_t Item_301 = 0x99D4290;
     inline constexpr uintptr_t Item_302 = 0x99D4320;
     inline constexpr uintptr_t Item_303 = 0x99D43A0;
     inline constexpr uintptr_t Item_304 = 0x99D4470;
     inline constexpr uintptr_t Item_305 = 0x99D45D0;
     inline constexpr uintptr_t Item_306 = 0x99D4720;
     inline constexpr uintptr_t Item_307 = 0x99D47D0;
     inline constexpr uintptr_t Item_308 = 0x99D4860;
     inline constexpr uintptr_t Item_309 = 0x99D4990;
     inline constexpr uintptr_t Item_31 = 0x99C5B80;
     inline constexpr uintptr_t Item_310 = 0x99D4A20;
     inline constexpr uintptr_t Item_311 = 0x99D5790;
     inline constexpr uintptr_t Item_312 = 0x99D5820;
     inline constexpr uintptr_t Item_313 = 0x99D58B0;
     inline constexpr uintptr_t Item_314 = 0x99D5940;
     inline constexpr uintptr_t Item_315 = 0x99D59D0;
     inline constexpr uintptr_t Item_316 = 0x99D5A60;
     inline constexpr uintptr_t Item_317 = 0x99D5AF0;
     inline constexpr uintptr_t Item_318 = 0x99D5B80;
     inline constexpr uintptr_t Item_319 = 0x99D5C10;
     inline constexpr uintptr_t Item_32 = 0x99C5D40;
     inline constexpr uintptr_t Item_320 = 0x99D5CA0;
     inline constexpr uintptr_t Item_321 = 0x99D5D30;
     inline constexpr uintptr_t Item_322 = 0x99D5DC0;
     inline constexpr uintptr_t Item_323 = 0x99D5E50;
     inline constexpr uintptr_t Item_324 = 0x99D5EE0;
     inline constexpr uintptr_t Item_325 = 0x99D5F70;
     inline constexpr uintptr_t Item_326 = 0x99D6000;
     inline constexpr uintptr_t Item_327 = 0x99D6090;
     inline constexpr uintptr_t Item_328 = 0x99D6120;
     inline constexpr uintptr_t Item_329 = 0x99D61B0;
     inline constexpr uintptr_t Item_33 = 0x99C5E10;
     inline constexpr uintptr_t Item_330 = 0x99D6240;
     inline constexpr uintptr_t Item_331 = 0x99D62D0;
     inline constexpr uintptr_t Item_332 = 0x99D6360;
     inline constexpr uintptr_t Item_333 = 0x99D63F0;
     inline constexpr uintptr_t Item_334 = 0x99D6480;
     inline constexpr uintptr_t Item_335 = 0x99D6510;
     inline constexpr uintptr_t Item_336 = 0x99D65A0;
     inline constexpr uintptr_t Item_337 = 0x99D6630;
     inline constexpr uintptr_t Item_338 = 0x99D66C0;
     inline constexpr uintptr_t Item_339 = 0x99D6750;
     inline constexpr uintptr_t Item_34 = 0x99C5EF0;
     inline constexpr uintptr_t Item_340 = 0x99D67E0;
     inline constexpr uintptr_t Item_341 = 0x99D6870;
     inline constexpr uintptr_t Item_342 = 0x99D6900;
     inline constexpr uintptr_t Item_343 = 0x99D6990;
     inline constexpr uintptr_t Item_344 = 0x99D6A20;
     inline constexpr uintptr_t Item_345 = 0x99D6AB0;
     inline constexpr uintptr_t Item_346 = 0x99D6B40;
     inline constexpr uintptr_t Item_347 = 0x99D6BD0;
     inline constexpr uintptr_t Item_348 = 0x99D6C50;
     inline constexpr uintptr_t Item_349 = 0x99D6CE0;
     inline constexpr uintptr_t Item_35 = 0x99C5F80;
     inline constexpr uintptr_t Item_350 = 0x99D6D70;
     inline constexpr uintptr_t Item_351 = 0x99D6E00;
     inline constexpr uintptr_t Item_352 = 0x99D6E90;
     inline constexpr uintptr_t Item_353 = 0x99D6F20;
     inline constexpr uintptr_t Item_354 = 0x99D6FB0;
     inline constexpr uintptr_t Item_355 = 0x99D7040;
     inline constexpr uintptr_t Item_356 = 0x99D70D0;
     inline constexpr uintptr_t Item_357 = 0x99D7160;
     inline constexpr uintptr_t Item_358 = 0x99D71E0;
     inline constexpr uintptr_t Item_359 = 0x99D7270;
     inline constexpr uintptr_t Item_36 = 0x99C6000;
     inline constexpr uintptr_t Item_360 = 0x99D7300;
     inline constexpr uintptr_t Item_361 = 0x99D7390;
     inline constexpr uintptr_t Item_362 = 0x99D7420;
     inline constexpr uintptr_t Item_363 = 0x99D74B0;
     inline constexpr uintptr_t Item_364 = 0x99D7540;
     inline constexpr uintptr_t Item_365 = 0x99D75D0;
     inline constexpr uintptr_t Item_366 = 0x99D7660;
     inline constexpr uintptr_t Item_367 = 0x99D76F0;
     inline constexpr uintptr_t Item_368 = 0x99D7780;
     inline constexpr uintptr_t Item_369 = 0x99D7810;
     inline constexpr uintptr_t Item_37 = 0x99C60D0;
     inline constexpr uintptr_t Item_370 = 0x99D78A0;
     inline constexpr uintptr_t Item_371 = 0x99D7930;
     inline constexpr uintptr_t Item_372 = 0x99D79C0;
     inline constexpr uintptr_t Item_373 = 0x99D7A50;
     inline constexpr uintptr_t Item_374 = 0x99D7AE0;
     inline constexpr uintptr_t Item_375 = 0x99D7B70;
     inline constexpr uintptr_t Item_376 = 0x99D7C00;
     inline constexpr uintptr_t Item_377 = 0x99D7C90;
     inline constexpr uintptr_t Item_378 = 0x99D7D20;
     inline constexpr uintptr_t Item_379 = 0x99D7DB0;
     inline constexpr uintptr_t Item_38 = 0x99C61C0;
     inline constexpr uintptr_t Item_380 = 0x99D7E40;
     inline constexpr uintptr_t Item_381 = 0x99D7F20;
     inline constexpr uintptr_t Item_382 = 0x99D8190;
     inline constexpr uintptr_t Item_383 = 0x99D83C0;
     inline constexpr uintptr_t Item_384 = 0x99D8480;
     inline constexpr uintptr_t Item_385 = 0x99D8590;
     inline constexpr uintptr_t Item_386 = 0x99D8640;
     inline constexpr uintptr_t Item_387 = 0x99D8810;
     inline constexpr uintptr_t Item_388 = 0x99D8890;
     inline constexpr uintptr_t Item_389 = 0x99D8910;
     inline constexpr uintptr_t Item_39 = 0x99C6240;
     inline constexpr uintptr_t Item_390 = 0x99D89D0;
     inline constexpr uintptr_t Item_391 = 0x99D8A80;
     inline constexpr uintptr_t Item_392 = 0x99D8BD0;
     inline constexpr uintptr_t Item_393 = 0x99D8D10;
     inline constexpr uintptr_t Item_394 = 0x99D8DA0;
     inline constexpr uintptr_t Item_395 = 0x99D8E30;
     inline constexpr uintptr_t Item_396 = 0x99D8EE0;
     inline constexpr uintptr_t Item_397 = 0x99D8FC0;
     inline constexpr uintptr_t Item_398 = 0x99D9050;
     inline constexpr uintptr_t Item_399 = 0x99D9240;
     inline constexpr uintptr_t Item_4 = 0x99C3FF0;
     inline constexpr uintptr_t Item_40 = 0x99C6330;
     inline constexpr uintptr_t Item_400 = 0x99D9320;
     inline constexpr uintptr_t Item_401 = 0x99D9400;
     inline constexpr uintptr_t Item_402 = 0x99D9750;
     inline constexpr uintptr_t Item_403 = 0x99D97E0;
     inline constexpr uintptr_t Item_404 = 0x99D98E0;
     inline constexpr uintptr_t Item_405 = 0x99D9970;
     inline constexpr uintptr_t Item_406 = 0x99D9C00;
     inline constexpr uintptr_t Item_407 = 0x99D9C90;
     inline constexpr uintptr_t Item_408 = 0x99D9DB0;
     inline constexpr uintptr_t Item_409 = 0x99D9FC0;
     inline constexpr uintptr_t Item_41 = 0x99C63B0;
     inline constexpr uintptr_t Item_410 = 0x99DA090;
     inline constexpr uintptr_t Item_411 = 0x99DA1A0;
     inline constexpr uintptr_t Item_412 = 0x99DA220;
     inline constexpr uintptr_t Item_413 = 0x99DA310;
     inline constexpr uintptr_t Item_414 = 0x99DA420;
     inline constexpr uintptr_t Item_415 = 0x99DA4E0;
     inline constexpr uintptr_t Item_416 = 0x99DA560;
     inline constexpr uintptr_t Item_417 = 0x99DA710;
     inline constexpr uintptr_t Item_418 = 0x99DA790;
     inline constexpr uintptr_t Item_419 = 0x99DA810;
     inline constexpr uintptr_t Item_42 = 0x99C64E0;
     inline constexpr uintptr_t Item_420 = 0x99DA9D0;
     inline constexpr uintptr_t Item_421 = 0x99DAA80;
     inline constexpr uintptr_t Item_422 = 0x99DAB50;
     inline constexpr uintptr_t Item_423 = 0x99DAC50;
     inline constexpr uintptr_t Item_424 = 0x99DAEB0;
     inline constexpr uintptr_t Item_425 = 0x99DB000;
     inline constexpr uintptr_t Item_426 = 0x99DB0F0;
     inline constexpr uintptr_t Item_427 = 0x99DB2C0;
     inline constexpr uintptr_t Item_428 = 0x99DB350;
     inline constexpr uintptr_t Item_429 = 0x99DB3E0;
     inline constexpr uintptr_t Item_43 = 0x99C6570;
     inline constexpr uintptr_t Item_430 = 0x99DB470;
     inline constexpr uintptr_t Item_431 = 0x99DB500;
     inline constexpr uintptr_t Item_432 = 0x99DB620;
     inline constexpr uintptr_t Item_433 = 0x99DB7D0;
     inline constexpr uintptr_t Item_434 = 0x99DB850;
     inline constexpr uintptr_t Item_435 = 0x99DB8D0;
     inline constexpr uintptr_t Item_436 = 0x99DB960;
     inline constexpr uintptr_t Item_437 = 0x99DB9F0;
     inline constexpr uintptr_t Item_438 = 0x99DBB50;
     inline constexpr uintptr_t Item_439 = 0x99DBBE0;
     inline constexpr uintptr_t Item_44 = 0x99C65F0;
     inline constexpr uintptr_t Item_440 = 0x99DBC60;
     inline constexpr uintptr_t Item_441 = 0x99DBDB0;
     inline constexpr uintptr_t Item_442 = 0x99DBF40;
     inline constexpr uintptr_t Item_443 = 0x99DC080;
     inline constexpr uintptr_t Item_444 = 0x99DC200;
     inline constexpr uintptr_t Item_445 = 0x99DC290;
     inline constexpr uintptr_t Item_446 = 0x99DC310;
     inline constexpr uintptr_t Item_447 = 0x99DC3A0;
     inline constexpr uintptr_t Item_448 = 0x99DC4A0;
     inline constexpr uintptr_t Item_449 = 0x99DC520;
     inline constexpr uintptr_t Item_45 = 0x99C6670;
     inline constexpr uintptr_t Item_450 = 0x99DC5A0;
     inline constexpr uintptr_t Item_451 = 0x99DC6A0;
     inline constexpr uintptr_t Item_452 = 0x99DC740;
     inline constexpr uintptr_t Item_453 = 0x99DC810;
     inline constexpr uintptr_t Item_454 = 0x99DC8B0;
     inline constexpr uintptr_t Item_455 = 0x99DC940;
     inline constexpr uintptr_t Item_456 = 0x99DC9C0;
     inline constexpr uintptr_t Item_457 = 0x99DCAB0;
     inline constexpr uintptr_t Item_458 = 0x99DCB70;
     inline constexpr uintptr_t Item_459 = 0x99DCC00;
     inline constexpr uintptr_t Item_46 = 0x99C6730;
     inline constexpr uintptr_t Item_460 = 0x99DCCE0;
     inline constexpr uintptr_t Item_461 = 0x99DCDE0;
     inline constexpr uintptr_t Item_462 = 0x99DCE70;
     inline constexpr uintptr_t Item_463 = 0x99DCEF0;
     inline constexpr uintptr_t Item_464 = 0x99DCFB0;
     inline constexpr uintptr_t Item_465 = 0x99DD1F0;
     inline constexpr uintptr_t Item_466 = 0x99DD280;
     inline constexpr uintptr_t Item_467 = 0x99DD310;
     inline constexpr uintptr_t Item_468 = 0x99DD3A0;
     inline constexpr uintptr_t Item_469 = 0x99DD430;
     inline constexpr uintptr_t Item_47 = 0x99C6830;
     inline constexpr uintptr_t Item_470 = 0x99DD4C0;
     inline constexpr uintptr_t Item_471 = 0x99DD550;
     inline constexpr uintptr_t Item_472 = 0x99DD5E0;
     inline constexpr uintptr_t Item_473 = 0x99DD670;
     inline constexpr uintptr_t Item_474 = 0x99DD700;
     inline constexpr uintptr_t Item_475 = 0x99DD850;
     inline constexpr uintptr_t Item_476 = 0x99DD8E0;
     inline constexpr uintptr_t Item_477 = 0x99DD960;
     inline constexpr uintptr_t Item_478 = 0x99DD9F0;
     inline constexpr uintptr_t Item_479 = 0x99DDAB0;
     inline constexpr uintptr_t Item_48 = 0x99C68C0;
     inline constexpr uintptr_t Item_480 = 0x99DDC30;
     inline constexpr uintptr_t Item_481 = 0x99DDCE0;
     inline constexpr uintptr_t Item_482 = 0x99DDF50;
     inline constexpr uintptr_t Item_483 = 0x99DE020;
     inline constexpr uintptr_t Item_484 = 0x99DE9C0;
     inline constexpr uintptr_t Item_485 = 0x99DEAD0;
     inline constexpr uintptr_t Item_486 = 0x99DEDE0;
     inline constexpr uintptr_t Item_487 = 0x99DEEB0;
     inline constexpr uintptr_t Item_488 = 0x99DEFE0;
     inline constexpr uintptr_t Item_489 = 0x99DF070;
     inline constexpr uintptr_t Item_49 = 0x99C6970;
     inline constexpr uintptr_t Item_490 = 0x99DF130;
     inline constexpr uintptr_t Item_491 = 0x99DF440;
     inline constexpr uintptr_t Item_492 = 0x99DF4D0;
     inline constexpr uintptr_t Item_493 = 0x99DF9F0;
     inline constexpr uintptr_t Item_494 = 0x99E0CC0;
     inline constexpr uintptr_t Item_495 = 0x99E0D50;
     inline constexpr uintptr_t Item_496 = 0x99E0DD0;
     inline constexpr uintptr_t Item_497 = 0x99E0EE0;
     inline constexpr uintptr_t Item_498 = 0x99E11C0;
     inline constexpr uintptr_t Item_499 = 0x99E1250;
     inline constexpr uintptr_t Item_5 = 0x99C4190;
     inline constexpr uintptr_t Item_50 = 0x99C6AD0;
     inline constexpr uintptr_t Item_500 = 0x99E2770;
     inline constexpr uintptr_t Item_501 = 0x99E2BE0;
     inline constexpr uintptr_t Item_502 = 0x99E35D0;
     inline constexpr uintptr_t Item_503 = 0x99E3660;
     inline constexpr uintptr_t Item_504 = 0x99E3740;
     inline constexpr uintptr_t Item_505 = 0x99E4480;
     inline constexpr uintptr_t Item_506 = 0x99E4510;
     inline constexpr uintptr_t Item_507 = 0x99E45A0;
     inline constexpr uintptr_t Item_508 = 0x99E4630;
     inline constexpr uintptr_t Item_509 = 0x99E4750;
     inline constexpr uintptr_t Item_51 = 0x99C6B60;
     inline constexpr uintptr_t Item_510 = 0x99E47E0;
     inline constexpr uintptr_t Item_511 = 0x99E48D0;
     inline constexpr uintptr_t Item_512 = 0x99E4A40;
     inline constexpr uintptr_t Item_513 = 0x99E4B80;
     inline constexpr uintptr_t Item_514 = 0x99E4CC0;
     inline constexpr uintptr_t Item_515 = 0x99E4D40;
     inline constexpr uintptr_t Item_516 = 0x99E4DC0;
     inline constexpr uintptr_t Item_517 = 0x99E4E50;
     inline constexpr uintptr_t Item_518 = 0x99E4ED0;
     inline constexpr uintptr_t Item_519 = 0x99E54E0;
     inline constexpr uintptr_t Item_52 = 0x99C6BE0;
     inline constexpr uintptr_t Item_520 = 0x99E5620;
     inline constexpr uintptr_t Item_521 = 0x99ED420;
     inline constexpr uintptr_t Item_522 = 0x99ED4B0;
     inline constexpr uintptr_t Item_523 = 0x99ED540;
     inline constexpr uintptr_t Item_524 = 0x99ED5D0;
     inline constexpr uintptr_t Item_525 = 0x99FE1D0;
     inline constexpr uintptr_t Item_526 = 0x99FE260;
     inline constexpr uintptr_t Item_527 = 0x99FE2F0;
     inline constexpr uintptr_t Item_528 = 0x9A051D0;
     inline constexpr uintptr_t Item_529 = 0x9A05260;
     inline constexpr uintptr_t Item_53 = 0x99C6C70;
     inline constexpr uintptr_t Item_530 = 0x9A45A90;
     inline constexpr uintptr_t Item_531 = 0x9A45B20;
     inline constexpr uintptr_t Item_532 = 0x9A45BB0;
     inline constexpr uintptr_t Item_533 = 0x9A45C40;
     inline constexpr uintptr_t Item_534 = 0x9A45CD0;
     inline constexpr uintptr_t Item_535 = 0x9A45D60;
     inline constexpr uintptr_t Item_536 = 0x9A45DF0;
     inline constexpr uintptr_t Item_537 = 0x9A45E80;
     inline constexpr uintptr_t Item_538 = 0x9A45F10;
     inline constexpr uintptr_t Item_539 = 0x9A45FA0;
     inline constexpr uintptr_t Item_54 = 0x99C6D00;
     inline constexpr uintptr_t Item_540 = 0x9A46030;
     inline constexpr uintptr_t Item_541 = 0x9A460C0;
     inline constexpr uintptr_t Item_542 = 0x9A46150;
     inline constexpr uintptr_t Item_543 = 0x9A461E0;
     inline constexpr uintptr_t Item_544 = 0x9A46270;
     inline constexpr uintptr_t Item_545 = 0x9A46300;
     inline constexpr uintptr_t Item_546 = 0x9A46390;
     inline constexpr uintptr_t Item_547 = 0x9A46420;
     inline constexpr uintptr_t Item_548 = 0x9A464B0;
     inline constexpr uintptr_t Item_549 = 0x9A46540;
     inline constexpr uintptr_t Item_55 = 0x99C6D80;
     inline constexpr uintptr_t Item_550 = 0x9A465D0;
     inline constexpr uintptr_t Item_551 = 0x9A46660;
     inline constexpr uintptr_t Item_552 = 0x9A466F0;
     inline constexpr uintptr_t Item_553 = 0x9A46780;
     inline constexpr uintptr_t Item_554 = 0x9A468A0;
     inline constexpr uintptr_t Item_555 = 0x9A46930;
     inline constexpr uintptr_t Item_556 = 0x9A469C0;
     inline constexpr uintptr_t Item_557 = 0x9A46A50;
     inline constexpr uintptr_t Item_558 = 0x9A46AE0;
     inline constexpr uintptr_t Item_559 = 0x9A46B70;
     inline constexpr uintptr_t Item_56 = 0x99C6E60;
     inline constexpr uintptr_t Item_560 = 0x9A46C00;
     inline constexpr uintptr_t Item_561 = 0x9A46C90;
     inline constexpr uintptr_t Item_562 = 0x9A46D20;
     inline constexpr uintptr_t Item_563 = 0x9A46DB0;
     inline constexpr uintptr_t Item_564 = 0x9A46E40;
     inline constexpr uintptr_t Item_565 = 0x9A46F60;
     inline constexpr uintptr_t Item_566 = 0x9A46FF0;
     inline constexpr uintptr_t Item_567 = 0x9A47080;
     inline constexpr uintptr_t Item_568 = 0x9A59770;
     inline constexpr uintptr_t Item_569 = 0x9A79C70;
     inline constexpr uintptr_t Item_57 = 0x99C6F50;
     inline constexpr uintptr_t Item_570 = 0x9A79D00;
     inline constexpr uintptr_t Item_571 = 0x9A79D90;
     inline constexpr uintptr_t Item_572 = 0x9A79E20;
     inline constexpr uintptr_t Item_573 = 0x9A79EB0;
     inline constexpr uintptr_t Item_574 = 0x9A79F40;
     inline constexpr uintptr_t Item_575 = 0x9A79FD0;
     inline constexpr uintptr_t Item_576 = 0x9A7A060;
     inline constexpr uintptr_t Item_577 = 0x9A7A0F0;
     inline constexpr uintptr_t Item_578 = 0x9A7A180;
     inline constexpr uintptr_t Item_579 = 0x9A7A210;
     inline constexpr uintptr_t Item_58 = 0x99C6FD0;
     inline constexpr uintptr_t Item_580 = 0x9A7A2A0;
     inline constexpr uintptr_t Item_581 = 0x9A7C050;
     inline constexpr uintptr_t Item_582 = 0x9A7C0E0;
     inline constexpr uintptr_t Item_583 = 0x9A7F5C0;
     inline constexpr uintptr_t Item_584 = 0x9A7F650;
     inline constexpr uintptr_t Item_585 = 0x9A7F6E0;
     inline constexpr uintptr_t Item_586 = 0x9A88C70;
     inline constexpr uintptr_t Item_587 = 0x9A91040;
     inline constexpr uintptr_t Item_588 = 0x9A910D0;
     inline constexpr uintptr_t Item_589 = 0x9A91160;
     inline constexpr uintptr_t Item_59 = 0x99C70E0;
     inline constexpr uintptr_t Item_590 = 0x9AC1880;
     inline constexpr uintptr_t Item_591 = 0x9AC1A30;
     inline constexpr uintptr_t Item_592 = 0x9AC1AC0;
     inline constexpr uintptr_t Item_593 = 0x9AC1E70;
     inline constexpr uintptr_t Item_594 = 0x9AC1F30;
     inline constexpr uintptr_t Item_595 = 0x9AC2460;
     inline constexpr uintptr_t Item_596 = 0x9AC4A80;
     inline constexpr uintptr_t Item_597 = 0x9AF2960;
     inline constexpr uintptr_t Item_598 = 0x9AF2AB0;
     inline constexpr uintptr_t Item_599 = 0x9AF37B0;
     inline constexpr uintptr_t Item_6 = 0x99C4210;
     inline constexpr uintptr_t Item_60 = 0x99C7170;
     inline constexpr uintptr_t Item_600 = 0x9AF5E40;
     inline constexpr uintptr_t Item_601 = 0x9AFC8D0;
     inline constexpr uintptr_t Item_602 = 0x9B29E10;
     inline constexpr uintptr_t Item_603 = 0x9B3C430;
     inline constexpr uintptr_t Item_604 = 0x9B3C4C0;
     inline constexpr uintptr_t Item_605 = 0x9B5FEB0;
     inline constexpr uintptr_t Item_606 = 0x9B5FF40;
     inline constexpr uintptr_t Item_607 = 0x9B5FFD0;
     inline constexpr uintptr_t Item_61 = 0x99C72C0;
     inline constexpr uintptr_t Item_62 = 0x99C7340;
     inline constexpr uintptr_t Item_63 = 0x99C73C0;
     inline constexpr uintptr_t Item_64 = 0x99C7450;
     inline constexpr uintptr_t Item_65 = 0x99C74D0;
     inline constexpr uintptr_t Item_66 = 0x99C7600;
     inline constexpr uintptr_t Item_67 = 0x99C7690;
     inline constexpr uintptr_t Item_68 = 0x99C7770;
     inline constexpr uintptr_t Item_69 = 0x99C7800;
     inline constexpr uintptr_t Item_7 = 0x99C43B0;
     inline constexpr uintptr_t Item_70 = 0x99C7930;
     inline constexpr uintptr_t Item_71 = 0x99C79C0;
     inline constexpr uintptr_t Item_72 = 0x99C7A50;
     inline constexpr uintptr_t Item_73 = 0x99C7BA0;
     inline constexpr uintptr_t Item_74 = 0x99C7C30;
     inline constexpr uintptr_t Item_75 = 0x99C7CC0;
     inline constexpr uintptr_t Item_76 = 0x99C7D50;
     inline constexpr uintptr_t Item_77 = 0x99C7DE0;
     inline constexpr uintptr_t Item_78 = 0x99C7E70;
     inline constexpr uintptr_t Item_79 = 0x99C7FE0;
     inline constexpr uintptr_t Item_8 = 0x99C4490;
     inline constexpr uintptr_t Item_80 = 0x99C8070;
     inline constexpr uintptr_t Item_81 = 0x99C8100;
     inline constexpr uintptr_t Item_82 = 0x99C8190;
     inline constexpr uintptr_t Item_83 = 0x99C8220;
     inline constexpr uintptr_t Item_84 = 0x99C82B0;
     inline constexpr uintptr_t Item_85 = 0x99C8380;
     inline constexpr uintptr_t Item_86 = 0x99C8410;
     inline constexpr uintptr_t Item_87 = 0x99C85B0;
     inline constexpr uintptr_t Item_88 = 0x99C8640;
     inline constexpr uintptr_t Item_89 = 0x99C86D0;
     inline constexpr uintptr_t Item_9 = 0x99C4570;
     inline constexpr uintptr_t Item_90 = 0x99C87B0;
     inline constexpr uintptr_t Item_91 = 0x99C88A0;
     inline constexpr uintptr_t Item_92 = 0x99C8930;
     inline constexpr uintptr_t Item_93 = 0x99C8AB0;
     inline constexpr uintptr_t Item_94 = 0x99C8B40;
     inline constexpr uintptr_t Item_95 = 0x99C8BD0;
     inline constexpr uintptr_t Item_96 = 0x99C8C60;
     inline constexpr uintptr_t Item_97 = 0x99C8CF0;
     inline constexpr uintptr_t Item_98 = 0x99C8D80;
     inline constexpr uintptr_t Item_99 = 0x99C8EF0;
     inline constexpr uintptr_t JoinSource_ = 0x9A3AAF0;
     inline constexpr uintptr_t JsonOptions = 0x8571008;
     inline constexpr uintptr_t KafkaOptions = 0x8571868;
     inline constexpr uintptr_t KeyCodeStringFormat_ = 0x9A3AB28;
     inline constexpr uintptr_t KeyCode_ = 0x896CE90;
     inline constexpr uintptr_t KeyEvent___0BA__L_ = 0x9B20230;
     inline constexpr uintptr_t KeyEvent___0BA__L__2 = 0x9B255B0;
     inline constexpr uintptr_t KeyInput = 0x85A84C0;
     inline constexpr uintptr_t KeyInterpolationMode_ = 0x99ECB40;
     inline constexpr uintptr_t KeyValue = 0x85A1FA0;
     inline constexpr uintptr_t KeyValueList = 0x85A1E38;
     inline constexpr uintptr_t KeywordFilterType_ = 0x9A7F360;
     inline constexpr uintptr_t KnownWindow_ = 0x9A8FFE8;
     inline constexpr uintptr_t LeftRight_ = 0x8A173E0;
     inline constexpr uintptr_t LightAttenuationMode_ = 0x89D5C30;
     inline constexpr uintptr_t LightingStyle_ = 0x89D5B50;
     inline constexpr uintptr_t LightingTechnology_ = 0x89D6060;
     inline constexpr uintptr_t Limb_ = 0x9A76078;
     inline constexpr uintptr_t LineJoinMode_ = 0x8935160;
     inline constexpr uintptr_t LinkingProtocolCore_ = 0x9B5F260;
     inline constexpr uintptr_t LinkingProtocolOpenUrl = 0x85A7668;
     inline constexpr uintptr_t LinkingProtocol_ = 0x9AF70C0;
     inline constexpr uintptr_t ListConfigsRequest = 0x85AF518;
     inline constexpr uintptr_t ListConfigsResponse = 0x85AF618;
     inline constexpr uintptr_t ListEnvironmentsRequest = 0x85AFD10;
     inline constexpr uintptr_t ListEnvironmentsResponse = 0x85AFAC0;
     inline constexpr uintptr_t ListSourcesRequest = 0x8572EA0;
     inline constexpr uintptr_t ListSourcesResponse = 0x8572D38;
     inline constexpr uintptr_t ListValue = 0x85A6750;
     inline constexpr uintptr_t ListenerLocation_ = 0x89B21D0;
     inline constexpr uintptr_t ListenerPositionType_ = 0x8A32450;
     inline constexpr uintptr_t ListenerType_ = 0x89B1F50;
     inline constexpr uintptr_t LoadCharacterLayeredClothing_ = 0x8983680;
     inline constexpr uintptr_t LoadDynamicHeads_ = 0x8983090;
     inline constexpr uintptr_t LocalIxpOverridesStub = 0x9AF1E70;
     inline constexpr uintptr_t LocalStorageHandler = 0x99E24C0;
     inline constexpr uintptr_t LocalStorageManager = 0x88BA170;
     inline constexpr uintptr_t LocationType_ = 0x9A3AFD0;
     inline constexpr uintptr_t LogRecord = 0x85A2D58;
     inline constexpr uintptr_t LoggingProtocolCore_ = 0x9AF70D8;
     inline constexpr uintptr_t LogsData = 0x85A3058;
     inline constexpr uintptr_t LuauTypeCheckMode_ = 0x89911D0;
     inline constexpr uintptr_t MakeupType_ = 0x8A586C0;
     inline constexpr uintptr_t MarketplaceBulkPurchasePromptStatus_ = 0x9A3B168;
     inline constexpr uintptr_t MarketplaceItemPurchaseStatus_ = 0x9A3B218;
     inline constexpr uintptr_t MarketplaceProductType_ = 0x9A3B4F8;
     inline constexpr uintptr_t MarketplaceService = 0x9676058;
     inline constexpr uintptr_t MatchmakingType_ = 0x8D44EC0;
     inline constexpr uintptr_t MaterialPattern_ = 0x898D050;
     inline constexpr uintptr_t MaterialService__bool_ = 0x85B53D0;
     inline constexpr uintptr_t MaterialType_ = 0x89CEC30;
     inline constexpr uintptr_t Matrix3 = 0x85555E0;
     inline constexpr uintptr_t Matrix4 = 0x8555338;
     inline constexpr uintptr_t MediaConfig = 0x85B2E88;
     inline constexpr uintptr_t MemProfStorage = 0x99C36D0;
     inline constexpr uintptr_t MemProfStorage_ = 0x99C36D8;
     inline constexpr uintptr_t MembershipType_ = 0x897EBA0;
     inline constexpr uintptr_t MemoryPressure_ = 0x9AF5C90;
     inline constexpr uintptr_t MemoryProfiling__ = 0x9ABEB88;
     inline constexpr uintptr_t MergeEnvironmentRequest = 0x85B0550;
     inline constexpr uintptr_t MergeEnvironmentResponse = 0x85B0358;
     inline constexpr uintptr_t MeshAttribute_ = 0x9A3B5E0;
     inline constexpr uintptr_t MeshPart = 0x8D4B0B8;
     inline constexpr uintptr_t MeshPartDetailLevel_ = 0x8D49CF0;
     inline constexpr uintptr_t MeshPartHeadsAndAccessories_ = 0x898FA30;
     inline constexpr uintptr_t MeshResource_ = 0x8D4A9B0;
     inline constexpr uintptr_t MeshResource__2 = 0x8D4A9E0;
     inline constexpr uintptr_t MeshResource__3 = 0x8D4AC80;
     inline constexpr uintptr_t MeshType_ = 0x8960FF0;
     inline constexpr uintptr_t MessageBus = 0x96D9550;
     inline constexpr uintptr_t MessageBus_ = 0x9A823E8;
     inline constexpr uintptr_t MessageOptions = 0x8558CA8;
     inline constexpr uintptr_t MessageType_ = 0x9A8BAC0;
     inline constexpr uintptr_t MetadataFieldType_ = 0x99ECBF0;
     inline constexpr uintptr_t MethodDescriptorProto = 0x8557DB8;
     inline constexpr uintptr_t MethodOptions = 0x8558210;
     inline constexpr uintptr_t MilestoneEvent__ = 0x9AF1040;
     inline constexpr uintptr_t MilestoneEvent___2 = 0x9AF1080;
     inline constexpr uintptr_t MilestoneEvent___3 = 0x9AF1888;
     inline constexpr uintptr_t MilestoneEvent___4 = 0x9AF1978;
     inline constexpr uintptr_t ModelInstance__float_ = 0x85B5660;
     inline constexpr uintptr_t ModelLevelOfDetail_ = 0x8A126C0;
     inline constexpr uintptr_t ModelStreamingBehavior_ = 0x898FB10;
     inline constexpr uintptr_t ModelStreamingMode_ = 0x8A127A0;
     inline constexpr uintptr_t ModerationResultCategory_ = 0x9A3BCE8;
     inline constexpr uintptr_t ModerationResultLabel_ = 0x9A3BD98;
     inline constexpr uintptr_t ModerationStatus_ = 0x9A3BF28;
     inline constexpr uintptr_t ModifierKey_ = 0x9A3C040;
     inline constexpr uintptr_t MouseButtonEvent___0BA__L_ = 0x9B1FB00;
     inline constexpr uintptr_t MouseButtonEvent___0BA__L__2 = 0x9B24E80;
     inline constexpr uintptr_t MouseInput = 0x85A8640;
     inline constexpr uintptr_t MouseMode = 0x85A9630;
     inline constexpr uintptr_t MouseMoveEvent___0BA__L_ = 0x9B1F8D0;
     inline constexpr uintptr_t MouseMoveEvent___0BA__L__2 = 0x9B24C50;
     inline constexpr uintptr_t MouseType_ = 0x896A170;
     inline constexpr uintptr_t MoveState_ = 0x8A08680;
     inline constexpr uintptr_t MultiCache = 0x89705A8;
     inline constexpr uintptr_t MuteMic = 0x85A8420;
     inline constexpr uintptr_t MuteState_ = 0x9A3C2E0;
     inline constexpr uintptr_t NameOcclusion_ = 0x8A5DFD0;
     inline constexpr uintptr_t NativeAdsCore = 0x99E51D0;
     inline constexpr uintptr_t NegateOperationHiddenHistory_ = 0x89610F0;
     inline constexpr uintptr_t NetworkOwnership_ = 0x8A20530;
     inline constexpr uintptr_t NetworkQualityReportStore_ = 0x9A7F7A8;
     inline constexpr uintptr_t NetworkStatus_ = 0x9672E00;
     inline constexpr uintptr_t NoiseType_ = 0x8A88940;
     inline constexpr uintptr_t NormalId_ = 0x8942260;
     inline constexpr uintptr_t NotificationButtonType_ = 0x99FC5A8;
     inline constexpr uintptr_t NullCache = 0x89708C8;
     inline constexpr uintptr_t OBB = 0x8555790;
     inline constexpr uintptr_t OfferMedia = 0x85A5028;
     inline constexpr uintptr_t OneofDescriptorProto = 0x8558BF0;
     inline constexpr uintptr_t OneofOptions = 0x85571B0;
     inline constexpr uintptr_t OperationType_ = 0x9A3C4A8;
     inline constexpr uintptr_t Option = 0x85A6CC0;
     inline constexpr uintptr_t OrientationAlignmentMode_ = 0x8A24DF0;
     inline constexpr uintptr_t OrthographicMode_ = 0x89F0910;
     inline constexpr uintptr_t OutfitSource_ = 0x9A763C8;
     inline constexpr uintptr_t OutfitType_ = 0x9A76470;
     inline constexpr uintptr_t OverrideMouseIconBehavior_ = 0x896A250;
     inline constexpr uintptr_t Owner = 0x8571F50;
     inline constexpr uintptr_t PIIOptions = 0x8570808;
     inline constexpr uintptr_t PageMilestoneType_ = 0x9A82538;
     inline constexpr uintptr_t PageType_ = 0x9A82620;
     inline constexpr uintptr_t PartType_ = 0x8A0ED70;
     inline constexpr uintptr_t Participant = 0x85B31F0;
     inline constexpr uintptr_t ParticipantUpdate = 0x85B3148;
     inline constexpr uintptr_t ParticleEmitter2DEmissionMode_ = 0x8948C40;
     inline constexpr uintptr_t ParticleEmitterShapeInOut_ = 0x89C8ED0;
     inline constexpr uintptr_t ParticleEmitterShapeStyle_ = 0x89C8FB0;
     inline constexpr uintptr_t ParticleEmitterShape_ = 0x89C8DF0;
     inline constexpr uintptr_t ParticleFlipbookLayout_ = 0x894AA70;
     inline constexpr uintptr_t ParticleFlipbookMode_ = 0x894ACF0;
     inline constexpr uintptr_t ParticleFlipbookTextureCompatible_ = 0x9A3CC88;
     inline constexpr uintptr_t ParticleOrientation_ = 0x89C8D10;
     inline constexpr uintptr_t PathStatus_ = 0x892F040;
     inline constexpr uintptr_t PathWaypointAction_ = 0x99F02E8;
     inline constexpr uintptr_t PathfindingUseImprovedSearch_ = 0x8990920;
     inline constexpr uintptr_t PaymentsProtocolImpl = 0x99C3B88;
     inline constexpr uintptr_t PeoplePageLayout_ = 0x899E2D0;
     inline constexpr uintptr_t PerformanceOverlayMode_ = 0x9AFC210;
     inline constexpr uintptr_t Permission_ = 0x9A76588;
     inline constexpr uintptr_t PermissionsProtocol_ = 0x9B64590;
     inline constexpr uintptr_t PermissionsRequest = 0x85A7C28;
     inline constexpr uintptr_t PermissionsResponse = 0x85A73D8;
     inline constexpr uintptr_t PhysicsSimulationRate_ = 0x9A3D078;
     inline constexpr uintptr_t PhysicsSteppingMethod_ = 0x898FBF0;
     inline constexpr uintptr_t PinExperienceStatus_ = 0x9A90A08;
     inline constexpr uintptr_t PinShortcutCore = 0x99DF1F8;
     inline constexpr uintptr_t Ping = 0x85B2720;
     inline constexpr uintptr_t PipelineProbe = 0x85A7608;
     inline constexpr uintptr_t PipelineResp = 0x85A8378;
     inline constexpr uintptr_t PlatformEnum_ = 0x9A3D1D0;
     inline constexpr uintptr_t PlaybackState_ = 0x89A28B0;
     inline constexpr uintptr_t PlayerActionType_ = 0x9A3D828;
     inline constexpr uintptr_t PlayerCharacterDestroyBehavior_ = 0x8990840;
     inline constexpr uintptr_t PlayerChatType_ = 0x9A04B00;
     inline constexpr uintptr_t PlayerDeviceTrustDecision_ = 0x9A04BA8;
     inline constexpr uintptr_t PlayerDeviceTrustLevel_ = 0x897F780;
     inline constexpr uintptr_t PlayerExitReason_ = 0x9A04D40;
     inline constexpr uintptr_t PlayerPlatformActivationStatus_ = 0x9A3D9F0;
     inline constexpr uintptr_t PlayerPlatformSpenderStatus_ = 0x9A3DB10;
     inline constexpr uintptr_t PlayerPresence_ = 0x897EFF0;
     inline constexpr uintptr_t Player____int64_ = 0x85B50A0;
     inline constexpr uintptr_t Player____int64__2 = 0x85B50C0;
     inline constexpr uintptr_t Player____int64__3 = 0x897F9A0;
     inline constexpr uintptr_t Player__int_ = 0x85B5090;
     inline constexpr uintptr_t Players__int_ = 0x85B5070;
     inline constexpr uintptr_t Players__int__2 = 0x85B5080;
     inline constexpr uintptr_t Players__int__3 = 0x89759B0;
     inline constexpr uintptr_t Plugin_ = 0x8A4A028;
     inline constexpr uintptr_t PointerActionEvent___0BA__L_ = 0x9B1FDB0;
     inline constexpr uintptr_t PointerActionEvent___0BA__L__2 = 0x9B25130;
     inline constexpr uintptr_t Pong = 0x85B27C8;
     inline constexpr uintptr_t PoseEasingDirection_ = 0x8916660;
     inline constexpr uintptr_t PoseEasingStyle_ = 0x8916740;
     inline constexpr uintptr_t PositionAlignmentMode_ = 0x8A24410;
     inline constexpr uintptr_t PredictionMode_ = 0x8AA1440;
     inline constexpr uintptr_t PredictionStatus_ = 0x9A3DBC0;
     inline constexpr uintptr_t PredictiveStreamingMode_ = 0x8990230;
     inline constexpr uintptr_t PreferredInput_ = 0x8942A90;
     inline constexpr uintptr_t PreferredTextSize_ = 0x8942B70;
     inline constexpr uintptr_t PrefetchDownloadStatus_ = 0x9B2A210;
     inline constexpr uintptr_t PrimitiveType_ = 0x9A3DEF0;
     inline constexpr uintptr_t PrivilegeType_ = 0x9A3E040;
     inline constexpr uintptr_t ProductLocationRestriction_ = 0x9A3E160;
     inline constexpr uintptr_t ProductPurchaseChannel_ = 0x9A3E208;
     inline constexpr uintptr_t ProductPurchaseDecision_ = 0x9A3E2F0;
     inline constexpr uintptr_t ProfilingControl = 0x85829C8;
     inline constexpr uintptr_t ProjectionType_ = 0x89F0760;
     inline constexpr uintptr_t PromptCreateAssetResult_ = 0x9A3E3D0;
     inline constexpr uintptr_t PromptCreateAvatarResult_ = 0x9A3E600;
     inline constexpr uintptr_t PromptCreateOutfitResult_ = 0x9A3E8A0;
     inline constexpr uintptr_t PromptCreatePlatformContentResult_ = 0x9A3EA68;
     inline constexpr uintptr_t PromptExperienceDetailsResult_ = 0x9A3ECA0;
     inline constexpr uintptr_t PromptLinkSharingResult_ = 0x9A3ED18;
     inline constexpr uintptr_t PromptPublishAssetResult_ = 0x9A3EDC8;
     inline constexpr uintptr_t PropertyStatus_ = 0x8AA1020;
     inline constexpr uintptr_t ProximityPromptExclusivity_ = 0x89C28A0;
     inline constexpr uintptr_t ProximityPromptInputType_ = 0x9A3EFC0;
     inline constexpr uintptr_t ProximityPromptStyle_ = 0x89C2B40;
     inline constexpr uintptr_t PurchaseOption_ = 0x9A3F0D8;
     inline constexpr uintptr_t QualityLevel_ = 0x8D497E0;
     inline constexpr uintptr_t QueueDecision_ = 0x9A3F150;
     inline constexpr uintptr_t R15CollisionType_ = 0x8983320;
     inline constexpr uintptr_t R15PartType_ = 0x9A76748;
     inline constexpr uintptr_t RandomRolloutSequence = 0x9AFE368;
     inline constexpr uintptr_t RaycastFilterType_ = 0x9A7F410;
     inline constexpr uintptr_t ReadCapturesFromGalleryResult_ = 0x9A3F1C8;
     inline constexpr uintptr_t RebaseEnvironmentRequest = 0x85B08D0;
     inline constexpr uintptr_t RebaseEnvironmentResponse = 0x85B0678;
     inline constexpr uintptr_t ReceiptDecision_ = 0x9A3F240;
     inline constexpr uintptr_t ReceiptType_ = 0x9A3F2B8;
     inline constexpr uintptr_t RecommendationActionType_ = 0x9AF9AF0;
     inline constexpr uintptr_t RecommendationDepartureIntent_ = 0x9AF9C80;
     inline constexpr uintptr_t RecommendationImpressionType_ = 0x9AF9D30;
     inline constexpr uintptr_t RecommendationItemContentType_ = 0x9AF9DA8;
     inline constexpr uintptr_t RecommendationItemVisibility_ = 0x9AF9E58;
     inline constexpr uintptr_t RecommendationPreferenceTargetType_ = 0x9AF9ED0;
     inline constexpr uintptr_t RecommendationPreferenceType_ = 0x9AF9F80;
     inline constexpr uintptr_t Rect2D = 0x85549D8;
     inline constexpr uintptr_t Ref = 0x85AEDD8;
     inline constexpr uintptr_t RejectCharacterDeletions_ = 0x898FCD0;
     inline constexpr uintptr_t ReleaseTextBoxFocus = 0x85A7F18;
     inline constexpr uintptr_t RenderFidelity_ = 0x8A0FC40;
     inline constexpr uintptr_t RenderMode_ = 0x89B8BE0;
     inline constexpr uintptr_t RenderPriority_ = 0x9A3F560;
     inline constexpr uintptr_t RenderQualitySetting_ = 0x899CFD0;
     inline constexpr uintptr_t RenderingCacheOptimizationMode_ = 0x898E030;
     inline constexpr uintptr_t RenderingTestComparisonMethod_ = 0x89BEAD0;
     inline constexpr uintptr_t ReplicateInstanceDestroySetting_ = 0x9A3FA00;
     inline constexpr uintptr_t ReplicationMode_ = 0x8990E50;
     inline constexpr uintptr_t RequestDeviceState = 0x85B1F98;
     inline constexpr uintptr_t ReservedHighlightId_ = 0x89DB180;
     inline constexpr uintptr_t ResetEnvironmentRequest = 0x85B06E0;
     inline constexpr uintptr_t ResetEnvironmentResponse = 0x85B0800;
     inline constexpr uintptr_t ResolveEnvironmentRequest = 0x85AFE28;
     inline constexpr uintptr_t ResolveEnvironmentResponse = 0x85B00F8;
     inline constexpr uintptr_t ResolveRevisionRequest = 0x85B0D10;
     inline constexpr uintptr_t ResolveRevisionResponse = 0x85B0E00;
     inline constexpr uintptr_t Resource = 0x85A2148;
     inline constexpr uintptr_t ResourceLogs = 0x85A2F68;
     inline constexpr uintptr_t ResourceSpans = 0x85A22E8;
     inline constexpr uintptr_t Response = 0x8573908;
     inline constexpr uintptr_t Result_ = 0x9A3FCA8;
     inline constexpr uintptr_t ReturnKeyType_ = 0x893FE70;
     inline constexpr uintptr_t ReverbType_ = 0x89B25F0;
     inline constexpr uintptr_t RevertEnvironmentRequest = 0x85B0B88;
     inline constexpr uintptr_t RevertEnvironmentResponse = 0x85B0CA8;
     inline constexpr uintptr_t ReviewableContentState_ = 0x9A3FD50;
     inline constexpr uintptr_t ReviseEnvironmentRequest = 0x85B01E0;
     inline constexpr uintptr_t ReviseEnvironmentResponse = 0x85B04E8;
     inline constexpr uintptr_t Revision = 0x85AE5A0;
     inline constexpr uintptr_t RibbonTool_ = 0x9A76B00;
     inline constexpr uintptr_t RobloxCtx = 0x85735F0;
     inline constexpr uintptr_t RobloxTelemetryImpl = 0x99E2548;
     inline constexpr uintptr_t RobuxTransferEligibility_ = 0x9A3FE00;
     inline constexpr uintptr_t RollOffMode_ = 0x89FECB0;
     inline constexpr uintptr_t RolloutState_ = 0x8943B50;
     inline constexpr uintptr_t RolloutValidation_ = 0x89BCD28;
     inline constexpr uintptr_t RolloutValidation__2 = 0x89BCDF8;
     inline constexpr uintptr_t RolloutValidation__3 = 0x89BCEC8;
     inline constexpr uintptr_t RolloutValidation__4 = 0x89BD068;
     inline constexpr uintptr_t RolloutValidation__5 = 0x89BD2D8;
     inline constexpr uintptr_t RolloutValidation__6 = 0x89BD3A8;
     inline constexpr uintptr_t RotationOrder_ = 0x89227C0;
     inline constexpr uintptr_t RotationType_ = 0x899CEF0;
     inline constexpr uintptr_t RsvpStatus_ = 0x9A40008;
     inline constexpr uintptr_t RtlTextSupport_ = 0x8943460;
     inline constexpr uintptr_t RtpHeaderExtensionIds = 0x85B2B58;
     inline constexpr uintptr_t RtpOptions = 0x85B2C58;
     inline constexpr uintptr_t RtpPayloadTypeIds = 0x85B2CE8;
     inline constexpr uintptr_t RunContext_ = 0x8A70280;
     inline constexpr uintptr_t RunNamedTest = 0x8582288;
     inline constexpr uintptr_t RunState_ = 0x89BC270;
     inline constexpr uintptr_t RuntimeContextStorage_ = 0x99E5738;
     inline constexpr uintptr_t RuntimeUndoBehavior_ = 0x9A40168;
     inline constexpr uintptr_t SDLGameController = 0x9B20FB8;
     inline constexpr uintptr_t SafeAreaCompatMode_ = 0x8945C30;
     inline constexpr uintptr_t SafeAreaInsets = 0x85A9218;
     inline constexpr uintptr_t SalesTypeFilter_ = 0x9A40210;
     inline constexpr uintptr_t SampleMethod_ = 0x89E8410;
     inline constexpr uintptr_t SandboxedInstanceMode_ = 0x8990A00;
     inline constexpr uintptr_t SaveAvatarThumbnailCustomizationFailure_ = 0x9A76E48;
     inline constexpr uintptr_t SaveFilter_DEPRECATED_ = 0x9A90C10;
     inline constexpr uintptr_t ScopeCheckResult_ = 0x9A40418;
     inline constexpr uintptr_t ScopeLogs = 0x85A2C18;
     inline constexpr uintptr_t ScopeSpans = 0x85A24C8;
     inline constexpr uintptr_t ScreenInsetsType_ = 0x8945D20;
     inline constexpr uintptr_t ScreenOrientation_ = 0x8943540;
     inline constexpr uintptr_t ScreenProtocolCore_ = 0x9A823D0;
     inline constexpr uintptr_t ScreenshotCaptureResult_ = 0x9A405D8;
     inline constexpr uintptr_t ScreenshotImage = 0x8559430;
     inline constexpr uintptr_t ScreenshotMetadata = 0x85594A8;
     inline constexpr uintptr_t ScreenshotMetadata_ClientMetadata = 0x8558FF8;
     inline constexpr uintptr_t ScreenshotMetadata_InferenceResult = 0x8559638;
     inline constexpr uintptr_t ScreenshotMetadata_InferenceResult_DecisionResult = 0x8559158;
     inline constexpr uintptr_t ScreenshotSummary = 0x85592D8;
     inline constexpr uintptr_t ScriptStoppedReason_ = 0x9A76F98;
     inline constexpr uintptr_t ScriptVariableScope_ = 0x9A770B8;
     inline constexpr uintptr_t ScrollBarInset_ = 0x89451F0;
     inline constexpr uintptr_t ScrollInput = 0x85A77A8;
     inline constexpr uintptr_t ScrollState_ = 0x99FCBA0;
     inline constexpr uintptr_t ScrollingDirection_ = 0x89452D0;
     inline constexpr uintptr_t SdpAnswer = 0x85A5128;
     inline constexpr uintptr_t SdpOffer = 0x85A53C8;
     inline constexpr uintptr_t Section = 0x85AE8C8;
     inline constexpr uintptr_t Section_Elem = 0x85AE7D8;
     inline constexpr uintptr_t SecurityCapability_ = 0x9A77168;
     inline constexpr uintptr_t SelectAudioDevice = 0x85A89E8;
     inline constexpr uintptr_t SelectionBehavior_ = 0x895A120;
     inline constexpr uintptr_t SelfViewPosition_ = 0x9A40730;
     inline constexpr uintptr_t SendBatchRequest = 0x8572B68;
     inline constexpr uintptr_t SendBatchResponse = 0x8572CE8;
     inline constexpr uintptr_t SendEventRequest = 0x8572F40;
     inline constexpr uintptr_t SendEventResponse = 0x8572E50;
     inline constexpr uintptr_t SendOptimizedBatchRequest = 0x8572FA8;
     inline constexpr uintptr_t SendOptimizedBatchRequest_SubBatch = 0x85729F8;
     inline constexpr uintptr_t SendOptimizedBatchResponse = 0x8573118;
     inline constexpr uintptr_t SendUniformBatchRequest = 0x8573010;
     inline constexpr uintptr_t SendUniformBatchResponse = 0x8572EF0;
     inline constexpr uintptr_t SensorMode_ = 0x8A19140;
     inline constexpr uintptr_t SensorUpdateType_ = 0x8A08CA0;
     inline constexpr uintptr_t SerializationFormat_ = 0x9A40848;
     inline constexpr uintptr_t ServerHello = 0x85B2490;
     inline constexpr uintptr_t ServerHello_ResumeData = 0x85B2098;
     inline constexpr uintptr_t ServiceContractOptions = 0x8558EF8;
     inline constexpr uintptr_t ServiceDescriptorProto = 0x85568F0;
     inline constexpr uintptr_t ServiceOptions = 0x85569D8;
     inline constexpr uintptr_t SessionAppEventsHandler = 0x99F1120;
     inline constexpr uintptr_t SessionAppEventsHandler_ = 0x99F1128;
     inline constexpr uintptr_t SessionManager = 0x9B5F670;
     inline constexpr uintptr_t SessionManager_ = 0x9B5F678;
     inline constexpr uintptr_t SessionizedEventIngest = 0x9B5F640;
     inline constexpr uintptr_t SessionizedEventIngest_ = 0x9B5F648;
     inline constexpr uintptr_t SetFrameRate = 0x85A8D38;
     inline constexpr uintptr_t SetReceiveStates = 0x85B3AB8;
     inline constexpr uintptr_t SetReceiveStates_State = 0x85B39B8;
     inline constexpr uintptr_t SetResolution = 0x85A7488;
     inline constexpr uintptr_t SetScreenOrientation = 0x85A80D8;
     inline constexpr uintptr_t SetSelfState = 0x85B3B20;
     inline constexpr uintptr_t SetSlotBudget = 0x85B3B98;
     inline constexpr uintptr_t SetUserSetting = 0x85A72D8;
     inline constexpr uintptr_t Settings = 0x85AEC68;
     inline constexpr uintptr_t Settings_Map = 0x85AE930;
     inline constexpr uintptr_t Settings_Node = 0x85AEBE8;
     inline constexpr uintptr_t SfuEnvelope = 0x85B20E8;
     inline constexpr uintptr_t SfuEnvelope_V1 = 0x85B21D8;
     inline constexpr uintptr_t SfuInfo = 0x85B1B68;
     inline constexpr uintptr_t ShowAdResult_ = 0x9A7BED0;
     inline constexpr uintptr_t ShowKeyboard = 0x85A7BC0;
     inline constexpr uintptr_t SignalBehavior_ = 0x898FEB0;
     inline constexpr uintptr_t SimulationMode_ = 0x8A326D0;
     inline constexpr uintptr_t SingleSurfaceAppImpl = 0x8601900;
     inline constexpr uintptr_t SinkOptions = 0x8570F48;
     inline constexpr uintptr_t SizeConstraint_ = 0x8957520;
     inline constexpr uintptr_t SizingMode_ = 0x8941F10;
     inline constexpr uintptr_t SlimTintMode_ = 0x9A40A88;
     inline constexpr uintptr_t SlimTranscoderStatus_ = 0x89D40C0;
     inline constexpr uintptr_t SlimViewContext_ = 0x9A40D00;
     inline constexpr uintptr_t SlotAssignment = 0x85B3048;
     inline constexpr uintptr_t SlotDescription = 0x85B2F48;
     inline constexpr uintptr_t Smoke__float_ = 0x85B5290;
     inline constexpr uintptr_t Smoke__float__2 = 0x85B52A0;
     inline constexpr uintptr_t Smoke__float__3 = 0x85B52B0;
     inline constexpr uintptr_t SoftwareOcclusionImpl_ = 0x9977A68;
     inline constexpr uintptr_t SortDirection_ = 0x9A40DB0;
     inline constexpr uintptr_t SortOrder_ = 0x8937950;
     inline constexpr uintptr_t SoundService = 0x99E38B0;
     inline constexpr uintptr_t Sound__bool_ = 0x85B5B50;
     inline constexpr uintptr_t Sound__bool__2 = 0x8A28530;
     inline constexpr uintptr_t Sound__double_ = 0x85B5B40;
     inline constexpr uintptr_t Sound__float_ = 0x85B5B60;
     inline constexpr uintptr_t Sound__float__2 = 0x85B5B70;
     inline constexpr uintptr_t Sound__float__3 = 0x85B5B80;
     inline constexpr uintptr_t Source = 0x85737F8;
     inline constexpr uintptr_t SourceCodeInfo = 0x8557998;
     inline constexpr uintptr_t SourceCodeInfo_Location = 0x8557A00;
     inline constexpr uintptr_t SourceContext = 0x85A6F18;
     inline constexpr uintptr_t Sources = 0x85739B8;
     inline constexpr uintptr_t Span = 0x85A2660;
     inline constexpr uintptr_t Span_Event = 0x85A23D8;
     inline constexpr uintptr_t Span_Link = 0x85A28D0;
     inline constexpr uintptr_t SpecialKey_ = 0x99FCE88;
     inline constexpr uintptr_t SquashEnvironmentRequest = 0x85B03C0;
     inline constexpr uintptr_t SquashEnvironmentResponse = 0x85B0868;
     inline constexpr uintptr_t StartCorner_ = 0x8937F20;
     inline constexpr uintptr_t StartupController_ = 0x9B1EEE0;
     inline constexpr uintptr_t StateObjectFieldType_DEPRECATED_ = 0x9A77D08;
     inline constexpr uintptr_t StateReferenceFrame_ = 0x9A40E20;
     inline constexpr uintptr_t StateType_ = 0x8A5E0B0;
     inline constexpr uintptr_t Status = 0x85A25B8;
     inline constexpr uintptr_t StepFrequency_ = 0x9A40ED0;
     inline constexpr uintptr_t StorageStatsReporter = 0x99777C8;
     inline constexpr uintptr_t StorageStatsReporter_ = 0x99777D0;
     inline constexpr uintptr_t StreamOutBehavior_ = 0x8990150;
     inline constexpr uintptr_t StreamingIntegrityMode_ = 0x89904D0;
     inline constexpr uintptr_t StreamingPauseMode_ = 0x89905B0;
     inline constexpr uintptr_t StringSharedBufferImpl = 0x8992860;
     inline constexpr uintptr_t StringSharedBufferImpl_ = 0x8992868;
     inline constexpr uintptr_t StringSharedBufferImpl_2 = 0x8992870;
     inline constexpr uintptr_t StringSharedBufferImpl_3 = 0x89D8E80;
     inline constexpr uintptr_t StringSharedBufferImpl_4 = 0x89D8E90;
     inline constexpr uintptr_t StringSharedBufferImpl_5 = 0x8D44230;
     inline constexpr uintptr_t StringSharedBufferImpl_6 = 0x8D44240;
     inline constexpr uintptr_t StringSharedBufferImpl_7 = 0x8D44250;
     inline constexpr uintptr_t StringSharedBufferImpl_8 = 0x8D44260;
     inline constexpr uintptr_t StringSharedBufferImpl__2 = 0x8992878;
     inline constexpr uintptr_t StringSharedBufferImpl__3 = 0x89D8E88;
     inline constexpr uintptr_t StringSharedBufferImpl__4 = 0x89D8E98;
     inline constexpr uintptr_t StringSharedBufferImpl__5 = 0x8D44238;
     inline constexpr uintptr_t StringSharedBufferImpl__6 = 0x8D44248;
     inline constexpr uintptr_t StringSharedBufferImpl__7 = 0x8D44258;
     inline constexpr uintptr_t StringSharedBufferImpl__8 = 0x8D44268;
     inline constexpr uintptr_t StringSharedBufferImpl__9 = 0x8D4B2F8;
     inline constexpr uintptr_t StringValue = 0x8556608;
     inline constexpr uintptr_t StrokeSizingMode_ = 0x8934DF0;
     inline constexpr uintptr_t Struct = 0x85A67B8;
     inline constexpr uintptr_t StudioAction_ = 0x9A782C0;
     inline constexpr uintptr_t StudioCaptureScreenshotFormat_ = 0x9A41258;
     inline constexpr uintptr_t StudioCloseMode_ = 0x9A784F8;
     inline constexpr uintptr_t StudioGameStateType_ = 0x8A4AA40;
     inline constexpr uintptr_t StudioPlaceUpdateFailureReason_ = 0x9A785D8;
     inline constexpr uintptr_t Style_ = 0x9A872A8;
     inline constexpr uintptr_t SubscriptionExpirationReason_ = 0x9A412D0;
     inline constexpr uintptr_t SubscriptionPaymentStatus_ = 0x9A413F0;
     inline constexpr uintptr_t SubscriptionPeriod_ = 0x9A41460;
     inline constexpr uintptr_t SubscriptionState_ = 0x9A41498;
     inline constexpr uintptr_t SurfaceConstraint_ = 0x9A415B8;
     inline constexpr uintptr_t SurfaceGuiShape_ = 0x8941E30;
     inline constexpr uintptr_t SurfaceType_ = 0x8A20000;
     inline constexpr uintptr_t SyncText = 0x85A9318;
     inline constexpr uintptr_t SystemDialogHandler = 0x9B29F58;
     inline constexpr uintptr_t SystemThemeProtocol = 0x99E5208;
     inline constexpr uintptr_t SystemThemeValue_ = 0x9A78650;
     inline constexpr uintptr_t TableMajorAxis_ = 0x89349D0;
     inline constexpr uintptr_t TelemetryBackend_ = 0x9A418C8;
     inline constexpr uintptr_t TelemetryJob__ = 0x8602950;
     inline constexpr uintptr_t TelemetryStandardizedField_ = 0x9A41A90;
     inline constexpr uintptr_t TeleportResult_ = 0x9A41D00;
     inline constexpr uintptr_t TeleportService_TeleportMethod_ = 0x9A41EC0;
     inline constexpr uintptr_t TeleportService_TeleportState_ = 0x9A420B8;
     inline constexpr uintptr_t TeleportService_TeleportType_ = 0x9A421D0;
     inline constexpr uintptr_t TerrainAcquisitionMethod_ = 0x898BE00;
     inline constexpr uintptr_t TerrainFace_ = 0x898CF70;
     inline constexpr uintptr_t TerrainLiquidMergeOperation_ = 0x9A42630;
     inline constexpr uintptr_t TerrainSolidMergeOperation_ = 0x9A42750;
     inline constexpr uintptr_t TestCaseStatus_ = 0x89A83C0;
     inline constexpr uintptr_t TestControlsRequest = 0x8582528;
     inline constexpr uintptr_t TestControlsResponse = 0x85823D8;
     inline constexpr uintptr_t TestEntry = 0x8582D18;
     inline constexpr uintptr_t TestRunStatus_ = 0x89A7A10;
     inline constexpr uintptr_t TestRunSummary = 0x8582BB8;
     inline constexpr uintptr_t TestService__bool_ = 0x85B5220;
     inline constexpr uintptr_t TestStatus = 0x8582DB8;
     inline constexpr uintptr_t TestsList = 0x8582AF8;
     inline constexpr uintptr_t TextBoxState = 0x85A93B8;
     inline constexpr uintptr_t TextBox__bool_ = 0x85B4F00;
     inline constexpr uintptr_t TextBox__float_ = 0x85B4EF0;
     inline constexpr uintptr_t TextChannelDisplayMode_ = 0x8A6A870;
     inline constexpr uintptr_t TextChatCommandMatchMode_ = 0x8A41B60;
     inline constexpr uintptr_t TextChatMessageStatus_ = 0x8A407D0;
     inline constexpr uintptr_t TextDirection_ = 0x893BF10;
     inline constexpr uintptr_t TextFilterContext_ = 0x9A42B20;
     inline constexpr uintptr_t TextInput = 0x85A8908;
     inline constexpr uintptr_t TextInputType_ = 0x89406B0;
     inline constexpr uintptr_t TextLabel = 0x9A9F6D8;
     inline constexpr uintptr_t TextLabel_2 = 0x9A9F710;
     inline constexpr uintptr_t TextLabel__bool_ = 0x85B4EA0;
     inline constexpr uintptr_t TextLabel__float_ = 0x85B4E90;
     inline constexpr uintptr_t TextSource____int64_ = 0x85B5C00;
     inline constexpr uintptr_t TextTruncate_ = 0x893C4D0;
     inline constexpr uintptr_t TextureMode_ = 0x8972E80;
     inline constexpr uintptr_t TexturePackAlphaMode_ = 0x89ADAB0;
     inline constexpr uintptr_t TexturePackGenerator__ = 0x99E2660;
     inline constexpr uintptr_t TextureQueryType_ = 0x9A42D18;
     inline constexpr uintptr_t ThirdPartyUserService = 0x8602360;
     inline constexpr uintptr_t ThreadLocalContextStorage = 0x99E5730;
     inline constexpr uintptr_t ThreadPoolConfig_ = 0x89ACBE0;
     inline constexpr uintptr_t ThreadsafePool_ = 0x9B605A0;
     inline constexpr uintptr_t ThrottlingPriority_ = 0x9A43060;
     inline constexpr uintptr_t ThumbnailSize_ = 0x9A04E68;
     inline constexpr uintptr_t ThumbnailType_ = 0x9A04FF0;
     inline constexpr uintptr_t Timestamp = 0x85B34D8;
     inline constexpr uintptr_t TitleBarControlsPosition_ = 0x9A90CB8;
     inline constexpr uintptr_t TitleBarMode_ = 0x9A90D68;
     inline constexpr uintptr_t ToastNotificationsProtocolCore_ = 0x9B626F8;
     inline constexpr uintptr_t ToastWrapper_ = 0x9B626E0;
     inline constexpr uintptr_t TonemapperPreset_ = 0x89606F0;
     inline constexpr uintptr_t TopBottom_ = 0x8A174C0;
     inline constexpr uintptr_t TorsionSpringConstraint__bool_ = 0x85B5620;
     inline constexpr uintptr_t TorsionSpringConstraint__bool__2 = 0x8A06170;
     inline constexpr uintptr_t TouchCameraMovementMode_ = 0x899D3F0;
     inline constexpr uintptr_t TouchEvent___0BA__L_ = 0x9B20080;
     inline constexpr uintptr_t TouchEvent___0BA__L__2 = 0x9B25400;
     inline constexpr uintptr_t TouchInput = 0x85A8138;
     inline constexpr uintptr_t TouchMovementMode_ = 0x899D5A0;
     inline constexpr uintptr_t TouchSourceRequest = 0x85731C8;
     inline constexpr uintptr_t TouchSourceResponse = 0x8572C28;
     inline constexpr uintptr_t TraceState_ = 0x99E5680;
     inline constexpr uintptr_t TracesData = 0x85A2228;
     inline constexpr uintptr_t TrackerError_ = 0x9A78A90;
     inline constexpr uintptr_t TrackerExtrapolationFlagMode_ = 0x8A3C970;
     inline constexpr uintptr_t TrackerFaceTrackingStatus_ = 0x8A67D90;
     inline constexpr uintptr_t TrackerLodFlagMode_ = 0x8A3C890;
     inline constexpr uintptr_t TrackerLodValueMode_ = 0x8A3CA50;
     inline constexpr uintptr_t TrackerMode_ = 0x89156A0;
     inline constexpr uintptr_t TrackerPromptEvent_ = 0x9A79190;
     inline constexpr uintptr_t TrackerType_ = 0x89154F0;
     inline constexpr uintptr_t TriStateBoolean_ = 0x8A91500;
     inline constexpr uintptr_t TriangleMeshPart__int_ = 0x85B55F0;
     inline constexpr uintptr_t TrieSnapshot_ = 0x999BAC8;
     inline constexpr uintptr_t TurnBlob = 0x85B1DC0;
     inline constexpr uintptr_t TurnBlob_V1 = 0x85B1CF0;
     inline constexpr uintptr_t TurnInfo = 0x85B1A88;
     inline constexpr uintptr_t TweenStatus_ = 0x9A90DE0;
     inline constexpr uintptr_t Type = 0x85A6D68;
     inline constexpr uintptr_t Type_ = 0x8918A40;
     inline constexpr uintptr_t Type_10 = 0x89341B0;
     inline constexpr uintptr_t Type_100 = 0x8A4A8A0;
     inline constexpr uintptr_t Type_101 = 0x8A4BF90;
     inline constexpr uintptr_t Type_102 = 0x8A57930;
     inline constexpr uintptr_t Type_103 = 0x8A58520;
     inline constexpr uintptr_t Type_104 = 0x8A5D5C0;
     inline constexpr uintptr_t Type_105 = 0x8A69C50;
     inline constexpr uintptr_t Type_106 = 0x8A6B810;
     inline constexpr uintptr_t Type_107 = 0x8A6B8E0;
     inline constexpr uintptr_t Type_108 = 0x8A6E590;
     inline constexpr uintptr_t Type_109 = 0x8A81530;
     inline constexpr uintptr_t Type_11 = 0x8936350;
     inline constexpr uintptr_t Type_110 = 0x8A81600;
     inline constexpr uintptr_t Type_111 = 0x8A82FA0;
     inline constexpr uintptr_t Type_112 = 0x8A83780;
     inline constexpr uintptr_t Type_113 = 0x8A863B0;
     inline constexpr uintptr_t Type_114 = 0x8A93120;
     inline constexpr uintptr_t Type_115 = 0x8A9A410;
     inline constexpr uintptr_t Type_116 = 0x8A9B3B0;
     inline constexpr uintptr_t Type_117 = 0x8A9D510;
     inline constexpr uintptr_t Type_118 = 0x8A9D5E0;
     inline constexpr uintptr_t Type_119 = 0x8AA0F50;
     inline constexpr uintptr_t Type_12 = 0x8939320;
     inline constexpr uintptr_t Type_13 = 0x89393F0;
     inline constexpr uintptr_t Type_14 = 0x893CE00;
     inline constexpr uintptr_t Type_15 = 0x8942190;
     inline constexpr uintptr_t Type_16 = 0x89439A0;
     inline constexpr uintptr_t Type_17 = 0x8945FA0;
     inline constexpr uintptr_t Type_18 = 0x894B840;
     inline constexpr uintptr_t Type_19 = 0x89515F0;
     inline constexpr uintptr_t Type_2 = 0x89182F0;
     inline constexpr uintptr_t Type_20 = 0x8951FB0;
     inline constexpr uintptr_t Type_21 = 0x8955E40;
     inline constexpr uintptr_t Type_22 = 0x8958F40;
     inline constexpr uintptr_t Type_23 = 0x895A050;
     inline constexpr uintptr_t Type_24 = 0x895ABE0;
     inline constexpr uintptr_t Type_25 = 0x895E9E0;
     inline constexpr uintptr_t Type_26 = 0x896BCD0;
     inline constexpr uintptr_t Type_27 = 0x896BDA0;
     inline constexpr uintptr_t Type_28 = 0x896D970;
     inline constexpr uintptr_t Type_29 = 0x896F690;
     inline constexpr uintptr_t Type_3 = 0x8919CE0;
     inline constexpr uintptr_t Type_30 = 0x8972180;
     inline constexpr uintptr_t Type_31 = 0x89751F0;
     inline constexpr uintptr_t Type_32 = 0x897BF30;
     inline constexpr uintptr_t Type_33 = 0x897C680;
     inline constexpr uintptr_t Type_34 = 0x897C820;
     inline constexpr uintptr_t Type_35 = 0x897DC80;
     inline constexpr uintptr_t Type_36 = 0x8983250;
     inline constexpr uintptr_t Type_37 = 0x8984060;
     inline constexpr uintptr_t Type_38 = 0x898E880;
     inline constexpr uintptr_t Type_39 = 0x898ED60;
     inline constexpr uintptr_t Type_4 = 0x891F770;
     inline constexpr uintptr_t Type_40 = 0x8991FE0;
     inline constexpr uintptr_t Type_41 = 0x89A24D0;
     inline constexpr uintptr_t Type_42 = 0x89B2100;
     inline constexpr uintptr_t Type_43 = 0x89B6200;
     inline constexpr uintptr_t Type_44 = 0x89B87D0;
     inline constexpr uintptr_t Type_45 = 0x89B8ED0;
     inline constexpr uintptr_t Type_46 = 0x89B8FA0;
     inline constexpr uintptr_t Type_47 = 0x89BCA60;
     inline constexpr uintptr_t Type_48 = 0x89C0F10;
     inline constexpr uintptr_t Type_49 = 0x89C1FB0;
     inline constexpr uintptr_t Type_5 = 0x891FD40;
     inline constexpr uintptr_t Type_50 = 0x89C47F0;
     inline constexpr uintptr_t Type_51 = 0x89C9930;
     inline constexpr uintptr_t Type_52 = 0x89D3D80;
     inline constexpr uintptr_t Type_53 = 0x89D3E50;
     inline constexpr uintptr_t Type_54 = 0x89D61E0;
     inline constexpr uintptr_t Type_55 = 0x89D76A0;
     inline constexpr uintptr_t Type_56 = 0x89DAAF0;
     inline constexpr uintptr_t Type_57 = 0x89DC9F0;
     inline constexpr uintptr_t Type_58 = 0x89E0190;
     inline constexpr uintptr_t Type_59 = 0x89E39D0;
     inline constexpr uintptr_t Type_6 = 0x89230C0;
     inline constexpr uintptr_t Type_60 = 0x89E9110;
     inline constexpr uintptr_t Type_61 = 0x89E9760;
     inline constexpr uintptr_t Type_62 = 0x89E9830;
     inline constexpr uintptr_t Type_63 = 0x89E9900;
     inline constexpr uintptr_t Type_64 = 0x89EA560;
     inline constexpr uintptr_t Type_65 = 0x89EFD80;
     inline constexpr uintptr_t Type_66 = 0x89F1FF0;
     inline constexpr uintptr_t Type_67 = 0x89FAB20;
     inline constexpr uintptr_t Type_68 = 0x8A03400;
     inline constexpr uintptr_t Type_69 = 0x8A03A80;
     inline constexpr uintptr_t Type_7 = 0x892ACE0;
     inline constexpr uintptr_t Type_70 = 0x8A04370;
     inline constexpr uintptr_t Type_71 = 0x8A08270;
     inline constexpr uintptr_t Type_72 = 0x8A08340;
     inline constexpr uintptr_t Type_73 = 0x8A08FC0;
     inline constexpr uintptr_t Type_74 = 0x8A0A060;
     inline constexpr uintptr_t Type_75 = 0x8A10160;
     inline constexpr uintptr_t Type_76 = 0x8A11C30;
     inline constexpr uintptr_t Type_77 = 0x8A11D00;
     inline constexpr uintptr_t Type_78 = 0x8A121E0;
     inline constexpr uintptr_t Type_79 = 0x8A14E20;
     inline constexpr uintptr_t Type_8 = 0x892BC20;
     inline constexpr uintptr_t Type_80 = 0x8A19070;
     inline constexpr uintptr_t Type_81 = 0x8A193C0;
     inline constexpr uintptr_t Type_82 = 0x8A19630;
     inline constexpr uintptr_t Type_83 = 0x8A19A40;
     inline constexpr uintptr_t Type_84 = 0x8A19F20;
     inline constexpr uintptr_t Type_85 = 0x8A1DEB0;
     inline constexpr uintptr_t Type_86 = 0x8A28230;
     inline constexpr uintptr_t Type_87 = 0x8A2A690;
     inline constexpr uintptr_t Type_88 = 0x8A2B120;
     inline constexpr uintptr_t Type_89 = 0x8A32530;
     inline constexpr uintptr_t Type_9 = 0x892FA20;
     inline constexpr uintptr_t Type_90 = 0x8A35EA0;
     inline constexpr uintptr_t Type_91 = 0x8A377F0;
     inline constexpr uintptr_t Type_92 = 0x8A38230;
     inline constexpr uintptr_t Type_93 = 0x8A403C0;
     inline constexpr uintptr_t Type_94 = 0x8A40490;
     inline constexpr uintptr_t Type_95 = 0x8A40CC0;
     inline constexpr uintptr_t Type_96 = 0x8A40D90;
     inline constexpr uintptr_t Type_97 = 0x8A41DB0;
     inline constexpr uintptr_t Type_98 = 0x8A42880;
     inline constexpr uintptr_t Type_99 = 0x8A45A20;
     inline constexpr uintptr_t UIAspectRatioConstraint = 0x8D4B448;
     inline constexpr uintptr_t UIBlurStrength_ = 0x893A700;
     inline constexpr uintptr_t UICaptureMode_ = 0x9AF5DB0;
     inline constexpr uintptr_t UIDragDetectorBoundingBehavior_ = 0x8939170;
     inline constexpr uintptr_t UIDragDetectorDragRelativity_ = 0x8938FB0;
     inline constexpr uintptr_t UIDragDetectorDragSpace_ = 0x8939090;
     inline constexpr uintptr_t UIDragDetectorDragStyle_ = 0x8938DF0;
     inline constexpr uintptr_t UIDragDetectorResponseStyle_ = 0x8938ED0;
     inline constexpr uintptr_t UIDragSpeedAxisMapping_ = 0x89395A0;
     inline constexpr uintptr_t UIFlexAlignment_ = 0x8937020;
     inline constexpr uintptr_t UIFlexMode_ = 0x89386A0;
     inline constexpr uintptr_t UIInteractionMode_ = 0x89438C0;
     inline constexpr uintptr_t UInt32Value = 0x85564E8;
     inline constexpr uintptr_t UInt64Value = 0x8556548;
     inline constexpr uintptr_t UiMessageType_ = 0x99FDDC0;
     inline constexpr uintptr_t UninterpretedOption = 0x85574A0;
     inline constexpr uintptr_t UninterpretedOption_NamePart = 0x8556D48;
     inline constexpr uintptr_t UnmuteMic = 0x85A7EC8;
     inline constexpr uintptr_t UpdateCallState = 0x85B2348;
     inline constexpr uintptr_t UpdateDeviceState = 0x85B38D8;
     inline constexpr uintptr_t UpdateMediaConfig = 0x85B2170;
     inline constexpr uintptr_t UpdateSourceRequest = 0x8573408;
     inline constexpr uintptr_t UpdateSourceResponse = 0x8573280;
     inline constexpr uintptr_t UpdateState_ = 0x9A43458;
     inline constexpr uintptr_t UploadCaptureResult_ = 0x9A43578;
     inline constexpr uintptr_t UploadScreenshotRequest = 0x8559BC0;
     inline constexpr uintptr_t UploadScreenshotRequest_ClientCaptureAuth = 0x8559DA0;
     inline constexpr uintptr_t UploadScreenshotResponse = 0x8559B60;
     inline constexpr uintptr_t UsageContext_ = 0x8A28300;
     inline constexpr uintptr_t UserAcquisitionSource_ = 0x9A437B0;
     inline constexpr uintptr_t UserCFrame_ = 0x8994340;
     inline constexpr uintptr_t UserIdMode_ = 0x897ED60;
     inline constexpr uintptr_t UserInputState_ = 0x896CF70;
     inline constexpr uintptr_t UserInputType_ = 0x896D060;
     inline constexpr uintptr_t UserNewReturningStatus_ = 0x9A440B0;
     inline constexpr uintptr_t UserReturnStatus_ = 0x9A44160;
     inline constexpr uintptr_t VRComfortSetting_ = 0x899E050;
     inline constexpr uintptr_t VRControllerModelMode_ = 0x8994180;
     inline constexpr uintptr_t VRDeviceType_ = 0x9A791C8;
     inline constexpr uintptr_t VRLaserPointerMode_ = 0x8994260;
     inline constexpr uintptr_t VRPresentationMode_ = 0x8994500;
     inline constexpr uintptr_t VRSafetyBubbleMode_ = 0x899D8F0;
     inline constexpr uintptr_t VRScaling_ = 0x8993FD0;
     inline constexpr uintptr_t VRSessionState_ = 0x8994420;
     inline constexpr uintptr_t VRTouchpadMode_ = 0x9A44730;
     inline constexpr uintptr_t VRTouchpad_ = 0x9A446C0;
     inline constexpr uintptr_t ValidateEntryRequest = 0x85B1320;
     inline constexpr uintptr_t ValidateEntryResponse = 0x85B1388;
     inline constexpr uintptr_t ValidationPayload = 0x8582638;
     inline constexpr uintptr_t ValidationRequest = 0x85826B0;
     inline constexpr uintptr_t ValidationResult = 0x8582808;
     inline constexpr uintptr_t Value = 0x85A6678;
     inline constexpr uintptr_t Vector3 = 0x85547A8;
     inline constexpr uintptr_t Vector4 = 0x8555288;
     inline constexpr uintptr_t VehicleSeat__float_ = 0x85B55B0;
     inline constexpr uintptr_t VehicleSeat__float__2 = 0x85B55C0;
     inline constexpr uintptr_t VelocityConstraintMode_ = 0x8A14550;
     inline constexpr uintptr_t VerifiedLevel_ = 0x9A05140;
     inline constexpr uintptr_t VerticalAlignment_ = 0x8937A30;
     inline constexpr uintptr_t VerticalScrollBarPosition_ = 0x89454B0;
     inline constexpr uintptr_t VibrationMotor_ = 0x9A447D8;
     inline constexpr uintptr_t VideoBegin = 0x8583408;
     inline constexpr uintptr_t VideoBinaryAbort = 0x8583A18;
     inline constexpr uintptr_t VideoBinaryBegin = 0x8583658;
     inline constexpr uintptr_t VideoBinaryEnd = 0x8583858;
     inline constexpr uintptr_t VideoCaptureResult_ = 0x9A44928;
     inline constexpr uintptr_t VideoCaptureStartedResult_ = 0x9A44A10;
     inline constexpr uintptr_t VideoChunk = 0x8583B58;
     inline constexpr uintptr_t VideoDeviceCaptureQuality_ = 0x8A00070;
     inline constexpr uintptr_t VideoEnd = 0x8583938;
     inline constexpr uintptr_t VideoError_ = 0x9A44C18;
     inline constexpr uintptr_t VideoFrame__bool_ = 0x85B5590;
     inline constexpr uintptr_t VideoFrame__double_ = 0x85B55A0;
     inline constexpr uintptr_t VideoJob__ = 0x85B8E98;
     inline constexpr uintptr_t VideoSampleSize_ = 0x89FDAC0;
     inline constexpr uintptr_t VideoUsage_ = 0x89FDBA0;
     inline constexpr uintptr_t ViewMode_ = 0x8D4A1F0;
     inline constexpr uintptr_t ViolativeDMInstances = 0x85A6348;
     inline constexpr uintptr_t ViolativeDMInstances_BoundingBox = 0x85A65C8;
     inline constexpr uintptr_t ViolativeDMInstances_ViolativeDetection = 0x85A63F8;
     inline constexpr uintptr_t VirtualCursorMode_ = 0x8943620;
     inline constexpr uintptr_t VirtualInputMode_ = 0x9B63500;
     inline constexpr uintptr_t VisiblePlayer = 0x85548A8;
     inline constexpr uintptr_t VisualStyle_ = 0x89DBD70;
     inline constexpr uintptr_t VisualTrussStyle_ = 0x8A04D00;
     inline constexpr uintptr_t VoiceChatDistanceAttenuationType_ = 0x8995890;
     inline constexpr uintptr_t VoiceChatState_ = 0x9677590;
     inline constexpr uintptr_t VoiceClientLeaveReasons_ = 0x9B5FB70;
     inline constexpr uintptr_t VoiceRccReconnectReason_ = 0x9B5FD70;
     inline constexpr uintptr_t VolumetricMode_ = 0x89B2AF0;
     inline constexpr uintptr_t WaterCellDirection_ = 0x9A79390;
     inline constexpr uintptr_t WaterCellForce_ = 0x9A794E0;
     inline constexpr uintptr_t WeakObjectRef = 0x8937640;
     inline constexpr uintptr_t WeakObjectRef_10 = 0x8A89690;
     inline constexpr uintptr_t WeakObjectRef_2 = 0x89552E8;
     inline constexpr uintptr_t WeakObjectRef_3 = 0x89553D8;
     inline constexpr uintptr_t WeakObjectRef_4 = 0x89554D0;
     inline constexpr uintptr_t WeakObjectRef_5 = 0x89555F8;
     inline constexpr uintptr_t WeakObjectRef_6 = 0x89556E8;
     inline constexpr uintptr_t WeakObjectRef_7 = 0x89557E0;
     inline constexpr uintptr_t WeakObjectRef_8 = 0x89F81E0;
     inline constexpr uintptr_t WeakObjectRef_9 = 0x8A4BE40;
     inline constexpr uintptr_t WebRTCStatic = 0x85E5668;
     inline constexpr uintptr_t WebSocketState_ = 0x8993040;
     inline constexpr uintptr_t WebStreamClientState_ = 0x8992A80;
     inline constexpr uintptr_t WebStreamClientType_ = 0x9A45740;
     inline constexpr uintptr_t WebViewClose = 0x85A79C0;
     inline constexpr uintptr_t WebViewClosed = 0x85A7970;
     inline constexpr uintptr_t WebViewJsCallback = 0x85A8BC8;
     inline constexpr uintptr_t WebViewMutate = 0x85A7D68;
     inline constexpr uintptr_t WebViewOpen = 0x85A7F78;
     inline constexpr uintptr_t WebViewProtocolCore = 0x99C39C0;
     inline constexpr uintptr_t Weight_ = 0x9A87318;
     inline constexpr uintptr_t WeldConstraintPreserve_ = 0x9A457F0;
     inline constexpr uintptr_t WhenUserFirstPlayed_ = 0x9A45898;
     inline constexpr uintptr_t WhisperChatPrivacyMode_ = 0x9A459F0;
     inline constexpr uintptr_t Win32DesignFoundationsImpl = 0x9B5F240;
     inline constexpr uintptr_t Win32DesignFoundationsImpl_ = 0x9B5F248;
     inline constexpr uintptr_t WinQoSCallbackExecutor__ = 0x99C04E8;
     inline constexpr uintptr_t WindSoundProfile_ = 0x8A2AF60;
     inline constexpr uintptr_t WindowFullscreenMethod_ = 0x9A90E50;
     inline constexpr uintptr_t WindowProtocolCore = 0x99C3880;
     inline constexpr uintptr_t WindowState_ = 0x9A90F70;
     inline constexpr uintptr_t WindowsUpdateAdapter = 0x8601F50;
     inline constexpr uintptr_t WindowsUpdateAdapter_ = 0x9B1ED50;
     inline constexpr uintptr_t WireAudioInput = 0x85A76F8;
     inline constexpr uintptr_t Workspace__bool_ = 0x85B5170;
     inline constexpr uintptr_t WrapLayerAutoSkin_ = 0x8A3B570;
     inline constexpr uintptr_t WrapLayerDebugMode_ = 0x8A3B650;
     inline constexpr uintptr_t WrapTargetDebugMode_ = 0x8A3ABA0;
     inline constexpr uintptr_t XAlignment_ = 0x893C680;
     inline constexpr uintptr_t X__V_ = 0x85D1528;
     inline constexpr uintptr_t YAlignment_ = 0x893C760;
     inline constexpr uintptr_t ZIndexBehavior_ = 0x894B670;
     inline constexpr uintptr_t ZP6AXPEAU342_ = 0x89343A0;
     inline constexpr uintptr_t ZP6AXPEAU342__2 = 0x89347B0;
     inline constexpr uintptr_t ZP6AXPEAU342__3 = 0x8935C50;
     inline constexpr uintptr_t ZP6AXPEAU342__4 = 0x8936610;
     inline constexpr uintptr_t ZP6AXPEAU342__5 = 0x89366E0;
     inline constexpr uintptr_t ZP6AXPEAU342__6 = 0x89407E0;
     inline constexpr uintptr_t ZP6AXPEAU342__7 = 0x8940CD0;
     inline constexpr uintptr_t ZV__signal_ = 0x89FA600;
     inline constexpr uintptr_t Z_ = 0x8934610;
     inline constexpr uintptr_t Z_0A_ = 0x897BAC0;
     inline constexpr uintptr_t Z__10 = 0x8990440;
     inline constexpr uintptr_t Z__11 = 0x89907B0;
     inline constexpr uintptr_t Z__12 = 0x8990B30;
     inline constexpr uintptr_t Z__13 = 0x8990CE0;
     inline constexpr uintptr_t Z__14 = 0x8990DC0;
     inline constexpr uintptr_t Z__15 = 0x8991140;
     inline constexpr uintptr_t Z__16 = 0x89914A0;
     inline constexpr uintptr_t Z__17 = 0x8991580;
     inline constexpr uintptr_t Z__18 = 0x8991740;
     inline constexpr uintptr_t Z__19 = 0x89918F0;
     inline constexpr uintptr_t Z__2 = 0x89342D0;
     inline constexpr uintptr_t Z__20 = 0x89919D0;
     inline constexpr uintptr_t Z__21 = 0x8991AB0;
     inline constexpr uintptr_t Z__22 = 0x891C888;
     inline constexpr uintptr_t Z__23 = 0x891CBC8;
     inline constexpr uintptr_t Z__24 = 0x891CC98;
     inline constexpr uintptr_t Z__25 = 0x891CFD8;
     inline constexpr uintptr_t Z__26 = 0x891D0A8;
     inline constexpr uintptr_t Z__27 = 0x891D3E8;
     inline constexpr uintptr_t Z__28 = 0x891D4B8;
     inline constexpr uintptr_t Z__29 = 0x891D7F8;
     inline constexpr uintptr_t Z__3 = 0x8934540;
     inline constexpr uintptr_t Z__30 = 0x891D8C8;
     inline constexpr uintptr_t Z__31 = 0x891DC08;
     inline constexpr uintptr_t Z__32 = 0x891DCD8;
     inline constexpr uintptr_t Z__33 = 0x891E018;
     inline constexpr uintptr_t Z__34 = 0x891E0E8;
     inline constexpr uintptr_t Z__35 = 0x891E428;
     inline constexpr uintptr_t Z__36 = 0x891E4F8;
     inline constexpr uintptr_t Z__37 = 0x891E838;
     inline constexpr uintptr_t Z__38 = 0x891E908;
     inline constexpr uintptr_t Z__39 = 0x891EC48;
     inline constexpr uintptr_t Z__4 = 0x8936ED0;
     inline constexpr uintptr_t Z__40 = 0x891ED18;
     inline constexpr uintptr_t Z__41 = 0x891F068;
     inline constexpr uintptr_t Z__42 = 0x891F138;
     inline constexpr uintptr_t Z__43 = 0x891F478;
     inline constexpr uintptr_t Z__44 = 0x891F548;
     inline constexpr uintptr_t Z__5 = 0x893A5B0;
     inline constexpr uintptr_t Z__6 = 0x898F2C0;
     inline constexpr uintptr_t Z__7 = 0x898F3A0;
     inline constexpr uintptr_t Z__8 = 0x898F620;
     inline constexpr uintptr_t Z__9 = 0x8990360;
     inline constexpr uintptr_t _0000_ = 0x8A92CA0;
     inline constexpr uintptr_t _00_ = 0x8AA9BF8;
     inline constexpr uintptr_t _00__2 = 0x8AA9C08;
     inline constexpr uintptr_t _00__3 = 0x8AA9C18;
     inline constexpr uintptr_t _00__4 = 0x8AA9C28;
     inline constexpr uintptr_t _01_ = 0x9AFC968;
     inline constexpr uintptr_t _01__2 = 0x8931748;
     inline constexpr uintptr_t _03_ = 0x9B204A0;
     inline constexpr uintptr_t _03__2 = 0x9B25820;
     inline constexpr uintptr_t _07_ = 0x9B20320;
     inline constexpr uintptr_t _07_07X_ = 0x85DB148;
     inline constexpr uintptr_t _07__2 = 0x9B20410;
     inline constexpr uintptr_t _07__3 = 0x9B256A0;
     inline constexpr uintptr_t _07__4 = 0x9B25790;
     inline constexpr uintptr_t _0_ = 0x897BC60;
     inline constexpr uintptr_t _34_ = 0x89ED2D0;
     inline constexpr uintptr_t _6AXXZX__V_ = 0x85D13A8;
     inline constexpr uintptr_t _6AX_K0_ = 0x85D1468;
     inline constexpr uintptr_t _6AX_K0__2 = 0x9AC13A8;
     inline constexpr uintptr_t _6A_KPEBD0H_ = 0x85D1428;
     inline constexpr uintptr_t _6A_KPEBD0H__2 = 0x9AC1328;
     inline constexpr uintptr_t _6A_K_K_ = 0x85D13E8;
     inline constexpr uintptr_t _6A_K_K__2 = 0x9AC1368;
     inline constexpr uintptr_t _Locimp = 0x88B5A18;
     inline constexpr uintptr_t _Locimp_2 = 0x9A9A760;
     inline constexpr uintptr_t _Ref_count_obj2_SDLGameController_ = 0x9B20FC0;
     inline constexpr uintptr_t _Root_node = 0x8958438;
     inline constexpr uintptr_t _Root_node_2 = 0x895D758;
     inline constexpr uintptr_t __A6AXV__shared_ptr_ = 0x896C7C0;
     inline constexpr uintptr_t __A6AXV__shared_ptr__2 = 0x896C860;
     inline constexpr uintptr_t __A6AXW4Button_ = 0x89EA9B0;
     inline constexpr uintptr_t __A6A_AVVariant_ = 0x89781B0;
     inline constexpr uintptr_t __A6A_AV__shared_ptr_ = 0x8A4A380;
     inline constexpr uintptr_t __A6A_AV__shared_ptr__2 = 0x8A4A450;
     inline constexpr uintptr_t __A6A_NVUser_ = 0x89F3560;
     inline constexpr uintptr_t __A6A_NV__shared_ptr_ = 0x8A8DD10;
     inline constexpr uintptr_t __A6A_NW4NormalId_ = 0x8A1D970;
     inline constexpr uintptr_t bad_alloc = 0x853C8D8;
     inline constexpr uintptr_t bad_alloc__ = 0x99E10E0;
     inline constexpr uintptr_t bad_alloc___ = 0x99E10E8;
     inline constexpr uintptr_t bad_exception = 0x853C818;
     inline constexpr uintptr_t bad_exception__ = 0x99E10C8;
     inline constexpr uintptr_t bad_exception___ = 0x99E10D0;
     inline constexpr uintptr_t char_traits_char__ = 0x88B5FA8;
     inline constexpr uintptr_t char_traits_char___ = 0x99E0C30;
     inline constexpr uintptr_t char_traits_char___2 = 0x88B60C8;
     inline constexpr uintptr_t char_traits_wchar_t__ = 0x88B5E88;
     inline constexpr uintptr_t codecvt_DDU_Mbstatet_ = 0x99C3A98;
     inline constexpr uintptr_t collate_char_ = 0x8958440;
     inline constexpr uintptr_t ctype_char_ = 0x8958448;
     inline constexpr uintptr_t ctype_wchar_t_ = 0x99C3AB0;
     inline constexpr uintptr_t eflection_ = 0x8914CE0;
     inline constexpr uintptr_t eflection__2 = 0x85B5BF0;
     inline constexpr uintptr_t eflection__3 = 0x99DE610;
     inline constexpr uintptr_t eflection__4 = 0x99DE620;
     inline constexpr uintptr_t eflection__5 = 0x99DE630;
     inline constexpr uintptr_t eflection__6 = 0x85B6EA8;
     inline constexpr uintptr_t eflection__7 = 0x99DE7B0;
     inline constexpr uintptr_t eflection__8 = 0x99DE820;
     inline constexpr uintptr_t numpunct_char_ = 0x99C3AA0;
     inline constexpr uintptr_t random__ = 0x8A9E408;
     inline constexpr uintptr_t random___2 = 0x8D43F18;
     inline constexpr uintptr_t scoped_connection__ = 0x9B29D80;
     inline constexpr uintptr_t string_ = 0x9AC13F0;
     inline constexpr uintptr_t string__2 = 0x85D1568;
     inline constexpr uintptr_t string__3 = 0x85D15A8;
     inline constexpr uintptr_t string__4 = 0x85D15E8;
     inline constexpr uintptr_t string____int64_ = 0x897B140;
     inline constexpr uintptr_t string__bool_ = 0x897B9F0;
     inline constexpr uintptr_t string__double_ = 0x897BB90;
     inline constexpr uintptr_t system_error_category = 0x8601CB0;
     inline constexpr uintptr_t windows_category_impl = 0x853C690;
     inline constexpr uintptr_t xbox_services_error_code_category_impl = 0x853C6A0;
     inline constexpr uintptr_t xbox_services_error_condition_category_impl = 0x853C6B0;
    }

}
