#pragma once
/*
 * =============================================================
 *                      Leito's Offsets
 * -------------------------------------------------------------
 *  Dumped With     : Private Dumper
 *  Roblox Version  : version-dd5930ab197f4590
 *  Dumper Version  : 3.0
 *  Dumped At       : 20:05 15/12/2026
 *  Total Offsets   : 12466
 * =============================================================
 */

#include <cstdint>
#include <string>

namespace Offsets {
    inline std::string ClientVersion = "version-dd5930ab197f4590";

    namespace DataModel {
     inline constexpr uintptr_t ChildrenEnd = 0x8;
     inline constexpr uintptr_t ChildrenStart = 0x70;
     inline constexpr uintptr_t ChildrenStride = 0x10;
     inline constexpr uintptr_t ClassDescriptor = 0x18;
     inline constexpr uintptr_t ClassName = 0x8;
     inline constexpr uintptr_t Name = 0x68;
     inline constexpr uintptr_t Parent = 0x60;
     inline constexpr uintptr_t Pointer = 0x9C6FE30;
     inline constexpr uintptr_t StringLength = 0x78;
     inline constexpr uintptr_t Workspace = 0x168;
    }

    namespace VisualEngine {
     inline constexpr uintptr_t Dimensions = 0xB10;
     inline constexpr uintptr_t FakeDataModel = 0xAF0;
     inline constexpr uintptr_t Pointer = 0x8E878F8;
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
     inline constexpr uintptr_t AccessoryBase = 0x9BC7C10;
     inline constexpr uintptr_t AccessoryDescriptionBase = 0x9C14910;
     inline constexpr uintptr_t AccessoryDescriptionDescriptor = 0x9BED6D0;
     inline constexpr uintptr_t AccessoryDescriptionPropertyList = 0x9BED8D8;
     inline constexpr uintptr_t AccessoryDescriptor = 0x9BC7E60;
     inline constexpr uintptr_t AccessoryPropertyList = 0x9BC8068;
     inline constexpr uintptr_t AccountServiceBase = 0x9C14910;
     inline constexpr uintptr_t AccountServiceDescriptor = 0x9CD7600;
     inline constexpr uintptr_t AccountServicePropertyList = 0x9CD7808;
     inline constexpr uintptr_t AccoutrementBase = 0x9C14910;
     inline constexpr uintptr_t AccoutrementDescriptor = 0x9BC7C10;
     inline constexpr uintptr_t AccoutrementPropertyList = 0x9BC7E18;
     inline constexpr uintptr_t AchievementServiceBase = 0x9C14910;
     inline constexpr uintptr_t AchievementServiceDescriptor = 0x9BED480;
     inline constexpr uintptr_t AchievementServicePropertyList = 0x9BED688;
     inline constexpr uintptr_t ActorBase = 0x9B74F70;
     inline constexpr uintptr_t ActorDescriptor = 0x9BC79C0;
     inline constexpr uintptr_t ActorPropertyList = 0x9BC7BC8;
     inline constexpr uintptr_t AdGuiBase = 0x9B66A20;
     inline constexpr uintptr_t AdGuiDescriptor = 0x9BEECE0;
     inline constexpr uintptr_t AdGuiPropertyList = 0x9BEEEE8;
     inline constexpr uintptr_t AdPlacementBase = 0x9C14910;
     inline constexpr uintptr_t AdPlacementDescriptor = 0x9BEEA40;
     inline constexpr uintptr_t AdPlacementPropertyList = 0x9BEEC48;
     inline constexpr uintptr_t AdPortalBase = 0x9C14910;
     inline constexpr uintptr_t AdPortalDescriptor = 0x9BEE7F0;
     inline constexpr uintptr_t AdPortalPropertyList = 0x9BEE9F8;
     inline constexpr uintptr_t AdServiceBase = 0x9C14910;
     inline constexpr uintptr_t AdServiceDescriptor = 0x9BEE5A0;
     inline constexpr uintptr_t AdServicePropertyList = 0x9BEE7A8;
     inline constexpr uintptr_t AdvancedDraggerBase = 0x9C14910;
     inline constexpr uintptr_t AdvancedDraggerDescriptor = 0x9BC8450;
     inline constexpr uintptr_t AdvancedDraggerPropertyList = 0x9BC8658;
     inline constexpr uintptr_t AirControllerBase = 0x9B79180;
     inline constexpr uintptr_t AirControllerDescriptor = 0x9B7BC20;
     inline constexpr uintptr_t AirControllerPropertyList = 0x9B7BE28;
     inline constexpr uintptr_t AlignOrientationBase = 0x9B793D0;
     inline constexpr uintptr_t AlignOrientationDescriptor = 0x9B7B9D0;
     inline constexpr uintptr_t AlignOrientationPropertyList = 0x9B7BBD8;
     inline constexpr uintptr_t AlignPositionBase = 0x9B793D0;
     inline constexpr uintptr_t AlignPositionDescriptor = 0x9B7B780;
     inline constexpr uintptr_t AlignPositionPropertyList = 0x9B7B988;
     inline constexpr uintptr_t AnalyticsServiceBase = 0x9C14910;
     inline constexpr uintptr_t AnalyticsServiceDescriptor = 0x9BC7770;
     inline constexpr uintptr_t AnalyticsServicePropertyList = 0x9BC7978;
     inline constexpr uintptr_t AngularVelocityBase = 0x9B793D0;
     inline constexpr uintptr_t AngularVelocityDescriptor = 0x9B7B530;
     inline constexpr uintptr_t AngularVelocityPropertyList = 0x9B7B738;
     inline constexpr uintptr_t AnimatedImageServiceBase = 0x9C14910;
     inline constexpr uintptr_t AnimatedImageServiceDescriptor = 0x9C0D1D0;
     inline constexpr uintptr_t AnimatedImageServicePropertyList = 0x9C0D3D8;
     inline constexpr uintptr_t AnimationBase = 0x9C14910;
     inline constexpr uintptr_t AnimationBindingBase = 0x9C14910;
     inline constexpr uintptr_t AnimationBindingDescriptor = 0x9C0D520;
     inline constexpr uintptr_t AnimationBindingPropertyList = 0x9C0D728;
     inline constexpr uintptr_t AnimationClipBase = 0x9C14910;
     inline constexpr uintptr_t AnimationClipDescriptor = 0x9B5FEB0;
     inline constexpr uintptr_t AnimationClipPropertyList = 0x9B600B8;
     inline constexpr uintptr_t AnimationClipProviderBase = 0x9C14910;
     inline constexpr uintptr_t AnimationClipProviderDescriptor = 0x9B5FC50;
     inline constexpr uintptr_t AnimationClipProviderPropertyList = 0x9B5FE58;
     inline constexpr uintptr_t AnimationConstraintBase = 0x9B793D0;
     inline constexpr uintptr_t AnimationConstraintDescriptor = 0x9BED1E0;
     inline constexpr uintptr_t AnimationConstraintPropertyList = 0x9BED3E8;
     inline constexpr uintptr_t AnimationControllerBase = 0x9C14910;
     inline constexpr uintptr_t AnimationControllerDescriptor = 0x9B5FA00;
     inline constexpr uintptr_t AnimationControllerPropertyList = 0x9B5FC08;
     inline constexpr uintptr_t AnimationDescriptor = 0x9B5F0C0;
     inline constexpr uintptr_t AnimationFromVideoCreatorServiceBase = 0x9C14910;
     inline constexpr uintptr_t AnimationFromVideoCreatorServiceDescriptor = 0x9BECF90;
     inline constexpr uintptr_t AnimationFromVideoCreatorServicePropertyList = 0x9BED198;
     inline constexpr uintptr_t AnimationGraphDefinitionBase = 0x9B5FEB0;
     inline constexpr uintptr_t AnimationGraphDefinitionDescriptor = 0x9B5F7B0;
     inline constexpr uintptr_t AnimationGraphDefinitionPropertyList = 0x9B5F9B8;
     inline constexpr uintptr_t AnimationNodeDefinitionBase = 0x9C14910;
     inline constexpr uintptr_t AnimationNodeDefinitionDescriptor = 0x9B5F560;
     inline constexpr uintptr_t AnimationNodeDefinitionPropertyList = 0x9B5F768;
     inline constexpr uintptr_t AnimationPlayerBase = 0x9C14910;
     inline constexpr uintptr_t AnimationPlayerDescriptor = 0x9C0CF80;
     inline constexpr uintptr_t AnimationPlayerPropertyList = 0x9C0D188;
     inline constexpr uintptr_t AnimationPropertyList = 0x9B5F2C8;
     inline constexpr uintptr_t AnimationRigDataBase = 0x9C14910;
     inline constexpr uintptr_t AnimationRigDataDescriptor = 0x9B5EE70;
     inline constexpr uintptr_t AnimationRigDataPropertyList = 0x9B5F078;
     inline constexpr uintptr_t AnimationStreamTrackBase = 0x9C14910;
     inline constexpr uintptr_t AnimationStreamTrackDescriptor = 0x9B5EBD0;
     inline constexpr uintptr_t AnimationStreamTrackPropertyList = 0x9B5EDD8;
     inline constexpr uintptr_t AnimationTrackBase = 0x9C14910;
     inline constexpr uintptr_t AnimationTrackDescriptor = 0x9B5E930;
     inline constexpr uintptr_t AnimationTrackPropertyList = 0x9B5EB38;
     inline constexpr uintptr_t AnimationValueNodeDefinitionBase = 0x9C14910;
     inline constexpr uintptr_t AnimationValueNodeDefinitionDescriptor = 0x9B5E6E0;
     inline constexpr uintptr_t AnimationValueNodeDefinitionPropertyList = 0x9B5E8E8;
     inline constexpr uintptr_t AnimationValueOutputDefinitionBase = 0x9C14910;
     inline constexpr uintptr_t AnimationValueOutputDefinitionDescriptor = 0x9B5E490;
     inline constexpr uintptr_t AnimationValueOutputDefinitionPropertyList = 0x9B5E698;
     inline constexpr uintptr_t AnimatorBase = 0x9C14910;
     inline constexpr uintptr_t AnimatorDescriptor = 0x9B5E1E0;
     inline constexpr uintptr_t AnimatorPropertyList = 0x9B5E3E8;
     inline constexpr uintptr_t AppAgeSignalsServiceBase = 0x9C14910;
     inline constexpr uintptr_t AppAgeSignalsServiceDescriptor = 0x9BECD40;
     inline constexpr uintptr_t AppAgeSignalsServicePropertyList = 0x9BECF48;
     inline constexpr uintptr_t AppLifecycleObserverServiceBase = 0x9C14910;
     inline constexpr uintptr_t AppLifecycleObserverServiceDescriptor = 0x9BECAF0;
     inline constexpr uintptr_t AppLifecycleObserverServicePropertyList = 0x9BECCF8;
     inline constexpr uintptr_t AppRatingPromptServiceBase = 0x9C14910;
     inline constexpr uintptr_t AppRatingPromptServiceDescriptor = 0x9BEC8A0;
     inline constexpr uintptr_t AppRatingPromptServicePropertyList = 0x9BECAA8;
     inline constexpr uintptr_t AppStorageServiceBase = 0x9B86C10;
     inline constexpr uintptr_t AppStorageServiceDescriptor = 0x9B89910;
     inline constexpr uintptr_t AppStorageServicePropertyList = 0x9B89B18;
     inline constexpr uintptr_t AppUpdateServiceBase = 0x9C14910;
     inline constexpr uintptr_t AppUpdateServiceDescriptor = 0x9BB1730;
     inline constexpr uintptr_t AppUpdateServicePropertyList = 0x9BB1938;
     inline constexpr uintptr_t ArcHandlesBase = 0x9BA5BA0;
     inline constexpr uintptr_t ArcHandlesDescriptor = 0x9BB14E0;
     inline constexpr uintptr_t ArcHandlesPropertyList = 0x9BB16E8;
     inline constexpr uintptr_t AssetCounterServiceBase = 0x9C14910;
     inline constexpr uintptr_t AssetCounterServiceDescriptor = 0x9B7D720;
     inline constexpr uintptr_t AssetCounterServicePropertyList = 0x9B7D928;
     inline constexpr uintptr_t AssetDeliveryProxyBase = 0x9C14910;
     inline constexpr uintptr_t AssetDeliveryProxyDescriptor = 0x9BF7870;
     inline constexpr uintptr_t AssetDeliveryProxyPropertyList = 0x9BF7A78;
     inline constexpr uintptr_t AssetPatchSettingsBase = 0x9C14910;
     inline constexpr uintptr_t AssetPatchSettingsDescriptor = 0x9BF7620;
     inline constexpr uintptr_t AssetPatchSettingsPropertyList = 0x9BF7828;
     inline constexpr uintptr_t AssetQualityServiceBase = 0x9C14910;
     inline constexpr uintptr_t AssetQualityServiceDescriptor = 0x9B7D4D0;
     inline constexpr uintptr_t AssetQualityServicePropertyList = 0x9B7D6D8;
     inline constexpr uintptr_t AssetServiceBase = 0x9C14910;
     inline constexpr uintptr_t AssetServiceDescriptor = 0x9B7CD50;
     inline constexpr uintptr_t AssetServicePropertyList = 0x9B7CF58;
     inline constexpr uintptr_t AssetSoundEffectBase = 0x9BCD660;
     inline constexpr uintptr_t AssetSoundEffectDescriptor = 0x9BD2060;
     inline constexpr uintptr_t AssetSoundEffectPropertyList = 0x9BD2268;
     inline constexpr uintptr_t AtmosphereBase = 0x9C14910;
     inline constexpr uintptr_t AtmosphereDescriptor = 0x9BB1290;
     inline constexpr uintptr_t AtmospherePropertyList = 0x9BB1498;
     inline constexpr uintptr_t AtmosphereSensorBase = 0x9B716E0;
     inline constexpr uintptr_t AtmosphereSensorDescriptor = 0x9B7B2E0;
     inline constexpr uintptr_t AtmosphereSensorPropertyList = 0x9B7B4E8;
     inline constexpr uintptr_t AttachmentBase = 0x9C14910;
     inline constexpr uintptr_t AttachmentDescriptor = 0x9B7B090;
     inline constexpr uintptr_t AttachmentPropertyList = 0x9B7B298;
     inline constexpr uintptr_t AudioAnalyzerBase = 0x9C14910;
     inline constexpr uintptr_t AudioAnalyzerDescriptor = 0x9BD1E10;
     inline constexpr uintptr_t AudioAnalyzerPropertyList = 0x9BD2018;
     inline constexpr uintptr_t AudioChannelMixerBase = 0x9C14910;
     inline constexpr uintptr_t AudioChannelMixerDescriptor = 0x9BD1BC0;
     inline constexpr uintptr_t AudioChannelMixerPropertyList = 0x9BD1DC8;
     inline constexpr uintptr_t AudioChannelSplitterBase = 0x9C14910;
     inline constexpr uintptr_t AudioChannelSplitterDescriptor = 0x9BD1970;
     inline constexpr uintptr_t AudioChannelSplitterPropertyList = 0x9BD1B78;
     inline constexpr uintptr_t AudioChorusBase = 0x9C14910;
     inline constexpr uintptr_t AudioChorusDescriptor = 0x9BD1720;
     inline constexpr uintptr_t AudioChorusPropertyList = 0x9BD1928;
     inline constexpr uintptr_t AudioCompressorBase = 0x9C14910;
     inline constexpr uintptr_t AudioCompressorDescriptor = 0x9BD14D0;
     inline constexpr uintptr_t AudioCompressorPropertyList = 0x9BD16D8;
     inline constexpr uintptr_t AudioDeviceInputBase = 0x9C14910;
     inline constexpr uintptr_t AudioDeviceInputDescriptor = 0x9BD1230;
     inline constexpr uintptr_t AudioDeviceInputPropertyList = 0x9BD1438;
     inline constexpr uintptr_t AudioDeviceOutputBase = 0x9C14910;
     inline constexpr uintptr_t AudioDeviceOutputDescriptor = 0x9BD0F90;
     inline constexpr uintptr_t AudioDeviceOutputPropertyList = 0x9BD1198;
     inline constexpr uintptr_t AudioDistortionBase = 0x9C14910;
     inline constexpr uintptr_t AudioDistortionDescriptor = 0x9BD0D40;
     inline constexpr uintptr_t AudioDistortionPropertyList = 0x9BD0F48;
     inline constexpr uintptr_t AudioEchoBase = 0x9C14910;
     inline constexpr uintptr_t AudioEchoDescriptor = 0x9BD0AF0;
     inline constexpr uintptr_t AudioEchoPropertyList = 0x9BD0CF8;
     inline constexpr uintptr_t AudioEmitterBase = 0x9C14910;
     inline constexpr uintptr_t AudioEmitterDescriptor = 0x9BD0830;
     inline constexpr uintptr_t AudioEmitterPropertyList = 0x9BD0A38;
     inline constexpr uintptr_t AudioEqualizerBase = 0x9C14910;
     inline constexpr uintptr_t AudioEqualizerDescriptor = 0x9BD05E0;
     inline constexpr uintptr_t AudioEqualizerPropertyList = 0x9BD07E8;
     inline constexpr uintptr_t AudioFaderBase = 0x9C14910;
     inline constexpr uintptr_t AudioFaderDescriptor = 0x9BD0390;
     inline constexpr uintptr_t AudioFaderPropertyList = 0x9BD0598;
     inline constexpr uintptr_t AudioFilterBase = 0x9C14910;
     inline constexpr uintptr_t AudioFilterDescriptor = 0x9BD0140;
     inline constexpr uintptr_t AudioFilterPropertyList = 0x9BD0348;
     inline constexpr uintptr_t AudioFlangerBase = 0x9C14910;
     inline constexpr uintptr_t AudioFlangerDescriptor = 0x9BCFEF0;
     inline constexpr uintptr_t AudioFlangerPropertyList = 0x9BD00F8;
     inline constexpr uintptr_t AudioFocusServiceBase = 0x9C14910;
     inline constexpr uintptr_t AudioFocusServiceDescriptor = 0x9CD6C90;
     inline constexpr uintptr_t AudioFocusServicePropertyList = 0x9CD6E98;
     inline constexpr uintptr_t AudioGateBase = 0x9C14910;
     inline constexpr uintptr_t AudioGateDescriptor = 0x9BCFCA0;
     inline constexpr uintptr_t AudioGatePropertyList = 0x9BCFEA8;
     inline constexpr uintptr_t AudioLimiterBase = 0x9C14910;
     inline constexpr uintptr_t AudioLimiterDescriptor = 0x9BCFA50;
     inline constexpr uintptr_t AudioLimiterPropertyList = 0x9BCFC58;
     inline constexpr uintptr_t AudioListenerBase = 0x9C14910;
     inline constexpr uintptr_t AudioListenerDescriptor = 0x9BCF780;
     inline constexpr uintptr_t AudioListenerPropertyList = 0x9BCF988;
     inline constexpr uintptr_t AudioPagesBase = 0x9BEFD90;
     inline constexpr uintptr_t AudioPagesDescriptor = 0x9BB1040;
     inline constexpr uintptr_t AudioPagesPropertyList = 0x9BB1248;
     inline constexpr uintptr_t AudioPitchShifterBase = 0x9C14910;
     inline constexpr uintptr_t AudioPitchShifterDescriptor = 0x9BCF530;
     inline constexpr uintptr_t AudioPitchShifterPropertyList = 0x9BCF738;
     inline constexpr uintptr_t AudioPlayerBase = 0x9C14910;
     inline constexpr uintptr_t AudioPlayerDescriptor = 0x9BCF2C0;
     inline constexpr uintptr_t AudioPlayerPropertyList = 0x9BCF4C8;
     inline constexpr uintptr_t AudioRecorderBase = 0x9C14910;
     inline constexpr uintptr_t AudioRecorderDescriptor = 0x9BCF070;
     inline constexpr uintptr_t AudioRecorderPropertyList = 0x9BCF278;
     inline constexpr uintptr_t AudioReverbBase = 0x9C14910;
     inline constexpr uintptr_t AudioReverbDescriptor = 0x9BCEE20;
     inline constexpr uintptr_t AudioReverbPropertyList = 0x9BCF028;
     inline constexpr uintptr_t AudioSearchParamsBase = 0x9C14910;
     inline constexpr uintptr_t AudioSearchParamsDescriptor = 0x9BB0DF0;
     inline constexpr uintptr_t AudioSearchParamsPropertyList = 0x9BB0FF8;
     inline constexpr uintptr_t AudioSpeechToTextBase = 0x9C14910;
     inline constexpr uintptr_t AudioSpeechToTextDescriptor = 0x9BCEBD0;
     inline constexpr uintptr_t AudioSpeechToTextPropertyList = 0x9BCEDD8;
     inline constexpr uintptr_t AudioStreamReaderBase = 0x9C14910;
     inline constexpr uintptr_t AudioStreamReaderDescriptor = 0x9BCE980;
     inline constexpr uintptr_t AudioStreamReaderPropertyList = 0x9BCEB88;
     inline constexpr uintptr_t AudioStreamWriterBase = 0x9C14910;
     inline constexpr uintptr_t AudioStreamWriterDescriptor = 0x9BCE730;
     inline constexpr uintptr_t AudioStreamWriterPropertyList = 0x9BCE938;
     inline constexpr uintptr_t AudioTextToSpeechBase = 0x9C14910;
     inline constexpr uintptr_t AudioTextToSpeechDescriptor = 0x9BCE4E0;
     inline constexpr uintptr_t AudioTextToSpeechPropertyList = 0x9BCE6E8;
     inline constexpr uintptr_t AudioTremoloBase = 0x9C14910;
     inline constexpr uintptr_t AudioTremoloDescriptor = 0x9BCE290;
     inline constexpr uintptr_t AudioTremoloPropertyList = 0x9BCE498;
     inline constexpr uintptr_t AudioWindSynthesizerBase = 0x9C14910;
     inline constexpr uintptr_t AudioWindSynthesizerDescriptor = 0x9BCDFF0;
     inline constexpr uintptr_t AudioWindSynthesizerPropertyList = 0x9BCE1F8;
     inline constexpr uintptr_t AuroraScriptBase = 0x9BDC470;
     inline constexpr uintptr_t AuroraScriptDescriptor = 0x9BE43C0;
     inline constexpr uintptr_t AuroraScriptObjectBase = 0x9C14910;
     inline constexpr uintptr_t AuroraScriptObjectDescriptor = 0x9BE4610;
     inline constexpr uintptr_t AuroraScriptObjectPropertyList = 0x9BE4818;
     inline constexpr uintptr_t AuroraScriptPropertyList = 0x9BE45C8;
     inline constexpr uintptr_t AuroraScriptServiceBase = 0x9C14910;
     inline constexpr uintptr_t AuroraScriptServiceDescriptor = 0x9BE4160;
     inline constexpr uintptr_t AuroraScriptServicePropertyList = 0x9BE4368;
     inline constexpr uintptr_t AuroraServiceBase = 0x9C14910;
     inline constexpr uintptr_t AuroraServiceDescriptor = 0x9BB0B90;
     inline constexpr uintptr_t AuroraServicePropertyList = 0x9BB0D98;
     inline constexpr uintptr_t AuthServiceBase = 0x9C14910;
     inline constexpr uintptr_t AuthServiceDescriptor = 0x9BB0940;
     inline constexpr uintptr_t AuthServicePropertyList = 0x9BB0B48;
     inline constexpr uintptr_t AvatarAbilityRulesBase = 0x9C14910;
     inline constexpr uintptr_t AvatarAbilityRulesDescriptor = 0x9BE3F10;
     inline constexpr uintptr_t AvatarAbilityRulesPropertyList = 0x9BE4118;
     inline constexpr uintptr_t AvatarAccessoryRulesBase = 0x9C14910;
     inline constexpr uintptr_t AvatarAccessoryRulesDescriptor = 0x9BE3CC0;
     inline constexpr uintptr_t AvatarAccessoryRulesPropertyList = 0x9BE3EC8;
     inline constexpr uintptr_t AvatarAnimationRulesBase = 0x9C14910;
     inline constexpr uintptr_t AvatarAnimationRulesDescriptor = 0x9BE3A70;
     inline constexpr uintptr_t AvatarAnimationRulesPropertyList = 0x9BE3C78;
     inline constexpr uintptr_t AvatarBodyRulesBase = 0x9C14910;
     inline constexpr uintptr_t AvatarBodyRulesDescriptor = 0x9BE3820;
     inline constexpr uintptr_t AvatarBodyRulesPropertyList = 0x9BE3A28;
     inline constexpr uintptr_t AvatarChatServiceBase = 0x9C14910;
     inline constexpr uintptr_t AvatarChatServiceDescriptor = 0x9BE35D0;
     inline constexpr uintptr_t AvatarChatServicePropertyList = 0x9BE37D8;
     inline constexpr uintptr_t AvatarClothingRulesBase = 0x9C14910;
     inline constexpr uintptr_t AvatarClothingRulesDescriptor = 0x9BE3380;
     inline constexpr uintptr_t AvatarClothingRulesPropertyList = 0x9BE3588;
     inline constexpr uintptr_t AvatarCollisionRulesBase = 0x9C14910;
     inline constexpr uintptr_t AvatarCollisionRulesDescriptor = 0x9BE3130;
     inline constexpr uintptr_t AvatarCollisionRulesPropertyList = 0x9BE3338;
     inline constexpr uintptr_t AvatarCreationServiceBase = 0x9C14910;
     inline constexpr uintptr_t AvatarCreationServiceDescriptor = 0x9BB06B0;
     inline constexpr uintptr_t AvatarCreationServicePropertyList = 0x9BB08B8;
     inline constexpr uintptr_t AvatarEditorServiceBase = 0x9C14910;
     inline constexpr uintptr_t AvatarEditorServiceDescriptor = 0x9BE2E80;
     inline constexpr uintptr_t AvatarEditorServicePropertyList = 0x9BE3088;
     inline constexpr uintptr_t AvatarEffectDescriptionBase = 0x9C14910;
     inline constexpr uintptr_t AvatarEffectDescriptionDescriptor = 0x9BB0460;
     inline constexpr uintptr_t AvatarEffectDescriptionPropertyList = 0x9BB0668;
     inline constexpr uintptr_t AvatarRulesBase = 0x9C14910;
     inline constexpr uintptr_t AvatarRulesDescriptor = 0x9BE2C30;
     inline constexpr uintptr_t AvatarRulesPropertyList = 0x9BE2E38;
     inline constexpr uintptr_t AvatarSettingsBase = 0x9C14910;
     inline constexpr uintptr_t AvatarSettingsDescriptor = 0x9BE29E0;
     inline constexpr uintptr_t AvatarSettingsPropertyList = 0x9BE2BE8;
     inline constexpr uintptr_t BackendReplicatedStorageBase = 0x9C14910;
     inline constexpr uintptr_t BackendReplicatedStorageDescriptor = 0x9B896C0;
     inline constexpr uintptr_t BackendReplicatedStoragePropertyList = 0x9B898C8;
     inline constexpr uintptr_t BackendServerScriptServiceBase = 0x9C14910;
     inline constexpr uintptr_t BackendServerScriptServiceDescriptor = 0x9BB0210;
     inline constexpr uintptr_t BackendServerScriptServicePropertyList = 0x9BB0418;
     inline constexpr uintptr_t BackendServerStorageBase = 0x9C14910;
     inline constexpr uintptr_t BackendServerStorageDescriptor = 0x9B89470;
     inline constexpr uintptr_t BackendServerStoragePropertyList = 0x9B89678;
     inline constexpr uintptr_t BackpackBase = 0x9C14910;
     inline constexpr uintptr_t BackpackDescriptor = 0x9BAFD60;
     inline constexpr uintptr_t BackpackItemBase = 0x9B74F70;
     inline constexpr uintptr_t BackpackItemDescriptor = 0x9BAFFB0;
     inline constexpr uintptr_t BackpackItemPropertyList = 0x9BB01B8;
     inline constexpr uintptr_t BackpackPropertyList = 0x9BAFF68;
     inline constexpr uintptr_t BadgeServiceBase = 0x9C14910;
     inline constexpr uintptr_t BadgeServiceDescriptor = 0x9BAFB10;
     inline constexpr uintptr_t BadgeServicePropertyList = 0x9BAFD18;
     inline constexpr uintptr_t BallSocketConstraintBase = 0x9B793D0;
     inline constexpr uintptr_t BallSocketConstraintDescriptor = 0x9B7AE40;
     inline constexpr uintptr_t BallSocketConstraintPropertyList = 0x9B7B048;
     inline constexpr uintptr_t BanHistoryPagesBase = 0x9BEFD90;
     inline constexpr uintptr_t BanHistoryPagesDescriptor = 0x9BAF8C0;
     inline constexpr uintptr_t BanHistoryPagesPropertyList = 0x9BAFAC8;
     inline constexpr uintptr_t BaseCoreGuiConfigurationBase = 0x9C14910;
     inline constexpr uintptr_t BaseCoreGuiConfigurationDescriptor = 0x9BAF660;
     inline constexpr uintptr_t BaseCoreGuiConfigurationPropertyList = 0x9BAF868;
     inline constexpr uintptr_t BasePartBase = 0x9B72C50;
     inline constexpr uintptr_t BasePartDescriptor = 0x9B7AB40;
     inline constexpr uintptr_t BasePartPropertyList = 0x9B7AD48;
     inline constexpr uintptr_t BasePlayerGuiBase = 0x9C14910;
     inline constexpr uintptr_t BasePlayerGuiDescriptor = 0x9B6AED0;
     inline constexpr uintptr_t BasePlayerGuiPropertyList = 0x9B6B0D8;
     inline constexpr uintptr_t BaseRemoteEventBase = 0x9C14910;
     inline constexpr uintptr_t BaseRemoteEventDescriptor = 0x9BAF410;
     inline constexpr uintptr_t BaseRemoteEventPropertyList = 0x9BAF618;
     inline constexpr uintptr_t BaseScriptBase = 0x9BDC470;
     inline constexpr uintptr_t BaseScriptDescriptor = 0x9BE2780;
     inline constexpr uintptr_t BaseScriptPropertyList = 0x9BE2988;
     inline constexpr uintptr_t BaseWrapBase = 0x9C14910;
     inline constexpr uintptr_t BaseWrapDescriptor = 0x9BE2530;
     inline constexpr uintptr_t BaseWrapPropertyList = 0x9BE2738;
     inline constexpr uintptr_t BeamBase = 0x9C14910;
     inline constexpr uintptr_t BeamDescriptor = 0x9BAF170;
     inline constexpr uintptr_t BeamPropertyList = 0x9BAF378;
     inline constexpr uintptr_t BevelMeshBase = 0x9B800D0;
     inline constexpr uintptr_t BevelMeshDescriptor = 0x9B80A20;
     inline constexpr uintptr_t BevelMeshPropertyList = 0x9B80C28;
     inline constexpr uintptr_t BillboardGuiBase = 0x9B684A0;
     inline constexpr uintptr_t BillboardGuiDescriptor = 0x9B6AC30;
     inline constexpr uintptr_t BillboardGuiPropertyList = 0x9B6AE38;
     inline constexpr uintptr_t BinaryStringValueBase = 0x9B8D880;
     inline constexpr uintptr_t BinaryStringValueDescriptor = 0x9BCA300;
     inline constexpr uintptr_t BinaryStringValuePropertyList = 0x9BCA508;
     inline constexpr uintptr_t BindableEventBase = 0x9C14910;
     inline constexpr uintptr_t BindableEventDescriptor = 0x9BAEF20;
     inline constexpr uintptr_t BindableEventPropertyList = 0x9BAF128;
     inline constexpr uintptr_t BindableFunctionBase = 0x9C14910;
     inline constexpr uintptr_t BindableFunctionDescriptor = 0x9BAECD0;
     inline constexpr uintptr_t BindableFunctionPropertyList = 0x9BAEED8;
     inline constexpr uintptr_t BlockMeshBase = 0x9B80A20;
     inline constexpr uintptr_t BlockMeshDescriptor = 0x9B807D0;
     inline constexpr uintptr_t BlockMeshPropertyList = 0x9B809D8;
     inline constexpr uintptr_t BloomEffectBase = 0x9B7DBD0;
     inline constexpr uintptr_t BloomEffectDescriptor = 0x9B7E9B0;
     inline constexpr uintptr_t BloomEffectPropertyList = 0x9B7EBB8;
     inline constexpr uintptr_t BlurEffectBase = 0x9B7DBD0;
     inline constexpr uintptr_t BlurEffectDescriptor = 0x9B7E760;
     inline constexpr uintptr_t BlurEffectPropertyList = 0x9B7E968;
     inline constexpr uintptr_t BodyAngularVelocityBase = 0x9B7A200;
     inline constexpr uintptr_t BodyAngularVelocityDescriptor = 0x9B7A8F0;
     inline constexpr uintptr_t BodyAngularVelocityPropertyList = 0x9B7AAF8;
     inline constexpr uintptr_t BodyColorsBase = 0x9BE1260;
     inline constexpr uintptr_t BodyColorsDescriptor = 0x9BE22E0;
     inline constexpr uintptr_t BodyColorsPropertyList = 0x9BE24E8;
     inline constexpr uintptr_t BodyForceBase = 0x9B7A200;
     inline constexpr uintptr_t BodyForceDescriptor = 0x9B7A6A0;
     inline constexpr uintptr_t BodyForcePropertyList = 0x9B7A8A8;
     inline constexpr uintptr_t BodyGyroBase = 0x9B7A200;
     inline constexpr uintptr_t BodyGyroDescriptor = 0x9B7A450;
     inline constexpr uintptr_t BodyGyroPropertyList = 0x9B7A658;
     inline constexpr uintptr_t BodyMoverBase = 0x9C14910;
     inline constexpr uintptr_t BodyMoverDescriptor = 0x9B7A200;
     inline constexpr uintptr_t BodyMoverPropertyList = 0x9B7A408;
     inline constexpr uintptr_t BodyPartDescriptionBase = 0x9C14910;
     inline constexpr uintptr_t BodyPartDescriptionDescriptor = 0x9BE2040;
     inline constexpr uintptr_t BodyPartDescriptionPropertyList = 0x9BE2248;
     inline constexpr uintptr_t BodyPositionBase = 0x9B7A200;
     inline constexpr uintptr_t BodyPositionDescriptor = 0x9B79FB0;
     inline constexpr uintptr_t BodyPositionPropertyList = 0x9B7A1B8;
     inline constexpr uintptr_t BodyThrustBase = 0x9B7A200;
     inline constexpr uintptr_t BodyThrustDescriptor = 0x9B79D60;
     inline constexpr uintptr_t BodyThrustPropertyList = 0x9B79F68;
     inline constexpr uintptr_t BodyVelocityBase = 0x9B7A200;
     inline constexpr uintptr_t BodyVelocityDescriptor = 0x9B79B10;
     inline constexpr uintptr_t BodyVelocityPropertyList = 0x9B79D18;
     inline constexpr uintptr_t BoneBase = 0x9B7B090;
     inline constexpr uintptr_t BoneDescriptor = 0x9B5BBB0;
     inline constexpr uintptr_t BonePropertyList = 0x9B5BDB8;
     inline constexpr uintptr_t BoolValueBase = 0x9B8D880;
     inline constexpr uintptr_t BoolValueDescriptor = 0x9BCA0B0;
     inline constexpr uintptr_t BoolValuePropertyList = 0x9BCA2B8;
     inline constexpr uintptr_t BoxHandleAdornmentBase = 0x9BA5DF0;
     inline constexpr uintptr_t BoxHandleAdornmentDescriptor = 0x9BAEA80;
     inline constexpr uintptr_t BoxHandleAdornmentPropertyList = 0x9BAEC88;
     inline constexpr uintptr_t BrickColorValueBase = 0x9B8D880;
     inline constexpr uintptr_t BrickColorValueDescriptor = 0x9BC9E60;
     inline constexpr uintptr_t BrickColorValuePropertyList = 0x9BCA068;
     inline constexpr uintptr_t BrowserServiceBase = 0x9C14910;
     inline constexpr uintptr_t BrowserServiceDescriptor = 0x9BAE820;
     inline constexpr uintptr_t BrowserServicePropertyList = 0x9BAEA28;
     inline constexpr uintptr_t BubbleChatConfigurationBase = 0x9BD4D30;
     inline constexpr uintptr_t BubbleChatConfigurationDescriptor = 0x9BE1DF0;
     inline constexpr uintptr_t BubbleChatConfigurationPropertyList = 0x9BE1FF8;
     inline constexpr uintptr_t BubbleChatMessagePropertiesBase = 0x9BD4750;
     inline constexpr uintptr_t BubbleChatMessagePropertiesDescriptor = 0x9BE1BA0;
     inline constexpr uintptr_t BubbleChatMessagePropertiesPropertyList = 0x9BE1DA8;
     inline constexpr uintptr_t BugReporterServiceBase = 0x9C14910;
     inline constexpr uintptr_t BugReporterServiceDescriptor = 0x9BE1950;
     inline constexpr uintptr_t BugReporterServicePropertyList = 0x9BE1B58;
     inline constexpr uintptr_t BuoyancySensorBase = 0x9B716E0;
     inline constexpr uintptr_t BuoyancySensorDescriptor = 0x9B798C0;
     inline constexpr uintptr_t BuoyancySensorPropertyList = 0x9B79AC8;
     inline constexpr uintptr_t CFrameValueBase = 0x9B8D880;
     inline constexpr uintptr_t CFrameValueDescriptor = 0x9BC9C10;
     inline constexpr uintptr_t CFrameValuePropertyList = 0x9BC9E18;
     inline constexpr uintptr_t CSGDictionaryServiceBase = 0x9BA7ED0;
     inline constexpr uintptr_t CSGDictionaryServiceDescriptor = 0x9B80580;
     inline constexpr uintptr_t CSGDictionaryServicePropertyList = 0x9B80788;
     inline constexpr uintptr_t CacheableContentProviderBase = 0x9C14910;
     inline constexpr uintptr_t CacheableContentProviderDescriptor = 0x9BF1040;
     inline constexpr uintptr_t CacheableContentProviderPropertyList = 0x9BF1248;
     inline constexpr uintptr_t CallingServiceBase = 0x9C14910;
     inline constexpr uintptr_t CallingServiceDescriptor = 0x9CAFF40;
     inline constexpr uintptr_t CallingServicePropertyList = 0x9CB0148;
     inline constexpr uintptr_t CameraBase = 0x9B72C50;
     inline constexpr uintptr_t CameraDescriptor = 0x9BAE580;
     inline constexpr uintptr_t CameraPropertyList = 0x9BAE788;
     inline constexpr uintptr_t CanvasGroupBase = 0x9B69130;
     inline constexpr uintptr_t CanvasGroupDescriptor = 0x9B6A9E0;
     inline constexpr uintptr_t CanvasGroupPropertyList = 0x9B6ABE8;
     inline constexpr uintptr_t CaptureServiceBase = 0x9C14910;
     inline constexpr uintptr_t CaptureServiceDescriptor = 0x9B6A750;
     inline constexpr uintptr_t CaptureServicePropertyList = 0x9B6A958;
     inline constexpr uintptr_t CapturesPagesBase = 0x9BEFD90;
     inline constexpr uintptr_t CapturesPagesDescriptor = 0x9BAE0E0;
     inline constexpr uintptr_t CapturesPagesPropertyList = 0x9BAE2E8;
     inline constexpr uintptr_t CapturesViewConfigurationBase = 0x9BAF660;
     inline constexpr uintptr_t CapturesViewConfigurationDescriptor = 0x9BADE90;
     inline constexpr uintptr_t CapturesViewConfigurationPropertyList = 0x9BAE098;
     inline constexpr uintptr_t CatalogPagesBase = 0x9BEFD90;
     inline constexpr uintptr_t CatalogPagesDescriptor = 0x9BE1700;
     inline constexpr uintptr_t CatalogPagesPropertyList = 0x9BE1908;
     inline constexpr uintptr_t ChangeHistoryServiceBase = 0x9C14910;
     inline constexpr uintptr_t ChangeHistoryServiceDescriptor = 0x9BADC40;
     inline constexpr uintptr_t ChangeHistoryServicePropertyList = 0x9BADE48;
     inline constexpr uintptr_t ChannelSelectorSoundEffectBase = 0x9BCD660;
     inline constexpr uintptr_t ChannelSelectorSoundEffectDescriptor = 0x9BCDDA0;
     inline constexpr uintptr_t ChannelSelectorSoundEffectPropertyList = 0x9BCDFA8;
     inline constexpr uintptr_t ChannelTabsConfigurationBase = 0x9BD4D30;
     inline constexpr uintptr_t ChannelTabsConfigurationDescriptor = 0x9BE14B0;
     inline constexpr uintptr_t ChannelTabsConfigurationPropertyList = 0x9BE16B8;
     inline constexpr uintptr_t CharacterAppearanceBase = 0x9C14910;
     inline constexpr uintptr_t CharacterAppearanceDescriptor = 0x9BE1260;
     inline constexpr uintptr_t CharacterAppearancePropertyList = 0x9BE1468;
     inline constexpr uintptr_t CharacterMeshBase = 0x9BE1260;
     inline constexpr uintptr_t CharacterMeshDescriptor = 0x9BE1010;
     inline constexpr uintptr_t CharacterMeshPropertyList = 0x9BE1218;
     inline constexpr uintptr_t ChatBase = 0x9C14910;
     inline constexpr uintptr_t ChatDescriptor = 0x9BAD9F0;
     inline constexpr uintptr_t ChatInputBarConfigurationBase = 0x9BD4D30;
     inline constexpr uintptr_t ChatInputBarConfigurationDescriptor = 0x9BE0D20;
     inline constexpr uintptr_t ChatInputBarConfigurationPropertyList = 0x9BE0F28;
     inline constexpr uintptr_t ChatPropertyList = 0x9BADBF8;
     inline constexpr uintptr_t ChatWindowConfigurationBase = 0x9BD4D30;
     inline constexpr uintptr_t ChatWindowConfigurationDescriptor = 0x9BE0AD0;
     inline constexpr uintptr_t ChatWindowConfigurationPropertyList = 0x9BE0CD8;
     inline constexpr uintptr_t ChatWindowMessagePropertiesBase = 0x9BD4750;
     inline constexpr uintptr_t ChatWindowMessagePropertiesDescriptor = 0x9BE0830;
     inline constexpr uintptr_t ChatWindowMessagePropertiesPropertyList = 0x9BE0A38;
     inline constexpr uintptr_t ChorusSoundEffectBase = 0x9BCC630;
     inline constexpr uintptr_t ChorusSoundEffectDescriptor = 0x9BCDB50;
     inline constexpr uintptr_t ChorusSoundEffectPropertyList = 0x9BCDD58;
     inline constexpr uintptr_t ClassBase = 0x1B8;
     inline constexpr uintptr_t ClassDescriptorVtable = 0x7560850;
     inline constexpr uintptr_t ClickDetectorBase = 0x9C14910;
     inline constexpr uintptr_t ClickDetectorDescriptor = 0x9B82790;
     inline constexpr uintptr_t ClickDetectorPropertyList = 0x9B82998;
     inline constexpr uintptr_t ClientReplicatorBase = 0x9C6D730;
     inline constexpr uintptr_t ClientReplicatorDescriptor = 0x9C6DE40;
     inline constexpr uintptr_t ClientReplicatorPropertyList = 0x9C6E048;
     inline constexpr uintptr_t ClientStorageServiceBase = 0x9C14910;
     inline constexpr uintptr_t ClientStorageServiceDescriptor = 0x9B89220;
     inline constexpr uintptr_t ClientStorageServicePropertyList = 0x9B89428;
     inline constexpr uintptr_t ClimbControllerBase = 0x9B79180;
     inline constexpr uintptr_t ClimbControllerDescriptor = 0x9B79670;
     inline constexpr uintptr_t ClimbControllerPropertyList = 0x9B79878;
     inline constexpr uintptr_t ClothingBase = 0x9BE1260;
     inline constexpr uintptr_t ClothingDescriptor = 0x9BE05D0;
     inline constexpr uintptr_t ClothingPropertyList = 0x9BE07D8;
     inline constexpr uintptr_t CloudClientServiceBase = 0x9C14910;
     inline constexpr uintptr_t CloudClientServiceDescriptor = 0x9C7F270;
     inline constexpr uintptr_t CloudClientServicePropertyList = 0x9C7F478;
     inline constexpr uintptr_t CloudLocalizationTableBase = 0x9BF3060;
     inline constexpr uintptr_t CloudLocalizationTableDescriptor = 0x9BF3550;
     inline constexpr uintptr_t CloudLocalizationTablePropertyList = 0x9BF3758;
     inline constexpr uintptr_t CloudsBase = 0x9C14910;
     inline constexpr uintptr_t CloudsDescriptor = 0x9BAD7A0;
     inline constexpr uintptr_t CloudsPropertyList = 0x9BAD9A8;
     inline constexpr uintptr_t ClusterPacketCacheBase = 0x9C14910;
     inline constexpr uintptr_t ClusterPacketCacheDescriptor = 0x9C6D980;
     inline constexpr uintptr_t ClusterPacketCachePropertyList = 0x9C6DB88;
     inline constexpr uintptr_t CollectionServiceBase = 0x9C14910;
     inline constexpr uintptr_t CollectionServiceDescriptor = 0x9BAD540;
     inline constexpr uintptr_t CollectionServicePropertyList = 0x9BAD748;
     inline constexpr uintptr_t Color3ValueBase = 0x9B8D880;
     inline constexpr uintptr_t Color3ValueDescriptor = 0x9BC99C0;
     inline constexpr uintptr_t Color3ValuePropertyList = 0x9BC9BC8;
     inline constexpr uintptr_t ColorCorrectionEffectBase = 0x9B7DBD0;
     inline constexpr uintptr_t ColorCorrectionEffectDescriptor = 0x9B7E510;
     inline constexpr uintptr_t ColorCorrectionEffectPropertyList = 0x9B7E718;
     inline constexpr uintptr_t ColorGradingEffectBase = 0x9B7DBD0;
     inline constexpr uintptr_t ColorGradingEffectDescriptor = 0x9B7E2C0;
     inline constexpr uintptr_t ColorGradingEffectPropertyList = 0x9B7E4C8;
     inline constexpr uintptr_t CommerceServiceBase = 0x9C14910;
     inline constexpr uintptr_t CommerceServiceDescriptor = 0x9BF25D0;
     inline constexpr uintptr_t CommerceServicePropertyList = 0x9BF27D8;
     inline constexpr uintptr_t CompositeValueCurveBase = 0x9C14910;
     inline constexpr uintptr_t CompositeValueCurveDescriptor = 0x9B5B960;
     inline constexpr uintptr_t CompositeValueCurvePropertyList = 0x9B5BB68;
     inline constexpr uintptr_t CompressorSoundEffectBase = 0x9BCC630;
     inline constexpr uintptr_t CompressorSoundEffectDescriptor = 0x9BCD8B0;
     inline constexpr uintptr_t CompressorSoundEffectPropertyList = 0x9BCDAB8;
     inline constexpr uintptr_t ConeHandleAdornmentBase = 0x9BA5DF0;
     inline constexpr uintptr_t ConeHandleAdornmentDescriptor = 0x9BAD2F0;
     inline constexpr uintptr_t ConeHandleAdornmentPropertyList = 0x9BAD4F8;
     inline constexpr uintptr_t ConfigServiceBase = 0x9C14910;
     inline constexpr uintptr_t ConfigServiceDescriptor = 0x9BAD080;
     inline constexpr uintptr_t ConfigServicePropertyList = 0x9BAD288;
     inline constexpr uintptr_t ConfigurationBase = 0x9C14910;
     inline constexpr uintptr_t ConfigurationDescriptor = 0x9BACBE0;
     inline constexpr uintptr_t ConfigurationPropertyList = 0x9BACDE8;
     inline constexpr uintptr_t ConfigureServerServiceBase = 0x9C14910;
     inline constexpr uintptr_t ConfigureServerServiceDescriptor = 0x9CD7910;
     inline constexpr uintptr_t ConfigureServerServicePropertyList = 0x9CD7B18;
     inline constexpr uintptr_t ConnectivityServiceBase = 0x9C14910;
     inline constexpr uintptr_t ConnectivityServiceDescriptor = 0x9CB0190;
     inline constexpr uintptr_t ConnectivityServicePropertyList = 0x9CB0398;
     inline constexpr uintptr_t ConstraintBase = 0x9C14910;
     inline constexpr uintptr_t ConstraintDescriptor = 0x9B793D0;
     inline constexpr uintptr_t ConstraintPropertyList = 0x9B795D8;
     inline constexpr uintptr_t ContentProviderBase = 0x9C14910;
     inline constexpr uintptr_t ContentProviderDescriptor = 0x9BF0DE0;
     inline constexpr uintptr_t ContentProviderPropertyList = 0x9BF0FE8;
     inline constexpr uintptr_t ContextActionServiceBase = 0x9C14910;
     inline constexpr uintptr_t ContextActionServiceDescriptor = 0x9B82530;
     inline constexpr uintptr_t ContextActionServicePropertyList = 0x9B82738;
     inline constexpr uintptr_t ControlStateBase = 0x9C14910;
     inline constexpr uintptr_t ControlStateDescriptor = 0x9BAC490;
     inline constexpr uintptr_t ControlStatePropertyList = 0x9BAC698;
     inline constexpr uintptr_t ControllerBase = 0x9C14910;
     inline constexpr uintptr_t ControllerBaseBase = 0x9C14910;
     inline constexpr uintptr_t ControllerBaseDescriptor = 0x9B79180;
     inline constexpr uintptr_t ControllerBasePropertyList = 0x9B79388;
     inline constexpr uintptr_t ControllerDescriptor = 0x9BAC990;
     inline constexpr uintptr_t ControllerManagerBase = 0x9C14910;
     inline constexpr uintptr_t ControllerManagerDescriptor = 0x9B78E40;
     inline constexpr uintptr_t ControllerManagerPropertyList = 0x9B79048;
     inline constexpr uintptr_t ControllerPartSensorBase = 0x9B78950;
     inline constexpr uintptr_t ControllerPartSensorDescriptor = 0x9B78BA0;
     inline constexpr uintptr_t ControllerPartSensorPropertyList = 0x9B78DA8;
     inline constexpr uintptr_t ControllerPropertyList = 0x9BACB98;
     inline constexpr uintptr_t ControllerSensorBase = 0x9B716E0;
     inline constexpr uintptr_t ControllerSensorDescriptor = 0x9B78950;
     inline constexpr uintptr_t ControllerSensorPropertyList = 0x9B78B58;
     inline constexpr uintptr_t ControllerServiceBase = 0x9C14910;
     inline constexpr uintptr_t ControllerServiceDescriptor = 0x9BAC730;
     inline constexpr uintptr_t ControllerServicePropertyList = 0x9BAC938;
     inline constexpr uintptr_t CookiesServiceBase = 0x9C14910;
     inline constexpr uintptr_t CookiesServiceDescriptor = 0x9BAC230;
     inline constexpr uintptr_t CookiesServicePropertyList = 0x9BAC438;
     inline constexpr uintptr_t CoreGuiBase = 0x9B6AED0;
     inline constexpr uintptr_t CoreGuiConfigurationBase = 0x9C14910;
     inline constexpr uintptr_t CoreGuiConfigurationDescriptor = 0x9BABEF0;
     inline constexpr uintptr_t CoreGuiConfigurationPropertyList = 0x9BAC0F8;
     inline constexpr uintptr_t CoreGuiDescriptor = 0x9B6A4A0;
     inline constexpr uintptr_t CoreGuiPropertyList = 0x9B6A6A8;
     inline constexpr uintptr_t CorePackagesBase = 0x9C14910;
     inline constexpr uintptr_t CorePackagesDescriptor = 0x9BABC90;
     inline constexpr uintptr_t CorePackagesPropertyList = 0x9BABE98;
     inline constexpr uintptr_t CoreScriptBase = 0x9BE2780;
     inline constexpr uintptr_t CoreScriptDescriptor = 0x9BE0370;
     inline constexpr uintptr_t CoreScriptPropertyList = 0x9BE0578;
     inline constexpr uintptr_t CoreScriptSyncServiceBase = 0x9C14910;
     inline constexpr uintptr_t CoreScriptSyncServiceDescriptor = 0x9BE0120;
     inline constexpr uintptr_t CoreScriptSyncServicePropertyList = 0x9BE0328;
     inline constexpr uintptr_t CornerWedgePartBase = 0x9B7AB40;
     inline constexpr uintptr_t CornerWedgePartDescriptor = 0x9B78700;
     inline constexpr uintptr_t CornerWedgePartPropertyList = 0x9B78908;
     inline constexpr uintptr_t CreatorStoreServiceBase = 0x9C14910;
     inline constexpr uintptr_t CreatorStoreServiceDescriptor = 0x9BF6500;
     inline constexpr uintptr_t CreatorStoreServicePropertyList = 0x9BF6708;
     inline constexpr uintptr_t CurveAnimationBase = 0x9B5FEB0;
     inline constexpr uintptr_t CurveAnimationDescriptor = 0x9B5B710;
     inline constexpr uintptr_t CurveAnimationPropertyList = 0x9B5B918;
     inline constexpr uintptr_t CustomEventBase = 0x9C14910;
     inline constexpr uintptr_t CustomEventDescriptor = 0x9BABA40;
     inline constexpr uintptr_t CustomEventPropertyList = 0x9BABC48;
     inline constexpr uintptr_t CustomEventReceiverBase = 0x9C14910;
     inline constexpr uintptr_t CustomEventReceiverDescriptor = 0x9BAB7A0;
     inline constexpr uintptr_t CustomEventReceiverPropertyList = 0x9BAB9A8;
     inline constexpr uintptr_t CustomFaceControlsBase = 0x9BDEC30;
     inline constexpr uintptr_t CustomFaceControlsDescriptor = 0x9BDFED0;
     inline constexpr uintptr_t CustomFaceControlsPropertyList = 0x9BE00D8;
     inline constexpr uintptr_t CustomLogBase = 0x9C14910;
     inline constexpr uintptr_t CustomLogDescriptor = 0x9BF73D0;
     inline constexpr uintptr_t CustomLogPropertyList = 0x9BF75D8;
     inline constexpr uintptr_t CustomSoundEffectBase = 0x9BCC630;
     inline constexpr uintptr_t CustomSoundEffectDescriptor = 0x9BCD660;
     inline constexpr uintptr_t CustomSoundEffectPropertyList = 0x9BCD868;
     inline constexpr uintptr_t CylinderHandleAdornmentBase = 0x9BA5DF0;
     inline constexpr uintptr_t CylinderHandleAdornmentDescriptor = 0x9BAB550;
     inline constexpr uintptr_t CylinderHandleAdornmentPropertyList = 0x9BAB758;
     inline constexpr uintptr_t CylinderMeshBase = 0x9B80A20;
     inline constexpr uintptr_t CylinderMeshDescriptor = 0x9B80330;
     inline constexpr uintptr_t CylinderMeshPropertyList = 0x9B80538;
     inline constexpr uintptr_t CylindricalConstraintBase = 0x9B71190;
     inline constexpr uintptr_t CylindricalConstraintDescriptor = 0x9B784B0;
     inline constexpr uintptr_t CylindricalConstraintPropertyList = 0x9B786B8;
     inline constexpr uintptr_t DataModelBase = 0x9C14CC0;
     inline constexpr uintptr_t DataModelChangeLogServiceBase = 0x9C14910;
     inline constexpr uintptr_t DataModelChangeLogServiceDescriptor = 0x9C39350;
     inline constexpr uintptr_t DataModelChangeLogServicePropertyList = 0x9C39558;
     inline constexpr uintptr_t DataModelDescriptor = 0x9C67B10;
     inline constexpr uintptr_t DataModelMeshBase = 0x9C14910;
     inline constexpr uintptr_t DataModelMeshDescriptor = 0x9B800D0;
     inline constexpr uintptr_t DataModelMeshPropertyList = 0x9B802D8;
     inline constexpr uintptr_t DataModelPropertyList = 0x9C67D18;
     inline constexpr uintptr_t DataModelSessionBase = 0x9C14910;
     inline constexpr uintptr_t DataModelSessionDescriptor = 0x9BDFC70;
     inline constexpr uintptr_t DataModelSessionPropertyList = 0x9BDFE78;
     inline constexpr uintptr_t DataStoreBase = 0x9B86E70;
     inline constexpr uintptr_t DataStoreDescriptor = 0x9B87830;
     inline constexpr uintptr_t DataStoreGetOptionsBase = 0x9C14910;
     inline constexpr uintptr_t DataStoreGetOptionsDescriptor = 0x9B88FD0;
     inline constexpr uintptr_t DataStoreGetOptionsPropertyList = 0x9B891D8;
     inline constexpr uintptr_t DataStoreIncrementOptionsBase = 0x9C14910;
     inline constexpr uintptr_t DataStoreIncrementOptionsDescriptor = 0x9B88D80;
     inline constexpr uintptr_t DataStoreIncrementOptionsPropertyList = 0x9B88F88;
     inline constexpr uintptr_t DataStoreInfoBase = 0x9C14910;
     inline constexpr uintptr_t DataStoreInfoDescriptor = 0x9B88B20;
     inline constexpr uintptr_t DataStoreInfoPropertyList = 0x9B88D28;
     inline constexpr uintptr_t DataStoreKeyBase = 0x9C14910;
     inline constexpr uintptr_t DataStoreKeyDescriptor = 0x9B88410;
     inline constexpr uintptr_t DataStoreKeyInfoBase = 0x9C14910;
     inline constexpr uintptr_t DataStoreKeyInfoDescriptor = 0x9B888C0;
     inline constexpr uintptr_t DataStoreKeyInfoPropertyList = 0x9B88AC8;
     inline constexpr uintptr_t DataStoreKeyPagesBase = 0x9BEFD90;
     inline constexpr uintptr_t DataStoreKeyPagesDescriptor = 0x9B88670;
     inline constexpr uintptr_t DataStoreKeyPagesPropertyList = 0x9B88878;
     inline constexpr uintptr_t DataStoreKeyPropertyList = 0x9B88618;
     inline constexpr uintptr_t DataStoreListingPagesBase = 0x9BEFD90;
     inline constexpr uintptr_t DataStoreListingPagesDescriptor = 0x9B881C0;
     inline constexpr uintptr_t DataStoreListingPagesPropertyList = 0x9B883C8;
     inline constexpr uintptr_t DataStoreObjectVersionInfoBase = 0x9C14910;
     inline constexpr uintptr_t DataStoreObjectVersionInfoDescriptor = 0x9B87F60;
     inline constexpr uintptr_t DataStoreObjectVersionInfoPropertyList = 0x9B88168;
     inline constexpr uintptr_t DataStoreOptionsBase = 0x9C14910;
     inline constexpr uintptr_t DataStoreOptionsDescriptor = 0x9B87D10;
     inline constexpr uintptr_t DataStoreOptionsPropertyList = 0x9B87F18;
     inline constexpr uintptr_t DataStorePagesBase = 0x9BEFD90;
     inline constexpr uintptr_t DataStorePagesDescriptor = 0x9B87AC0;
     inline constexpr uintptr_t DataStorePagesPropertyList = 0x9B87CC8;
     inline constexpr uintptr_t DataStorePropertyList = 0x9B87A38;
     inline constexpr uintptr_t DataStoreServiceBase = 0x9C14910;
     inline constexpr uintptr_t DataStoreServiceDescriptor = 0x9B875C0;
     inline constexpr uintptr_t DataStoreServicePropertyList = 0x9B877C8;
     inline constexpr uintptr_t DataStoreSetOptionsBase = 0x9C14910;
     inline constexpr uintptr_t DataStoreSetOptionsDescriptor = 0x9B87370;
     inline constexpr uintptr_t DataStoreSetOptionsPropertyList = 0x9B87578;
     inline constexpr uintptr_t DataStoreVersionPagesBase = 0x9BEFD90;
     inline constexpr uintptr_t DataStoreVersionPagesDescriptor = 0x9B87120;
     inline constexpr uintptr_t DataStoreVersionPagesPropertyList = 0x9B87328;
     inline constexpr uintptr_t DebrisBase = 0x9C14910;
     inline constexpr uintptr_t DebrisDescriptor = 0x9BAB040;
     inline constexpr uintptr_t DebrisPropertyList = 0x9BAB248;
     inline constexpr uintptr_t DebugSettingsBase = 0x9C14910;
     inline constexpr uintptr_t DebugSettingsDescriptor = 0x9BAADF0;
     inline constexpr uintptr_t DebugSettingsPropertyList = 0x9BAAFF8;
     inline constexpr uintptr_t DebuggerBreakpointBase = 0x9C14910;
     inline constexpr uintptr_t DebuggerBreakpointDescriptor = 0x9BDFA20;
     inline constexpr uintptr_t DebuggerBreakpointPropertyList = 0x9BDFC28;
     inline constexpr uintptr_t DebuggerManagerBase = 0x9C14910;
     inline constexpr uintptr_t DebuggerManagerDescriptor = 0x9BDF7C0;
     inline constexpr uintptr_t DebuggerManagerPropertyList = 0x9BDF9C8;
     inline constexpr uintptr_t DebuggerWatchBase = 0x9C14910;
     inline constexpr uintptr_t DebuggerWatchDescriptor = 0x9BDF570;
     inline constexpr uintptr_t DebuggerWatchPropertyList = 0x9BDF778;
     inline constexpr uintptr_t DecalBase = 0x9B77830;
     inline constexpr uintptr_t DecalDescriptor = 0x9BAABA0;
     inline constexpr uintptr_t DecalPropertyList = 0x9BAADA8;
     inline constexpr uintptr_t DeferredAssetManagerServiceBase = 0x9C14910;
     inline constexpr uintptr_t DeferredAssetManagerServiceDescriptor = 0x9C9D4F0;
     inline constexpr uintptr_t DeferredAssetManagerServicePropertyList = 0x9C9D6F8;
     inline constexpr uintptr_t DepthOfFieldEffectBase = 0x9B7DBD0;
     inline constexpr uintptr_t DepthOfFieldEffectDescriptor = 0x9B7E070;
     inline constexpr uintptr_t DepthOfFieldEffectPropertyList = 0x9B7E278;
     inline constexpr uintptr_t DescName = 0x8;
     inline constexpr uintptr_t DescOwner = 0x30;
     inline constexpr uintptr_t DesignFoundationsServiceBase = 0x9C14910;
     inline constexpr uintptr_t DesignFoundationsServiceDescriptor = 0x9CB0540;
     inline constexpr uintptr_t DesignFoundationsServicePropertyList = 0x9CB0748;
     inline constexpr uintptr_t DeviceDisplayServiceBase = 0x9C14910;
     inline constexpr uintptr_t DeviceDisplayServiceDescriptor = 0x9BAA950;
     inline constexpr uintptr_t DeviceDisplayServicePropertyList = 0x9BAAB58;
     inline constexpr uintptr_t DeviceIdServiceBase = 0x9C14910;
     inline constexpr uintptr_t DeviceIdServiceDescriptor = 0x9BAA700;
     inline constexpr uintptr_t DeviceIdServicePropertyList = 0x9BAA908;
     inline constexpr uintptr_t DialogBase = 0x9C14910;
     inline constexpr uintptr_t DialogChoiceBase = 0x9C14910;
     inline constexpr uintptr_t DialogChoiceDescriptor = 0x9BAA4B0;
     inline constexpr uintptr_t DialogChoicePropertyList = 0x9BAA6B8;
     inline constexpr uintptr_t DialogDescriptor = 0x9BAA240;
     inline constexpr uintptr_t DialogPropertyList = 0x9BAA448;
     inline constexpr uintptr_t DigitsRigDescriptionBase = 0x9C14910;
     inline constexpr uintptr_t DigitsRigDescriptionDescriptor = 0x9B5B470;
     inline constexpr uintptr_t DigitsRigDescriptionPropertyList = 0x9B5B678;
     inline constexpr uintptr_t DisplayWakeLockBase = 0x9C14910;
     inline constexpr uintptr_t DisplayWakeLockDescriptor = 0x9BA9FE0;
     inline constexpr uintptr_t DisplayWakeLockPropertyList = 0x9BAA1E8;
     inline constexpr uintptr_t DistortionSoundEffectBase = 0x9BCC630;
     inline constexpr uintptr_t DistortionSoundEffectDescriptor = 0x9BCD410;
     inline constexpr uintptr_t DistortionSoundEffectPropertyList = 0x9BCD618;
     inline constexpr uintptr_t DockWidgetPluginGuiBase = 0x9BD9E40;
     inline constexpr uintptr_t DockWidgetPluginGuiDescriptor = 0x9BDF320;
     inline constexpr uintptr_t DockWidgetPluginGuiPropertyList = 0x9BDF528;
     inline constexpr uintptr_t DoubleConstrainedValueBase = 0x9B8D880;
     inline constexpr uintptr_t DoubleConstrainedValueDescriptor = 0x9BC9770;
     inline constexpr uintptr_t DoubleConstrainedValuePropertyList = 0x9BC9978;
     inline constexpr uintptr_t DragDetectorBase = 0x9B82790;
     inline constexpr uintptr_t DragDetectorDescriptor = 0x9BA9D40;
     inline constexpr uintptr_t DragDetectorPropertyList = 0x9BA9F48;
     inline constexpr uintptr_t DraggerBase = 0x9C14910;
     inline constexpr uintptr_t DraggerDescriptor = 0x9BC80B0;
     inline constexpr uintptr_t DraggerPropertyList = 0x9BC82B8;
     inline constexpr uintptr_t DynamicRotateBase = 0x9B762F0;
     inline constexpr uintptr_t DynamicRotateDescriptor = 0x9B77CE0;
     inline constexpr uintptr_t DynamicRotatePropertyList = 0x9B77EE8;
     inline constexpr uintptr_t EchoSoundEffectBase = 0x9BCC630;
     inline constexpr uintptr_t EchoSoundEffectDescriptor = 0x9BCD1C0;
     inline constexpr uintptr_t EchoSoundEffectPropertyList = 0x9BCD3C8;
     inline constexpr uintptr_t EditableServiceBase = 0x9C14910;
     inline constexpr uintptr_t EditableServiceDescriptor = 0x9BA98A0;
     inline constexpr uintptr_t EditableServicePropertyList = 0x9BA9AA8;
     inline constexpr uintptr_t EncodingServiceBase = 0x9C14910;
     inline constexpr uintptr_t EncodingServiceDescriptor = 0x9BA9650;
     inline constexpr uintptr_t EncodingServicePropertyList = 0x9BA9858;
     inline constexpr uintptr_t EqualizerSoundEffectBase = 0x9BCC630;
     inline constexpr uintptr_t EqualizerSoundEffectDescriptor = 0x9BCCF70;
     inline constexpr uintptr_t EqualizerSoundEffectPropertyList = 0x9BCD178;
     inline constexpr uintptr_t EulerRotationCurveBase = 0x9C14910;
     inline constexpr uintptr_t EulerRotationCurveDescriptor = 0x9B5B220;
     inline constexpr uintptr_t EulerRotationCurvePropertyList = 0x9B5B428;
     inline constexpr uintptr_t EventIngestServiceBase = 0x9C14910;
     inline constexpr uintptr_t EventIngestServiceDescriptor = 0x9BF0B90;
     inline constexpr uintptr_t EventIngestServicePropertyList = 0x9BF0D98;
     inline constexpr uintptr_t ExampleV2ServiceBase = 0x9C14910;
     inline constexpr uintptr_t ExampleV2ServiceDescriptor = 0x9BDF0D0;
     inline constexpr uintptr_t ExampleV2ServicePropertyList = 0x9BDF2D8;
     inline constexpr uintptr_t ExperienceAuthServiceBase = 0x9C14910;
     inline constexpr uintptr_t ExperienceAuthServiceDescriptor = 0x9BA9400;
     inline constexpr uintptr_t ExperienceAuthServicePropertyList = 0x9BA9608;
     inline constexpr uintptr_t ExperienceInviteOptionsBase = 0x9C14910;
     inline constexpr uintptr_t ExperienceInviteOptionsDescriptor = 0x9BA91B0;
     inline constexpr uintptr_t ExperienceInviteOptionsPropertyList = 0x9BA93B8;
     inline constexpr uintptr_t ExperienceNotificationServiceBase = 0x9C14910;
     inline constexpr uintptr_t ExperienceNotificationServiceDescriptor = 0x9BA8F60;
     inline constexpr uintptr_t ExperienceNotificationServicePropertyList = 0x9BA9168;
     inline constexpr uintptr_t ExperienceServiceBase = 0x9C14910;
     inline constexpr uintptr_t ExperienceServiceDescriptor = 0x9C69BC0;
     inline constexpr uintptr_t ExperienceServicePropertyList = 0x9C69DC8;
     inline constexpr uintptr_t ExperienceStateCaptureServiceBase = 0x9C14910;
     inline constexpr uintptr_t ExperienceStateCaptureServiceDescriptor = 0x9B7C6D0;
     inline constexpr uintptr_t ExperienceStateCaptureServicePropertyList = 0x9B7C8D8;
     inline constexpr uintptr_t ExperienceStateRecordingServiceBase = 0x9C14910;
     inline constexpr uintptr_t ExperienceStateRecordingServiceDescriptor = 0x9B7C480;
     inline constexpr uintptr_t ExperienceStateRecordingServicePropertyList = 0x9B7C688;
     inline constexpr uintptr_t ExplosionBase = 0x9C14910;
     inline constexpr uintptr_t ExplosionDescriptor = 0x9B77A90;
     inline constexpr uintptr_t ExplosionPropertyList = 0x9B77C98;
     inline constexpr uintptr_t ExternalIdentityServiceBase = 0x9C14910;
     inline constexpr uintptr_t ExternalIdentityServiceDescriptor = 0x9CB0790;
     inline constexpr uintptr_t ExternalIdentityServicePropertyList = 0x9CB0998;
     inline constexpr uintptr_t FaceAnimatorServiceBase = 0x9C14910;
     inline constexpr uintptr_t FaceAnimatorServiceDescriptor = 0x9BDEE80;
     inline constexpr uintptr_t FaceAnimatorServicePropertyList = 0x9BDF088;
     inline constexpr uintptr_t FaceControlsBase = 0x9C14910;
     inline constexpr uintptr_t FaceControlsDescriptor = 0x9BDEC30;
     inline constexpr uintptr_t FaceControlsPropertyList = 0x9BDEE38;
     inline constexpr uintptr_t FaceInstanceBase = 0x9C14910;
     inline constexpr uintptr_t FaceInstanceDescriptor = 0x9B77830;
     inline constexpr uintptr_t FaceInstancePropertyList = 0x9B77A38;
     inline constexpr uintptr_t FacialAgeEstimationServiceBase = 0x9C14910;
     inline constexpr uintptr_t FacialAgeEstimationServiceDescriptor = 0x9BDE9E0;
     inline constexpr uintptr_t FacialAgeEstimationServicePropertyList = 0x9BDEBE8;
     inline constexpr uintptr_t FacialAnimationStreamingServiceStatsBase = 0x9C14910;
     inline constexpr uintptr_t FacialAnimationStreamingServiceStatsDescriptor = 0x9BDE790;
     inline constexpr uintptr_t FacialAnimationStreamingServiceStatsPropertyList = 0x9BDE998;
     inline constexpr uintptr_t FacialAnimationStreamingServiceV2Base = 0x9C14910;
     inline constexpr uintptr_t FacialAnimationStreamingServiceV2Descriptor = 0x9BDE540;
     inline constexpr uintptr_t FacialAnimationStreamingServiceV2PropertyList = 0x9BDE748;
     inline constexpr uintptr_t FacialAnimationStreamingSubsessionStatsBase = 0x9C14910;
     inline constexpr uintptr_t FacialAnimationStreamingSubsessionStatsDescriptor = 0x9BDE2F0;
     inline constexpr uintptr_t FacialAnimationStreamingSubsessionStatsPropertyList = 0x9BDE4F8;
     inline constexpr uintptr_t FeatureBase = 0x9C14910;
     inline constexpr uintptr_t FeatureDescriptor = 0x9B775D0;
     inline constexpr uintptr_t FeatureMatchingServiceBase = 0x9C14910;
     inline constexpr uintptr_t FeatureMatchingServiceDescriptor = 0x9B5AF90;
     inline constexpr uintptr_t FeatureMatchingServicePropertyList = 0x9B5B198;
     inline constexpr uintptr_t FeatureMatchingTableBase = 0x9C14910;
     inline constexpr uintptr_t FeatureMatchingTableDescriptor = 0x9B5AAD0;
     inline constexpr uintptr_t FeatureMatchingTablePropertyList = 0x9B5ACD8;
     inline constexpr uintptr_t FeaturePropertyList = 0x9B777D8;
     inline constexpr uintptr_t FeatureRestrictionManagerBase = 0x9C14910;
     inline constexpr uintptr_t FeatureRestrictionManagerDescriptor = 0x9BA8D10;
     inline constexpr uintptr_t FeatureRestrictionManagerPropertyList = 0x9BA8F18;
     inline constexpr uintptr_t FileManagerServiceBase = 0x9C14910;
     inline constexpr uintptr_t FileManagerServiceDescriptor = 0x9BF0940;
     inline constexpr uintptr_t FileManagerServicePropertyList = 0x9BF0B48;
     inline constexpr uintptr_t FileMeshBase = 0x9B800D0;
     inline constexpr uintptr_t FileMeshDescriptor = 0x9B7FC30;
     inline constexpr uintptr_t FileMeshPropertyList = 0x9B7FE38;
     inline constexpr uintptr_t FilePickerServiceBase = 0x9C14910;
     inline constexpr uintptr_t FilePickerServiceDescriptor = 0x9CB09E0;
     inline constexpr uintptr_t FilePickerServicePropertyList = 0x9CB0BE8;
     inline constexpr uintptr_t FireBase = 0x9C14910;
     inline constexpr uintptr_t FireDescriptor = 0x9BA8AC0;
     inline constexpr uintptr_t FirePropertyList = 0x9BA8CC8;
     inline constexpr uintptr_t FlagBase = 0x9B8F520;
     inline constexpr uintptr_t FlagDescriptor = 0x9BA8870;
     inline constexpr uintptr_t FlagPropertyList = 0x9BA8A78;
     inline constexpr uintptr_t FlagStandBase = 0x9B73EF0;
     inline constexpr uintptr_t FlagStandDescriptor = 0x9BA8620;
     inline constexpr uintptr_t FlagStandPropertyList = 0x9BA8828;
     inline constexpr uintptr_t FlagStandServiceBase = 0x9C14910;
     inline constexpr uintptr_t FlagStandServiceDescriptor = 0x9BA83C0;
     inline constexpr uintptr_t FlagStandServicePropertyList = 0x9BA85C8;
     inline constexpr uintptr_t FlangeSoundEffectBase = 0x9BCC630;
     inline constexpr uintptr_t FlangeSoundEffectDescriptor = 0x9BCCD20;
     inline constexpr uintptr_t FlangeSoundEffectPropertyList = 0x9BCCF28;
     inline constexpr uintptr_t FloatCurveBase = 0x9C14910;
     inline constexpr uintptr_t FloatCurveDescriptor = 0x9B5A630;
     inline constexpr uintptr_t FloatCurvePropertyList = 0x9B5A838;
     inline constexpr uintptr_t FloorWireBase = 0x9B69D60;
     inline constexpr uintptr_t FloorWireDescriptor = 0x9BA8120;
     inline constexpr uintptr_t FloorWirePropertyList = 0x9BA8328;
     inline constexpr uintptr_t FluidForceSensorBase = 0x9B716E0;
     inline constexpr uintptr_t FluidForceSensorDescriptor = 0x9B77380;
     inline constexpr uintptr_t FluidForceSensorPropertyList = 0x9B77588;
     inline constexpr uintptr_t FlyweightServiceBase = 0x9C14910;
     inline constexpr uintptr_t FlyweightServiceDescriptor = 0x9BA7ED0;
     inline constexpr uintptr_t FlyweightServicePropertyList = 0x9BA80D8;
     inline constexpr uintptr_t FolderBase = 0x9C14910;
     inline constexpr uintptr_t FolderDescriptor = 0x9BA7C80;
     inline constexpr uintptr_t FolderPropertyList = 0x9BA7E88;
     inline constexpr uintptr_t FollowRotationBoneBehaviorBase = 0x9C14910;
     inline constexpr uintptr_t FollowRotationBoneBehaviorDescriptor = 0x9B5A390;
     inline constexpr uintptr_t FollowRotationBoneBehaviorPropertyList = 0x9B5A598;
     inline constexpr uintptr_t FollowTwistBoneBehaviorBase = 0x9C14910;
     inline constexpr uintptr_t FollowTwistBoneBehaviorDescriptor = 0x9B5A0F0;
     inline constexpr uintptr_t FollowTwistBoneBehaviorPropertyList = 0x9B5A2F8;
     inline constexpr uintptr_t ForceFieldBase = 0x9C14910;
     inline constexpr uintptr_t ForceFieldDescriptor = 0x9B77130;
     inline constexpr uintptr_t ForceFieldPropertyList = 0x9B77338;
     inline constexpr uintptr_t FormFactorPartBase = 0x9B7AB40;
     inline constexpr uintptr_t FormFactorPartDescriptor = 0x9B76ED0;
     inline constexpr uintptr_t FormFactorPartPropertyList = 0x9B770D8;
     inline constexpr uintptr_t FrameBase = 0x9B69130;
     inline constexpr uintptr_t FrameDescriptor = 0x9B6A250;
     inline constexpr uintptr_t FramePropertyList = 0x9B6A458;
     inline constexpr uintptr_t FriendPagesBase = 0x9BEFD90;
     inline constexpr uintptr_t FriendPagesDescriptor = 0x9BF06F0;
     inline constexpr uintptr_t FriendPagesPropertyList = 0x9BF08F8;
     inline constexpr uintptr_t FriendServiceBase = 0x9C14910;
     inline constexpr uintptr_t FriendServiceDescriptor = 0x9BA7340;
     inline constexpr uintptr_t FriendServicePropertyList = 0x9BA7548;
     inline constexpr uintptr_t FriendsCallingInstanceBase = 0x9C14910;
     inline constexpr uintptr_t FriendsCallingInstanceDescriptor = 0x9BA7A30;
     inline constexpr uintptr_t FriendsCallingInstancePropertyList = 0x9BA7C38;
     inline constexpr uintptr_t FriendsCallingParticipantBase = 0x9C14910;
     inline constexpr uintptr_t FriendsCallingParticipantDescriptor = 0x9BA77E0;
     inline constexpr uintptr_t FriendsCallingParticipantPropertyList = 0x9BA79E8;
     inline constexpr uintptr_t FriendsCallingServiceBase = 0x9C14910;
     inline constexpr uintptr_t FriendsCallingServiceDescriptor = 0x9BA7590;
     inline constexpr uintptr_t FriendsCallingServicePropertyList = 0x9BA7798;
     inline constexpr uintptr_t FunctionalTestBase = 0x9C14910;
     inline constexpr uintptr_t FunctionalTestDescriptor = 0x9BA70F0;
     inline constexpr uintptr_t FunctionalTestPropertyList = 0x9BA72F8;
     inline constexpr uintptr_t GameDownloaderServiceBase = 0x9C14910;
     inline constexpr uintptr_t GameDownloaderServiceDescriptor = 0x9CAFA60;
     inline constexpr uintptr_t GameDownloaderServicePropertyList = 0x9CAFC68;
     inline constexpr uintptr_t GamePassServiceBase = 0x9C14910;
     inline constexpr uintptr_t GamePassServiceDescriptor = 0x9BF2380;
     inline constexpr uintptr_t GamePassServicePropertyList = 0x9BF2588;
     inline constexpr uintptr_t GameSettingsBase = 0x9C14910;
     inline constexpr uintptr_t GameSettingsDescriptor = 0x9BA6EA0;
     inline constexpr uintptr_t GameSettingsPropertyList = 0x9BA70A8;
     inline constexpr uintptr_t GamepadServiceBase = 0x9C14910;
     inline constexpr uintptr_t GamepadServiceDescriptor = 0x9B822E0;
     inline constexpr uintptr_t GamepadServicePropertyList = 0x9B824E8;
     inline constexpr uintptr_t GeneratedFolderBase = 0x9BA7C80;
     inline constexpr uintptr_t GeneratedFolderDescriptor = 0x9BA6C50;
     inline constexpr uintptr_t GeneratedFolderPropertyList = 0x9BA6E58;
     inline constexpr uintptr_t GenerationServiceBase = 0x9C14910;
     inline constexpr uintptr_t GenerationServiceDescriptor = 0x9BDE0A0;
     inline constexpr uintptr_t GenerationServicePropertyList = 0x9BDE2A8;
     inline constexpr uintptr_t GenericChallengeServiceBase = 0x9C14910;
     inline constexpr uintptr_t GenericChallengeServiceDescriptor = 0x9BA6A00;
     inline constexpr uintptr_t GenericChallengeServicePropertyList = 0x9BA6C08;
     inline constexpr uintptr_t GenericSettingsBase = 0x9C14CC0;
     inline constexpr uintptr_t GenericSettingsDescriptor = 0x9BA67B0;
     inline constexpr uintptr_t GenericSettingsPropertyList = 0x9BA69B8;
     inline constexpr uintptr_t GeometryBase = 0x9C14910;
     inline constexpr uintptr_t GeometryDescriptor = 0x9B7F9E0;
     inline constexpr uintptr_t GeometryPropertyList = 0x9B7FBE8;
     inline constexpr uintptr_t GeometryServiceBase = 0x9C14910;
     inline constexpr uintptr_t GeometryServiceDescriptor = 0x9B7F790;
     inline constexpr uintptr_t GeometryServicePropertyList = 0x9B7F998;
     inline constexpr uintptr_t GetTextBoundsParamsBase = 0x9C14910;
     inline constexpr uintptr_t GetTextBoundsParamsDescriptor = 0x9BF8970;
     inline constexpr uintptr_t GetTextBoundsParamsPropertyList = 0x9BF8B78;
     inline constexpr uintptr_t GlobalDataStoreBase = 0x9C14910;
     inline constexpr uintptr_t GlobalDataStoreDescriptor = 0x9B86E70;
     inline constexpr uintptr_t GlobalDataStorePropertyList = 0x9B87078;
     inline constexpr uintptr_t GlobalSettingsBase = 0x9BA67B0;
     inline constexpr uintptr_t GlobalSettingsDescriptor = 0x9BA6550;
     inline constexpr uintptr_t GlobalSettingsPropertyList = 0x9BA6758;
     inline constexpr uintptr_t GlueBase = 0x9B762F0;
     inline constexpr uintptr_t GlueDescriptor = 0x9B76C80;
     inline constexpr uintptr_t GluePropertyList = 0x9B76E88;
     inline constexpr uintptr_t GongServiceBase = 0x9C14910;
     inline constexpr uintptr_t GongServiceDescriptor = 0x9BA6300;
     inline constexpr uintptr_t GongServicePropertyList = 0x9BA6508;
     inline constexpr uintptr_t GroundControllerBase = 0x9B79180;
     inline constexpr uintptr_t GroundControllerDescriptor = 0x9B76A30;
     inline constexpr uintptr_t GroundControllerPropertyList = 0x9B76C38;
     inline constexpr uintptr_t GroupServiceBase = 0x9C14910;
     inline constexpr uintptr_t GroupServiceDescriptor = 0x9BA6090;
     inline constexpr uintptr_t GroupServicePropertyList = 0x9BA6298;
     inline constexpr uintptr_t GuiBase2dBase = 0x9B69B10;
     inline constexpr uintptr_t GuiBase2dDescriptor = 0x9B69FB0;
     inline constexpr uintptr_t GuiBase2dPropertyList = 0x9B6A1B8;
     inline constexpr uintptr_t GuiBase3dBase = 0x9B69B10;
     inline constexpr uintptr_t GuiBase3dDescriptor = 0x9B69D60;
     inline constexpr uintptr_t GuiBase3dPropertyList = 0x9B69F68;
     inline constexpr uintptr_t GuiBaseBase = 0x9C14910;
     inline constexpr uintptr_t GuiBaseDescriptor = 0x9B69B10;
     inline constexpr uintptr_t GuiBasePropertyList = 0x9B69D18;
     inline constexpr uintptr_t GuiButtonBase = 0x9B69130;
     inline constexpr uintptr_t GuiButtonDescriptor = 0x9B69870;
     inline constexpr uintptr_t GuiButtonPropertyList = 0x9B69A78;
     inline constexpr uintptr_t GuiLabelBase = 0x9B69130;
     inline constexpr uintptr_t GuiLabelDescriptor = 0x9B69620;
     inline constexpr uintptr_t GuiLabelPropertyList = 0x9B69828;
     inline constexpr uintptr_t GuiMainBase = 0x9B67410;
     inline constexpr uintptr_t GuiMainDescriptor = 0x9B693D0;
     inline constexpr uintptr_t GuiMainPropertyList = 0x9B695D8;
     inline constexpr uintptr_t GuiObjectBase = 0x9B69FB0;
     inline constexpr uintptr_t GuiObjectDescriptor = 0x9B69130;
     inline constexpr uintptr_t GuiObjectPropertyList = 0x9B69338;
     inline constexpr uintptr_t GuiServiceBase = 0x9C14910;
     inline constexpr uintptr_t GuiServiceDescriptor = 0x9B68E30;
     inline constexpr uintptr_t GuiServicePropertyList = 0x9B69038;
     inline constexpr uintptr_t GuidRegistryServiceBase = 0x9C14910;
     inline constexpr uintptr_t GuidRegistryServiceDescriptor = 0x9BDDE40;
     inline constexpr uintptr_t GuidRegistryServicePropertyList = 0x9BDE048;
     inline constexpr uintptr_t HSRDataContentProviderBase = 0x9BF1040;
     inline constexpr uintptr_t HSRDataContentProviderDescriptor = 0x9BDD740;
     inline constexpr uintptr_t HSRDataContentProviderPropertyList = 0x9BDD948;
     inline constexpr uintptr_t HandleAdornmentBase = 0x9B9B170;
     inline constexpr uintptr_t HandleAdornmentDescriptor = 0x9BA5DF0;
     inline constexpr uintptr_t HandleAdornmentPropertyList = 0x9BA5FF8;
     inline constexpr uintptr_t HandlesBase = 0x9BA5BA0;
     inline constexpr uintptr_t HandlesBaseBase = 0x9B9D780;
     inline constexpr uintptr_t HandlesBaseDescriptor = 0x9BA5BA0;
     inline constexpr uintptr_t HandlesBasePropertyList = 0x9BA5DA8;
     inline constexpr uintptr_t HandlesDescriptor = 0x9BA5950;
     inline constexpr uintptr_t HandlesPropertyList = 0x9BA5B58;
     inline constexpr uintptr_t HapticEffectBase = 0x9C14910;
     inline constexpr uintptr_t HapticEffectDescriptor = 0x9B7DE20;
     inline constexpr uintptr_t HapticEffectPropertyList = 0x9B7E028;
     inline constexpr uintptr_t HapticServiceBase = 0x9C14910;
     inline constexpr uintptr_t HapticServiceDescriptor = 0x9BA5700;
     inline constexpr uintptr_t HapticServicePropertyList = 0x9BA5908;
     inline constexpr uintptr_t HarmonyServiceBase = 0x9C14910;
     inline constexpr uintptr_t HarmonyServiceDescriptor = 0x9BA54B0;
     inline constexpr uintptr_t HarmonyServicePropertyList = 0x9BA56B8;
     inline constexpr uintptr_t HatBase = 0x9BC7C10;
     inline constexpr uintptr_t HatDescriptor = 0x9BA5260;
     inline constexpr uintptr_t HatPropertyList = 0x9BA5468;
     inline constexpr uintptr_t HeapProfilerServiceBase = 0x9C14910;
     inline constexpr uintptr_t HeapProfilerServiceDescriptor = 0x9BDDBF0;
     inline constexpr uintptr_t HeapProfilerServicePropertyList = 0x9BDDDF8;
     inline constexpr uintptr_t HeatmapQueryServiceBase = 0x9C14910;
     inline constexpr uintptr_t HeatmapQueryServiceDescriptor = 0x9BA5010;
     inline constexpr uintptr_t HeatmapQueryServicePropertyList = 0x9BA5218;
     inline constexpr uintptr_t HeatmapServiceBase = 0x9C14910;
     inline constexpr uintptr_t HeatmapServiceDescriptor = 0x9BA4DC0;
     inline constexpr uintptr_t HeatmapServicePropertyList = 0x9BA4FC8;
     inline constexpr uintptr_t HeightmapImporterServiceBase = 0x9C14910;
     inline constexpr uintptr_t HeightmapImporterServiceDescriptor = 0x9BA4B70;
     inline constexpr uintptr_t HeightmapImporterServicePropertyList = 0x9BA4D78;
     inline constexpr uintptr_t HiddenPlayerServiceBase = 0x9C14910;
     inline constexpr uintptr_t HiddenPlayerServiceDescriptor = 0x9B856C0;
     inline constexpr uintptr_t HiddenPlayerServicePropertyList = 0x9B858C8;
     inline constexpr uintptr_t HiddenSurfaceRemovalAssetBase = 0x9C14910;
     inline constexpr uintptr_t HiddenSurfaceRemovalAssetDescriptor = 0x9BDD9A0;
     inline constexpr uintptr_t HiddenSurfaceRemovalAssetPropertyList = 0x9BDDBA8;
     inline constexpr uintptr_t HighlightBase = 0x9C14910;
     inline constexpr uintptr_t HighlightDescriptor = 0x9BA48D0;
     inline constexpr uintptr_t HighlightPropertyList = 0x9BA4AD8;
     inline constexpr uintptr_t HingeConstraintBase = 0x9B793D0;
     inline constexpr uintptr_t HingeConstraintDescriptor = 0x9B767E0;
     inline constexpr uintptr_t HingeConstraintPropertyList = 0x9B769E8;
     inline constexpr uintptr_t HintBase = 0x9B9EF10;
     inline constexpr uintptr_t HintDescriptor = 0x9BA4680;
     inline constexpr uintptr_t HintPropertyList = 0x9BA4888;
     inline constexpr uintptr_t HoleBase = 0x9B775D0;
     inline constexpr uintptr_t HoleDescriptor = 0x9B76590;
     inline constexpr uintptr_t HolePropertyList = 0x9B76798;
     inline constexpr uintptr_t HopperBase = 0x9C14910;
     inline constexpr uintptr_t HopperBinBase = 0x9BAFFB0;
     inline constexpr uintptr_t HopperBinDescriptor = 0x9BA4430;
     inline constexpr uintptr_t HopperBinPropertyList = 0x9BA4638;
     inline constexpr uintptr_t HopperDescriptor = 0x9BA41D0;
     inline constexpr uintptr_t HopperPropertyList = 0x9BA43D8;
     inline constexpr uintptr_t HttpRbxApiServiceBase = 0x9C14910;
     inline constexpr uintptr_t HttpRbxApiServiceDescriptor = 0x9BA3F80;
     inline constexpr uintptr_t HttpRbxApiServicePropertyList = 0x9BA4188;
     inline constexpr uintptr_t HttpRequestBase = 0x9C14910;
     inline constexpr uintptr_t HttpRequestDescriptor = 0x9BA3D30;
     inline constexpr uintptr_t HttpRequestPropertyList = 0x9BA3F38;
     inline constexpr uintptr_t HttpServiceBase = 0x9C14910;
     inline constexpr uintptr_t HttpServiceDescriptor = 0x9BA3AE0;
     inline constexpr uintptr_t HttpServicePropertyList = 0x9BA3CE8;
     inline constexpr uintptr_t HumanoidBase = 0x9C14910;
     inline constexpr uintptr_t HumanoidControllerBase = 0x9BAC990;
     inline constexpr uintptr_t HumanoidControllerDescriptor = 0x9BA3890;
     inline constexpr uintptr_t HumanoidControllerPropertyList = 0x9BA3A98;
     inline constexpr uintptr_t HumanoidDescriptionBase = 0x9C14910;
     inline constexpr uintptr_t HumanoidDescriptionDescriptor = 0x9BDD4F0;
     inline constexpr uintptr_t HumanoidDescriptionPropertyList = 0x9BDD6F8;
     inline constexpr uintptr_t HumanoidDescriptor = 0x9BDD250;
     inline constexpr uintptr_t HumanoidPropertyList = 0x9BDD458;
     inline constexpr uintptr_t HumanoidRigDescriptionBase = 0x9C14910;
     inline constexpr uintptr_t HumanoidRigDescriptionDescriptor = 0x9B59E50;
     inline constexpr uintptr_t HumanoidRigDescriptionPropertyList = 0x9B5A058;
     inline constexpr uintptr_t IKControlBase = 0x9C14910;
     inline constexpr uintptr_t IKControlDescriptor = 0x9B59BB0;
     inline constexpr uintptr_t IKControlPropertyList = 0x9B59DB8;
     inline constexpr uintptr_t ILegacyStudioBridgeBase = 0x9C14910;
     inline constexpr uintptr_t ILegacyStudioBridgeDescriptor = 0x9BDD000;
     inline constexpr uintptr_t ILegacyStudioBridgePropertyList = 0x9BDD208;
     inline constexpr uintptr_t IXPServiceBase = 0x9C14910;
     inline constexpr uintptr_t IXPServiceDescriptor = 0x9BA19E0;
     inline constexpr uintptr_t IXPServicePropertyList = 0x9BA1BE8;
     inline constexpr uintptr_t ImageButtonBase = 0x9B69870;
     inline constexpr uintptr_t ImageButtonDescriptor = 0x9B68BE0;
     inline constexpr uintptr_t ImageButtonPropertyList = 0x9B68DE8;
     inline constexpr uintptr_t ImageHandleAdornmentBase = 0x9BA5DF0;
     inline constexpr uintptr_t ImageHandleAdornmentDescriptor = 0x9BA3640;
     inline constexpr uintptr_t ImageHandleAdornmentPropertyList = 0x9BA3848;
     inline constexpr uintptr_t ImageLabelBase = 0x9B69620;
     inline constexpr uintptr_t ImageLabelDescriptor = 0x9B68990;
     inline constexpr uintptr_t ImageLabelPropertyList = 0x9B68B98;
     inline constexpr uintptr_t ImageScreenCaptureServiceBase = 0x9C14910;
     inline constexpr uintptr_t ImageScreenCaptureServiceDescriptor = 0x9BA33F0;
     inline constexpr uintptr_t ImageScreenCaptureServicePropertyList = 0x9BA35F8;
     inline constexpr uintptr_t IncrementalPatchBuilderBase = 0x9C14910;
     inline constexpr uintptr_t IncrementalPatchBuilderDescriptor = 0x9BF7180;
     inline constexpr uintptr_t IncrementalPatchBuilderPropertyList = 0x9BF7388;
     inline constexpr uintptr_t InputActionBase = 0x9C14910;
     inline constexpr uintptr_t InputActionDescriptor = 0x9B82040;
     inline constexpr uintptr_t InputActionLabelBase = 0x9B69130;
     inline constexpr uintptr_t InputActionLabelDescriptor = 0x9B686F0;
     inline constexpr uintptr_t InputActionLabelPropertyList = 0x9B688F8;
     inline constexpr uintptr_t InputActionPropertyList = 0x9B82248;
     inline constexpr uintptr_t InputBindingBase = 0x9C14910;
     inline constexpr uintptr_t InputBindingDescriptor = 0x9B81DA0;
     inline constexpr uintptr_t InputBindingPropertyList = 0x9B81FA8;
     inline constexpr uintptr_t InputContextBase = 0x9C14910;
     inline constexpr uintptr_t InputContextDescriptor = 0x9B81B50;
     inline constexpr uintptr_t InputContextPropertyList = 0x9B81D58;
     inline constexpr uintptr_t InputDebugServiceBase = 0x9C14910;
     inline constexpr uintptr_t InputDebugServiceDescriptor = 0x9BA31A0;
     inline constexpr uintptr_t InputDebugServicePropertyList = 0x9BA33A8;
     inline constexpr uintptr_t InputObjectBase = 0x9C14910;
     inline constexpr uintptr_t InputObjectDescriptor = 0x9B81900;
     inline constexpr uintptr_t InputObjectPropertyList = 0x9B81B08;
     inline constexpr uintptr_t InputReplayServiceBase = 0x9C14910;
     inline constexpr uintptr_t InputReplayServiceDescriptor = 0x9BA2F50;
     inline constexpr uintptr_t InputReplayServicePropertyList = 0x9BA3158;
     inline constexpr uintptr_t InsertServiceBase = 0x9C14910;
     inline constexpr uintptr_t InsertServiceDescriptor = 0x9BA2D00;
     inline constexpr uintptr_t InsertServicePropertyList = 0x9BA2F08;
     inline constexpr uintptr_t InstanceAdornmentBase = 0x9B69D60;
     inline constexpr uintptr_t InstanceAdornmentDescriptor = 0x9BA2A60;
     inline constexpr uintptr_t InstanceAdornmentPropertyList = 0x9BA2C68;
     inline constexpr uintptr_t InstanceBase = 0x9C04440;
     inline constexpr uintptr_t InstanceDescriptor = 0x9C14910;
     inline constexpr uintptr_t InstanceExtensionsServiceBase = 0x9C14910;
     inline constexpr uintptr_t InstanceExtensionsServiceDescriptor = 0x9BA2810;
     inline constexpr uintptr_t InstanceExtensionsServicePropertyList = 0x9BA2A18;
     inline constexpr uintptr_t InstancePropertyList = 0x9C14B18;
     inline constexpr uintptr_t InstanceRegistryServiceBase = 0x9C14910;
     inline constexpr uintptr_t InstanceRegistryServiceDescriptor = 0x9BDCDB0;
     inline constexpr uintptr_t InstanceRegistryServicePropertyList = 0x9BDCFB8;
     inline constexpr uintptr_t IntConstrainedValueBase = 0x9B8D880;
     inline constexpr uintptr_t IntConstrainedValueDescriptor = 0x9BC9520;
     inline constexpr uintptr_t IntConstrainedValuePropertyList = 0x9BC9728;
     inline constexpr uintptr_t IntValueBase = 0x9B8D880;
     inline constexpr uintptr_t IntValueDescriptor = 0x9BC92D0;
     inline constexpr uintptr_t IntValuePropertyList = 0x9BC94D8;
     inline constexpr uintptr_t IntegrityServiceBase = 0x9C14910;
     inline constexpr uintptr_t IntegrityServiceDescriptor = 0x9BA25C0;
     inline constexpr uintptr_t IntegrityServicePropertyList = 0x9BA27C8;
     inline constexpr uintptr_t IntentServiceBase = 0x9C14910;
     inline constexpr uintptr_t IntentServiceDescriptor = 0x9BA2370;
     inline constexpr uintptr_t IntentServicePropertyList = 0x9BA2578;
     inline constexpr uintptr_t InternalMessagingServiceBase = 0x9C14910;
     inline constexpr uintptr_t InternalMessagingServiceDescriptor = 0x9BA2120;
     inline constexpr uintptr_t InternalMessagingServicePropertyList = 0x9BA2328;
     inline constexpr uintptr_t InternalMessagingServiceVerifierBase = 0x9C14910;
     inline constexpr uintptr_t InternalMessagingServiceVerifierDescriptor = 0x9BA1ED0;
     inline constexpr uintptr_t InternalMessagingServiceVerifierPropertyList = 0x9BA20D8;
     inline constexpr uintptr_t InternalSyncItemBase = 0x9C14910;
     inline constexpr uintptr_t InternalSyncItemDescriptor = 0x9BF6EE0;
     inline constexpr uintptr_t InternalSyncItemPropertyList = 0x9BF70E8;
     inline constexpr uintptr_t InternalSyncServiceBase = 0x9C14910;
     inline constexpr uintptr_t InternalSyncServiceDescriptor = 0x9BF6C80;
     inline constexpr uintptr_t InternalSyncServicePropertyList = 0x9BF6E88;
     inline constexpr uintptr_t IntersectOperationBase = 0x9B74140;
     inline constexpr uintptr_t IntersectOperationDescriptor = 0x9B7F540;
     inline constexpr uintptr_t IntersectOperationPropertyList = 0x9B7F748;
     inline constexpr uintptr_t InventoryPagesBase = 0x9BEFD90;
     inline constexpr uintptr_t InventoryPagesDescriptor = 0x9BA1C80;
     inline constexpr uintptr_t InventoryPagesPropertyList = 0x9BA1E88;
     inline constexpr uintptr_t JointInstanceBase = 0x9C14910;
     inline constexpr uintptr_t JointInstanceDescriptor = 0x9B762F0;
     inline constexpr uintptr_t JointInstancePropertyList = 0x9B764F8;
     inline constexpr uintptr_t JointsServiceBase = 0x9C14910;
     inline constexpr uintptr_t JointsServiceDescriptor = 0x9B76090;
     inline constexpr uintptr_t JointsServicePropertyList = 0x9B76298;
     inline constexpr uintptr_t KeyboardServiceBase = 0x9C14910;
     inline constexpr uintptr_t KeyboardServiceDescriptor = 0x9B816A0;
     inline constexpr uintptr_t KeyboardServicePropertyList = 0x9B818A8;
     inline constexpr uintptr_t KeyframeBase = 0x9C14910;
     inline constexpr uintptr_t KeyframeDescriptor = 0x9B59710;
     inline constexpr uintptr_t KeyframeMarkerBase = 0x9C14910;
     inline constexpr uintptr_t KeyframeMarkerDescriptor = 0x9B59960;
     inline constexpr uintptr_t KeyframeMarkerPropertyList = 0x9B59B68;
     inline constexpr uintptr_t KeyframePropertyList = 0x9B59918;
     inline constexpr uintptr_t KeyframeSequenceBase = 0x9B5FEB0;
     inline constexpr uintptr_t KeyframeSequenceDescriptor = 0x9B594C0;
     inline constexpr uintptr_t KeyframeSequencePropertyList = 0x9B596C8;
     inline constexpr uintptr_t KeyframeSequenceProviderBase = 0x9C14910;
     inline constexpr uintptr_t KeyframeSequenceProviderDescriptor = 0x9B59260;
     inline constexpr uintptr_t KeyframeSequenceProviderPropertyList = 0x9B59468;
     inline constexpr uintptr_t LayerCollectorBase = 0x9B69FB0;
     inline constexpr uintptr_t LayerCollectorDescriptor = 0x9B684A0;
     inline constexpr uintptr_t LayerCollectorPropertyList = 0x9B686A8;
     inline constexpr uintptr_t LightBase = 0x9C14910;
     inline constexpr uintptr_t LightDescriptor = 0x9BA14F0;
     inline constexpr uintptr_t LightPropertyList = 0x9BA16F8;
     inline constexpr uintptr_t LightingBase = 0x9C14910;
     inline constexpr uintptr_t LightingDescriptor = 0x9BA1740;
     inline constexpr uintptr_t LightingPropertyList = 0x9BA1948;
     inline constexpr uintptr_t LineForceBase = 0x9B793D0;
     inline constexpr uintptr_t LineForceDescriptor = 0x9B75BF0;
     inline constexpr uintptr_t LineForcePropertyList = 0x9B75DF8;
     inline constexpr uintptr_t LineHandleAdornmentBase = 0x9BA5DF0;
     inline constexpr uintptr_t LineHandleAdornmentDescriptor = 0x9BA12A0;
     inline constexpr uintptr_t LineHandleAdornmentPropertyList = 0x9BA14A8;
     inline constexpr uintptr_t LinearVelocityBase = 0x9B793D0;
     inline constexpr uintptr_t LinearVelocityDescriptor = 0x9B75E40;
     inline constexpr uintptr_t LinearVelocityPropertyList = 0x9B76048;
     inline constexpr uintptr_t LinkedInstanceServiceBase = 0x9C14910;
     inline constexpr uintptr_t LinkedInstanceServiceDescriptor = 0x9BDCB60;
     inline constexpr uintptr_t LinkedInstanceServicePropertyList = 0x9BDCD68;
     inline constexpr uintptr_t LinkingServiceBase = 0x9C14910;
     inline constexpr uintptr_t LinkingServiceDescriptor = 0x9CD2910;
     inline constexpr uintptr_t LinkingServicePropertyList = 0x9CD2B18;
     inline constexpr uintptr_t LoadedFileServiceBase = 0x9C14910;
     inline constexpr uintptr_t LoadedFileServiceDescriptor = 0x9C68B90;
     inline constexpr uintptr_t LoadedFileServicePropertyList = 0x9C68D98;
     inline constexpr uintptr_t LocalScriptBase = 0x9BD70D0;
     inline constexpr uintptr_t LocalScriptDescriptor = 0x9BDC910;
     inline constexpr uintptr_t LocalScriptPropertyList = 0x9BDCB18;
     inline constexpr uintptr_t LocalStorageServiceBase = 0x9C14910;
     inline constexpr uintptr_t LocalStorageServiceDescriptor = 0x9B86C10;
     inline constexpr uintptr_t LocalStorageServicePropertyList = 0x9B86E18;
     inline constexpr uintptr_t LocalizationServiceBase = 0x9C14910;
     inline constexpr uintptr_t LocalizationServiceDescriptor = 0x9BF3300;
     inline constexpr uintptr_t LocalizationServicePropertyList = 0x9BF3508;
     inline constexpr uintptr_t LocalizationTableBase = 0x9C14910;
     inline constexpr uintptr_t LocalizationTableDescriptor = 0x9BF3060;
     inline constexpr uintptr_t LocalizationTablePropertyList = 0x9BF3268;
     inline constexpr uintptr_t LodDataEntityBase = 0x9C14910;
     inline constexpr uintptr_t LodDataEntityDescriptor = 0x9BA0FB0;
     inline constexpr uintptr_t LodDataEntityPropertyList = 0x9BA11B8;
     inline constexpr uintptr_t LodDataServiceBase = 0x9C14910;
     inline constexpr uintptr_t LodDataServiceDescriptor = 0x9BA0D60;
     inline constexpr uintptr_t LodDataServicePropertyList = 0x9BA0F68;
     inline constexpr uintptr_t LogReporterServiceBase = 0x9C14910;
     inline constexpr uintptr_t LogReporterServiceDescriptor = 0x9CD5620;
     inline constexpr uintptr_t LogReporterServicePropertyList = 0x9CD5828;
     inline constexpr uintptr_t LogServiceBase = 0x9C14910;
     inline constexpr uintptr_t LogServiceDescriptor = 0x9BA0660;
     inline constexpr uintptr_t LogServicePropertyList = 0x9BA0868;
     inline constexpr uintptr_t LoginServiceBase = 0x9C14910;
     inline constexpr uintptr_t LoginServiceDescriptor = 0x9BA08B0;
     inline constexpr uintptr_t LoginServicePropertyList = 0x9BA0AB8;
     inline constexpr uintptr_t LuaSettingsBase = 0x9C14910;
     inline constexpr uintptr_t LuaSettingsDescriptor = 0x9BDC6C0;
     inline constexpr uintptr_t LuaSettingsPropertyList = 0x9BDC8C8;
     inline constexpr uintptr_t LuaSourceContainerBase = 0x9C14910;
     inline constexpr uintptr_t LuaSourceContainerDescriptor = 0x9BDC470;
     inline constexpr uintptr_t LuaSourceContainerPropertyList = 0x9BDC678;
     inline constexpr uintptr_t LuaWebServiceBase = 0x9C14910;
     inline constexpr uintptr_t LuaWebServiceDescriptor = 0x9BF0490;
     inline constexpr uintptr_t LuaWebServicePropertyList = 0x9BF0698;
     inline constexpr uintptr_t LuauExpressionServiceBase = 0x9C14910;
     inline constexpr uintptr_t LuauExpressionServiceDescriptor = 0x9C69060;
     inline constexpr uintptr_t LuauExpressionServicePropertyList = 0x9C69268;
     inline constexpr uintptr_t MLModelDeliveryServiceBase = 0x9C14910;
     inline constexpr uintptr_t MLModelDeliveryServiceDescriptor = 0x9B60250;
     inline constexpr uintptr_t MLModelDeliveryServicePropertyList = 0x9B60458;
     inline constexpr uintptr_t MLServiceBase = 0x9C14910;
     inline constexpr uintptr_t MLServiceDescriptor = 0x9BF3BF0;
     inline constexpr uintptr_t MLServicePropertyList = 0x9BF3DF8;
     inline constexpr uintptr_t MakeupDescriptionBase = 0x9C14910;
     inline constexpr uintptr_t MakeupDescriptionDescriptor = 0x9BDC1D0;
     inline constexpr uintptr_t MakeupDescriptionPropertyList = 0x9BDC3D8;
     inline constexpr uintptr_t ManualGlueBase = 0x9B75750;
     inline constexpr uintptr_t ManualGlueDescriptor = 0x9B759A0;
     inline constexpr uintptr_t ManualGluePropertyList = 0x9B75BA8;
     inline constexpr uintptr_t ManualSurfaceJointInstanceBase = 0x9B762F0;
     inline constexpr uintptr_t ManualSurfaceJointInstanceDescriptor = 0x9B75750;
     inline constexpr uintptr_t ManualSurfaceJointInstancePropertyList = 0x9B75958;
     inline constexpr uintptr_t ManualWeldBase = 0x9B75750;
     inline constexpr uintptr_t ManualWeldDescriptor = 0x9B75500;
     inline constexpr uintptr_t ManualWeldPropertyList = 0x9B75708;
     inline constexpr uintptr_t MarkerCurveBase = 0x9C14910;
     inline constexpr uintptr_t MarkerCurveDescriptor = 0x9B59010;
     inline constexpr uintptr_t MarkerCurvePropertyList = 0x9B59218;
     inline constexpr uintptr_t MarketplaceServiceBase = 0x9C14910;
     inline constexpr uintptr_t MarketplaceServiceDescriptor = 0x9BF2130;
     inline constexpr uintptr_t MarketplaceServicePropertyList = 0x9BF2338;
     inline constexpr uintptr_t MatchmakingServiceBase = 0x9C14910;
     inline constexpr uintptr_t MatchmakingServiceDescriptor = 0x9BA0410;
     inline constexpr uintptr_t MatchmakingServicePropertyList = 0x9BA0618;
     inline constexpr uintptr_t MaterialServiceBase = 0x9C14910;
     inline constexpr uintptr_t MaterialServiceDescriptor = 0x9BA01C0;
     inline constexpr uintptr_t MaterialServicePropertyList = 0x9BA03C8;
     inline constexpr uintptr_t MaterialVariantBase = 0x9C14910;
     inline constexpr uintptr_t MaterialVariantDescriptor = 0x9B9FF70;
     inline constexpr uintptr_t MaterialVariantPropertyList = 0x9BA0178;
     inline constexpr uintptr_t MemStorageConnectionBase = 0x9C14910;
     inline constexpr uintptr_t MemStorageConnectionDescriptor = 0x9B869C0;
     inline constexpr uintptr_t MemStorageConnectionPropertyList = 0x9B86BC8;
     inline constexpr uintptr_t MemStorageServiceBase = 0x9C14910;
     inline constexpr uintptr_t MemStorageServiceDescriptor = 0x9B86770;
     inline constexpr uintptr_t MemStorageServicePropertyList = 0x9B86978;
     inline constexpr uintptr_t MemoryStoreDistributedCounterBase = 0x9C14910;
     inline constexpr uintptr_t MemoryStoreDistributedCounterDescriptor = 0x9B9FD20;
     inline constexpr uintptr_t MemoryStoreDistributedCounterPropertyList = 0x9B9FF28;
     inline constexpr uintptr_t MemoryStoreHashMapBase = 0x9C14910;
     inline constexpr uintptr_t MemoryStoreHashMapDescriptor = 0x9B9F850;
     inline constexpr uintptr_t MemoryStoreHashMapPagesBase = 0x9BEFD90;
     inline constexpr uintptr_t MemoryStoreHashMapPagesDescriptor = 0x9B9FAC0;
     inline constexpr uintptr_t MemoryStoreHashMapPagesPropertyList = 0x9B9FCC8;
     inline constexpr uintptr_t MemoryStoreHashMapPropertyList = 0x9B9FA58;
     inline constexpr uintptr_t MemoryStoreQueueBase = 0x9C14910;
     inline constexpr uintptr_t MemoryStoreQueueDescriptor = 0x9B9F600;
     inline constexpr uintptr_t MemoryStoreQueuePropertyList = 0x9B9F808;
     inline constexpr uintptr_t MemoryStoreServiceBase = 0x9C14910;
     inline constexpr uintptr_t MemoryStoreServiceDescriptor = 0x9B9F3B0;
     inline constexpr uintptr_t MemoryStoreServicePropertyList = 0x9B9F5B8;
     inline constexpr uintptr_t MemoryStoreSortedMapBase = 0x9C14910;
     inline constexpr uintptr_t MemoryStoreSortedMapDescriptor = 0x9B9F160;
     inline constexpr uintptr_t MemoryStoreSortedMapPropertyList = 0x9B9F368;
     inline constexpr uintptr_t MeshContentProviderBase = 0x9BF1040;
     inline constexpr uintptr_t MeshContentProviderDescriptor = 0x9BF0230;
     inline constexpr uintptr_t MeshContentProviderPropertyList = 0x9BF0438;
     inline constexpr uintptr_t MeshPartBase = 0x9B70160;
     inline constexpr uintptr_t MeshPartDescriptor = 0x9B752B0;
     inline constexpr uintptr_t MeshPartPropertyList = 0x9B754B8;
     inline constexpr uintptr_t MessageBase = 0x9C14910;
     inline constexpr uintptr_t MessageBusConnectionBase = 0x9C14910;
     inline constexpr uintptr_t MessageBusConnectionDescriptor = 0x9BF45A0;
     inline constexpr uintptr_t MessageBusConnectionPropertyList = 0x9BF47A8;
     inline constexpr uintptr_t MessageBusServiceBase = 0x9C14910;
     inline constexpr uintptr_t MessageBusServiceDescriptor = 0x9BF4350;
     inline constexpr uintptr_t MessageBusServicePropertyList = 0x9BF4558;
     inline constexpr uintptr_t MessageDescriptor = 0x9B9EF10;
     inline constexpr uintptr_t MessagePropertyList = 0x9B9F118;
     inline constexpr uintptr_t MessagingServiceBase = 0x9C14910;
     inline constexpr uintptr_t MessagingServiceDescriptor = 0x9B9ECC0;
     inline constexpr uintptr_t MessagingServicePropertyList = 0x9B9EEC8;
     inline constexpr uintptr_t MicroProfilerServiceBase = 0x9C14910;
     inline constexpr uintptr_t MicroProfilerServiceDescriptor = 0x9BDBF80;
     inline constexpr uintptr_t MicroProfilerServicePropertyList = 0x9BDC188;
     inline constexpr uintptr_t ModelBase = 0x9B72C50;
     inline constexpr uintptr_t ModelDescriptor = 0x9B74F70;
     inline constexpr uintptr_t ModelInfoServiceBase = 0x9C14910;
     inline constexpr uintptr_t ModelInfoServiceDescriptor = 0x9B9EA70;
     inline constexpr uintptr_t ModelInfoServicePropertyList = 0x9B9EC78;
     inline constexpr uintptr_t ModelPropertyList = 0x9B75178;
     inline constexpr uintptr_t ModerationServiceBase = 0x9C14910;
     inline constexpr uintptr_t ModerationServiceDescriptor = 0x9B9E820;
     inline constexpr uintptr_t ModerationServicePropertyList = 0x9B9EA28;
     inline constexpr uintptr_t ModuleScriptBase = 0x9BDC470;
     inline constexpr uintptr_t ModuleScriptDescriptor = 0x9BDBD30;
     inline constexpr uintptr_t ModuleScriptPropertyList = 0x9BDBF38;
     inline constexpr uintptr_t MomentsServiceBase = 0x9C14910;
     inline constexpr uintptr_t MomentsServiceDescriptor = 0x9B68250;
     inline constexpr uintptr_t MomentsServicePropertyList = 0x9B68458;
     inline constexpr uintptr_t Motor6DBase = 0x9B74880;
     inline constexpr uintptr_t Motor6DDescriptor = 0x9B74D20;
     inline constexpr uintptr_t Motor6DPropertyList = 0x9B74F28;
     inline constexpr uintptr_t MotorBase = 0x9B762F0;
     inline constexpr uintptr_t MotorDescriptor = 0x9B74880;
     inline constexpr uintptr_t MotorFeatureBase = 0x9B775D0;
     inline constexpr uintptr_t MotorFeatureDescriptor = 0x9B74AD0;
     inline constexpr uintptr_t MotorFeaturePropertyList = 0x9B74CD8;
     inline constexpr uintptr_t MotorPropertyList = 0x9B74A88;
     inline constexpr uintptr_t MouseBase = 0x9C14910;
     inline constexpr uintptr_t MouseDescriptor = 0x9B813A0;
     inline constexpr uintptr_t MousePropertyList = 0x9B815A8;
     inline constexpr uintptr_t MouseServiceBase = 0x9C14910;
     inline constexpr uintptr_t MouseServiceDescriptor = 0x9B81150;
     inline constexpr uintptr_t MouseServicePropertyList = 0x9B81358;
     inline constexpr uintptr_t MultipleDocumentInterfaceInstanceBase = 0x9C14910;
     inline constexpr uintptr_t MultipleDocumentInterfaceInstanceDescriptor = 0x9BDBA80;
     inline constexpr uintptr_t MultipleDocumentInterfaceInstancePropertyList = 0x9BDBC88;
     inline constexpr uintptr_t NavigationGeneratorBase = 0x9C14910;
     inline constexpr uintptr_t NavigationGeneratorDescriptor = 0x9B61C10;
     inline constexpr uintptr_t NavigationGeneratorPropertyList = 0x9B61E18;
     inline constexpr uintptr_t NavigationLinkBase = 0x9C14910;
     inline constexpr uintptr_t NavigationLinkDescriptor = 0x9B61970;
     inline constexpr uintptr_t NavigationLinkPropertyList = 0x9B61B78;
     inline constexpr uintptr_t NavigationMeshConfigurationBase = 0x9C14910;
     inline constexpr uintptr_t NavigationMeshConfigurationDescriptor = 0x9B61720;
     inline constexpr uintptr_t NavigationMeshConfigurationPropertyList = 0x9B61928;
     inline constexpr uintptr_t NavigationModifierBase = 0x9C14910;
     inline constexpr uintptr_t NavigationModifierDescriptor = 0x9B614D0;
     inline constexpr uintptr_t NavigationModifierPropertyList = 0x9B616D8;
     inline constexpr uintptr_t NavigationPathFollowerBase = 0x9C14910;
     inline constexpr uintptr_t NavigationPathFollowerDescriptor = 0x9B61270;
     inline constexpr uintptr_t NavigationPathFollowerPropertyList = 0x9B61478;
     inline constexpr uintptr_t NavigationServiceBase = 0x9C14910;
     inline constexpr uintptr_t NavigationServiceDescriptor = 0x9B61020;
     inline constexpr uintptr_t NavigationServicePropertyList = 0x9B61228;
     inline constexpr uintptr_t NegateOperationBase = 0x9B74140;
     inline constexpr uintptr_t NegateOperationDescriptor = 0x9B7F2F0;
     inline constexpr uintptr_t NegateOperationPropertyList = 0x9B7F4F8;
     inline constexpr uintptr_t NetworkClientBase = 0x9C6E2E0;
     inline constexpr uintptr_t NetworkClientDescriptor = 0x9C6E530;
     inline constexpr uintptr_t NetworkClientPropertyList = 0x9C6E738;
     inline constexpr uintptr_t NetworkMarkerBase = 0x9C14910;
     inline constexpr uintptr_t NetworkMarkerDescriptor = 0x9C6DBE0;
     inline constexpr uintptr_t NetworkMarkerPropertyList = 0x9C6DDE8;
     inline constexpr uintptr_t NetworkPeerBase = 0x9C14910;
     inline constexpr uintptr_t NetworkPeerDescriptor = 0x9C6E2E0;
     inline constexpr uintptr_t NetworkPeerPropertyList = 0x9C6E4E8;
     inline constexpr uintptr_t NetworkReplicatorBase = 0x9C14910;
     inline constexpr uintptr_t NetworkReplicatorDescriptor = 0x9C6D730;
     inline constexpr uintptr_t NetworkReplicatorPropertyList = 0x9C6D938;
     inline constexpr uintptr_t NetworkServerBase = 0x9C6E2E0;
     inline constexpr uintptr_t NetworkServerDescriptor = 0x9C6E780;
     inline constexpr uintptr_t NetworkServerPropertyList = 0x9C6E988;
     inline constexpr uintptr_t NetworkSettingsBase = 0x9C14910;
     inline constexpr uintptr_t NetworkSettingsDescriptor = 0x9B9E5D0;
     inline constexpr uintptr_t NetworkSettingsPropertyList = 0x9B9E7D8;
     inline constexpr uintptr_t NoCollisionConstraintBase = 0x9C14910;
     inline constexpr uintptr_t NoCollisionConstraintDescriptor = 0x9B745E0;
     inline constexpr uintptr_t NoCollisionConstraintPropertyList = 0x9B747E8;
     inline constexpr uintptr_t NoiseBase = 0x9C14910;
     inline constexpr uintptr_t NoiseDescriptor = 0x9BEFFE0;
     inline constexpr uintptr_t NoisePropertyList = 0x9BF01E8;
     inline constexpr uintptr_t NonReplicatedCSGDictionaryServiceBase = 0x9BA7ED0;
     inline constexpr uintptr_t NonReplicatedCSGDictionaryServiceDescriptor = 0x9B7F0A0;
     inline constexpr uintptr_t NonReplicatedCSGDictionaryServicePropertyList = 0x9B7F2A8;
     inline constexpr uintptr_t NotificationServiceBase = 0x9C14910;
     inline constexpr uintptr_t NotificationServiceDescriptor = 0x9B9E370;
     inline constexpr uintptr_t NotificationServicePropertyList = 0x9B9E578;
     inline constexpr uintptr_t NumberPoseBase = 0x9B58B60;
     inline constexpr uintptr_t NumberPoseDescriptor = 0x9B58DC0;
     inline constexpr uintptr_t NumberPosePropertyList = 0x9B58FC8;
     inline constexpr uintptr_t NumberValueBase = 0x9B8D880;
     inline constexpr uintptr_t NumberValueDescriptor = 0x9BC9080;
     inline constexpr uintptr_t NumberValuePropertyList = 0x9BC9288;
     inline constexpr uintptr_t ObjectValueBase = 0x9B8D880;
     inline constexpr uintptr_t ObjectValueDescriptor = 0x9BC8DE0;
     inline constexpr uintptr_t ObjectValuePropertyList = 0x9BC8FE8;
     inline constexpr uintptr_t OmniRecommendationsServiceBase = 0x9C14910;
     inline constexpr uintptr_t OmniRecommendationsServiceDescriptor = 0x9CD61C0;
     inline constexpr uintptr_t OmniRecommendationsServicePropertyList = 0x9CD63C8;
     inline constexpr uintptr_t OpenCloudApiV1Base = 0x9C14910;
     inline constexpr uintptr_t OpenCloudApiV1Descriptor = 0x9B9E110;
     inline constexpr uintptr_t OpenCloudApiV1PropertyList = 0x9B9E318;
     inline constexpr uintptr_t OpenCloudServiceBase = 0x9C14910;
     inline constexpr uintptr_t OpenCloudServiceDescriptor = 0x9B9DEC0;
     inline constexpr uintptr_t OpenCloudServicePropertyList = 0x9B9E0C8;
     inline constexpr uintptr_t OperationGraphBase = 0x9C14910;
     inline constexpr uintptr_t OperationGraphDescriptor = 0x9B9DC70;
     inline constexpr uintptr_t OperationGraphPropertyList = 0x9B9DE78;
     inline constexpr uintptr_t OrderedDataStoreBase = 0x9B86E70;
     inline constexpr uintptr_t OrderedDataStoreDescriptor = 0x9B86500;
     inline constexpr uintptr_t OrderedDataStorePropertyList = 0x9B86708;
     inline constexpr uintptr_t OutfitPagesBase = 0x9BEFD90;
     inline constexpr uintptr_t OutfitPagesDescriptor = 0x9BDB830;
     inline constexpr uintptr_t OutfitPagesPropertyList = 0x9BDBA38;
     inline constexpr uintptr_t PVAdornmentBase = 0x9B69D60;
     inline constexpr uintptr_t PVAdornmentDescriptor = 0x9B9B170;
     inline constexpr uintptr_t PVAdornmentPropertyList = 0x9B9B378;
     inline constexpr uintptr_t PVInstanceBase = 0x9C14910;
     inline constexpr uintptr_t PVInstanceDescriptor = 0x9B72C50;
     inline constexpr uintptr_t PVInstancePropertyList = 0x9B72E58;
     inline constexpr uintptr_t PackageLinkBase = 0x9C14910;
     inline constexpr uintptr_t PackageLinkDescriptor = 0x9BDB5E0;
     inline constexpr uintptr_t PackageLinkPropertyList = 0x9BDB7E8;
     inline constexpr uintptr_t PackageServiceBase = 0x9C14910;
     inline constexpr uintptr_t PackageServiceDescriptor = 0x9BDB390;
     inline constexpr uintptr_t PackageServicePropertyList = 0x9BDB598;
     inline constexpr uintptr_t PackagesBase = 0x9C14910;
     inline constexpr uintptr_t PackagesDescriptor = 0x9BDB140;
     inline constexpr uintptr_t PackagesPropertyList = 0x9BDB348;
     inline constexpr uintptr_t PagesBase = 0x9C14910;
     inline constexpr uintptr_t PagesDescriptor = 0x9BEFD90;
     inline constexpr uintptr_t PagesPropertyList = 0x9BEFF98;
     inline constexpr uintptr_t PantsBase = 0x9BE05D0;
     inline constexpr uintptr_t PantsDescriptor = 0x9BDAEF0;
     inline constexpr uintptr_t PantsPropertyList = 0x9BDB0F8;
     inline constexpr uintptr_t ParabolaAdornmentBase = 0x9B9B170;
     inline constexpr uintptr_t ParabolaAdornmentDescriptor = 0x9B9DA20;
     inline constexpr uintptr_t ParabolaAdornmentPropertyList = 0x9B9DC28;
     inline constexpr uintptr_t PartAdornmentBase = 0x9B69D60;
     inline constexpr uintptr_t PartAdornmentDescriptor = 0x9B9D780;
     inline constexpr uintptr_t PartAdornmentPropertyList = 0x9B9D988;
     inline constexpr uintptr_t PartBase = 0x9B76ED0;
     inline constexpr uintptr_t PartDescriptor = 0x9B73EF0;
     inline constexpr uintptr_t PartOperationAssetBase = 0x9C14910;
     inline constexpr uintptr_t PartOperationAssetDescriptor = 0x9B74390;
     inline constexpr uintptr_t PartOperationAssetPropertyList = 0x9B74598;
     inline constexpr uintptr_t PartOperationBase = 0x9B70160;
     inline constexpr uintptr_t PartOperationDescriptor = 0x9B74140;
     inline constexpr uintptr_t PartOperationPropertyList = 0x9B74348;
     inline constexpr uintptr_t PartPropertyList = 0x9B740F8;
     inline constexpr uintptr_t ParticleEmitter2DBase = 0x9C14910;
     inline constexpr uintptr_t ParticleEmitter2DDescriptor = 0x9B68000;
     inline constexpr uintptr_t ParticleEmitter2DPropertyList = 0x9B68208;
     inline constexpr uintptr_t ParticleEmitterBase = 0x9C14910;
     inline constexpr uintptr_t ParticleEmitterDescriptor = 0x9B9D2E0;
     inline constexpr uintptr_t ParticleEmitterPropertyList = 0x9B9D4E8;
     inline constexpr uintptr_t PartyEmulatorServiceBase = 0x9C14910;
     inline constexpr uintptr_t PartyEmulatorServiceDescriptor = 0x9B9D090;
     inline constexpr uintptr_t PartyEmulatorServicePropertyList = 0x9B9D298;
     inline constexpr uintptr_t PatchMappingBase = 0x9C14910;
     inline constexpr uintptr_t PatchMappingDescriptor = 0x9BF6A30;
     inline constexpr uintptr_t PatchMappingPropertyList = 0x9BF6C38;
     inline constexpr uintptr_t Path2DBase = 0x9B69B10;
     inline constexpr uintptr_t Path2DDescriptor = 0x9B67DA0;
     inline constexpr uintptr_t Path2DPropertyList = 0x9B67FA8;
     inline constexpr uintptr_t Path3DBase = 0x9C14910;
     inline constexpr uintptr_t Path3DDescriptor = 0x9B67B50;
     inline constexpr uintptr_t Path3DPropertyList = 0x9B67D58;
     inline constexpr uintptr_t PathBase = 0x9C14910;
     inline constexpr uintptr_t PathDescriptor = 0x9B604A0;
     inline constexpr uintptr_t PathPropertyList = 0x9B606A8;
     inline constexpr uintptr_t PathfindingLinkBase = 0x9C14910;
     inline constexpr uintptr_t PathfindingLinkDescriptor = 0x9B60BB0;
     inline constexpr uintptr_t PathfindingLinkPropertyList = 0x9B60DB8;
     inline constexpr uintptr_t PathfindingModifierBase = 0x9C14910;
     inline constexpr uintptr_t PathfindingModifierDescriptor = 0x9B60960;
     inline constexpr uintptr_t PathfindingModifierPropertyList = 0x9B60B68;
     inline constexpr uintptr_t PathfindingServiceBase = 0x9C14910;
     inline constexpr uintptr_t PathfindingServiceDescriptor = 0x9B606F0;
     inline constexpr uintptr_t PathfindingServicePropertyList = 0x9B608F8;
     inline constexpr uintptr_t PerformanceControlServiceBase = 0x9C14910;
     inline constexpr uintptr_t PerformanceControlServiceDescriptor = 0x9CD6EE0;
     inline constexpr uintptr_t PerformanceControlServicePropertyList = 0x9CD70E8;
     inline constexpr uintptr_t PermissionsServiceBase = 0x9C14910;
     inline constexpr uintptr_t PermissionsServiceDescriptor = 0x9B9CE30;
     inline constexpr uintptr_t PermissionsServicePropertyList = 0x9B9D038;
     inline constexpr uintptr_t PhysicsActivitySensorBase = 0x9B716E0;
     inline constexpr uintptr_t PhysicsActivitySensorDescriptor = 0x9B73CA0;
     inline constexpr uintptr_t PhysicsActivitySensorPropertyList = 0x9B73EA8;
     inline constexpr uintptr_t PhysicsServiceBase = 0x9C14910;
     inline constexpr uintptr_t PhysicsServiceDescriptor = 0x9B73A40;
     inline constexpr uintptr_t PhysicsServicePropertyList = 0x9B73C48;
     inline constexpr uintptr_t PhysicsSettingsBase = 0x9C14910;
     inline constexpr uintptr_t PhysicsSettingsDescriptor = 0x9B737F0;
     inline constexpr uintptr_t PhysicsSettingsPropertyList = 0x9B739F8;
     inline constexpr uintptr_t PinShortcutServiceBase = 0x9C14910;
     inline constexpr uintptr_t PinShortcutServiceDescriptor = 0x9BF62B0;
     inline constexpr uintptr_t PinShortcutServicePropertyList = 0x9BF64B8;
     inline constexpr uintptr_t PitchShiftSoundEffectBase = 0x9BCC630;
     inline constexpr uintptr_t PitchShiftSoundEffectDescriptor = 0x9BCCAD0;
     inline constexpr uintptr_t PitchShiftSoundEffectPropertyList = 0x9BCCCD8;
     inline constexpr uintptr_t PlaceAssetIdsServiceBase = 0x9C14910;
     inline constexpr uintptr_t PlaceAssetIdsServiceDescriptor = 0x9B7D280;
     inline constexpr uintptr_t PlaceAssetIdsServicePropertyList = 0x9B7D488;
     inline constexpr uintptr_t PlaceSettingsBase = 0x9C14910;
     inline constexpr uintptr_t PlaceSettingsDescriptor = 0x9BDACA0;
     inline constexpr uintptr_t PlaceSettingsPropertyList = 0x9BDAEA8;
     inline constexpr uintptr_t PlaceStatsServiceBase = 0x9C14910;
     inline constexpr uintptr_t PlaceStatsServiceDescriptor = 0x9B9CBE0;
     inline constexpr uintptr_t PlaceStatsServicePropertyList = 0x9B9CDE8;
     inline constexpr uintptr_t PlaneBase = 0x9B735A0;
     inline constexpr uintptr_t PlaneConstraintBase = 0x9B793D0;
     inline constexpr uintptr_t PlaneConstraintDescriptor = 0x9B735A0;
     inline constexpr uintptr_t PlaneConstraintPropertyList = 0x9B737A8;
     inline constexpr uintptr_t PlaneDescriptor = 0x9B73350;
     inline constexpr uintptr_t PlanePropertyList = 0x9B73558;
     inline constexpr uintptr_t PlatformBase = 0x9B73EF0;
     inline constexpr uintptr_t PlatformCloudStorageServiceBase = 0x9C14910;
     inline constexpr uintptr_t PlatformCloudStorageServiceDescriptor = 0x9CB0E80;
     inline constexpr uintptr_t PlatformCloudStorageServicePropertyList = 0x9CB1088;
     inline constexpr uintptr_t PlatformDescriptor = 0x9B9C730;
     inline constexpr uintptr_t PlatformFriendsServiceBase = 0x9C14910;
     inline constexpr uintptr_t PlatformFriendsServiceDescriptor = 0x9CB10D0;
     inline constexpr uintptr_t PlatformFriendsServicePropertyList = 0x9CB12D8;
     inline constexpr uintptr_t PlatformLibrariesBase = 0x9C14910;
     inline constexpr uintptr_t PlatformLibrariesDescriptor = 0x9B9C990;
     inline constexpr uintptr_t PlatformLibrariesPropertyList = 0x9B9CB98;
     inline constexpr uintptr_t PlatformPropertyList = 0x9B9C938;
     inline constexpr uintptr_t PlayerBase = 0x9C14910;
     inline constexpr uintptr_t PlayerDataBase = 0x9C14910;
     inline constexpr uintptr_t PlayerDataDescriptor = 0x9B85470;
     inline constexpr uintptr_t PlayerDataPropertyList = 0x9B85678;
     inline constexpr uintptr_t PlayerDataServiceBase = 0x9C14910;
     inline constexpr uintptr_t PlayerDataServiceDescriptor = 0x9B85220;
     inline constexpr uintptr_t PlayerDataServicePropertyList = 0x9B85428;
     inline constexpr uintptr_t PlayerDescriptor = 0x9B834E0;
     inline constexpr uintptr_t PlayerEmulatorServiceBase = 0x9C14910;
     inline constexpr uintptr_t PlayerEmulatorServiceDescriptor = 0x9BF2E10;
     inline constexpr uintptr_t PlayerEmulatorServicePropertyList = 0x9BF3018;
     inline constexpr uintptr_t PlayerGuiBase = 0x9B6AED0;
     inline constexpr uintptr_t PlayerGuiDescriptor = 0x9B678B0;
     inline constexpr uintptr_t PlayerGuiPropertyList = 0x9B67AB8;
     inline constexpr uintptr_t PlayerHydrationServiceBase = 0x9C14910;
     inline constexpr uintptr_t PlayerHydrationServiceDescriptor = 0x9B84FD0;
     inline constexpr uintptr_t PlayerHydrationServicePropertyList = 0x9B851D8;
     inline constexpr uintptr_t PlayerListConfigurationBase = 0x9BAF660;
     inline constexpr uintptr_t PlayerListConfigurationDescriptor = 0x9B84D80;
     inline constexpr uintptr_t PlayerListConfigurationPropertyList = 0x9B84F88;
     inline constexpr uintptr_t PlayerMouseBase = 0x9B813A0;
     inline constexpr uintptr_t PlayerMouseDescriptor = 0x9B83870;
     inline constexpr uintptr_t PlayerMousePropertyList = 0x9B83A78;
     inline constexpr uintptr_t PlayerPropertyList = 0x9B836E8;
     inline constexpr uintptr_t PlayerRoleBase = 0x9C14910;
     inline constexpr uintptr_t PlayerRoleDescriptor = 0x9BDAA50;
     inline constexpr uintptr_t PlayerRolePropertyList = 0x9BDAC58;
     inline constexpr uintptr_t PlayerScriptsBase = 0x9C14910;
     inline constexpr uintptr_t PlayerScriptsDescriptor = 0x9B83290;
     inline constexpr uintptr_t PlayerScriptsPropertyList = 0x9B83498;
     inline constexpr uintptr_t PlayerViewServiceBase = 0x9C14910;
     inline constexpr uintptr_t PlayerViewServiceDescriptor = 0x9B84B30;
     inline constexpr uintptr_t PlayerViewServicePropertyList = 0x9B84D38;
     inline constexpr uintptr_t PlayersBase = 0x9C14910;
     inline constexpr uintptr_t PlayersDescriptor = 0x9B82FA0;
     inline constexpr uintptr_t PlayersPropertyList = 0x9B831A8;
     inline constexpr uintptr_t PluginActionBase = 0x9C14910;
     inline constexpr uintptr_t PluginActionDescriptor = 0x9BDA800;
     inline constexpr uintptr_t PluginActionPropertyList = 0x9BDAA08;
     inline constexpr uintptr_t PluginBase = 0x9C14910;
     inline constexpr uintptr_t PluginCapabilitiesBase = 0x9C14910;
     inline constexpr uintptr_t PluginCapabilitiesDescriptor = 0x9BDA5B0;
     inline constexpr uintptr_t PluginCapabilitiesPropertyList = 0x9BDA7B8;
     inline constexpr uintptr_t PluginDebugServiceBase = 0x9C14910;
     inline constexpr uintptr_t PluginDebugServiceDescriptor = 0x9BDA350;
     inline constexpr uintptr_t PluginDebugServicePropertyList = 0x9BDA558;
     inline constexpr uintptr_t PluginDescriptor = 0x9BD8F80;
     inline constexpr uintptr_t PluginDragEventBase = 0x9C14910;
     inline constexpr uintptr_t PluginDragEventDescriptor = 0x9BDA0F0;
     inline constexpr uintptr_t PluginDragEventPropertyList = 0x9BDA2F8;
     inline constexpr uintptr_t PluginGuiBase = 0x9B684A0;
     inline constexpr uintptr_t PluginGuiDescriptor = 0x9BD9E40;
     inline constexpr uintptr_t PluginGuiPropertyList = 0x9BDA048;
     inline constexpr uintptr_t PluginGuiServiceBase = 0x9C14910;
     inline constexpr uintptr_t PluginGuiServiceDescriptor = 0x9BD9BE0;
     inline constexpr uintptr_t PluginGuiServicePropertyList = 0x9BD9DE8;
     inline constexpr uintptr_t PluginManagerBase = 0x9C14910;
     inline constexpr uintptr_t PluginManagerDescriptor = 0x9BD9720;
     inline constexpr uintptr_t PluginManagerInterfaceBase = 0x9C14910;
     inline constexpr uintptr_t PluginManagerInterfaceDescriptor = 0x9BD9980;
     inline constexpr uintptr_t PluginManagerInterfacePropertyList = 0x9BD9B88;
     inline constexpr uintptr_t PluginManagerPropertyList = 0x9BD9928;
     inline constexpr uintptr_t PluginMenuBase = 0x9C14910;
     inline constexpr uintptr_t PluginMenuDescriptor = 0x9BD94D0;
     inline constexpr uintptr_t PluginMenuPropertyList = 0x9BD96D8;
     inline constexpr uintptr_t PluginMouseBase = 0x9B813A0;
     inline constexpr uintptr_t PluginMouseDescriptor = 0x9BD9270;
     inline constexpr uintptr_t PluginMousePropertyList = 0x9BD9478;
     inline constexpr uintptr_t PluginPropertyList = 0x9BD9188;
     inline constexpr uintptr_t PluginToolbarBase = 0x9C14910;
     inline constexpr uintptr_t PluginToolbarButtonBase = 0x9C14910;
     inline constexpr uintptr_t PluginToolbarButtonDescriptor = 0x9BD8D20;
     inline constexpr uintptr_t PluginToolbarButtonPropertyList = 0x9BD8F28;
     inline constexpr uintptr_t PluginToolbarDescriptor = 0x9BD8AC0;
     inline constexpr uintptr_t PluginToolbarPropertyList = 0x9BD8CC8;
     inline constexpr uintptr_t PointLightBase = 0x9BA14F0;
     inline constexpr uintptr_t PointLightDescriptor = 0x9B9C4E0;
     inline constexpr uintptr_t PointLightPropertyList = 0x9B9C6E8;
     inline constexpr uintptr_t PointsServiceBase = 0x9C14910;
     inline constexpr uintptr_t PointsServiceDescriptor = 0x9B9C290;
     inline constexpr uintptr_t PointsServicePropertyList = 0x9B9C498;
     inline constexpr uintptr_t PolicyServiceBase = 0x9C14910;
     inline constexpr uintptr_t PolicyServiceDescriptor = 0x9BF2BC0;
     inline constexpr uintptr_t PolicyServicePropertyList = 0x9BF2DC8;
     inline constexpr uintptr_t PopLatencyServiceBase = 0x9C14910;
     inline constexpr uintptr_t PopLatencyServiceDescriptor = 0x9BF3E70;
     inline constexpr uintptr_t PopLatencyServicePropertyList = 0x9BF4078;
     inline constexpr uintptr_t PoseBase = 0x9B58B60;
     inline constexpr uintptr_t PoseBaseBase = 0x9C14910;
     inline constexpr uintptr_t PoseBaseDescriptor = 0x9B58B60;
     inline constexpr uintptr_t PoseBasePropertyList = 0x9B58D68;
     inline constexpr uintptr_t PoseDescriptor = 0x9B58910;
     inline constexpr uintptr_t PosePropertyList = 0x9B58B18;
     inline constexpr uintptr_t PostEffectBase = 0x9C14910;
     inline constexpr uintptr_t PostEffectDescriptor = 0x9B7DBD0;
     inline constexpr uintptr_t PostEffectPropertyList = 0x9B7DDD8;
     inline constexpr uintptr_t PreloadedBase = 0x9C14910;
     inline constexpr uintptr_t PreloadedDescriptor = 0x9BCBA40;
     inline constexpr uintptr_t PreloadedPropertyList = 0x9BCBC48;
     inline constexpr uintptr_t PrismaticConstraintBase = 0x9B71190;
     inline constexpr uintptr_t PrismaticConstraintDescriptor = 0x9B73100;
     inline constexpr uintptr_t PrismaticConstraintPropertyList = 0x9B73308;
     inline constexpr uintptr_t ProceduralBehaviorSchedulerServiceBase = 0x9C14910;
     inline constexpr uintptr_t ProceduralBehaviorSchedulerServiceDescriptor = 0x9B9C040;
     inline constexpr uintptr_t ProceduralBehaviorSchedulerServicePropertyList = 0x9B9C248;
     inline constexpr uintptr_t ProceduralModelBase = 0x9B74F70;
     inline constexpr uintptr_t ProceduralModelDescriptor = 0x9B9BDA0;
     inline constexpr uintptr_t ProceduralModelPropertyList = 0x9B9BFA8;
     inline constexpr uintptr_t ProcessInstancePhysicsServiceBase = 0x9C14910;
     inline constexpr uintptr_t ProcessInstancePhysicsServiceDescriptor = 0x9B72EA0;
     inline constexpr uintptr_t ProcessInstancePhysicsServicePropertyList = 0x9B730A8;
     inline constexpr uintptr_t ProjectServiceBase = 0x9C14910;
     inline constexpr uintptr_t ProjectServiceDescriptor = 0x9B9BB50;
     inline constexpr uintptr_t ProjectServicePropertyList = 0x9B9BD58;
     inline constexpr uintptr_t PropAccessor = 0xB8;
     inline constexpr uintptr_t ProximityPromptBase = 0x9C14910;
     inline constexpr uintptr_t ProximityPromptDescriptor = 0x9B9B8B0;
     inline constexpr uintptr_t ProximityPromptPropertyList = 0x9B9BAB8;
     inline constexpr uintptr_t ProximityPromptServiceBase = 0x9C14910;
     inline constexpr uintptr_t ProximityPromptServiceDescriptor = 0x9B9B660;
     inline constexpr uintptr_t ProximityPromptServicePropertyList = 0x9B9B868;
     inline constexpr uintptr_t PublishServiceBase = 0x9C14910;
     inline constexpr uintptr_t PublishServiceDescriptor = 0x9B9B410;
     inline constexpr uintptr_t PublishServicePropertyList = 0x9B9B618;
     inline constexpr uintptr_t PyramidHandleAdornmentBase = 0x9BA5DF0;
     inline constexpr uintptr_t PyramidHandleAdornmentDescriptor = 0x9B9AF20;
     inline constexpr uintptr_t PyramidHandleAdornmentPropertyList = 0x9B9B128;
     inline constexpr uintptr_t QWidgetPluginGuiBase = 0x9BD9E40;
     inline constexpr uintptr_t QWidgetPluginGuiDescriptor = 0x9BD8870;
     inline constexpr uintptr_t QWidgetPluginGuiPropertyList = 0x9BD8A78;
     inline constexpr uintptr_t QueueMessageBase = 0x9C14910;
     inline constexpr uintptr_t QueueMessageDescriptor = 0x9B9ACC0;
     inline constexpr uintptr_t QueueMessagePropertyList = 0x9B9AEC8;
     inline constexpr uintptr_t QueueServiceBase = 0x9C14910;
     inline constexpr uintptr_t QueueServiceDescriptor = 0x9B9AA70;
     inline constexpr uintptr_t QueueServicePropertyList = 0x9B9AC78;
     inline constexpr uintptr_t RTAnimationTrackerBase = 0x9C14910;
     inline constexpr uintptr_t RTAnimationTrackerDescriptor = 0x9B58460;
     inline constexpr uintptr_t RTAnimationTrackerPropertyList = 0x9B58668;
     inline constexpr uintptr_t RayValueBase = 0x9B8D880;
     inline constexpr uintptr_t RayValueDescriptor = 0x9BC8B90;
     inline constexpr uintptr_t RayValuePropertyList = 0x9BC8D98;
     inline constexpr uintptr_t RbxAnalyticsServiceBase = 0x9C14910;
     inline constexpr uintptr_t RbxAnalyticsServiceDescriptor = 0x9BEFB40;
     inline constexpr uintptr_t RbxAnalyticsServicePropertyList = 0x9BEFD48;
     inline constexpr uintptr_t RealtimeMediaBase = 0x9C14910;
     inline constexpr uintptr_t RealtimeMediaDescriptor = 0x9B9A820;
     inline constexpr uintptr_t RealtimeMediaPropertyList = 0x9B9AA28;
     inline constexpr uintptr_t RecommendationPagesBase = 0x9BEFD90;
     inline constexpr uintptr_t RecommendationPagesDescriptor = 0x9C6D4C0;
     inline constexpr uintptr_t RecommendationPagesPropertyList = 0x9C6D6C8;
     inline constexpr uintptr_t RecommendationServiceBase = 0x9C14910;
     inline constexpr uintptr_t RecommendationServiceDescriptor = 0x9C6CCC0;
     inline constexpr uintptr_t RecommendationServicePropertyList = 0x9C6CEC8;
     inline constexpr uintptr_t ReflectionServiceBase = 0x9C14910;
     inline constexpr uintptr_t ReflectionServiceDescriptor = 0x9B9A5D0;
     inline constexpr uintptr_t ReflectionServicePropertyList = 0x9B9A7D8;
     inline constexpr uintptr_t RelativeGuiBase = 0x9B69130;
     inline constexpr uintptr_t RelativeGuiDescriptor = 0x9B67660;
     inline constexpr uintptr_t RelativeGuiPropertyList = 0x9B67868;
     inline constexpr uintptr_t RemoteDebuggerServerBase = 0x9C14910;
     inline constexpr uintptr_t RemoteDebuggerServerDescriptor = 0x9BD8610;
     inline constexpr uintptr_t RemoteDebuggerServerPropertyList = 0x9BD8818;
     inline constexpr uintptr_t RemoteEventBase = 0x9BAF410;
     inline constexpr uintptr_t RemoteEventDescriptor = 0x9B9A380;
     inline constexpr uintptr_t RemoteEventPropertyList = 0x9B9A588;
     inline constexpr uintptr_t RemoteFunctionBase = 0x9C14910;
     inline constexpr uintptr_t RemoteFunctionDescriptor = 0x9B9A130;
     inline constexpr uintptr_t RemoteFunctionPropertyList = 0x9B9A338;
     inline constexpr uintptr_t RenderSettingsBase = 0x9C14910;
     inline constexpr uintptr_t RenderSettingsDescriptor = 0x9C6EFA0;
     inline constexpr uintptr_t RenderSettingsPropertyList = 0x9C6F1A8;
     inline constexpr uintptr_t RenderingTestBase = 0x9C14910;
     inline constexpr uintptr_t RenderingTestDescriptor = 0x9B99EE0;
     inline constexpr uintptr_t RenderingTestPropertyList = 0x9B9A0E8;
     inline constexpr uintptr_t ReplicatedFirstBase = 0x9C14910;
     inline constexpr uintptr_t ReplicatedFirstDescriptor = 0x9B99C90;
     inline constexpr uintptr_t ReplicatedFirstPropertyList = 0x9B99E98;
     inline constexpr uintptr_t ReplicatedStorageBase = 0x9C14910;
     inline constexpr uintptr_t ReplicatedStorageDescriptor = 0x9B862B0;
     inline constexpr uintptr_t ReplicatedStoragePropertyList = 0x9B864B8;
     inline constexpr uintptr_t RequestOrchestratorServiceBase = 0x9C14910;
     inline constexpr uintptr_t RequestOrchestratorServiceDescriptor = 0x9BF40D0;
     inline constexpr uintptr_t RequestOrchestratorServicePropertyList = 0x9BF42D8;
     inline constexpr uintptr_t ReverbSoundEffectBase = 0x9BCC630;
     inline constexpr uintptr_t ReverbSoundEffectDescriptor = 0x9BCC880;
     inline constexpr uintptr_t ReverbSoundEffectPropertyList = 0x9BCCA88;
     inline constexpr uintptr_t RigidConstraintBase = 0x9B793D0;
     inline constexpr uintptr_t RigidConstraintDescriptor = 0x9B72A00;
     inline constexpr uintptr_t RigidConstraintPropertyList = 0x9B72C08;
     inline constexpr uintptr_t RobloxPluginGuiServiceBase = 0x9C14910;
     inline constexpr uintptr_t RobloxPluginGuiServiceDescriptor = 0x9BD83B0;
     inline constexpr uintptr_t RobloxPluginGuiServicePropertyList = 0x9BD85B8;
     inline constexpr uintptr_t RobloxReplicatedStorageBase = 0x9C14910;
     inline constexpr uintptr_t RobloxReplicatedStorageDescriptor = 0x9B86060;
     inline constexpr uintptr_t RobloxReplicatedStoragePropertyList = 0x9B86268;
     inline constexpr uintptr_t RobloxSerializableInstanceBase = 0x9C14910;
     inline constexpr uintptr_t RobloxSerializableInstanceDescriptor = 0x9B99A40;
     inline constexpr uintptr_t RobloxSerializableInstancePropertyList = 0x9B99C48;
     inline constexpr uintptr_t RobloxServerStorageBase = 0x9C14910;
     inline constexpr uintptr_t RobloxServerStorageDescriptor = 0x9B85E10;
     inline constexpr uintptr_t RobloxServerStoragePropertyList = 0x9B86018;
     inline constexpr uintptr_t RocketPropulsionBase = 0x9B7A200;
     inline constexpr uintptr_t RocketPropulsionDescriptor = 0x9B72760;
     inline constexpr uintptr_t RocketPropulsionPropertyList = 0x9B72968;
     inline constexpr uintptr_t RodConstraintBase = 0x9B793D0;
     inline constexpr uintptr_t RodConstraintDescriptor = 0x9B72510;
     inline constexpr uintptr_t RodConstraintPropertyList = 0x9B72718;
     inline constexpr uintptr_t RolloutValidationBase = 0x9C14910;
     inline constexpr uintptr_t RolloutValidationDescriptor = 0x9B997F0;
     inline constexpr uintptr_t RolloutValidationPropertyList = 0x9B999F8;
     inline constexpr uintptr_t RolloutValidationServiceBase = 0x9C14910;
     inline constexpr uintptr_t RolloutValidationServiceDescriptor = 0x9B995A0;
     inline constexpr uintptr_t RolloutValidationServicePropertyList = 0x9B997A8;
     inline constexpr uintptr_t RomarkRbxAnalyticsServiceBase = 0x9C14910;
     inline constexpr uintptr_t RomarkRbxAnalyticsServiceDescriptor = 0x9BEF8F0;
     inline constexpr uintptr_t RomarkRbxAnalyticsServicePropertyList = 0x9BEFAF8;
     inline constexpr uintptr_t RomarkServiceBase = 0x9C14910;
     inline constexpr uintptr_t RomarkServiceDescriptor = 0x9BEF6A0;
     inline constexpr uintptr_t RomarkServicePropertyList = 0x9BEF8A8;
     inline constexpr uintptr_t RopeConstraintBase = 0x9B793D0;
     inline constexpr uintptr_t RopeConstraintDescriptor = 0x9B722C0;
     inline constexpr uintptr_t RopeConstraintPropertyList = 0x9B724C8;
     inline constexpr uintptr_t RotateBase = 0x9B762F0;
     inline constexpr uintptr_t RotateDescriptor = 0x9B71E20;
     inline constexpr uintptr_t RotatePBase = 0x9B77CE0;
     inline constexpr uintptr_t RotatePDescriptor = 0x9B72070;
     inline constexpr uintptr_t RotatePPropertyList = 0x9B72278;
     inline constexpr uintptr_t RotatePropertyList = 0x9B72028;
     inline constexpr uintptr_t RotateVBase = 0x9B77CE0;
     inline constexpr uintptr_t RotateVDescriptor = 0x9B71BD0;
     inline constexpr uintptr_t RotateVPropertyList = 0x9B71DD8;
     inline constexpr uintptr_t RotationCurveBase = 0x9C14910;
     inline constexpr uintptr_t RotationCurveDescriptor = 0x9B586B0;
     inline constexpr uintptr_t RotationCurvePropertyList = 0x9B588B8;
     inline constexpr uintptr_t RtMessagingServiceBase = 0x9C14910;
     inline constexpr uintptr_t RtMessagingServiceDescriptor = 0x9BD8160;
     inline constexpr uintptr_t RtMessagingServicePropertyList = 0x9BD8368;
     inline constexpr uintptr_t RunServiceBase = 0x9C14910;
     inline constexpr uintptr_t RunServiceDescriptor = 0x9B98C00;
     inline constexpr uintptr_t RunServicePropertyList = 0x9B98E08;
     inline constexpr uintptr_t RunningAverageItemDoubleBase = 0x9B93900;
     inline constexpr uintptr_t RunningAverageItemDoubleDescriptor = 0x9B99350;
     inline constexpr uintptr_t RunningAverageItemDoublePropertyList = 0x9B99558;
     inline constexpr uintptr_t RunningAverageItemIntBase = 0x9B93900;
     inline constexpr uintptr_t RunningAverageItemIntDescriptor = 0x9B99100;
     inline constexpr uintptr_t RunningAverageItemIntPropertyList = 0x9B99308;
     inline constexpr uintptr_t RunningAverageTimeIntervalItemBase = 0x9B93900;
     inline constexpr uintptr_t RunningAverageTimeIntervalItemDescriptor = 0x9B98EB0;
     inline constexpr uintptr_t RunningAverageTimeIntervalItemPropertyList = 0x9B990B8;
     inline constexpr uintptr_t RuntimeContentServiceBase = 0x9C14910;
     inline constexpr uintptr_t RuntimeContentServiceDescriptor = 0x9B989B0;
     inline constexpr uintptr_t RuntimeContentServicePropertyList = 0x9B98BB8;
     inline constexpr uintptr_t RuntimeScriptServiceBase = 0x9C14910;
     inline constexpr uintptr_t RuntimeScriptServiceDescriptor = 0x9BD7F00;
     inline constexpr uintptr_t RuntimeScriptServicePropertyList = 0x9BD8108;
     inline constexpr uintptr_t SafetyServiceBase = 0x9C14910;
     inline constexpr uintptr_t SafetyServiceDescriptor = 0x9BD7CB0;
     inline constexpr uintptr_t SafetyServicePropertyList = 0x9BD7EB8;
     inline constexpr uintptr_t SceneAnalysisServiceBase = 0x9C14910;
     inline constexpr uintptr_t SceneAnalysisServiceDescriptor = 0x9B98760;
     inline constexpr uintptr_t SceneAnalysisServicePropertyList = 0x9B98968;
     inline constexpr uintptr_t ScreenGuiBase = 0x9B684A0;
     inline constexpr uintptr_t ScreenGuiDescriptor = 0x9B67410;
     inline constexpr uintptr_t ScreenGuiPropertyList = 0x9B67618;
     inline constexpr uintptr_t ScreenshotHudBase = 0x9C14910;
     inline constexpr uintptr_t ScreenshotHudDescriptor = 0x9B98060;
     inline constexpr uintptr_t ScreenshotHudPropertyList = 0x9B98268;
     inline constexpr uintptr_t ScriptBase = 0x9BE2780;
     inline constexpr uintptr_t ScriptBuilderBase = 0x9C14910;
     inline constexpr uintptr_t ScriptBuilderDescriptor = 0x9BF67E0;
     inline constexpr uintptr_t ScriptBuilderPropertyList = 0x9BF69E8;
     inline constexpr uintptr_t ScriptContextBase = 0x9C14910;
     inline constexpr uintptr_t ScriptContextDescriptor = 0x9BD7A60;
     inline constexpr uintptr_t ScriptContextPropertyList = 0x9BD7C68;
     inline constexpr uintptr_t ScriptDebuggerBase = 0x9C14910;
     inline constexpr uintptr_t ScriptDebuggerDescriptor = 0x9BD77C0;
     inline constexpr uintptr_t ScriptDebuggerPropertyList = 0x9BD79C8;
     inline constexpr uintptr_t ScriptDebuggerServiceBase = 0x9C14910;
     inline constexpr uintptr_t ScriptDebuggerServiceDescriptor = 0x9BD7570;
     inline constexpr uintptr_t ScriptDebuggerServicePropertyList = 0x9BD7778;
     inline constexpr uintptr_t ScriptDescriptor = 0x9BD70D0;
     inline constexpr uintptr_t ScriptProfilerServiceBase = 0x9C14910;
     inline constexpr uintptr_t ScriptProfilerServiceDescriptor = 0x9BD7320;
     inline constexpr uintptr_t ScriptProfilerServicePropertyList = 0x9BD7528;
     inline constexpr uintptr_t ScriptPropertyList = 0x9BD72D8;
     inline constexpr uintptr_t ScriptRegistrationServiceBase = 0x9C14910;
     inline constexpr uintptr_t ScriptRegistrationServiceDescriptor = 0x9BD6E80;
     inline constexpr uintptr_t ScriptRegistrationServicePropertyList = 0x9BD7088;
     inline constexpr uintptr_t ScriptRuntimeBase = 0x9C14910;
     inline constexpr uintptr_t ScriptRuntimeDescriptor = 0x9BD6C20;
     inline constexpr uintptr_t ScriptRuntimePropertyList = 0x9BD6E28;
     inline constexpr uintptr_t ScriptServiceBase = 0x9C14910;
     inline constexpr uintptr_t ScriptServiceDescriptor = 0x9BD69C0;
     inline constexpr uintptr_t ScriptServicePropertyList = 0x9BD6BC8;
     inline constexpr uintptr_t ScrollingFrameBase = 0x9B69130;
     inline constexpr uintptr_t ScrollingFrameDescriptor = 0x9B671C0;
     inline constexpr uintptr_t ScrollingFramePropertyList = 0x9B673C8;
     inline constexpr uintptr_t SeatBase = 0x9B73EF0;
     inline constexpr uintptr_t SeatDescriptor = 0x9B71930;
     inline constexpr uintptr_t SeatPropertyList = 0x9B71B38;
     inline constexpr uintptr_t SelectionBase = 0x9C14910;
     inline constexpr uintptr_t SelectionBoxBase = 0x9BA2A60;
     inline constexpr uintptr_t SelectionBoxDescriptor = 0x9B97E10;
     inline constexpr uintptr_t SelectionBoxPropertyList = 0x9B98018;
     inline constexpr uintptr_t SelectionDescriptor = 0x9B973D0;
     inline constexpr uintptr_t SelectionLassoBase = 0x9B69D60;
     inline constexpr uintptr_t SelectionLassoDescriptor = 0x9B97B70;
     inline constexpr uintptr_t SelectionLassoPropertyList = 0x9B97D78;
     inline constexpr uintptr_t SelectionPartLassoBase = 0x9B97B70;
     inline constexpr uintptr_t SelectionPartLassoDescriptor = 0x9B978D0;
     inline constexpr uintptr_t SelectionPartLassoPropertyList = 0x9B97AD8;
     inline constexpr uintptr_t SelectionPointLassoBase = 0x9B97B70;
     inline constexpr uintptr_t SelectionPointLassoDescriptor = 0x9B97680;
     inline constexpr uintptr_t SelectionPointLassoPropertyList = 0x9B97888;
     inline constexpr uintptr_t SelectionPropertyList = 0x9B975D8;
     inline constexpr uintptr_t SelectionSphereBase = 0x9B9B170;
     inline constexpr uintptr_t SelectionSphereDescriptor = 0x9B97180;
     inline constexpr uintptr_t SelectionSpherePropertyList = 0x9B97388;
     inline constexpr uintptr_t SelfViewConfigurationBase = 0x9BAF660;
     inline constexpr uintptr_t SelfViewConfigurationDescriptor = 0x9B96F30;
     inline constexpr uintptr_t SelfViewConfigurationPropertyList = 0x9B97138;
     inline constexpr uintptr_t SensorBaseBase = 0x9C14910;
     inline constexpr uintptr_t SensorBaseDescriptor = 0x9B716E0;
     inline constexpr uintptr_t SensorBasePropertyList = 0x9B718E8;
     inline constexpr uintptr_t SerializationServiceBase = 0x9C14910;
     inline constexpr uintptr_t SerializationServiceDescriptor = 0x9B96CE0;
     inline constexpr uintptr_t SerializationServicePropertyList = 0x9B96EE8;
     inline constexpr uintptr_t ServerReplicatorBase = 0x9C6D730;
     inline constexpr uintptr_t ServerReplicatorDescriptor = 0x9C6E090;
     inline constexpr uintptr_t ServerReplicatorPropertyList = 0x9C6E298;
     inline constexpr uintptr_t ServerScriptServiceBase = 0x9C14910;
     inline constexpr uintptr_t ServerScriptServiceDescriptor = 0x9B96A90;
     inline constexpr uintptr_t ServerScriptServicePropertyList = 0x9B96C98;
     inline constexpr uintptr_t ServerStorageBase = 0x9C14910;
     inline constexpr uintptr_t ServerStorageDescriptor = 0x9B85BC0;
     inline constexpr uintptr_t ServerStoragePropertyList = 0x9B85DC8;
     inline constexpr uintptr_t ServiceProviderBase = 0x9C14910;
     inline constexpr uintptr_t ServiceProviderDescriptor = 0x9C14CC0;
     inline constexpr uintptr_t ServiceProviderPropertyList = 0x9C14EC8;
     inline constexpr uintptr_t SessionCheckServiceBase = 0x9C14910;
     inline constexpr uintptr_t SessionCheckServiceDescriptor = 0x9B96840;
     inline constexpr uintptr_t SessionCheckServicePropertyList = 0x9B96A48;
     inline constexpr uintptr_t SessionServiceBase = 0x9C14910;
     inline constexpr uintptr_t SessionServiceDescriptor = 0x9B7C210;
     inline constexpr uintptr_t SessionServicePropertyList = 0x9B7C418;
     inline constexpr uintptr_t SharedTableRegistryBase = 0x9C14910;
     inline constexpr uintptr_t SharedTableRegistryDescriptor = 0x9BD6750;
     inline constexpr uintptr_t SharedTableRegistryPropertyList = 0x9BD6958;
     inline constexpr uintptr_t ShirtBase = 0x9BE05D0;
     inline constexpr uintptr_t ShirtDescriptor = 0x9BD62B0;
     inline constexpr uintptr_t ShirtGraphicBase = 0x9BE1260;
     inline constexpr uintptr_t ShirtGraphicDescriptor = 0x9BD6500;
     inline constexpr uintptr_t ShirtGraphicPropertyList = 0x9BD6708;
     inline constexpr uintptr_t ShirtPropertyList = 0x9BD64B8;
     inline constexpr uintptr_t SkateboardControllerBase = 0x9BAC990;
     inline constexpr uintptr_t SkateboardControllerDescriptor = 0x9B965F0;
     inline constexpr uintptr_t SkateboardControllerPropertyList = 0x9B967F8;
     inline constexpr uintptr_t SkateboardPlatformBase = 0x9B73EF0;
     inline constexpr uintptr_t SkateboardPlatformDescriptor = 0x9B713F0;
     inline constexpr uintptr_t SkateboardPlatformPropertyList = 0x9B715F8;
     inline constexpr uintptr_t SkinBase = 0x9BE1260;
     inline constexpr uintptr_t SkinDescriptor = 0x9BD6060;
     inline constexpr uintptr_t SkinPropertyList = 0x9BD6268;
     inline constexpr uintptr_t SkyBase = 0x9C14910;
     inline constexpr uintptr_t SkyDescriptor = 0x9B963A0;
     inline constexpr uintptr_t SkyPropertyList = 0x9B965A8;
     inline constexpr uintptr_t SlidingBallConstraintBase = 0x9B793D0;
     inline constexpr uintptr_t SlidingBallConstraintDescriptor = 0x9B71190;
     inline constexpr uintptr_t SlidingBallConstraintPropertyList = 0x9B71398;
     inline constexpr uintptr_t SlimAnimationDataEntityBase = 0x9C14910;
     inline constexpr uintptr_t SlimAnimationDataEntityDescriptor = 0x9B96100;
     inline constexpr uintptr_t SlimAnimationDataEntityPropertyList = 0x9B96308;
     inline constexpr uintptr_t SlimAnimationReplicationServiceBase = 0x9C14910;
     inline constexpr uintptr_t SlimAnimationReplicationServiceDescriptor = 0x9B95EB0;
     inline constexpr uintptr_t SlimAnimationReplicationServicePropertyList = 0x9B960B8;
     inline constexpr uintptr_t SlimContentProviderBase = 0x9BF1040;
     inline constexpr uintptr_t SlimContentProviderDescriptor = 0x9BEF450;
     inline constexpr uintptr_t SlimContentProviderPropertyList = 0x9BEF658;
     inline constexpr uintptr_t SlimDebugSettingsBase = 0x9C14910;
     inline constexpr uintptr_t SlimDebugSettingsDescriptor = 0x9B95C60;
     inline constexpr uintptr_t SlimDebugSettingsPropertyList = 0x9B95E68;
     inline constexpr uintptr_t SlimReplicationServiceBase = 0x9C14910;
     inline constexpr uintptr_t SlimReplicationServiceDescriptor = 0x9B95A10;
     inline constexpr uintptr_t SlimReplicationServicePropertyList = 0x9B95C18;
     inline constexpr uintptr_t SlimServiceBase = 0x9C14910;
     inline constexpr uintptr_t SlimServiceDescriptor = 0x9B957C0;
     inline constexpr uintptr_t SlimServicePropertyList = 0x9B959C8;
     inline constexpr uintptr_t SmokeBase = 0x9C14910;
     inline constexpr uintptr_t SmokeDescriptor = 0x9B95570;
     inline constexpr uintptr_t SmokePropertyList = 0x9B95778;
     inline constexpr uintptr_t SmoothVoxelsUpgraderServiceBase = 0x9C14910;
     inline constexpr uintptr_t SmoothVoxelsUpgraderServiceDescriptor = 0x9B95320;
     inline constexpr uintptr_t SmoothVoxelsUpgraderServicePropertyList = 0x9B95528;
     inline constexpr uintptr_t SnapBase = 0x9B762F0;
     inline constexpr uintptr_t SnapDescriptor = 0x9B70F40;
     inline constexpr uintptr_t SnapPropertyList = 0x9B71148;
     inline constexpr uintptr_t SocialServiceBase = 0x9C14910;
     inline constexpr uintptr_t SocialServiceDescriptor = 0x9B950D0;
     inline constexpr uintptr_t SocialServicePropertyList = 0x9B952D8;
     inline constexpr uintptr_t SolidModelContentProviderBase = 0x9BF1040;
     inline constexpr uintptr_t SolidModelContentProviderDescriptor = 0x9B94E70;
     inline constexpr uintptr_t SolidModelContentProviderPropertyList = 0x9B95078;
     inline constexpr uintptr_t SoundBase = 0x9C14910;
     inline constexpr uintptr_t SoundDescriptor = 0x9BCC130;
     inline constexpr uintptr_t SoundEffectBase = 0x9C14910;
     inline constexpr uintptr_t SoundEffectDescriptor = 0x9BCC630;
     inline constexpr uintptr_t SoundEffectPropertyList = 0x9BCC838;
     inline constexpr uintptr_t SoundGroupBase = 0x9C14910;
     inline constexpr uintptr_t SoundGroupDescriptor = 0x9BCC3E0;
     inline constexpr uintptr_t SoundGroupPropertyList = 0x9BCC5E8;
     inline constexpr uintptr_t SoundPropertyList = 0x9BCC338;
     inline constexpr uintptr_t SoundServiceBase = 0x9C14910;
     inline constexpr uintptr_t SoundServiceDescriptor = 0x9B94BB0;
     inline constexpr uintptr_t SoundServicePropertyList = 0x9B94DB8;
     inline constexpr uintptr_t SoundShimServiceBase = 0x9C14910;
     inline constexpr uintptr_t SoundShimServiceDescriptor = 0x9BCBEE0;
     inline constexpr uintptr_t SoundShimServicePropertyList = 0x9BCC0E8;
     inline constexpr uintptr_t SparklesBase = 0x9C14910;
     inline constexpr uintptr_t SparklesDescriptor = 0x9B94960;
     inline constexpr uintptr_t SparklesPropertyList = 0x9B94B68;
     inline constexpr uintptr_t SpawnLocationBase = 0x9B73EF0;
     inline constexpr uintptr_t SpawnLocationDescriptor = 0x9B70CF0;
     inline constexpr uintptr_t SpawnLocationPropertyList = 0x9B70EF8;
     inline constexpr uintptr_t SpawnerServiceBase = 0x9C14910;
     inline constexpr uintptr_t SpawnerServiceDescriptor = 0x9B94700;
     inline constexpr uintptr_t SpawnerServicePropertyList = 0x9B94908;
     inline constexpr uintptr_t SpecialMeshBase = 0x9B7FC30;
     inline constexpr uintptr_t SpecialMeshDescriptor = 0x9B7EE50;
     inline constexpr uintptr_t SpecialMeshPropertyList = 0x9B7F058;
     inline constexpr uintptr_t SphereHandleAdornmentBase = 0x9BA5DF0;
     inline constexpr uintptr_t SphereHandleAdornmentDescriptor = 0x9B944B0;
     inline constexpr uintptr_t SphereHandleAdornmentPropertyList = 0x9B946B8;
     inline constexpr uintptr_t SpotLightBase = 0x9BA14F0;
     inline constexpr uintptr_t SpotLightDescriptor = 0x9B94260;
     inline constexpr uintptr_t SpotLightPropertyList = 0x9B94468;
     inline constexpr uintptr_t SpringConstraintBase = 0x9B793D0;
     inline constexpr uintptr_t SpringConstraintDescriptor = 0x9B70AA0;
     inline constexpr uintptr_t SpringConstraintPropertyList = 0x9B70CA8;
     inline constexpr uintptr_t StandalonePluginScriptsBase = 0x9C14910;
     inline constexpr uintptr_t StandalonePluginScriptsDescriptor = 0x9BD5E10;
     inline constexpr uintptr_t StandalonePluginScriptsPropertyList = 0x9BD6018;
     inline constexpr uintptr_t StandardPagesBase = 0x9BEFD90;
     inline constexpr uintptr_t StandardPagesDescriptor = 0x9BEF200;
     inline constexpr uintptr_t StandardPagesPropertyList = 0x9BEF408;
     inline constexpr uintptr_t StandardQueueBase = 0x9C14910;
     inline constexpr uintptr_t StandardQueueDescriptor = 0x9B94010;
     inline constexpr uintptr_t StandardQueuePropertyList = 0x9B94218;
     inline constexpr uintptr_t StarterCharacterScriptsBase = 0x9B82D50;
     inline constexpr uintptr_t StarterCharacterScriptsDescriptor = 0x9B8ABA0;
     inline constexpr uintptr_t StarterCharacterScriptsPropertyList = 0x9B8ADA8;
     inline constexpr uintptr_t StarterGearBase = 0x9C14910;
     inline constexpr uintptr_t StarterGearDescriptor = 0x9B93DC0;
     inline constexpr uintptr_t StarterGearPropertyList = 0x9B93FC8;
     inline constexpr uintptr_t StarterGuiBase = 0x9B6AED0;
     inline constexpr uintptr_t StarterGuiDescriptor = 0x9B66F10;
     inline constexpr uintptr_t StarterGuiPropertyList = 0x9B67118;
     inline constexpr uintptr_t StarterPackBase = 0x9C14910;
     inline constexpr uintptr_t StarterPackDescriptor = 0x9B93B60;
     inline constexpr uintptr_t StarterPackPropertyList = 0x9B93D68;
     inline constexpr uintptr_t StarterPlayerBase = 0x9C14910;
     inline constexpr uintptr_t StarterPlayerDescriptor = 0x9B84890;
     inline constexpr uintptr_t StarterPlayerPropertyList = 0x9B84A98;
     inline constexpr uintptr_t StarterPlayerScriptsBase = 0x9C14910;
     inline constexpr uintptr_t StarterPlayerScriptsDescriptor = 0x9B82D50;
     inline constexpr uintptr_t StarterPlayerScriptsPropertyList = 0x9B82F58;
     inline constexpr uintptr_t StartupMessageServiceBase = 0x9C14910;
     inline constexpr uintptr_t StartupMessageServiceDescriptor = 0x9CD7130;
     inline constexpr uintptr_t StartupMessageServicePropertyList = 0x9CD7338;
     inline constexpr uintptr_t StateMachineDefinitionBase = 0x9C14910;
     inline constexpr uintptr_t StateMachineDefinitionDescriptor = 0x9B58210;
     inline constexpr uintptr_t StateMachineDefinitionPropertyList = 0x9B58418;
     inline constexpr uintptr_t StateMachineTransitionDefinitionBase = 0x9C14910;
     inline constexpr uintptr_t StateMachineTransitionDefinitionDescriptor = 0x9B57F70;
     inline constexpr uintptr_t StateMachineTransitionDefinitionPropertyList = 0x9B58178;
     inline constexpr uintptr_t StatsBase = 0x9C14910;
     inline constexpr uintptr_t StatsDescriptor = 0x9B936A0;
     inline constexpr uintptr_t StatsItemBase = 0x9C14910;
     inline constexpr uintptr_t StatsItemDescriptor = 0x9B93900;
     inline constexpr uintptr_t StatsItemPropertyList = 0x9B93B08;
     inline constexpr uintptr_t StatsPropertyList = 0x9B938A8;
     inline constexpr uintptr_t StatusBase = 0x9B74F70;
     inline constexpr uintptr_t StatusDescriptor = 0x9BD5BC0;
     inline constexpr uintptr_t StatusPropertyList = 0x9BD5DC8;
     inline constexpr uintptr_t StopWatchReporterBase = 0x9C14910;
     inline constexpr uintptr_t StopWatchReporterDescriptor = 0x9CD6730;
     inline constexpr uintptr_t StopWatchReporterPropertyList = 0x9CD6938;
     inline constexpr uintptr_t StringValueBase = 0x9B8D880;
     inline constexpr uintptr_t StringValueDescriptor = 0x9BC8940;
     inline constexpr uintptr_t StringValuePropertyList = 0x9BC8B48;
     inline constexpr uintptr_t StudioDataBase = 0x9C14910;
     inline constexpr uintptr_t StudioDataDescriptor = 0x9B93450;
     inline constexpr uintptr_t StudioDataPropertyList = 0x9B93658;
     inline constexpr uintptr_t StyleBaseBase = 0x9C14910;
     inline constexpr uintptr_t StyleBaseDescriptor = 0x9BF8720;
     inline constexpr uintptr_t StyleBasePropertyList = 0x9BF8928;
     inline constexpr uintptr_t StyleDeriveBase = 0x9C14910;
     inline constexpr uintptr_t StyleDeriveDescriptor = 0x9BF8480;
     inline constexpr uintptr_t StyleDerivePropertyList = 0x9BF8688;
     inline constexpr uintptr_t StyleLinkBase = 0x9C14910;
     inline constexpr uintptr_t StyleLinkDescriptor = 0x9BF81E0;
     inline constexpr uintptr_t StyleLinkPropertyList = 0x9BF83E8;
     inline constexpr uintptr_t StyleQueryBase = 0x9C14910;
     inline constexpr uintptr_t StyleQueryDescriptor = 0x9B66CC0;
     inline constexpr uintptr_t StyleQueryPropertyList = 0x9B66EC8;
     inline constexpr uintptr_t StyleRuleBase = 0x9BF8720;
     inline constexpr uintptr_t StyleRuleDescriptor = 0x9BF7F90;
     inline constexpr uintptr_t StyleRulePropertyList = 0x9BF8198;
     inline constexpr uintptr_t StyleSheetBase = 0x9BF8720;
     inline constexpr uintptr_t StyleSheetDescriptor = 0x9BF7D40;
     inline constexpr uintptr_t StyleSheetPropertyList = 0x9BF7F48;
     inline constexpr uintptr_t StylingServiceBase = 0x9C14910;
     inline constexpr uintptr_t StylingServiceDescriptor = 0x9BF7AD0;
     inline constexpr uintptr_t StylingServicePropertyList = 0x9BF7CD8;
     inline constexpr uintptr_t SunRaysEffectBase = 0x9B7DBD0;
     inline constexpr uintptr_t SunRaysEffectDescriptor = 0x9B7D980;
     inline constexpr uintptr_t SunRaysEffectPropertyList = 0x9B7DB88;
     inline constexpr uintptr_t SurfaceAppearanceBase = 0x9C14910;
     inline constexpr uintptr_t SurfaceAppearanceDescriptor = 0x9B93200;
     inline constexpr uintptr_t SurfaceAppearancePropertyList = 0x9B93408;
     inline constexpr uintptr_t SurfaceGuiBase = 0x9B66A20;
     inline constexpr uintptr_t SurfaceGuiBaseBase = 0x9B684A0;
     inline constexpr uintptr_t SurfaceGuiBaseDescriptor = 0x9B66A20;
     inline constexpr uintptr_t SurfaceGuiBasePropertyList = 0x9B66C28;
     inline constexpr uintptr_t SurfaceGuiDescriptor = 0x9B667D0;
     inline constexpr uintptr_t SurfaceGuiPropertyList = 0x9B669D8;
     inline constexpr uintptr_t SurfaceLightBase = 0x9BA14F0;
     inline constexpr uintptr_t SurfaceLightDescriptor = 0x9B92FB0;
     inline constexpr uintptr_t SurfaceLightPropertyList = 0x9B931B8;
     inline constexpr uintptr_t SurfaceSelectionBase = 0x9B9D780;
     inline constexpr uintptr_t SurfaceSelectionDescriptor = 0x9B92D60;
     inline constexpr uintptr_t SurfaceSelectionPropertyList = 0x9B92F68;
     inline constexpr uintptr_t SwimControllerBase = 0x9B79180;
     inline constexpr uintptr_t SwimControllerDescriptor = 0x9B70850;
     inline constexpr uintptr_t SwimControllerPropertyList = 0x9B70A58;
     inline constexpr uintptr_t SystemThemeServiceBase = 0x9C14910;
     inline constexpr uintptr_t SystemThemeServiceDescriptor = 0x9BD5970;
     inline constexpr uintptr_t SystemThemeServicePropertyList = 0x9BD5B78;
     inline constexpr uintptr_t TaskSchedulerBase = 0x9C14910;
     inline constexpr uintptr_t TaskSchedulerDescriptor = 0x9B92B00;
     inline constexpr uintptr_t TaskSchedulerPropertyList = 0x9B92D08;
     inline constexpr uintptr_t TeamBase = 0x9C14910;
     inline constexpr uintptr_t TeamCreateDataBase = 0x9C14910;
     inline constexpr uintptr_t TeamCreateDataDescriptor = 0x9B928B0;
     inline constexpr uintptr_t TeamCreateDataPropertyList = 0x9B92AB8;
     inline constexpr uintptr_t TeamDescriptor = 0x9B92660;
     inline constexpr uintptr_t TeamPropertyList = 0x9B92868;
     inline constexpr uintptr_t TeamsBase = 0x9C14910;
     inline constexpr uintptr_t TeamsDescriptor = 0x9B92410;
     inline constexpr uintptr_t TeamsPropertyList = 0x9B92618;
     inline constexpr uintptr_t TelemetryServiceBase = 0x9C14910;
     inline constexpr uintptr_t TelemetryServiceDescriptor = 0x9CB15E0;
     inline constexpr uintptr_t TelemetryServicePropertyList = 0x9CB17E8;
     inline constexpr uintptr_t TeleportAsyncResultBase = 0x9C14910;
     inline constexpr uintptr_t TeleportAsyncResultDescriptor = 0x9B921B0;
     inline constexpr uintptr_t TeleportAsyncResultPropertyList = 0x9B923B8;
     inline constexpr uintptr_t TeleportOptionsBase = 0x9C14910;
     inline constexpr uintptr_t TeleportOptionsDescriptor = 0x9B91F60;
     inline constexpr uintptr_t TeleportOptionsPropertyList = 0x9B92168;
     inline constexpr uintptr_t TeleportServiceBase = 0x9C14910;
     inline constexpr uintptr_t TeleportServiceDescriptor = 0x9B91D00;
     inline constexpr uintptr_t TeleportServicePropertyList = 0x9B91F08;
     inline constexpr uintptr_t TemporaryCageMeshProviderBase = 0x9C14910;
     inline constexpr uintptr_t TemporaryCageMeshProviderDescriptor = 0x9BD5710;
     inline constexpr uintptr_t TemporaryCageMeshProviderPropertyList = 0x9BD5918;
     inline constexpr uintptr_t TerrainBase = 0x9B7AB40;
     inline constexpr uintptr_t TerrainDescriptor = 0x9B8A260;
     inline constexpr uintptr_t TerrainDetailBase = 0x9C14910;
     inline constexpr uintptr_t TerrainDetailDescriptor = 0x9B8A950;
     inline constexpr uintptr_t TerrainDetailPropertyList = 0x9B8AB58;
     inline constexpr uintptr_t TerrainPropertyList = 0x9B8A468;
     inline constexpr uintptr_t TerrainRegionBase = 0x9C14910;
     inline constexpr uintptr_t TerrainRegionDescriptor = 0x9B89DC0;
     inline constexpr uintptr_t TerrainRegionPropertyList = 0x9B89FC8;
     inline constexpr uintptr_t TestCoordinatorServiceBase = 0x9C14910;
     inline constexpr uintptr_t TestCoordinatorServiceDescriptor = 0x9B91860;
     inline constexpr uintptr_t TestCoordinatorServicePropertyList = 0x9B91A68;
     inline constexpr uintptr_t TestServiceBase = 0x9C14910;
     inline constexpr uintptr_t TestServiceDescriptor = 0x9B907D0;
     inline constexpr uintptr_t TestServicePropertyList = 0x9B909D8;
     inline constexpr uintptr_t TextBoxBase = 0x9B69130;
     inline constexpr uintptr_t TextBoxDescriptor = 0x9B66580;
     inline constexpr uintptr_t TextBoxPropertyList = 0x9B66788;
     inline constexpr uintptr_t TextBoxServiceBase = 0x9C14910;
     inline constexpr uintptr_t TextBoxServiceDescriptor = 0x9B90330;
     inline constexpr uintptr_t TextBoxServicePropertyList = 0x9B90538;
     inline constexpr uintptr_t TextButtonBase = 0x9B69870;
     inline constexpr uintptr_t TextButtonDescriptor = 0x9B66330;
     inline constexpr uintptr_t TextButtonPropertyList = 0x9B66538;
     inline constexpr uintptr_t TextChannelBase = 0x9C14910;
     inline constexpr uintptr_t TextChannelDescriptor = 0x9BD5470;
     inline constexpr uintptr_t TextChannelPropertyList = 0x9BD5678;
     inline constexpr uintptr_t TextChannelWindowBase = 0x9B69130;
     inline constexpr uintptr_t TextChannelWindowDescriptor = 0x9BD51D0;
     inline constexpr uintptr_t TextChannelWindowPropertyList = 0x9BD53D8;
     inline constexpr uintptr_t TextChatCommandBase = 0x9C14910;
     inline constexpr uintptr_t TextChatCommandDescriptor = 0x9BD4F80;
     inline constexpr uintptr_t TextChatCommandPropertyList = 0x9BD5188;
     inline constexpr uintptr_t TextChatConfigurationsBase = 0x9C14910;
     inline constexpr uintptr_t TextChatConfigurationsDescriptor = 0x9BD4D30;
     inline constexpr uintptr_t TextChatConfigurationsPropertyList = 0x9BD4F38;
     inline constexpr uintptr_t TextChatMessageBase = 0x9C14910;
     inline constexpr uintptr_t TextChatMessageDescriptor = 0x9BD49A0;
     inline constexpr uintptr_t TextChatMessagePropertiesBase = 0x9C14910;
     inline constexpr uintptr_t TextChatMessagePropertiesDescriptor = 0x9BD4750;
     inline constexpr uintptr_t TextChatMessagePropertiesPropertyList = 0x9BD4958;
     inline constexpr uintptr_t TextChatMessagePropertyList = 0x9BD4BA8;
     inline constexpr uintptr_t TextChatServiceBase = 0x9C14910;
     inline constexpr uintptr_t TextChatServiceDescriptor = 0x9BD4500;
     inline constexpr uintptr_t TextChatServicePropertyList = 0x9BD4708;
     inline constexpr uintptr_t TextDocumentBase = 0x9C14910;
     inline constexpr uintptr_t TextDocumentDescriptor = 0x9B900E0;
     inline constexpr uintptr_t TextDocumentPropertyList = 0x9B902E8;
     inline constexpr uintptr_t TextFilterResultBase = 0x9C14910;
     inline constexpr uintptr_t TextFilterResultDescriptor = 0x9B660E0;
     inline constexpr uintptr_t TextFilterResultPropertyList = 0x9B662E8;
     inline constexpr uintptr_t TextFilterTranslatedResultBase = 0x9C14910;
     inline constexpr uintptr_t TextFilterTranslatedResultDescriptor = 0x9B65E40;
     inline constexpr uintptr_t TextFilterTranslatedResultPropertyList = 0x9B66048;
     inline constexpr uintptr_t TextGeneratorBase = 0x9C14910;
     inline constexpr uintptr_t TextGeneratorDescriptor = 0x9B8FE90;
     inline constexpr uintptr_t TextGeneratorPropertyList = 0x9B90098;
     inline constexpr uintptr_t TextLabelBase = 0x9B69620;
     inline constexpr uintptr_t TextLabelDescriptor = 0x9B65BF0;
     inline constexpr uintptr_t TextLabelPropertyList = 0x9B65DF8;
     inline constexpr uintptr_t TextServiceBase = 0x9C14910;
     inline constexpr uintptr_t TextServiceDescriptor = 0x9B65950;
     inline constexpr uintptr_t TextServicePropertyList = 0x9B65B58;
     inline constexpr uintptr_t TextSourceBase = 0x9C14910;
     inline constexpr uintptr_t TextSourceDescriptor = 0x9BD42B0;
     inline constexpr uintptr_t TextSourcePropertyList = 0x9BD44B8;
     inline constexpr uintptr_t TextureBase = 0x9BAABA0;
     inline constexpr uintptr_t TextureDescriptor = 0x9B8FC40;
     inline constexpr uintptr_t TexturePropertyList = 0x9B8FE48;
     inline constexpr uintptr_t ThirdPartyUserServiceBase = 0x9C14910;
     inline constexpr uintptr_t ThirdPartyUserServiceDescriptor = 0x9B8F9E0;
     inline constexpr uintptr_t ThirdPartyUserServicePropertyList = 0x9B8FBE8;
     inline constexpr uintptr_t TimerServiceBase = 0x9C14910;
     inline constexpr uintptr_t TimerServiceDescriptor = 0x9B8F790;
     inline constexpr uintptr_t TimerServicePropertyList = 0x9B8F998;
     inline constexpr uintptr_t ToolBase = 0x9BAFFB0;
     inline constexpr uintptr_t ToolDescriptor = 0x9B8F520;
     inline constexpr uintptr_t ToolPropertyList = 0x9B8F728;
     inline constexpr uintptr_t TorqueBase = 0x9B793D0;
     inline constexpr uintptr_t TorqueDescriptor = 0x9B70600;
     inline constexpr uintptr_t TorquePropertyList = 0x9B70808;
     inline constexpr uintptr_t TorsionSpringConstraintBase = 0x9B793D0;
     inline constexpr uintptr_t TorsionSpringConstraintDescriptor = 0x9B703B0;
     inline constexpr uintptr_t TorsionSpringConstraintPropertyList = 0x9B705B8;
     inline constexpr uintptr_t TotalCountTimeIntervalItemBase = 0x9B93900;
     inline constexpr uintptr_t TotalCountTimeIntervalItemDescriptor = 0x9B8F2D0;
     inline constexpr uintptr_t TotalCountTimeIntervalItemPropertyList = 0x9B8F4D8;
     inline constexpr uintptr_t TouchInputServiceBase = 0x9C14910;
     inline constexpr uintptr_t TouchInputServiceDescriptor = 0x9B80EF0;
     inline constexpr uintptr_t TouchInputServicePropertyList = 0x9B810F8;
     inline constexpr uintptr_t TouchTransmitterBase = 0x9C14910;
     inline constexpr uintptr_t TouchTransmitterDescriptor = 0x9B8F080;
     inline constexpr uintptr_t TouchTransmitterPropertyList = 0x9B8F288;
     inline constexpr uintptr_t TraceRouteServiceBase = 0x9C14910;
     inline constexpr uintptr_t TraceRouteServiceDescriptor = 0x9C6E9D0;
     inline constexpr uintptr_t TraceRouteServicePropertyList = 0x9C6EBD8;
     inline constexpr uintptr_t TracerServiceBase = 0x9C14910;
     inline constexpr uintptr_t TracerServiceDescriptor = 0x9CD7380;
     inline constexpr uintptr_t TracerServicePropertyList = 0x9CD7588;
     inline constexpr uintptr_t TrackerLodControllerBase = 0x9C14910;
     inline constexpr uintptr_t TrackerLodControllerDescriptor = 0x9BD4050;
     inline constexpr uintptr_t TrackerLodControllerPropertyList = 0x9BD4258;
     inline constexpr uintptr_t TrackerStreamAnimationBase = 0x9C14910;
     inline constexpr uintptr_t TrackerStreamAnimationDescriptor = 0x9B57D20;
     inline constexpr uintptr_t TrackerStreamAnimationPropertyList = 0x9B57F28;
     inline constexpr uintptr_t TrailBase = 0x9C14910;
     inline constexpr uintptr_t TrailDescriptor = 0x9B829E0;
     inline constexpr uintptr_t TrailPropertyList = 0x9B82BE8;
     inline constexpr uintptr_t TranslatorBase = 0x9C14910;
     inline constexpr uintptr_t TranslatorDescriptor = 0x9BF2970;
     inline constexpr uintptr_t TranslatorPropertyList = 0x9BF2B78;
     inline constexpr uintptr_t TremoloSoundEffectBase = 0x9BCC630;
     inline constexpr uintptr_t TremoloSoundEffectDescriptor = 0x9BCBC90;
     inline constexpr uintptr_t TremoloSoundEffectPropertyList = 0x9BCBE98;
     inline constexpr uintptr_t TriangleMeshPartBase = 0x9B7AB40;
     inline constexpr uintptr_t TriangleMeshPartDescriptor = 0x9B70160;
     inline constexpr uintptr_t TriangleMeshPartPropertyList = 0x9B70368;
     inline constexpr uintptr_t TrussPartBase = 0x9B7AB40;
     inline constexpr uintptr_t TrussPartDescriptor = 0x9B6FF10;
     inline constexpr uintptr_t TrussPartPropertyList = 0x9B70118;
     inline constexpr uintptr_t TweenBase = 0x9B8EE30;
     inline constexpr uintptr_t TweenBaseBase = 0x9C14910;
     inline constexpr uintptr_t TweenBaseDescriptor = 0x9B8EE30;
     inline constexpr uintptr_t TweenBasePropertyList = 0x9B8F038;
     inline constexpr uintptr_t TweenDescriptor = 0x9B8EB90;
     inline constexpr uintptr_t TweenPropertyList = 0x9B8ED98;
     inline constexpr uintptr_t TweenServiceBase = 0x9C14910;
     inline constexpr uintptr_t TweenServiceDescriptor = 0x9B8E910;
     inline constexpr uintptr_t TweenServicePropertyList = 0x9B8EB18;
     inline constexpr uintptr_t UGCAvatarServiceBase = 0x9C14910;
     inline constexpr uintptr_t UGCAvatarServiceDescriptor = 0x9B8E6C0;
     inline constexpr uintptr_t UGCAvatarServicePropertyList = 0x9B8E8C8;
     inline constexpr uintptr_t UGCValidationServiceBase = 0x9C14910;
     inline constexpr uintptr_t UGCValidationServiceDescriptor = 0x9B8E430;
     inline constexpr uintptr_t UGCValidationServicePropertyList = 0x9B8E638;
     inline constexpr uintptr_t UIAspectRatioConstraintBase = 0x9B64D90;
     inline constexpr uintptr_t UIAspectRatioConstraintDescriptor = 0x9B65700;
     inline constexpr uintptr_t UIAspectRatioConstraintPropertyList = 0x9B65908;
     inline constexpr uintptr_t UIBaseBase = 0x9C14910;
     inline constexpr uintptr_t UIBaseDescriptor = 0x9B654A0;
     inline constexpr uintptr_t UIBasePropertyList = 0x9B656A8;
     inline constexpr uintptr_t UIBlurBase = 0x9B64FF0;
     inline constexpr uintptr_t UIBlurDescriptor = 0x9B65250;
     inline constexpr uintptr_t UIBlurPropertyList = 0x9B65458;
     inline constexpr uintptr_t UIComponentBase = 0x9B654A0;
     inline constexpr uintptr_t UIComponentDescriptor = 0x9B64FF0;
     inline constexpr uintptr_t UIComponentPropertyList = 0x9B651F8;
     inline constexpr uintptr_t UIConstraintBase = 0x9B64FF0;
     inline constexpr uintptr_t UIConstraintDescriptor = 0x9B64D90;
     inline constexpr uintptr_t UIConstraintPropertyList = 0x9B64F98;
     inline constexpr uintptr_t UICornerBase = 0x9B64FF0;
     inline constexpr uintptr_t UICornerDescriptor = 0x9B64B40;
     inline constexpr uintptr_t UICornerPropertyList = 0x9B64D48;
     inline constexpr uintptr_t UIDragDetectorBase = 0x9B64FF0;
     inline constexpr uintptr_t UIDragDetectorDescriptor = 0x9B64850;
     inline constexpr uintptr_t UIDragDetectorPropertyList = 0x9B64A58;
     inline constexpr uintptr_t UIDragDetectorServiceBase = 0x9C14910;
     inline constexpr uintptr_t UIDragDetectorServiceDescriptor = 0x9B64600;
     inline constexpr uintptr_t UIDragDetectorServicePropertyList = 0x9B64808;
     inline constexpr uintptr_t UIFlexItemBase = 0x9B64FF0;
     inline constexpr uintptr_t UIFlexItemDescriptor = 0x9B643B0;
     inline constexpr uintptr_t UIFlexItemPropertyList = 0x9B645B8;
     inline constexpr uintptr_t UIGradientBase = 0x9B64FF0;
     inline constexpr uintptr_t UIGradientDescriptor = 0x9B64160;
     inline constexpr uintptr_t UIGradientPropertyList = 0x9B64368;
     inline constexpr uintptr_t UIGridLayoutBase = 0x9B63CC0;
     inline constexpr uintptr_t UIGridLayoutDescriptor = 0x9B63F10;
     inline constexpr uintptr_t UIGridLayoutPropertyList = 0x9B64118;
     inline constexpr uintptr_t UIGridStyleLayoutBase = 0x9B63A70;
     inline constexpr uintptr_t UIGridStyleLayoutDescriptor = 0x9B63CC0;
     inline constexpr uintptr_t UIGridStyleLayoutPropertyList = 0x9B63EC8;
     inline constexpr uintptr_t UILayoutBase = 0x9B64FF0;
     inline constexpr uintptr_t UILayoutDescriptor = 0x9B63A70;
     inline constexpr uintptr_t UILayoutPropertyList = 0x9B63C78;
     inline constexpr uintptr_t UIListLayoutBase = 0x9B63CC0;
     inline constexpr uintptr_t UIListLayoutDescriptor = 0x9B63820;
     inline constexpr uintptr_t UIListLayoutPropertyList = 0x9B63A28;
     inline constexpr uintptr_t UIPaddingBase = 0x9B64FF0;
     inline constexpr uintptr_t UIPaddingDescriptor = 0x9B635D0;
     inline constexpr uintptr_t UIPaddingPropertyList = 0x9B637D8;
     inline constexpr uintptr_t UIPageLayoutBase = 0x9B63CC0;
     inline constexpr uintptr_t UIPageLayoutDescriptor = 0x9B63330;
     inline constexpr uintptr_t UIPageLayoutPropertyList = 0x9B63538;
     inline constexpr uintptr_t UIScaleBase = 0x9B64FF0;
     inline constexpr uintptr_t UIScaleDescriptor = 0x9B630E0;
     inline constexpr uintptr_t UIScalePropertyList = 0x9B632E8;
     inline constexpr uintptr_t UIShadowBase = 0x9B64FF0;
     inline constexpr uintptr_t UIShadowDescriptor = 0x9B62E90;
     inline constexpr uintptr_t UIShadowPropertyList = 0x9B63098;
     inline constexpr uintptr_t UISizeConstraintBase = 0x9B64D90;
     inline constexpr uintptr_t UISizeConstraintDescriptor = 0x9B62C40;
     inline constexpr uintptr_t UISizeConstraintPropertyList = 0x9B62E48;
     inline constexpr uintptr_t UIStrokeBase = 0x9B64FF0;
     inline constexpr uintptr_t UIStrokeDescriptor = 0x9B629F0;
     inline constexpr uintptr_t UIStrokePropertyList = 0x9B62BF8;
     inline constexpr uintptr_t UITableLayoutBase = 0x9B63CC0;
     inline constexpr uintptr_t UITableLayoutDescriptor = 0x9B627A0;
     inline constexpr uintptr_t UITableLayoutPropertyList = 0x9B629A8;
     inline constexpr uintptr_t UITextSizeConstraintBase = 0x9B64D90;
     inline constexpr uintptr_t UITextSizeConstraintDescriptor = 0x9B62550;
     inline constexpr uintptr_t UITextSizeConstraintPropertyList = 0x9B62758;
     inline constexpr uintptr_t UnionOperationBase = 0x9B74140;
     inline constexpr uintptr_t UnionOperationDescriptor = 0x9B7EC00;
     inline constexpr uintptr_t UnionOperationPropertyList = 0x9B7EE08;
     inline constexpr uintptr_t UniversalConstraintBase = 0x9B793D0;
     inline constexpr uintptr_t UniversalConstraintDescriptor = 0x9B6FCC0;
     inline constexpr uintptr_t UniversalConstraintPropertyList = 0x9B6FEC8;
     inline constexpr uintptr_t UnreliableRemoteEventBase = 0x9BAF410;
     inline constexpr uintptr_t UnreliableRemoteEventDescriptor = 0x9B8E1E0;
     inline constexpr uintptr_t UnreliableRemoteEventPropertyList = 0x9B8E3E8;
     inline constexpr uintptr_t UnvalidatedAssetServiceBase = 0x9C14910;
     inline constexpr uintptr_t UnvalidatedAssetServiceDescriptor = 0x9B7D030;
     inline constexpr uintptr_t UnvalidatedAssetServicePropertyList = 0x9B7D238;
     inline constexpr uintptr_t UserGameSettingsBase = 0x9C14910;
     inline constexpr uintptr_t UserGameSettingsDescriptor = 0x9B8DF90;
     inline constexpr uintptr_t UserGameSettingsPropertyList = 0x9B8E198;
     inline constexpr uintptr_t UserInputServiceBase = 0x9C14910;
     inline constexpr uintptr_t UserInputServiceDescriptor = 0x9B80C80;
     inline constexpr uintptr_t UserInputServicePropertyList = 0x9B80E88;
     inline constexpr uintptr_t UserServiceBase = 0x9C14910;
     inline constexpr uintptr_t UserServiceDescriptor = 0x9B8DD40;
     inline constexpr uintptr_t UserServicePropertyList = 0x9B8DF48;
     inline constexpr uintptr_t UserSettingsBase = 0x9BA67B0;
     inline constexpr uintptr_t UserSettingsDescriptor = 0x9B8DAE0;
     inline constexpr uintptr_t UserSettingsPropertyList = 0x9B8DCE8;
     inline constexpr uintptr_t UserStorageServiceBase = 0x9B86C10;
     inline constexpr uintptr_t UserStorageServiceDescriptor = 0x9B85960;
     inline constexpr uintptr_t UserStorageServicePropertyList = 0x9B85B68;
     inline constexpr uintptr_t VRServiceBase = 0x9C14910;
     inline constexpr uintptr_t VRServiceDescriptor = 0x9B8BCC0;
     inline constexpr uintptr_t VRServicePropertyList = 0x9B8BEC8;
     inline constexpr uintptr_t ValueBaseBase = 0x9C14910;
     inline constexpr uintptr_t ValueBaseDescriptor = 0x9B8D880;
     inline constexpr uintptr_t ValueBasePropertyList = 0x9B8DA88;
     inline constexpr uintptr_t ValueCurveBase = 0x9C14910;
     inline constexpr uintptr_t ValueCurveDescriptor = 0x9B57A80;
     inline constexpr uintptr_t ValueCurvePropertyList = 0x9B57C88;
     inline constexpr uintptr_t Vector3CurveBase = 0x9C14910;
     inline constexpr uintptr_t Vector3CurveDescriptor = 0x9B57820;
     inline constexpr uintptr_t Vector3CurvePropertyList = 0x9B57A28;
     inline constexpr uintptr_t Vector3ValueBase = 0x9B8D880;
     inline constexpr uintptr_t Vector3ValueDescriptor = 0x9BC86F0;
     inline constexpr uintptr_t Vector3ValuePropertyList = 0x9BC88F8;
     inline constexpr uintptr_t VectorForceBase = 0x9B793D0;
     inline constexpr uintptr_t VectorForceDescriptor = 0x9B6FA70;
     inline constexpr uintptr_t VectorForcePropertyList = 0x9B6FC78;
     inline constexpr uintptr_t VehicleControllerBase = 0x9BAC990;
     inline constexpr uintptr_t VehicleControllerDescriptor = 0x9B8D630;
     inline constexpr uintptr_t VehicleControllerPropertyList = 0x9B8D838;
     inline constexpr uintptr_t VehicleSeatBase = 0x9B7AB40;
     inline constexpr uintptr_t VehicleSeatDescriptor = 0x9B6F7D0;
     inline constexpr uintptr_t VehicleSeatPropertyList = 0x9B6F9D8;
     inline constexpr uintptr_t VelocityMotorBase = 0x9B762F0;
     inline constexpr uintptr_t VelocityMotorDescriptor = 0x9B6F530;
     inline constexpr uintptr_t VelocityMotorPropertyList = 0x9B6F738;
     inline constexpr uintptr_t VersionControlServiceBase = 0x9C14910;
     inline constexpr uintptr_t VersionControlServiceDescriptor = 0x9B8D3E0;
     inline constexpr uintptr_t VersionControlServicePropertyList = 0x9B8D5E8;
     inline constexpr uintptr_t VideoCaptureServiceBase = 0x9C14910;
     inline constexpr uintptr_t VideoCaptureServiceDescriptor = 0x9BCB5A0;
     inline constexpr uintptr_t VideoCaptureServicePropertyList = 0x9BCB7A8;
     inline constexpr uintptr_t VideoDeviceInputBase = 0x9C14910;
     inline constexpr uintptr_t VideoDeviceInputDescriptor = 0x9BCB350;
     inline constexpr uintptr_t VideoDeviceInputPropertyList = 0x9BCB558;
     inline constexpr uintptr_t VideoDisplayBase = 0x9B69130;
     inline constexpr uintptr_t VideoDisplayDescriptor = 0x9BCB100;
     inline constexpr uintptr_t VideoDisplayPropertyList = 0x9BCB308;
     inline constexpr uintptr_t VideoFrameBase = 0x9B69130;
     inline constexpr uintptr_t VideoFrameDescriptor = 0x9BCAEB0;
     inline constexpr uintptr_t VideoFramePropertyList = 0x9BCB0B8;
     inline constexpr uintptr_t VideoPlayerBase = 0x9C14910;
     inline constexpr uintptr_t VideoPlayerDescriptor = 0x9BCAC60;
     inline constexpr uintptr_t VideoPlayerPropertyList = 0x9BCAE68;
     inline constexpr uintptr_t VideoScreenCaptureServiceBase = 0x9C14910;
     inline constexpr uintptr_t VideoScreenCaptureServiceDescriptor = 0x9BCA7C0;
     inline constexpr uintptr_t VideoScreenCaptureServicePropertyList = 0x9BCA9C8;
     inline constexpr uintptr_t VideoServiceBase = 0x9C14910;
     inline constexpr uintptr_t VideoServiceDescriptor = 0x9BCA550;
     inline constexpr uintptr_t VideoServicePropertyList = 0x9BCA758;
     inline constexpr uintptr_t ViewportCameraBase = 0x9BAE580;
     inline constexpr uintptr_t ViewportCameraDescriptor = 0x9B8D190;
     inline constexpr uintptr_t ViewportCameraPropertyList = 0x9B8D398;
     inline constexpr uintptr_t ViewportFrameBase = 0x9B69130;
     inline constexpr uintptr_t ViewportFrameDescriptor = 0x9B622B0;
     inline constexpr uintptr_t ViewportFramePropertyList = 0x9B624B8;
     inline constexpr uintptr_t VirtualFileSystemBase = 0x9C14910;
     inline constexpr uintptr_t VirtualFileSystemDescriptor = 0x9B8CF40;
     inline constexpr uintptr_t VirtualFileSystemPropertyList = 0x9B8D148;
     inline constexpr uintptr_t VirtualInputManagerBase = 0x9C14910;
     inline constexpr uintptr_t VirtualInputManagerDescriptor = 0x9CD64E0;
     inline constexpr uintptr_t VirtualInputManagerPropertyList = 0x9CD66E8;
     inline constexpr uintptr_t VirtualUserBase = 0x9C14910;
     inline constexpr uintptr_t VirtualUserDescriptor = 0x9B8CCF0;
     inline constexpr uintptr_t VirtualUserPropertyList = 0x9B8CEF8;
     inline constexpr uintptr_t VisibilityCheckDispatcherBase = 0x9C14910;
     inline constexpr uintptr_t VisibilityCheckDispatcherDescriptor = 0x9BED970;
     inline constexpr uintptr_t VisibilityCheckDispatcherPropertyList = 0x9BEDB78;
     inline constexpr uintptr_t VisitBase = 0x9C14910;
     inline constexpr uintptr_t VisitDescriptor = 0x9B8CAA0;
     inline constexpr uintptr_t VisitPropertyList = 0x9B8CCA8;
     inline constexpr uintptr_t VisualizationModeBase = 0x9C14910;
     inline constexpr uintptr_t VisualizationModeCategoryBase = 0x9C14910;
     inline constexpr uintptr_t VisualizationModeCategoryDescriptor = 0x9B8C850;
     inline constexpr uintptr_t VisualizationModeCategoryPropertyList = 0x9B8CA58;
     inline constexpr uintptr_t VisualizationModeDescriptor = 0x9B8C600;
     inline constexpr uintptr_t VisualizationModePropertyList = 0x9B8C808;
     inline constexpr uintptr_t VisualizationModeServiceBase = 0x9C14910;
     inline constexpr uintptr_t VisualizationModeServiceDescriptor = 0x9B8C3B0;
     inline constexpr uintptr_t VisualizationModeServicePropertyList = 0x9B8C5B8;
     inline constexpr uintptr_t VoiceChatInternalBase = 0x9C14910;
     inline constexpr uintptr_t VoiceChatInternalDescriptor = 0x9CD36C0;
     inline constexpr uintptr_t VoiceChatInternalPropertyList = 0x9CD38C8;
     inline constexpr uintptr_t VoiceChatServiceBase = 0x9C14910;
     inline constexpr uintptr_t VoiceChatServiceDescriptor = 0x9B8C160;
     inline constexpr uintptr_t VoiceChatServicePropertyList = 0x9B8C368;
     inline constexpr uintptr_t WebSocketClientBase = 0x9C14910;
     inline constexpr uintptr_t WebSocketClientDescriptor = 0x9B8BA70;
     inline constexpr uintptr_t WebSocketClientPropertyList = 0x9B8BC78;
     inline constexpr uintptr_t WebSocketServiceBase = 0x9C14910;
     inline constexpr uintptr_t WebSocketServiceDescriptor = 0x9B8B820;
     inline constexpr uintptr_t WebSocketServicePropertyList = 0x9B8BA28;
     inline constexpr uintptr_t WebViewServiceBase = 0x9C14910;
     inline constexpr uintptr_t WebViewServiceDescriptor = 0x9BD3DE0;
     inline constexpr uintptr_t WebViewServicePropertyList = 0x9BD3FE8;
     inline constexpr uintptr_t WedgePartBase = 0x9B76ED0;
     inline constexpr uintptr_t WedgePartDescriptor = 0x9B6F2E0;
     inline constexpr uintptr_t WedgePartPropertyList = 0x9B6F4E8;
     inline constexpr uintptr_t WeldBase = 0x9B762F0;
     inline constexpr uintptr_t WeldConstraintBase = 0x9C14910;
     inline constexpr uintptr_t WeldConstraintDescriptor = 0x9B6F040;
     inline constexpr uintptr_t WeldConstraintPropertyList = 0x9B6F248;
     inline constexpr uintptr_t WeldDescriptor = 0x9B6EDF0;
     inline constexpr uintptr_t WeldPropertyList = 0x9B6EFF8;
     inline constexpr uintptr_t WindowProtocolServiceBase = 0x9C14910;
     inline constexpr uintptr_t WindowProtocolServiceDescriptor = 0x9CB1390;
     inline constexpr uintptr_t WindowProtocolServicePropertyList = 0x9CB1598;
     inline constexpr uintptr_t WireBase = 0x9C14910;
     inline constexpr uintptr_t WireDescriptor = 0x9B8B0E0;
     inline constexpr uintptr_t WirePropertyList = 0x9B8B2E8;
     inline constexpr uintptr_t WireframeHandleAdornmentBase = 0x9BA5DF0;
     inline constexpr uintptr_t WireframeHandleAdornmentDescriptor = 0x9B8B380;
     inline constexpr uintptr_t WireframeHandleAdornmentPropertyList = 0x9B8B588;
     inline constexpr uintptr_t WorkspaceBase = 0x9B6E950;
     inline constexpr uintptr_t WorkspaceDescriptor = 0x9B8ADF0;
     inline constexpr uintptr_t WorkspacePropertyList = 0x9B8AFF8;
     inline constexpr uintptr_t WorldModelBase = 0x9B6E950;
     inline constexpr uintptr_t WorldModelDescriptor = 0x9B6EBA0;
     inline constexpr uintptr_t WorldModelPropertyList = 0x9B6EDA8;
     inline constexpr uintptr_t WorldRootBase = 0x9B74F70;
     inline constexpr uintptr_t WorldRootDescriptor = 0x9B6E950;
     inline constexpr uintptr_t WorldRootPropertyList = 0x9B6EB58;
     inline constexpr uintptr_t WrapContentProviderBase = 0x9BF1040;
     inline constexpr uintptr_t WrapContentProviderDescriptor = 0x9BD3B90;
     inline constexpr uintptr_t WrapContentProviderPropertyList = 0x9BD3D98;
     inline constexpr uintptr_t WrapDeformerBase = 0x9BE2530;
     inline constexpr uintptr_t WrapDeformerDescriptor = 0x9BD3940;
     inline constexpr uintptr_t WrapDeformerPropertyList = 0x9BD3B48;
     inline constexpr uintptr_t WrapLayerBase = 0x9BE2530;
     inline constexpr uintptr_t WrapLayerDescriptor = 0x9BD36F0;
     inline constexpr uintptr_t WrapLayerPropertyList = 0x9BD38F8;
     inline constexpr uintptr_t WrapTargetBase = 0x9BE2530;
     inline constexpr uintptr_t WrapTargetDescriptor = 0x9BD3480;
     inline constexpr uintptr_t WrapTargetPropertyList = 0x9BD3688;
     inline constexpr uintptr_t WrapTextureTransferBase = 0x9C14910;
     inline constexpr uintptr_t WrapTextureTransferDescriptor = 0x9BD3230;
     inline constexpr uintptr_t WrapTextureTransferPropertyList = 0x9BD3438;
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
     inline constexpr uintptr_t AccessMode_ = 0x9BB1BE8;
     inline constexpr uintptr_t AccessModifierType_ = 0x8BAE160;
     inline constexpr uintptr_t AccessoryBlob = 0x86C1748;
     inline constexpr uintptr_t AccessoryType_ = 0x8B95D10;
     inline constexpr uintptr_t AccountLinkAvailability_ = 0x9BB1C60;
     inline constexpr uintptr_t AccountProtocolCore = 0x9B55F08;
     inline constexpr uintptr_t AchievementProtocolCore = 0x9B55F40;
     inline constexpr uintptr_t Ack = 0x871FCE8;
     inline constexpr uintptr_t ActionType_ = 0x9BF12A8;
     inline constexpr uintptr_t ActivePayerStatus_ = 0x9BB1D10;
     inline constexpr uintptr_t Actor = 0x8717768;
     inline constexpr uintptr_t ActuatorRelativeTo_ = 0x8AD4A40;
     inline constexpr uintptr_t ActuatorType_ = 0x8AD8180;
     inline constexpr uintptr_t AdAvailabilityResult_ = 0x9BEDBE0;
     inline constexpr uintptr_t AdEventType_ = 0x9BEDD70;
     inline constexpr uintptr_t AdFormat_ = 0x8BF5D10;
     inline constexpr uintptr_t AdService_ = 0x8BF4C88;
     inline constexpr uintptr_t AdShape_ = 0x8BF6760;
     inline constexpr uintptr_t AdTeleportMethod_ = 0x9BEDF40;
     inline constexpr uintptr_t AdUIEventType_ = 0x9BEE020;
     inline constexpr uintptr_t AdUIType_ = 0x9BEE220;
     inline constexpr uintptr_t AdUnitStatus_ = 0x8BF5C30;
     inline constexpr uintptr_t AdornCullingMode_ = 0x8B78640;
     inline constexpr uintptr_t AdornShading_ = 0x8B4BD00;
     inline constexpr uintptr_t AdvArrowToolJointCreationMode_ = 0x9BC8320;
     inline constexpr uintptr_t AgeCheckStatus_ = 0x8B19E80;
     inline constexpr uintptr_t AlignType_ = 0x8AF5010;
     inline constexpr uintptr_t Allocator_SingleSurfaceAppImpl__ = 0x876F348;
     inline constexpr uintptr_t AnalyticsCustomFieldKeys_ = 0x9BB1FF8;
     inline constexpr uintptr_t AnalyticsEconomyAction_ = 0x9BB20A8;
     inline constexpr uintptr_t AnalyticsEconomyFlowType_ = 0x9BB2150;
     inline constexpr uintptr_t AnalyticsEconomyTransactionType_ = 0x9BB21C8;
     inline constexpr uintptr_t AnalyticsLogLevel_ = 0x9BB2320;
     inline constexpr uintptr_t AnalyticsProgressionStatus_ = 0x9BB2470;
     inline constexpr uintptr_t AnalyticsProgressionType_ = 0x9BB2588;
     inline constexpr uintptr_t AnimatedImageScaleType_ = 0x9B6B138;
     inline constexpr uintptr_t AnimationClipFromVideoStatus_ = 0x9BB2670;
     inline constexpr uintptr_t AnimationNodeBlend2DInputMode_ = 0x9B5BE20;
     inline constexpr uintptr_t AnimationNodeBlendMode_ = 0x9B5BE98;
     inline constexpr uintptr_t AnimationNodeInterruptible_ = 0x9B5BF48;
     inline constexpr uintptr_t AnimationNodePhaseSync_ = 0x9B5BFF8;
     inline constexpr uintptr_t AnimationNodePlayMode_ = 0x9B5C070;
     inline constexpr uintptr_t AnimationNodeTransitionType_ = 0x9B5C158;
     inline constexpr uintptr_t AnimationNodeTransitionWhen_ = 0x9B5C208;
     inline constexpr uintptr_t AnimationNodeType_ = 0x8AA01A0;
     inline constexpr uintptr_t AnimationNodeWaitFor_ = 0x9B5C640;
     inline constexpr uintptr_t AnimationPriority_ = 0x8A9E060;
     inline constexpr uintptr_t AnimationValueNodeType_ = 0x8A9CA50;
     inline constexpr uintptr_t AnimatorRetargetingMode_ = 0x8B2AF00;
     inline constexpr uintptr_t AnswerMedia = 0x8712438;
     inline constexpr uintptr_t AntiAliasing_ = 0x9BB29B8;
     inline constexpr uintptr_t Any = 0x8714298;
     inline constexpr uintptr_t AnyValue = 0x870F010;
     inline constexpr uintptr_t AppArchExperimentStorage_ = 0x9B34058;
     inline constexpr uintptr_t AppLifecycleManagerState_ = 0x9BE5018;
     inline constexpr uintptr_t AppLifecycleStateManager = 0x9B30AD0;
     inline constexpr uintptr_t AppLifecycleStateManager_ = 0x9B30AD8;
     inline constexpr uintptr_t AppPlatformQoSEmergencyHandler = 0x8B435E0;
     inline constexpr uintptr_t AppQoSInstance = 0x9B54E30;
     inline constexpr uintptr_t AppSettingsValues_ = 0x9B34098;
     inline constexpr uintptr_t AppShellActionType_ = 0x9BB2A30;
     inline constexpr uintptr_t AppShellFeature_ = 0x9BB2D40;
     inline constexpr uintptr_t AppStorage = 0x9C228C0;
     inline constexpr uintptr_t AppStorage__ = 0x9C228C8;
     inline constexpr uintptr_t AppUpdateStatus_ = 0x9BB2F00;
     inline constexpr uintptr_t ApplyShadowMode_ = 0x8AA6CD0;
     inline constexpr uintptr_t ApplyStrokeMode_ = 0x8AA6080;
     inline constexpr uintptr_t ArrayValue = 0x870F100;
     inline constexpr uintptr_t AspectType_ = 0x8AABAE0;
     inline constexpr uintptr_t AssetCreatorType_ = 0x9BB3088;
     inline constexpr uintptr_t AssetFetchStatus_ = 0x9BB30F8;
     inline constexpr uintptr_t AssetRepresentation_ = 0x8B9E730;
     inline constexpr uintptr_t AssetTypeVerification_ = 0x9BE5100;
     inline constexpr uintptr_t AssetType_ = 0x9BB3288;
     inline constexpr uintptr_t AtomicPoolArena = 0x9C04788;
     inline constexpr uintptr_t AudioApiRollout_ = 0x8B308E0;
     inline constexpr uintptr_t AudioChannelLayout_ = 0x8BA35D0;
     inline constexpr uintptr_t AudioDevice = 0x86D3468;
     inline constexpr uintptr_t AudioDeviceList = 0x86D16D8;
     inline constexpr uintptr_t AudioEmitter__bool_ = 0x8BAC9F0;
     inline constexpr uintptr_t AudioFilterType_ = 0x8BAA720;
     inline constexpr uintptr_t AudioListener__bool_ = 0x8BA8ED0;
     inline constexpr uintptr_t AudioPositionType_ = 0x8BA1390;
     inline constexpr uintptr_t AudioSampleFormat_ = 0x8BA3780;
     inline constexpr uintptr_t AudioSimulationFidelity_ = 0x8BA8F30;
     inline constexpr uintptr_t AudioSortType_ = 0x8B92F00;
     inline constexpr uintptr_t AudioSubType_ = 0x8B92E20;
     inline constexpr uintptr_t AudioWindowSize_ = 0x8BA34F0;
     inline constexpr uintptr_t AugmentOptions = 0x8714660;
     inline constexpr uintptr_t AuthOptions = 0x8715448;
     inline constexpr uintptr_t AuthenticationProtocol = 0x9C69B90;
     inline constexpr uintptr_t AuthenticationProtocol_ = 0x9C69B98;
     inline constexpr uintptr_t AuthorityMode_ = 0x8B2C140;
     inline constexpr uintptr_t AutomaticSize_ = 0x8AB5EA0;
     inline constexpr uintptr_t AvatarAccessoryRules____int64_ = 0x8723710;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__10 = 0x8BEE540;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__11 = 0x8BEE610;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__12 = 0x8BEE6E0;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__13 = 0x8BEE7B0;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__14 = 0x8BEE880;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__15 = 0x8BEE950;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__16 = 0x8BEEA20;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__2 = 0x8723720;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__3 = 0x8723730;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__4 = 0x8723740;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__5 = 0x8723750;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__6 = 0x8723760;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__7 = 0x8723770;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__8 = 0x8723780;
     inline constexpr uintptr_t AvatarAccessoryRules____int64__9 = 0x8BEE390;
     inline constexpr uintptr_t AvatarAnimationRules____int64_ = 0x8723670;
     inline constexpr uintptr_t AvatarAnimationRules____int64__10 = 0x8723700;
     inline constexpr uintptr_t AvatarAnimationRules____int64__11 = 0x8BE92D0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__12 = 0x8BEBED0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__13 = 0x8BEC080;
     inline constexpr uintptr_t AvatarAnimationRules____int64__14 = 0x8BEC150;
     inline constexpr uintptr_t AvatarAnimationRules____int64__15 = 0x8BEC220;
     inline constexpr uintptr_t AvatarAnimationRules____int64__16 = 0x8BEC2F0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__17 = 0x8BEC3C0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__18 = 0x8BEC560;
     inline constexpr uintptr_t AvatarAnimationRules____int64__19 = 0x8BEC630;
     inline constexpr uintptr_t AvatarAnimationRules____int64__2 = 0x8723680;
     inline constexpr uintptr_t AvatarAnimationRules____int64__20 = 0x8BEC700;
     inline constexpr uintptr_t AvatarAnimationRules____int64__3 = 0x8723690;
     inline constexpr uintptr_t AvatarAnimationRules____int64__4 = 0x87236A0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__5 = 0x87236B0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__6 = 0x87236C0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__7 = 0x87236D0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__8 = 0x87236E0;
     inline constexpr uintptr_t AvatarAnimationRules____int64__9 = 0x87236F0;
     inline constexpr uintptr_t AvatarAssetType_ = 0x9BE51A8;
     inline constexpr uintptr_t AvatarBodyRules____int64_ = 0x87235B0;
     inline constexpr uintptr_t AvatarBodyRules____int64__10 = 0x8BE96E0;
     inline constexpr uintptr_t AvatarBodyRules____int64__11 = 0x8BE97B0;
     inline constexpr uintptr_t AvatarBodyRules____int64__12 = 0x8BE9880;
     inline constexpr uintptr_t AvatarBodyRules____int64__2 = 0x87235C0;
     inline constexpr uintptr_t AvatarBodyRules____int64__3 = 0x87235D0;
     inline constexpr uintptr_t AvatarBodyRules____int64__4 = 0x87235E0;
     inline constexpr uintptr_t AvatarBodyRules____int64__5 = 0x87235F0;
     inline constexpr uintptr_t AvatarBodyRules____int64__6 = 0x8723600;
     inline constexpr uintptr_t AvatarBodyRules____int64__7 = 0x8BE9050;
     inline constexpr uintptr_t AvatarBodyRules____int64__8 = 0x8BE9540;
     inline constexpr uintptr_t AvatarBodyRules____int64__9 = 0x8BE9610;
     inline constexpr uintptr_t AvatarChatServiceFeature_ = 0x9BE5B80;
     inline constexpr uintptr_t AvatarClothingRules____int64_ = 0x87234F0;
     inline constexpr uintptr_t AvatarClothingRules____int64__10 = 0x8723580;
     inline constexpr uintptr_t AvatarClothingRules____int64__11 = 0x8723590;
     inline constexpr uintptr_t AvatarClothingRules____int64__12 = 0x87235A0;
     inline constexpr uintptr_t AvatarClothingRules____int64__13 = 0x8BE5DC0;
     inline constexpr uintptr_t AvatarClothingRules____int64__14 = 0x8BE5F70;
     inline constexpr uintptr_t AvatarClothingRules____int64__15 = 0x8BE6040;
     inline constexpr uintptr_t AvatarClothingRules____int64__16 = 0x8BE6110;
     inline constexpr uintptr_t AvatarClothingRules____int64__17 = 0x8BE61E0;
     inline constexpr uintptr_t AvatarClothingRules____int64__18 = 0x8BE62B0;
     inline constexpr uintptr_t AvatarClothingRules____int64__19 = 0x8BE6380;
     inline constexpr uintptr_t AvatarClothingRules____int64__2 = 0x8723500;
     inline constexpr uintptr_t AvatarClothingRules____int64__20 = 0x8BE6450;
     inline constexpr uintptr_t AvatarClothingRules____int64__21 = 0x8BE6520;
     inline constexpr uintptr_t AvatarClothingRules____int64__22 = 0x8BE65F0;
     inline constexpr uintptr_t AvatarClothingRules____int64__23 = 0x8BE66C0;
     inline constexpr uintptr_t AvatarClothingRules____int64__24 = 0x8BE6790;
     inline constexpr uintptr_t AvatarClothingRules____int64__3 = 0x8723510;
     inline constexpr uintptr_t AvatarClothingRules____int64__4 = 0x8723520;
     inline constexpr uintptr_t AvatarClothingRules____int64__5 = 0x8723530;
     inline constexpr uintptr_t AvatarClothingRules____int64__6 = 0x8723540;
     inline constexpr uintptr_t AvatarClothingRules____int64__7 = 0x8723550;
     inline constexpr uintptr_t AvatarClothingRules____int64__8 = 0x8723560;
     inline constexpr uintptr_t AvatarClothingRules____int64__9 = 0x8723570;
     inline constexpr uintptr_t AvatarContextMenuOption_ = 0x9B83B60;
     inline constexpr uintptr_t AvatarEffectType_ = 0x8B8F790;
     inline constexpr uintptr_t AvatarGenerationError_ = 0x9BE5E60;
     inline constexpr uintptr_t AvatarIDStats = 0x86C0D18;
     inline constexpr uintptr_t AvatarIdentificationOutput = 0x86C0C70;
     inline constexpr uintptr_t AvatarItemType_ = 0x9BE5FF0;
     inline constexpr uintptr_t AvatarJointsCFrames = 0x86C2590;
     inline constexpr uintptr_t AvatarMovementCaptureFrame = 0x86C2808;
     inline constexpr uintptr_t AvatarMovementCaptureMetadata = 0x86C2758;
     inline constexpr uintptr_t AvatarMovementCaptureOutputProto = 0x86C2658;
     inline constexpr uintptr_t AvatarPromptResult_ = 0x9BE6060;
     inline constexpr uintptr_t AvatarSettingsAccessoryLimitMethod_ = 0x8BED540;
     inline constexpr uintptr_t AvatarSettingsAccessoryMode_ = 0x8BED460;
     inline constexpr uintptr_t AvatarSettingsAnimationClipsMode_ = 0x8BEBF30;
     inline constexpr uintptr_t AvatarSettingsAnimationPacksMode_ = 0x8BEA860;
     inline constexpr uintptr_t AvatarSettingsAppearanceMode_ = 0x8BE90B0;
     inline constexpr uintptr_t AvatarSettingsBuildMode_ = 0x8BE8AF0;
     inline constexpr uintptr_t AvatarSettingsCharacterControllerMode_ = 0x8BEF1D0;
     inline constexpr uintptr_t AvatarSettingsClothingMode_ = 0x8BE48F0;
     inline constexpr uintptr_t AvatarSettingsCollisionMode_ = 0x8BE4230;
     inline constexpr uintptr_t AvatarSettingsCustomAccessoryMode_ = 0x8BEE3F0;
     inline constexpr uintptr_t AvatarSettingsCustomBodyType_ = 0x8BEA1D0;
     inline constexpr uintptr_t AvatarSettingsCustomClothingMode_ = 0x8BE5E20;
     inline constexpr uintptr_t AvatarSettingsHitAndTouchDetectionMode_ = 0x8BE4740;
     inline constexpr uintptr_t AvatarSettingsJumpMode_ = 0x9BE6870;
     inline constexpr uintptr_t AvatarSettingsLegacyCollisionMode_ = 0x8BE4660;
     inline constexpr uintptr_t AvatarSettingsScaleMode_ = 0x8BE7F80;
     inline constexpr uintptr_t AvatarSettingsTouchAndQueryDetectionMode_ = 0x8BE43E0;
     inline constexpr uintptr_t AvatarThumbnailCustomizationType_ = 0x9BE6A88;
     inline constexpr uintptr_t AvatarUnificationMode_ = 0x8B2A800;
     inline constexpr uintptr_t Axis_ = 0x8A92620;
     inline constexpr uintptr_t BA_AVContentId_ = 0x8BC6AD8;
     inline constexpr uintptr_t BA_AVContent_ = 0x8BF6248;
     inline constexpr uintptr_t BA_AVCoordinateFrame_ = 0x8BF2C98;
     inline constexpr uintptr_t BA_AVCoordinateFrame__2 = 0x8BF2D68;
     inline constexpr uintptr_t BA_AVCoordinateFrame__3 = 0x8B075C8;
     inline constexpr uintptr_t BA_AVDateTime_ = 0x8B8A6A8;
     inline constexpr uintptr_t BA_AVFaces_ = 0x8AEFEF8;
     inline constexpr uintptr_t BA_AVPhysicalProperties_ = 0x8AEEF88;
     inline constexpr uintptr_t BA_AVRay_ = 0x8B06F98;
     inline constexpr uintptr_t BA_AVRect2D_ = 0x8AB5868;
     inline constexpr uintptr_t BA_AVRect2D__2 = 0x8AB5E18;
     inline constexpr uintptr_t BA_AVRect2D__3 = 0x8AC2AB8;
     inline constexpr uintptr_t BA_AVRegion3int16_ = 0x8B262A8;
     inline constexpr uintptr_t BA_AVTweenInfo_ = 0x8B3D718;
     inline constexpr uintptr_t BA_AVVector2_ = 0x8B99268;
     inline constexpr uintptr_t BA_AVVector2__2 = 0x8B04768;
     inline constexpr uintptr_t BA_AVVector2__3 = 0x8B049D8;
     inline constexpr uintptr_t BA_AVVector2__4 = 0x8B04DE8;
     inline constexpr uintptr_t BA_AVVector2__5 = 0x8B04EB8;
     inline constexpr uintptr_t BA_AVVector2__6 = 0x8B04F88;
     inline constexpr uintptr_t BA_AVVector3_ = 0x8AE8D28;
     inline constexpr uintptr_t BA_AVVector3__2 = 0x8AE7228;
     inline constexpr uintptr_t BA_AVVector3__3 = 0x8AE72F8;
     inline constexpr uintptr_t BA_AVVector3__4 = 0x8AE73C8;
     inline constexpr uintptr_t BA_AVVector3__5 = 0x8AE7498;
     inline constexpr uintptr_t BA_AV__shared_ptr_ = 0x8C080E0;
     inline constexpr uintptr_t BA_AW4AdUnitStatus_ = 0x8BF5C80;
     inline constexpr uintptr_t BA_AW4AudioSampleFormat_ = 0x8BA37D0;
     inline constexpr uintptr_t BA_AW4BuildSource_ = 0x8EB52C0;
     inline constexpr uintptr_t BA_AW4CaptureType_ = 0x8B8A920;
     inline constexpr uintptr_t BA_AW4ChatMode_ = 0x8B19470;
     inline constexpr uintptr_t BA_AW4ChatRestrictionStatus_ = 0x8B3EEB0;
     inline constexpr uintptr_t BA_AW4ChatRestrictionStatus__2 = 0x8B3EF90;
     inline constexpr uintptr_t BA_AW4ConfigSnapshotErrorState_ = 0x8B86D00;
     inline constexpr uintptr_t BA_AW4DataModelCreatorType_ = 0x8EB4F60;
     inline constexpr uintptr_t BA_AW4DisplaySize_ = 0x8AC34B0;
     inline constexpr uintptr_t BA_AW4DraggingScrollBar_ = 0x8AB6460;
     inline constexpr uintptr_t BA_AW4FACSDataLod_ = 0x8A9ED90;
     inline constexpr uintptr_t BA_AW4FriendsCallingEndReason_ = 0x8B7B880;
     inline constexpr uintptr_t BA_AW4FriendsCallingParticipantErrors_ = 0x8B7B520;
     inline constexpr uintptr_t BA_AW4FriendsCallingParticipantStatus_ = 0x8B7B0F0;
     inline constexpr uintptr_t BA_AW4FriendsCallingPhase_ = 0x8B7B6D0;
     inline constexpr uintptr_t BA_AW4GearGenreSetting_ = 0x8EB5540;
     inline constexpr uintptr_t BA_AW4Genre_ = 0x8EB5040;
     inline constexpr uintptr_t BA_AW4GuiState_ = 0x8AC8490;
     inline constexpr uintptr_t BA_AW4MatchmakingType_ = 0x8EB4E80;
     inline constexpr uintptr_t BA_AW4MaterialType_ = 0x8BCD7E0;
     inline constexpr uintptr_t BA_AW4MembershipType_ = 0x8B19B60;
     inline constexpr uintptr_t BA_AW4NetworkStatus_ = 0x97E2DA0;
     inline constexpr uintptr_t BA_AW4NormalId_ = 0x8B073B0;
     inline constexpr uintptr_t BA_AW4PathStatus_ = 0x8AA1E40;
     inline constexpr uintptr_t BA_AW4PlaybackState_ = 0x8B3DA30;
     inline constexpr uintptr_t BA_AW4PlayerDeviceTrustLevel_ = 0x8B1A730;
     inline constexpr uintptr_t BA_AW4PredictionMode_ = 0x8C11520;
     inline constexpr uintptr_t BA_AW4PreferredInput_ = 0x8B054A0;
     inline constexpr uintptr_t BA_AW4PreferredTextSize_ = 0x8AC3230;
     inline constexpr uintptr_t BA_AW4PropertyStatus_ = 0x8C11100;
     inline constexpr uintptr_t BA_AW4RenderMode_ = 0x8B54630;
     inline constexpr uintptr_t BA_AW4ScreenOrientation_ = 0x8AB6F10;
     inline constexpr uintptr_t BA_AW4StudioGameStateType_ = 0x8BC1210;
     inline constexpr uintptr_t BA_AW4TestCaseStatus_ = 0x8B43AE0;
     inline constexpr uintptr_t BA_AW4TestRunStatus_ = 0x8B42C60;
     inline constexpr uintptr_t BA_AW4TrackerMode_ = 0x8A88410;
     inline constexpr uintptr_t BA_AW4VRPresentationMode_ = 0x8B2F680;
     inline constexpr uintptr_t BA_AW4VRSessionState_ = 0x8B2F5A0;
     inline constexpr uintptr_t BA_AW4VoiceChatState_ = 0x97E77A0;
     inline constexpr uintptr_t BA_AW4WebSocketState_ = 0x8B2E1C0;
     inline constexpr uintptr_t BA_AW4WebStreamClientState_ = 0x8B2DC00;
     inline constexpr uintptr_t BallSocketConstraint__float_ = 0x8722650;
     inline constexpr uintptr_t BasePart__float_ = 0x8AF0E80;
     inline constexpr uintptr_t BasicMeshPartShape_ = 0x9BB4750;
     inline constexpr uintptr_t BenefitType_ = 0x9BF2840;
     inline constexpr uintptr_t BinType_ = 0x8B763B0;
     inline constexpr uintptr_t BodyPart_ = 0x8BDBE90;
     inline constexpr uintptr_t BoolValue = 0x86C2988;
     inline constexpr uintptr_t BorderMode_ = 0x8AC7CD0;
     inline constexpr uintptr_t BorderStrokePosition_ = 0x8AA5ED0;
     inline constexpr uintptr_t BreakReason_ = 0x9BE6C48;
     inline constexpr uintptr_t BrowserServiceClose = 0x86D2478;
     inline constexpr uintptr_t BrowserServiceClosed = 0x86D33B8;
     inline constexpr uintptr_t BrowserServiceCommand = 0x86D39A0;
     inline constexpr uintptr_t BrowserServiceExecJs = 0x86D1A28;
     inline constexpr uintptr_t BrowserServiceJsCallback = 0x86D22D8;
     inline constexpr uintptr_t BrowserServiceNativeOverlay = 0x86D17B8;
     inline constexpr uintptr_t BrowserServiceOpen = 0x86D19A0;
     inline constexpr uintptr_t BugReporterProtocolV2 = 0x9B55E60;
     inline constexpr uintptr_t BuildSource_ = 0x8EB5270;
     inline constexpr uintptr_t BulkMoveMode_ = 0x9BB4918;
     inline constexpr uintptr_t BundleType_ = 0x9BE6D28;
     inline constexpr uintptr_t ButtonStyle_ = 0x8AC9CA0;
     inline constexpr uintptr_t Button_ = 0x9BB4988;
     inline constexpr uintptr_t ByIngestionTime = 0x86C5AC0;
     inline constexpr uintptr_t ByeBye = 0x87211F0;
     inline constexpr uintptr_t BytesValue = 0x86C2BE8;
     inline constexpr uintptr_t CageType_ = 0x9BE6E40;
     inline constexpr uintptr_t CallFeedbackSettings = 0x8720098;
     inline constexpr uintptr_t CallMetadata = 0x871FF08;
     inline constexpr uintptr_t CallProtocolCore_ = 0x9CD6000;
     inline constexpr uintptr_t CallSettings = 0x871FFD8;
     inline constexpr uintptr_t CameraCoordinateFrame = 0x86C2340;
     inline constexpr uintptr_t CameraMode_ = 0x8B19270;
     inline constexpr uintptr_t CameraPanMode_ = 0x9BB4A68;
     inline constexpr uintptr_t CameraStats = 0x86C0F48;
     inline constexpr uintptr_t CameraType_ = 0x8B8C2D0;
     inline constexpr uintptr_t Candidate = 0x87125E0;
     inline constexpr uintptr_t CaptureGalleryPermission_ = 0x9BB4C98;
     inline constexpr uintptr_t CaptureType_ = 0x8B8A8D0;
     inline constexpr uintptr_t CatalogCategoryFilter_ = 0x9BB4D50;
     inline constexpr uintptr_t CatalogSortAggregation_ = 0x9BB4EA0;
     inline constexpr uintptr_t CatalogSortType_ = 0x9BB4FF0;
     inline constexpr uintptr_t CellBlock_ = 0x9BE6EB0;
     inline constexpr uintptr_t CellMaterial_ = 0x9BE6FC8;
     inline constexpr uintptr_t CellOrientation_ = 0x9BE73B8;
     inline constexpr uintptr_t CenterDialogType_ = 0x9B6B700;
     inline constexpr uintptr_t CharacterControlMode_ = 0x8B1E090;
     inline constexpr uintptr_t CharacterMesh____int64_ = 0x9B4F100;
     inline constexpr uintptr_t CharacterMesh____int64__2 = 0x9B4F110;
     inline constexpr uintptr_t CharacterMesh____int64__3 = 0x9B4F120;
     inline constexpr uintptr_t ChatCallbackType_ = 0x9BB5228;
     inline constexpr uintptr_t ChatColor_ = 0x9BB5308;
     inline constexpr uintptr_t ChatInputBarConfiguration__bool_ = 0x8723460;
     inline constexpr uintptr_t ChatMode_ = 0x8B19420;
     inline constexpr uintptr_t ChatOption_ = 0x9B83CB0;
     inline constexpr uintptr_t ChatPrivacyMode_ = 0x8B19500;
     inline constexpr uintptr_t ChatRestrictionStatus_ = 0x8B1A2B0;
     inline constexpr uintptr_t ChatVersion_ = 0x8BB4BB0;
     inline constexpr uintptr_t CherryPickEnvironmentRequest = 0x8719EA0;
     inline constexpr uintptr_t CherryPickEnvironmentResponse = 0x8719B08;
     inline constexpr uintptr_t ClassDescriptor = 0x8A87000;
     inline constexpr uintptr_t ClassDescriptor_10 = 0x8A895D0;
     inline constexpr uintptr_t ClassDescriptor_100 = 0x8AD31C0;
     inline constexpr uintptr_t ClassDescriptor_101 = 0x8AD3290;
     inline constexpr uintptr_t ClassDescriptor_102 = 0x8AD39E0;
     inline constexpr uintptr_t ClassDescriptor_103 = 0x8AD3D20;
     inline constexpr uintptr_t ClassDescriptor_104 = 0x8AD4860;
     inline constexpr uintptr_t ClassDescriptor_105 = 0x8AD4AF0;
     inline constexpr uintptr_t ClassDescriptor_106 = 0x8AD4E30;
     inline constexpr uintptr_t ClassDescriptor_107 = 0x8AD5010;
     inline constexpr uintptr_t ClassDescriptor_108 = 0x8AD5BD0;
     inline constexpr uintptr_t ClassDescriptor_109 = 0x8AD63F0;
     inline constexpr uintptr_t ClassDescriptor_11 = 0x8A89AA0;
     inline constexpr uintptr_t ClassDescriptor_110 = 0x8AD65A0;
     inline constexpr uintptr_t ClassDescriptor_111 = 0x8AD69B0;
     inline constexpr uintptr_t ClassDescriptor_112 = 0x8AD72A0;
     inline constexpr uintptr_t ClassDescriptor_113 = 0x8AD76B0;
     inline constexpr uintptr_t ClassDescriptor_114 = 0x8AD82F0;
     inline constexpr uintptr_t ClassDescriptor_115 = 0x8AD8D70;
     inline constexpr uintptr_t ClassDescriptor_116 = 0x8AD8FB0;
     inline constexpr uintptr_t ClassDescriptor_117 = 0x8AD9380;
     inline constexpr uintptr_t ClassDescriptor_118 = 0x8AD9AD0;
     inline constexpr uintptr_t ClassDescriptor_119 = 0x8AD9FB0;
     inline constexpr uintptr_t ClassDescriptor_12 = 0x8A8A0E0;
     inline constexpr uintptr_t ClassDescriptor_120 = 0x8ADAC70;
     inline constexpr uintptr_t ClassDescriptor_121 = 0x8ADAD40;
     inline constexpr uintptr_t ClassDescriptor_122 = 0x8ADB070;
     inline constexpr uintptr_t ClassDescriptor_123 = 0x8ADDEF0;
     inline constexpr uintptr_t ClassDescriptor_124 = 0x8ADED70;
     inline constexpr uintptr_t ClassDescriptor_125 = 0x8ADEFE0;
     inline constexpr uintptr_t ClassDescriptor_126 = 0x8ADF1A0;
     inline constexpr uintptr_t ClassDescriptor_127 = 0x8AE0160;
     inline constexpr uintptr_t ClassDescriptor_128 = 0x8AE0300;
     inline constexpr uintptr_t ClassDescriptor_129 = 0x8AE0570;
     inline constexpr uintptr_t ClassDescriptor_13 = 0x8A8A410;
     inline constexpr uintptr_t ClassDescriptor_130 = 0x8AE0980;
     inline constexpr uintptr_t ClassDescriptor_131 = 0x8AE0E60;
     inline constexpr uintptr_t ClassDescriptor_132 = 0x8AE2BC0;
     inline constexpr uintptr_t ClassDescriptor_133 = 0x8AE3AA0;
     inline constexpr uintptr_t ClassDescriptor_134 = 0x8AE3EB0;
     inline constexpr uintptr_t ClassDescriptor_135 = 0x8AE4A40;
     inline constexpr uintptr_t ClassDescriptor_136 = 0x8AE4E20;
     inline constexpr uintptr_t ClassDescriptor_137 = 0x8AE53D0;
     inline constexpr uintptr_t ClassDescriptor_138 = 0x8AE6030;
     inline constexpr uintptr_t ClassDescriptor_139 = 0x8AE6920;
     inline constexpr uintptr_t ClassDescriptor_14 = 0x8A8A9A0;
     inline constexpr uintptr_t ClassDescriptor_140 = 0x8AE6C60;
     inline constexpr uintptr_t ClassDescriptor_141 = 0x8AE6F30;
     inline constexpr uintptr_t ClassDescriptor_142 = 0x8AE7000;
     inline constexpr uintptr_t ClassDescriptor_143 = 0x8AE74E0;
     inline constexpr uintptr_t ClassDescriptor_144 = 0x8AE7860;
     inline constexpr uintptr_t ClassDescriptor_145 = 0x8AE7940;
     inline constexpr uintptr_t ClassDescriptor_146 = 0x8AE8070;
     inline constexpr uintptr_t ClassDescriptor_147 = 0x8AE8140;
     inline constexpr uintptr_t ClassDescriptor_148 = 0x8AE8F20;
     inline constexpr uintptr_t ClassDescriptor_149 = 0x8AE9680;
     inline constexpr uintptr_t ClassDescriptor_15 = 0x8A8AA70;
     inline constexpr uintptr_t ClassDescriptor_150 = 0x8AE9DD0;
     inline constexpr uintptr_t ClassDescriptor_151 = 0x8AEA040;
     inline constexpr uintptr_t ClassDescriptor_152 = 0x8AEA6E0;
     inline constexpr uintptr_t ClassDescriptor_153 = 0x8AEAA20;
     inline constexpr uintptr_t ClassDescriptor_154 = 0x8AEABC0;
     inline constexpr uintptr_t ClassDescriptor_155 = 0x8AEB150;
     inline constexpr uintptr_t ClassDescriptor_156 = 0x8AEB490;
     inline constexpr uintptr_t ClassDescriptor_157 = 0x8AEBBA0;
     inline constexpr uintptr_t ClassDescriptor_158 = 0x8AEC080;
     inline constexpr uintptr_t ClassDescriptor_159 = 0x8AEC220;
     inline constexpr uintptr_t ClassDescriptor_16 = 0x8A8B8F0;
     inline constexpr uintptr_t ClassDescriptor_160 = 0x8AEC630;
     inline constexpr uintptr_t ClassDescriptor_161 = 0x8AF23E0;
     inline constexpr uintptr_t ClassDescriptor_162 = 0x8AF2C00;
     inline constexpr uintptr_t ClassDescriptor_163 = 0x8AF3A70;
     inline constexpr uintptr_t ClassDescriptor_164 = 0x8AF3C10;
     inline constexpr uintptr_t ClassDescriptor_165 = 0x8AF3F60;
     inline constexpr uintptr_t ClassDescriptor_166 = 0x8AF4880;
     inline constexpr uintptr_t ClassDescriptor_167 = 0x8AF5260;
     inline constexpr uintptr_t ClassDescriptor_168 = 0x8AF58E0;
     inline constexpr uintptr_t ClassDescriptor_169 = 0x8AF6830;
     inline constexpr uintptr_t ClassDescriptor_17 = 0x8A92430;
     inline constexpr uintptr_t ClassDescriptor_170 = 0x8AF7190;
     inline constexpr uintptr_t ClassDescriptor_171 = 0x8AF7890;
     inline constexpr uintptr_t ClassDescriptor_172 = 0x8AF9A00;
     inline constexpr uintptr_t ClassDescriptor_173 = 0x8AF9D80;
     inline constexpr uintptr_t ClassDescriptor_174 = 0x8AFA660;
     inline constexpr uintptr_t ClassDescriptor_175 = 0x8AFA800;
     inline constexpr uintptr_t ClassDescriptor_176 = 0x8AFA8D0;
     inline constexpr uintptr_t ClassDescriptor_177 = 0x8AFB0A0;
     inline constexpr uintptr_t ClassDescriptor_178 = 0x8AFB3E0;
     inline constexpr uintptr_t ClassDescriptor_179 = 0x8AFB4C0;
     inline constexpr uintptr_t ClassDescriptor_18 = 0x8A92A30;
     inline constexpr uintptr_t ClassDescriptor_180 = 0x8AFB9A0;
     inline constexpr uintptr_t ClassDescriptor_181 = 0x8AFBA70;
     inline constexpr uintptr_t ClassDescriptor_182 = 0x8AFBCE0;
     inline constexpr uintptr_t ClassDescriptor_183 = 0x8AFBDC0;
     inline constexpr uintptr_t ClassDescriptor_184 = 0x8AFBEA0;
     inline constexpr uintptr_t ClassDescriptor_185 = 0x8AFCAB0;
     inline constexpr uintptr_t ClassDescriptor_186 = 0x8AFCDF0;
     inline constexpr uintptr_t ClassDescriptor_187 = 0x8B024E0;
     inline constexpr uintptr_t ClassDescriptor_188 = 0x8B02750;
     inline constexpr uintptr_t ClassDescriptor_189 = 0x8B029C0;
     inline constexpr uintptr_t ClassDescriptor_19 = 0x8A92CA0;
     inline constexpr uintptr_t ClassDescriptor_190 = 0x8B068F0;
     inline constexpr uintptr_t ClassDescriptor_191 = 0x8B06A30;
     inline constexpr uintptr_t ClassDescriptor_192 = 0x8B07F00;
     inline constexpr uintptr_t ClassDescriptor_193 = 0x8B08450;
     inline constexpr uintptr_t ClassDescriptor_194 = 0x8B088F0;
     inline constexpr uintptr_t ClassDescriptor_195 = 0x8B09F70;
     inline constexpr uintptr_t ClassDescriptor_196 = 0x8B0AD50;
     inline constexpr uintptr_t ClassDescriptor_197 = 0x8B0B2A0;
     inline constexpr uintptr_t ClassDescriptor_198 = 0x8B0CD20;
     inline constexpr uintptr_t ClassDescriptor_199 = 0x8B0D360;
     inline constexpr uintptr_t ClassDescriptor_2 = 0x8A87310;
     inline constexpr uintptr_t ClassDescriptor_20 = 0x8A933E0;
     inline constexpr uintptr_t ClassDescriptor_200 = 0x8B0E380;
     inline constexpr uintptr_t ClassDescriptor_201 = 0x8B11A20;
     inline constexpr uintptr_t ClassDescriptor_202 = 0x8B125E0;
     inline constexpr uintptr_t ClassDescriptor_203 = 0x8B1C810;
     inline constexpr uintptr_t ClassDescriptor_204 = 0x8B1E630;
     inline constexpr uintptr_t ClassDescriptor_205 = 0x8B1E7F0;
     inline constexpr uintptr_t ClassDescriptor_206 = 0x8B1EB20;
     inline constexpr uintptr_t ClassDescriptor_207 = 0x8B1EBF0;
     inline constexpr uintptr_t ClassDescriptor_208 = 0x8B1ECA0;
     inline constexpr uintptr_t ClassDescriptor_209 = 0x8B1ED70;
     inline constexpr uintptr_t ClassDescriptor_21 = 0x8A94250;
     inline constexpr uintptr_t ClassDescriptor_210 = 0x8B1EE50;
     inline constexpr uintptr_t ClassDescriptor_211 = 0x8B1F4D0;
     inline constexpr uintptr_t ClassDescriptor_212 = 0x8B1F590;
     inline constexpr uintptr_t ClassDescriptor_213 = 0x8B1FA00;
     inline constexpr uintptr_t ClassDescriptor_214 = 0x8B1FFC0;
     inline constexpr uintptr_t ClassDescriptor_215 = 0x8B20150;
     inline constexpr uintptr_t ClassDescriptor_216 = 0x8B207E0;
     inline constexpr uintptr_t ClassDescriptor_217 = 0x8B20C10;
     inline constexpr uintptr_t ClassDescriptor_218 = 0x8B20DB0;
     inline constexpr uintptr_t ClassDescriptor_219 = 0x8B21020;
     inline constexpr uintptr_t ClassDescriptor_22 = 0x8A944B0;
     inline constexpr uintptr_t ClassDescriptor_220 = 0x8B210F0;
     inline constexpr uintptr_t ClassDescriptor_221 = 0x8B211C0;
     inline constexpr uintptr_t ClassDescriptor_222 = 0x8B21290;
     inline constexpr uintptr_t ClassDescriptor_223 = 0x8B21680;
     inline constexpr uintptr_t ClassDescriptor_224 = 0x8B218F0;
     inline constexpr uintptr_t ClassDescriptor_225 = 0x8B21A80;
     inline constexpr uintptr_t ClassDescriptor_226 = 0x8B21B50;
     inline constexpr uintptr_t ClassDescriptor_227 = 0x8B21E90;
     inline constexpr uintptr_t ClassDescriptor_228 = 0x8B22030;
     inline constexpr uintptr_t ClassDescriptor_229 = 0x8B22840;
     inline constexpr uintptr_t ClassDescriptor_23 = 0x8A94D60;
     inline constexpr uintptr_t ClassDescriptor_230 = 0x8B228E0;
     inline constexpr uintptr_t ClassDescriptor_231 = 0x8B27240;
     inline constexpr uintptr_t ClassDescriptor_232 = 0x8B273B0;
     inline constexpr uintptr_t ClassDescriptor_233 = 0x8B27520;
     inline constexpr uintptr_t ClassDescriptor_234 = 0x8B28240;
     inline constexpr uintptr_t ClassDescriptor_235 = 0x8B2CF40;
     inline constexpr uintptr_t ClassDescriptor_236 = 0x8B2D410;
     inline constexpr uintptr_t ClassDescriptor_237 = 0x8B2D9E0;
     inline constexpr uintptr_t ClassDescriptor_238 = 0x8B2DED0;
     inline constexpr uintptr_t ClassDescriptor_239 = 0x8B2DFA0;
     inline constexpr uintptr_t ClassDescriptor_24 = 0x8A950A0;
     inline constexpr uintptr_t ClassDescriptor_240 = 0x8B2E3F0;
     inline constexpr uintptr_t ClassDescriptor_241 = 0x8B2FC60;
     inline constexpr uintptr_t ClassDescriptor_242 = 0x8B302F0;
     inline constexpr uintptr_t ClassDescriptor_243 = 0x8B32970;
     inline constexpr uintptr_t ClassDescriptor_244 = 0x8B32BE0;
     inline constexpr uintptr_t ClassDescriptor_245 = 0x8B32D80;
     inline constexpr uintptr_t ClassDescriptor_246 = 0x8B337E0;
     inline constexpr uintptr_t ClassDescriptor_247 = 0x8B34120;
     inline constexpr uintptr_t ClassDescriptor_248 = 0x8B349A0;
     inline constexpr uintptr_t ClassDescriptor_249 = 0x8B34BF0;
     inline constexpr uintptr_t ClassDescriptor_25 = 0x8A95560;
     inline constexpr uintptr_t ClassDescriptor_250 = 0x8B34D70;
     inline constexpr uintptr_t ClassDescriptor_251 = 0x8B39680;
     inline constexpr uintptr_t ClassDescriptor_252 = 0x8B39B00;
     inline constexpr uintptr_t ClassDescriptor_253 = 0x8B3D240;
     inline constexpr uintptr_t ClassDescriptor_254 = 0x8B3D5C0;
     inline constexpr uintptr_t ClassDescriptor_255 = 0x8B3D760;
     inline constexpr uintptr_t ClassDescriptor_256 = 0x8B3DB20;
     inline constexpr uintptr_t ClassDescriptor_257 = 0x8B3E810;
     inline constexpr uintptr_t ClassDescriptor_258 = 0x8B3F080;
     inline constexpr uintptr_t ClassDescriptor_259 = 0x8B3F3C0;
     inline constexpr uintptr_t ClassDescriptor_26 = 0x8A97E00;
     inline constexpr uintptr_t ClassDescriptor_260 = 0x8B3F7C0;
     inline constexpr uintptr_t ClassDescriptor_261 = 0x8B3F950;
     inline constexpr uintptr_t ClassDescriptor_262 = 0x8B3FC90;
     inline constexpr uintptr_t ClassDescriptor_263 = 0x8B42B10;
     inline constexpr uintptr_t ClassDescriptor_264 = 0x8B43400;
     inline constexpr uintptr_t ClassDescriptor_265 = 0x8B43660;
     inline constexpr uintptr_t ClassDescriptor_266 = 0x8B43F40;
     inline constexpr uintptr_t ClassDescriptor_267 = 0x8B444C0;
     inline constexpr uintptr_t ClassDescriptor_268 = 0x8B44590;
     inline constexpr uintptr_t ClassDescriptor_269 = 0x8B447F0;
     inline constexpr uintptr_t ClassDescriptor_27 = 0x8A98070;
     inline constexpr uintptr_t ClassDescriptor_270 = 0x8B44CA0;
     inline constexpr uintptr_t ClassDescriptor_271 = 0x8B456E0;
     inline constexpr uintptr_t ClassDescriptor_272 = 0x8B471F0;
     inline constexpr uintptr_t ClassDescriptor_273 = 0x8B47860;
     inline constexpr uintptr_t ClassDescriptor_274 = 0x8B47A00;
     inline constexpr uintptr_t ClassDescriptor_275 = 0x8B47B80;
     inline constexpr uintptr_t ClassDescriptor_276 = 0x8B48190;
     inline constexpr uintptr_t ClassDescriptor_277 = 0x8B48260;
     inline constexpr uintptr_t ClassDescriptor_278 = 0x8B485B0;
     inline constexpr uintptr_t ClassDescriptor_279 = 0x8B48690;
     inline constexpr uintptr_t ClassDescriptor_28 = 0x8A982E0;
     inline constexpr uintptr_t ClassDescriptor_280 = 0x8B48910;
     inline constexpr uintptr_t ClassDescriptor_281 = 0x8B49700;
     inline constexpr uintptr_t ClassDescriptor_282 = 0x8B497D0;
     inline constexpr uintptr_t ClassDescriptor_283 = 0x8B4B3E0;
     inline constexpr uintptr_t ClassDescriptor_284 = 0x8B4B630;
     inline constexpr uintptr_t ClassDescriptor_285 = 0x8B4B700;
     inline constexpr uintptr_t ClassDescriptor_286 = 0x8B4B970;
     inline constexpr uintptr_t ClassDescriptor_287 = 0x8B4BBF0;
     inline constexpr uintptr_t ClassDescriptor_288 = 0x8B4BE70;
     inline constexpr uintptr_t ClassDescriptor_289 = 0x8B4C350;
     inline constexpr uintptr_t ClassDescriptor_29 = 0x8A9CA10;
     inline constexpr uintptr_t ClassDescriptor_290 = 0x8B4ECE0;
     inline constexpr uintptr_t ClassDescriptor_291 = 0x8B50B30;
     inline constexpr uintptr_t ClassDescriptor_292 = 0x8B50D50;
     inline constexpr uintptr_t ClassDescriptor_293 = 0x8B51640;
     inline constexpr uintptr_t ClassDescriptor_294 = 0x8B516F0;
     inline constexpr uintptr_t ClassDescriptor_295 = 0x8B51950;
     inline constexpr uintptr_t ClassDescriptor_296 = 0x8B520A0;
     inline constexpr uintptr_t ClassDescriptor_297 = 0x8B531B0;
     inline constexpr uintptr_t ClassDescriptor_298 = 0x8B533F0;
     inline constexpr uintptr_t ClassDescriptor_299 = 0x8B534C0;
     inline constexpr uintptr_t ClassDescriptor_3 = 0x8A87C30;
     inline constexpr uintptr_t ClassDescriptor_30 = 0x8A9CBC0;
     inline constexpr uintptr_t ClassDescriptor_300 = 0x8B538C0;
     inline constexpr uintptr_t ClassDescriptor_301 = 0x8B53990;
     inline constexpr uintptr_t ClassDescriptor_302 = 0x8B53C00;
     inline constexpr uintptr_t ClassDescriptor_303 = 0x8B547C0;
     inline constexpr uintptr_t ClassDescriptor_304 = 0x8B54890;
     inline constexpr uintptr_t ClassDescriptor_305 = 0x8B54960;
     inline constexpr uintptr_t ClassDescriptor_306 = 0x8B54A30;
     inline constexpr uintptr_t ClassDescriptor_307 = 0x8B54E40;
     inline constexpr uintptr_t ClassDescriptor_308 = 0x8B55740;
     inline constexpr uintptr_t ClassDescriptor_309 = 0x8B55990;
     inline constexpr uintptr_t ClassDescriptor_31 = 0x8A9E420;
     inline constexpr uintptr_t ClassDescriptor_310 = 0x8B55ED0;
     inline constexpr uintptr_t ClassDescriptor_311 = 0x8B560E0;
     inline constexpr uintptr_t ClassDescriptor_312 = 0x8B584F0;
     inline constexpr uintptr_t ClassDescriptor_313 = 0x8B592C0;
     inline constexpr uintptr_t ClassDescriptor_314 = 0x8B59390;
     inline constexpr uintptr_t ClassDescriptor_315 = 0x8B59870;
     inline constexpr uintptr_t ClassDescriptor_316 = 0x8B5A610;
     inline constexpr uintptr_t ClassDescriptor_317 = 0x8B5ABA0;
     inline constexpr uintptr_t ClassDescriptor_318 = 0x8B5B020;
     inline constexpr uintptr_t ClassDescriptor_319 = 0x8B5B640;
     inline constexpr uintptr_t ClassDescriptor_32 = 0x8A9EE80;
     inline constexpr uintptr_t ClassDescriptor_320 = 0x8B5C0B0;
     inline constexpr uintptr_t ClassDescriptor_321 = 0x8B5C180;
     inline constexpr uintptr_t ClassDescriptor_322 = 0x8B5C580;
     inline constexpr uintptr_t ClassDescriptor_323 = 0x8B5C9A0;
     inline constexpr uintptr_t ClassDescriptor_324 = 0x8B5CA70;
     inline constexpr uintptr_t ClassDescriptor_325 = 0x8B5D150;
     inline constexpr uintptr_t ClassDescriptor_326 = 0x8B5D8C0;
     inline constexpr uintptr_t ClassDescriptor_327 = 0x8B5EF40;
     inline constexpr uintptr_t ClassDescriptor_328 = 0x8B60100;
     inline constexpr uintptr_t ClassDescriptor_329 = 0x8B605C0;
     inline constexpr uintptr_t ClassDescriptor_33 = 0x8A9FC90;
     inline constexpr uintptr_t ClassDescriptor_330 = 0x8B60980;
     inline constexpr uintptr_t ClassDescriptor_331 = 0x8B60A50;
     inline constexpr uintptr_t ClassDescriptor_332 = 0x8B60BB0;
     inline constexpr uintptr_t ClassDescriptor_333 = 0x8B60D10;
     inline constexpr uintptr_t ClassDescriptor_334 = 0x8B613E0;
     inline constexpr uintptr_t ClassDescriptor_335 = 0x8B61B90;
     inline constexpr uintptr_t ClassDescriptor_336 = 0x8B64EE0;
     inline constexpr uintptr_t ClassDescriptor_337 = 0x8B65480;
     inline constexpr uintptr_t ClassDescriptor_338 = 0x8B65550;
     inline constexpr uintptr_t ClassDescriptor_339 = 0x8B65A30;
     inline constexpr uintptr_t ClassDescriptor_34 = 0x8A9FE30;
     inline constexpr uintptr_t ClassDescriptor_340 = 0x8B65E30;
     inline constexpr uintptr_t ClassDescriptor_341 = 0x8B65FE0;
     inline constexpr uintptr_t ClassDescriptor_342 = 0x8B670E0;
     inline constexpr uintptr_t ClassDescriptor_343 = 0x8B67F80;
     inline constexpr uintptr_t ClassDescriptor_344 = 0x8B684F0;
     inline constexpr uintptr_t ClassDescriptor_345 = 0x8B68690;
     inline constexpr uintptr_t ClassDescriptor_346 = 0x8B68830;
     inline constexpr uintptr_t ClassDescriptor_347 = 0x8B68900;
     inline constexpr uintptr_t ClassDescriptor_348 = 0x8B68DD0;
     inline constexpr uintptr_t ClassDescriptor_349 = 0x8B69110;
     inline constexpr uintptr_t ClassDescriptor_35 = 0x8AA0490;
     inline constexpr uintptr_t ClassDescriptor_350 = 0x8B69430;
     inline constexpr uintptr_t ClassDescriptor_351 = 0x8B69810;
     inline constexpr uintptr_t ClassDescriptor_352 = 0x8B699A0;
     inline constexpr uintptr_t ClassDescriptor_353 = 0x8B6AA10;
     inline constexpr uintptr_t ClassDescriptor_354 = 0x8B6D4A0;
     inline constexpr uintptr_t ClassDescriptor_355 = 0x8B6D710;
     inline constexpr uintptr_t ClassDescriptor_356 = 0x8B6EA90;
     inline constexpr uintptr_t ClassDescriptor_357 = 0x8B6ED50;
     inline constexpr uintptr_t ClassDescriptor_358 = 0x8B6F4E0;
     inline constexpr uintptr_t ClassDescriptor_359 = 0x8B6F590;
     inline constexpr uintptr_t ClassDescriptor_36 = 0x8AA06D0;
     inline constexpr uintptr_t ClassDescriptor_360 = 0x8B70030;
     inline constexpr uintptr_t ClassDescriptor_361 = 0x8B701D0;
     inline constexpr uintptr_t ClassDescriptor_362 = 0x8B70510;
     inline constexpr uintptr_t ClassDescriptor_363 = 0x8B71FA0;
     inline constexpr uintptr_t ClassDescriptor_364 = 0x8B73220;
     inline constexpr uintptr_t ClassDescriptor_365 = 0x8B732C0;
     inline constexpr uintptr_t ClassDescriptor_366 = 0x8B73390;
     inline constexpr uintptr_t ClassDescriptor_367 = 0x8B73460;
     inline constexpr uintptr_t ClassDescriptor_368 = 0x8B74650;
     inline constexpr uintptr_t ClassDescriptor_369 = 0x8B748A0;
     inline constexpr uintptr_t ClassDescriptor_37 = 0x8AA1660;
     inline constexpr uintptr_t ClassDescriptor_370 = 0x8B74C00;
     inline constexpr uintptr_t ClassDescriptor_371 = 0x8B75A70;
     inline constexpr uintptr_t ClassDescriptor_372 = 0x8B75C00;
     inline constexpr uintptr_t ClassDescriptor_373 = 0x8B76120;
     inline constexpr uintptr_t ClassDescriptor_374 = 0x8B767E0;
     inline constexpr uintptr_t ClassDescriptor_375 = 0x8B76F50;
     inline constexpr uintptr_t ClassDescriptor_376 = 0x8B77640;
     inline constexpr uintptr_t ClassDescriptor_377 = 0x8B77990;
     inline constexpr uintptr_t ClassDescriptor_378 = 0x8B782C0;
     inline constexpr uintptr_t ClassDescriptor_379 = 0x8B78A70;
     inline constexpr uintptr_t ClassDescriptor_38 = 0x8AA1A90;
     inline constexpr uintptr_t ClassDescriptor_380 = 0x8B79080;
     inline constexpr uintptr_t ClassDescriptor_381 = 0x8B79470;
     inline constexpr uintptr_t ClassDescriptor_382 = 0x8B79C10;
     inline constexpr uintptr_t ClassDescriptor_383 = 0x8B79CE0;
     inline constexpr uintptr_t ClassDescriptor_384 = 0x8B79E50;
     inline constexpr uintptr_t ClassDescriptor_385 = 0x8B7A740;
     inline constexpr uintptr_t ClassDescriptor_386 = 0x8B7AAB0;
     inline constexpr uintptr_t ClassDescriptor_387 = 0x8B7AF90;
     inline constexpr uintptr_t ClassDescriptor_388 = 0x8B7B570;
     inline constexpr uintptr_t ClassDescriptor_389 = 0x8B7BB40;
     inline constexpr uintptr_t ClassDescriptor_39 = 0x8AA1FE0;
     inline constexpr uintptr_t ClassDescriptor_390 = 0x8B7BDB0;
     inline constexpr uintptr_t ClassDescriptor_391 = 0x8B7C430;
     inline constexpr uintptr_t ClassDescriptor_392 = 0x8B7C5A0;
     inline constexpr uintptr_t ClassDescriptor_393 = 0x8B7C670;
     inline constexpr uintptr_t ClassDescriptor_394 = 0x8B7CF60;
     inline constexpr uintptr_t ClassDescriptor_395 = 0x8B7D430;
     inline constexpr uintptr_t ClassDescriptor_396 = 0x8B7D7B0;
     inline constexpr uintptr_t ClassDescriptor_397 = 0x8B7DAF0;
     inline constexpr uintptr_t ClassDescriptor_398 = 0x8B7DD20;
     inline constexpr uintptr_t ClassDescriptor_399 = 0x8B7E2E0;
     inline constexpr uintptr_t ClassDescriptor_4 = 0x8A87F70;
     inline constexpr uintptr_t ClassDescriptor_40 = 0x8AA23F0;
     inline constexpr uintptr_t ClassDescriptor_400 = 0x8B7E3C0;
     inline constexpr uintptr_t ClassDescriptor_401 = 0x8B7F130;
     inline constexpr uintptr_t ClassDescriptor_402 = 0x8B81380;
     inline constexpr uintptr_t ClassDescriptor_403 = 0x8B81FB0;
     inline constexpr uintptr_t ClassDescriptor_404 = 0x8B822F0;
     inline constexpr uintptr_t ClassDescriptor_405 = 0x8B823B0;
     inline constexpr uintptr_t ClassDescriptor_406 = 0x8B82480;
     inline constexpr uintptr_t ClassDescriptor_407 = 0x8B83B50;
     inline constexpr uintptr_t ClassDescriptor_408 = 0x8B841E0;
     inline constexpr uintptr_t ClassDescriptor_409 = 0x8B84520;
     inline constexpr uintptr_t ClassDescriptor_41 = 0x8AA2590;
     inline constexpr uintptr_t ClassDescriptor_410 = 0x8B84850;
     inline constexpr uintptr_t ClassDescriptor_411 = 0x8B84D40;
     inline constexpr uintptr_t ClassDescriptor_412 = 0x8B850B0;
     inline constexpr uintptr_t ClassDescriptor_413 = 0x8B85450;
     inline constexpr uintptr_t ClassDescriptor_414 = 0x8B856C0;
     inline constexpr uintptr_t ClassDescriptor_415 = 0x8B86490;
     inline constexpr uintptr_t ClassDescriptor_416 = 0x8B86940;
     inline constexpr uintptr_t ClassDescriptor_417 = 0x8B86DF0;
     inline constexpr uintptr_t ClassDescriptor_418 = 0x8B87110;
     inline constexpr uintptr_t ClassDescriptor_419 = 0x8B87530;
     inline constexpr uintptr_t ClassDescriptor_42 = 0x8AA2940;
     inline constexpr uintptr_t ClassDescriptor_420 = 0x8B88330;
     inline constexpr uintptr_t ClassDescriptor_421 = 0x8B88670;
     inline constexpr uintptr_t ClassDescriptor_422 = 0x8B89AF0;
     inline constexpr uintptr_t ClassDescriptor_423 = 0x8B8A550;
     inline constexpr uintptr_t ClassDescriptor_424 = 0x8B8A620;
     inline constexpr uintptr_t ClassDescriptor_425 = 0x8B8AB10;
     inline constexpr uintptr_t ClassDescriptor_426 = 0x8B8CA90;
     inline constexpr uintptr_t ClassDescriptor_427 = 0x8B8D450;
     inline constexpr uintptr_t ClassDescriptor_428 = 0x8B8D6D0;
     inline constexpr uintptr_t ClassDescriptor_429 = 0x8B8D830;
     inline constexpr uintptr_t ClassDescriptor_43 = 0x8AA2C80;
     inline constexpr uintptr_t ClassDescriptor_430 = 0x8B8D9A0;
     inline constexpr uintptr_t ClassDescriptor_431 = 0x8B8EB90;
     inline constexpr uintptr_t ClassDescriptor_432 = 0x8B8EC60;
     inline constexpr uintptr_t ClassDescriptor_433 = 0x8B8F4E0;
     inline constexpr uintptr_t ClassDescriptor_434 = 0x8B8F680;
     inline constexpr uintptr_t ClassDescriptor_435 = 0x8B8F830;
     inline constexpr uintptr_t ClassDescriptor_436 = 0x8B91250;
     inline constexpr uintptr_t ClassDescriptor_437 = 0x8B913D0;
     inline constexpr uintptr_t ClassDescriptor_438 = 0x8B92760;
     inline constexpr uintptr_t ClassDescriptor_439 = 0x8B93080;
     inline constexpr uintptr_t ClassDescriptor_44 = 0x8AA36B0;
     inline constexpr uintptr_t ClassDescriptor_440 = 0x8B93630;
     inline constexpr uintptr_t ClassDescriptor_441 = 0x8B93F40;
     inline constexpr uintptr_t ClassDescriptor_442 = 0x8B94310;
     inline constexpr uintptr_t ClassDescriptor_443 = 0x8B94640;
     inline constexpr uintptr_t ClassDescriptor_444 = 0x8B95580;
     inline constexpr uintptr_t ClassDescriptor_445 = 0x8B957F0;
     inline constexpr uintptr_t ClassDescriptor_446 = 0x8B95CD0;
     inline constexpr uintptr_t ClassDescriptor_447 = 0x8B95DB0;
     inline constexpr uintptr_t ClassDescriptor_448 = 0x8B96360;
     inline constexpr uintptr_t ClassDescriptor_449 = 0x8B96570;
     inline constexpr uintptr_t ClassDescriptor_45 = 0x8AA3A90;
     inline constexpr uintptr_t ClassDescriptor_450 = 0x8B96780;
     inline constexpr uintptr_t ClassDescriptor_451 = 0x8B96990;
     inline constexpr uintptr_t ClassDescriptor_452 = 0x8B96BA0;
     inline constexpr uintptr_t ClassDescriptor_453 = 0x8B96DB0;
     inline constexpr uintptr_t ClassDescriptor_454 = 0x8B96FC0;
     inline constexpr uintptr_t ClassDescriptor_455 = 0x8B97510;
     inline constexpr uintptr_t ClassDescriptor_456 = 0x8B97A60;
     inline constexpr uintptr_t ClassDescriptor_457 = 0x8B97C70;
     inline constexpr uintptr_t ClassDescriptor_458 = 0x8B97E80;
     inline constexpr uintptr_t ClassDescriptor_459 = 0x8B98090;
     inline constexpr uintptr_t ClassDescriptor_46 = 0x8AA3EA0;
     inline constexpr uintptr_t ClassDescriptor_460 = 0x8B982A0;
     inline constexpr uintptr_t ClassDescriptor_461 = 0x8B98410;
     inline constexpr uintptr_t ClassDescriptor_462 = 0x8B986F0;
     inline constexpr uintptr_t ClassDescriptor_463 = 0x8B98950;
     inline constexpr uintptr_t ClassDescriptor_464 = 0x8B99E40;
     inline constexpr uintptr_t ClassDescriptor_465 = 0x8B9B3B0;
     inline constexpr uintptr_t ClassDescriptor_466 = 0x8B9BC70;
     inline constexpr uintptr_t ClassDescriptor_467 = 0x8B9BFC0;
     inline constexpr uintptr_t ClassDescriptor_468 = 0x8B9C620;
     inline constexpr uintptr_t ClassDescriptor_469 = 0x8B9C7C0;
     inline constexpr uintptr_t ClassDescriptor_47 = 0x8AA4550;
     inline constexpr uintptr_t ClassDescriptor_470 = 0x8B9CA30;
     inline constexpr uintptr_t ClassDescriptor_471 = 0x8B9F620;
     inline constexpr uintptr_t ClassDescriptor_472 = 0x8B9F6F0;
     inline constexpr uintptr_t ClassDescriptor_473 = 0x8B9F890;
     inline constexpr uintptr_t ClassDescriptor_474 = 0x8B9FCA0;
     inline constexpr uintptr_t ClassDescriptor_475 = 0x8B9FD70;
     inline constexpr uintptr_t ClassDescriptor_476 = 0x8B9FFE0;
     inline constexpr uintptr_t ClassDescriptor_477 = 0x8BA0250;
     inline constexpr uintptr_t ClassDescriptor_478 = 0x8BA0590;
     inline constexpr uintptr_t ClassDescriptor_479 = 0x8BA0660;
     inline constexpr uintptr_t ClassDescriptor_48 = 0x8AA4E00;
     inline constexpr uintptr_t ClassDescriptor_480 = 0x8BA0B40;
     inline constexpr uintptr_t ClassDescriptor_481 = 0x8BA0DB0;
     inline constexpr uintptr_t ClassDescriptor_482 = 0x8BA0E80;
     inline constexpr uintptr_t ClassDescriptor_483 = 0x8BA15A0;
     inline constexpr uintptr_t ClassDescriptor_484 = 0x8BA1E40;
     inline constexpr uintptr_t ClassDescriptor_485 = 0x8BA30C0;
     inline constexpr uintptr_t ClassDescriptor_486 = 0x8BA38C0;
     inline constexpr uintptr_t ClassDescriptor_487 = 0x8BA40E0;
     inline constexpr uintptr_t ClassDescriptor_488 = 0x8BA4C90;
     inline constexpr uintptr_t ClassDescriptor_489 = 0x8BA5AD0;
     inline constexpr uintptr_t ClassDescriptor_49 = 0x8AA5630;
     inline constexpr uintptr_t ClassDescriptor_490 = 0x8BA64C0;
     inline constexpr uintptr_t ClassDescriptor_491 = 0x8BA7930;
     inline constexpr uintptr_t ClassDescriptor_492 = 0x8BA7EA0;
     inline constexpr uintptr_t ClassDescriptor_493 = 0x8BA9070;
     inline constexpr uintptr_t ClassDescriptor_494 = 0x8BA96A0;
     inline constexpr uintptr_t ClassDescriptor_495 = 0x8BA9D90;
     inline constexpr uintptr_t ClassDescriptor_496 = 0x8BAA3C0;
     inline constexpr uintptr_t ClassDescriptor_497 = 0x8BAAC70;
     inline constexpr uintptr_t ClassDescriptor_498 = 0x8BAB100;
     inline constexpr uintptr_t ClassDescriptor_499 = 0x8BAB8D0;
     inline constexpr uintptr_t ClassDescriptor_5 = 0x8A88040;
     inline constexpr uintptr_t ClassDescriptor_50 = 0x8AA57D0;
     inline constexpr uintptr_t ClassDescriptor_500 = 0x8BACB90;
     inline constexpr uintptr_t ClassDescriptor_501 = 0x8BAD420;
     inline constexpr uintptr_t ClassDescriptor_502 = 0x8BAD8B0;
     inline constexpr uintptr_t ClassDescriptor_503 = 0x8BADC70;
     inline constexpr uintptr_t ClassDescriptor_504 = 0x8BAEB90;
     inline constexpr uintptr_t ClassDescriptor_505 = 0x8BAF430;
     inline constexpr uintptr_t ClassDescriptor_506 = 0x8BAFA60;
     inline constexpr uintptr_t ClassDescriptor_507 = 0x8BAFE30;
     inline constexpr uintptr_t ClassDescriptor_508 = 0x8BB0200;
     inline constexpr uintptr_t ClassDescriptor_509 = 0x8BB0910;
     inline constexpr uintptr_t ClassDescriptor_51 = 0x8AA5B30;
     inline constexpr uintptr_t ClassDescriptor_510 = 0x8BB0C40;
     inline constexpr uintptr_t ClassDescriptor_511 = 0x8BB1060;
     inline constexpr uintptr_t ClassDescriptor_512 = 0x8BB2320;
     inline constexpr uintptr_t ClassDescriptor_513 = 0x8BB2570;
     inline constexpr uintptr_t ClassDescriptor_514 = 0x8BB2B00;
     inline constexpr uintptr_t ClassDescriptor_515 = 0x8BB3220;
     inline constexpr uintptr_t ClassDescriptor_516 = 0x8BB3630;
     inline constexpr uintptr_t ClassDescriptor_517 = 0x8BB66E0;
     inline constexpr uintptr_t ClassDescriptor_518 = 0x8BB6950;
     inline constexpr uintptr_t ClassDescriptor_519 = 0x8BB7DB0;
     inline constexpr uintptr_t ClassDescriptor_52 = 0x8AA63A0;
     inline constexpr uintptr_t ClassDescriptor_520 = 0x8BB8340;
     inline constexpr uintptr_t ClassDescriptor_521 = 0x8BB8750;
     inline constexpr uintptr_t ClassDescriptor_522 = 0x8BB9140;
     inline constexpr uintptr_t ClassDescriptor_523 = 0x8BB9690;
     inline constexpr uintptr_t ClassDescriptor_524 = 0x8BB9760;
     inline constexpr uintptr_t ClassDescriptor_525 = 0x8BB9900;
     inline constexpr uintptr_t ClassDescriptor_526 = 0x8BB9B70;
     inline constexpr uintptr_t ClassDescriptor_527 = 0x8BB9D10;
     inline constexpr uintptr_t ClassDescriptor_528 = 0x8BB9DF0;
     inline constexpr uintptr_t ClassDescriptor_529 = 0x8BB9EC0;
     inline constexpr uintptr_t ClassDescriptor_53 = 0x8AA6540;
     inline constexpr uintptr_t ClassDescriptor_530 = 0x8BBA050;
     inline constexpr uintptr_t ClassDescriptor_531 = 0x8BBA8D0;
     inline constexpr uintptr_t ClassDescriptor_532 = 0x8BBB200;
     inline constexpr uintptr_t ClassDescriptor_533 = 0x8BBC460;
     inline constexpr uintptr_t ClassDescriptor_534 = 0x8BBCCE0;
     inline constexpr uintptr_t ClassDescriptor_535 = 0x8BBDA40;
     inline constexpr uintptr_t ClassDescriptor_536 = 0x8BBDB10;
     inline constexpr uintptr_t ClassDescriptor_537 = 0x8BBDCD0;
     inline constexpr uintptr_t ClassDescriptor_538 = 0x8BBE2F0;
     inline constexpr uintptr_t ClassDescriptor_539 = 0x8BC17C0;
     inline constexpr uintptr_t ClassDescriptor_54 = 0x8AA6D70;
     inline constexpr uintptr_t ClassDescriptor_540 = 0x8BC1860;
     inline constexpr uintptr_t ClassDescriptor_541 = 0x8BC1F90;
     inline constexpr uintptr_t ClassDescriptor_542 = 0x8BC2200;
     inline constexpr uintptr_t ClassDescriptor_543 = 0x8BC2470;
     inline constexpr uintptr_t ClassDescriptor_544 = 0x8BC2F20;
     inline constexpr uintptr_t ClassDescriptor_545 = 0x8BC3260;
     inline constexpr uintptr_t ClassDescriptor_546 = 0x8BC3330;
     inline constexpr uintptr_t ClassDescriptor_547 = 0x8BC3A50;
     inline constexpr uintptr_t ClassDescriptor_548 = 0x8BC3CC0;
     inline constexpr uintptr_t ClassDescriptor_549 = 0x8BC5A70;
     inline constexpr uintptr_t ClassDescriptor_55 = 0x8AA6E40;
     inline constexpr uintptr_t ClassDescriptor_550 = 0x8BC5C10;
     inline constexpr uintptr_t ClassDescriptor_551 = 0x8BC5F50;
     inline constexpr uintptr_t ClassDescriptor_552 = 0x8BC64A0;
     inline constexpr uintptr_t ClassDescriptor_553 = 0x8BC70D0;
     inline constexpr uintptr_t ClassDescriptor_554 = 0x8BC72E0;
     inline constexpr uintptr_t ClassDescriptor_555 = 0x8BC7620;
     inline constexpr uintptr_t ClassDescriptor_556 = 0x8BC7B30;
     inline constexpr uintptr_t ClassDescriptor_557 = 0x8BC7F40;
     inline constexpr uintptr_t ClassDescriptor_558 = 0x8BC85C0;
     inline constexpr uintptr_t ClassDescriptor_559 = 0x8BC8E40;
     inline constexpr uintptr_t ClassDescriptor_56 = 0x8AA7BB0;
     inline constexpr uintptr_t ClassDescriptor_560 = 0x8BC8F10;
     inline constexpr uintptr_t ClassDescriptor_561 = 0x8BCF720;
     inline constexpr uintptr_t ClassDescriptor_562 = 0x8BD2350;
     inline constexpr uintptr_t ClassDescriptor_563 = 0x8BD24F0;
     inline constexpr uintptr_t ClassDescriptor_564 = 0x8BD27D0;
     inline constexpr uintptr_t ClassDescriptor_565 = 0x8BD3C50;
     inline constexpr uintptr_t ClassDescriptor_566 = 0x8BD41E0;
     inline constexpr uintptr_t ClassDescriptor_567 = 0x8BD4380;
     inline constexpr uintptr_t ClassDescriptor_568 = 0x8BD4500;
     inline constexpr uintptr_t ClassDescriptor_569 = 0x8BD7160;
     inline constexpr uintptr_t ClassDescriptor_57 = 0x8AA7EF0;
     inline constexpr uintptr_t ClassDescriptor_570 = 0x8BD7A80;
     inline constexpr uintptr_t ClassDescriptor_571 = 0x8BD7BE0;
     inline constexpr uintptr_t ClassDescriptor_572 = 0x8BD7D70;
     inline constexpr uintptr_t ClassDescriptor_573 = 0x8BD7E40;
     inline constexpr uintptr_t ClassDescriptor_574 = 0x8BD85A0;
     inline constexpr uintptr_t ClassDescriptor_575 = 0x8BD8B50;
     inline constexpr uintptr_t ClassDescriptor_576 = 0x8BD8E40;
     inline constexpr uintptr_t ClassDescriptor_577 = 0x8BD9170;
     inline constexpr uintptr_t ClassDescriptor_578 = 0x8BD9240;
     inline constexpr uintptr_t ClassDescriptor_579 = 0x8BD9650;
     inline constexpr uintptr_t ClassDescriptor_58 = 0x8AA8510;
     inline constexpr uintptr_t ClassDescriptor_580 = 0x8BD9B30;
     inline constexpr uintptr_t ClassDescriptor_581 = 0x8BDA9F0;
     inline constexpr uintptr_t ClassDescriptor_582 = 0x8BDB970;
     inline constexpr uintptr_t ClassDescriptor_583 = 0x8BDBF30;
     inline constexpr uintptr_t ClassDescriptor_584 = 0x8BDCA90;
     inline constexpr uintptr_t ClassDescriptor_585 = 0x8BDCBF0;
     inline constexpr uintptr_t ClassDescriptor_586 = 0x8BDD0D0;
     inline constexpr uintptr_t ClassDescriptor_587 = 0x8BDDDE0;
     inline constexpr uintptr_t ClassDescriptor_588 = 0x8BDE200;
     inline constexpr uintptr_t ClassDescriptor_589 = 0x8BDEBC0;
     inline constexpr uintptr_t ClassDescriptor_59 = 0x8AA8B30;
     inline constexpr uintptr_t ClassDescriptor_590 = 0x8BDFBB0;
     inline constexpr uintptr_t ClassDescriptor_591 = 0x8BDFF00;
     inline constexpr uintptr_t ClassDescriptor_592 = 0x8BE0440;
     inline constexpr uintptr_t ClassDescriptor_593 = 0x8BE0520;
     inline constexpr uintptr_t ClassDescriptor_594 = 0x8BE41F0;
     inline constexpr uintptr_t ClassDescriptor_595 = 0x8BE47E0;
     inline constexpr uintptr_t ClassDescriptor_596 = 0x8BE7240;
     inline constexpr uintptr_t ClassDescriptor_597 = 0x8BE7E60;
     inline constexpr uintptr_t ClassDescriptor_598 = 0x8BEA820;
     inline constexpr uintptr_t ClassDescriptor_599 = 0x8BED010;
     inline constexpr uintptr_t ClassDescriptor_6 = 0x8A88720;
     inline constexpr uintptr_t ClassDescriptor_60 = 0x8AA9020;
     inline constexpr uintptr_t ClassDescriptor_600 = 0x8BEF190;
     inline constexpr uintptr_t ClassDescriptor_601 = 0x8BEFD00;
     inline constexpr uintptr_t ClassDescriptor_602 = 0x8BF0440;
     inline constexpr uintptr_t ClassDescriptor_603 = 0x8BF0E70;
     inline constexpr uintptr_t ClassDescriptor_604 = 0x8BF14E0;
     inline constexpr uintptr_t ClassDescriptor_605 = 0x8BF1700;
     inline constexpr uintptr_t ClassDescriptor_606 = 0x8BF1E80;
     inline constexpr uintptr_t ClassDescriptor_607 = 0x8BF2000;
     inline constexpr uintptr_t ClassDescriptor_608 = 0x8BF2320;
     inline constexpr uintptr_t ClassDescriptor_609 = 0x8BF2DB0;
     inline constexpr uintptr_t ClassDescriptor_61 = 0x8AA96C0;
     inline constexpr uintptr_t ClassDescriptor_610 = 0x8BF30C0;
     inline constexpr uintptr_t ClassDescriptor_611 = 0x8BF38E0;
     inline constexpr uintptr_t ClassDescriptor_612 = 0x8BF5A50;
     inline constexpr uintptr_t ClassDescriptor_613 = 0x8BF5CD0;
     inline constexpr uintptr_t ClassDescriptor_614 = 0x8BF6290;
     inline constexpr uintptr_t ClassDescriptor_615 = 0x8BF6C50;
     inline constexpr uintptr_t ClassDescriptor_616 = 0x8BF6D10;
     inline constexpr uintptr_t ClassDescriptor_617 = 0x8BF6E80;
     inline constexpr uintptr_t ClassDescriptor_618 = 0x8BF8020;
     inline constexpr uintptr_t ClassDescriptor_619 = 0x8BF8270;
     inline constexpr uintptr_t ClassDescriptor_62 = 0x8AA9A20;
     inline constexpr uintptr_t ClassDescriptor_620 = 0x8BF85C0;
     inline constexpr uintptr_t ClassDescriptor_621 = 0x8BF8680;
     inline constexpr uintptr_t ClassDescriptor_622 = 0x8BF89B0;
     inline constexpr uintptr_t ClassDescriptor_623 = 0x8BF8D30;
     inline constexpr uintptr_t ClassDescriptor_624 = 0x8BF9CD0;
     inline constexpr uintptr_t ClassDescriptor_625 = 0x8C00120;
     inline constexpr uintptr_t ClassDescriptor_626 = 0x8C001F0;
     inline constexpr uintptr_t ClassDescriptor_627 = 0x8C00AF0;
     inline constexpr uintptr_t ClassDescriptor_628 = 0x8C00E30;
     inline constexpr uintptr_t ClassDescriptor_629 = 0x8C01240;
     inline constexpr uintptr_t ClassDescriptor_63 = 0x8AAB270;
     inline constexpr uintptr_t ClassDescriptor_630 = 0x8C01B20;
     inline constexpr uintptr_t ClassDescriptor_631 = 0x8C02D70;
     inline constexpr uintptr_t ClassDescriptor_632 = 0x8C044F0;
     inline constexpr uintptr_t ClassDescriptor_633 = 0x8C045B0;
     inline constexpr uintptr_t ClassDescriptor_634 = 0x8C048C0;
     inline constexpr uintptr_t ClassDescriptor_635 = 0x8C04BD0;
     inline constexpr uintptr_t ClassDescriptor_636 = 0x8C058A0;
     inline constexpr uintptr_t ClassDescriptor_637 = 0x8C063E0;
     inline constexpr uintptr_t ClassDescriptor_638 = 0x8C065B0;
     inline constexpr uintptr_t ClassDescriptor_639 = 0x8C08440;
     inline constexpr uintptr_t ClassDescriptor_64 = 0x8AAB680;
     inline constexpr uintptr_t ClassDescriptor_640 = 0x8C086D0;
     inline constexpr uintptr_t ClassDescriptor_641 = 0x8C0A3A0;
     inline constexpr uintptr_t ClassDescriptor_642 = 0x8C0A830;
     inline constexpr uintptr_t ClassDescriptor_643 = 0x8C0AB30;
     inline constexpr uintptr_t ClassDescriptor_644 = 0x8C0ADA0;
     inline constexpr uintptr_t ClassDescriptor_645 = 0x8C0B0E0;
     inline constexpr uintptr_t ClassDescriptor_646 = 0x8C0B5C0;
     inline constexpr uintptr_t ClassDescriptor_647 = 0x8C0B8D0;
     inline constexpr uintptr_t ClassDescriptor_648 = 0x8C0BB40;
     inline constexpr uintptr_t ClassDescriptor_649 = 0x8C0BDB0;
     inline constexpr uintptr_t ClassDescriptor_65 = 0x8AAB9D0;
     inline constexpr uintptr_t ClassDescriptor_650 = 0x8C0C1B0;
     inline constexpr uintptr_t ClassDescriptor_651 = 0x8C0C340;
     inline constexpr uintptr_t ClassDescriptor_652 = 0x8C0D170;
     inline constexpr uintptr_t ClassDescriptor_653 = 0x8C0D240;
     inline constexpr uintptr_t ClassDescriptor_654 = 0x8C0D4B0;
     inline constexpr uintptr_t ClassDescriptor_655 = 0x8C0D7B0;
     inline constexpr uintptr_t ClassDescriptor_656 = 0x8C0E3E0;
     inline constexpr uintptr_t ClassDescriptor_657 = 0x8C0F380;
     inline constexpr uintptr_t ClassDescriptor_658 = 0x8EB5C70;
     inline constexpr uintptr_t ClassDescriptor_659 = 0x8EB6040;
     inline constexpr uintptr_t ClassDescriptor_66 = 0x8AABC60;
     inline constexpr uintptr_t ClassDescriptor_660 = 0x8EB6110;
     inline constexpr uintptr_t ClassDescriptor_661 = 0x8EB62B0;
     inline constexpr uintptr_t ClassDescriptor_662 = 0x8EB6440;
     inline constexpr uintptr_t ClassDescriptor_663 = 0x8EB76B0;
     inline constexpr uintptr_t ClassDescriptor_664 = 0x8EB8AB0;
     inline constexpr uintptr_t ClassDescriptor_665 = 0x8EB8B70;
     inline constexpr uintptr_t ClassDescriptor_666 = 0x8EB8C10;
     inline constexpr uintptr_t ClassDescriptor_667 = 0x8EB8FC0;
     inline constexpr uintptr_t ClassDescriptor_668 = 0x8EB9160;
     inline constexpr uintptr_t ClassDescriptor_669 = 0x8EB92A0;
     inline constexpr uintptr_t ClassDescriptor_67 = 0x8AAC2D0;
     inline constexpr uintptr_t ClassDescriptor_670 = 0x8EB93B0;
     inline constexpr uintptr_t ClassDescriptor_671 = 0x97DF270;
     inline constexpr uintptr_t ClassDescriptor_672 = 0x97E1DF0;
     inline constexpr uintptr_t ClassDescriptor_673 = 0x97E2350;
     inline constexpr uintptr_t ClassDescriptor_674 = 0x97E2700;
     inline constexpr uintptr_t ClassDescriptor_675 = 0x97E2C50;
     inline constexpr uintptr_t ClassDescriptor_676 = 0x97E2E10;
     inline constexpr uintptr_t ClassDescriptor_677 = 0x97E2FA0;
     inline constexpr uintptr_t ClassDescriptor_678 = 0x97E31F0;
     inline constexpr uintptr_t ClassDescriptor_679 = 0x97E3380;
     inline constexpr uintptr_t ClassDescriptor_68 = 0x8AADB90;
     inline constexpr uintptr_t ClassDescriptor_680 = 0x97E3740;
     inline constexpr uintptr_t ClassDescriptor_681 = 0x97E3990;
     inline constexpr uintptr_t ClassDescriptor_682 = 0x97E3DA0;
     inline constexpr uintptr_t ClassDescriptor_683 = 0x97E4DA0;
     inline constexpr uintptr_t ClassDescriptor_684 = 0x97E5790;
     inline constexpr uintptr_t ClassDescriptor_685 = 0x97E62E0;
     inline constexpr uintptr_t ClassDescriptor_686 = 0x97E7B50;
     inline constexpr uintptr_t ClassDescriptor_687 = 0x98479A0;
     inline constexpr uintptr_t ClassDescriptor_688 = 0x9847ED0;
     inline constexpr uintptr_t ClassDescriptor_689 = 0x98495E0;
     inline constexpr uintptr_t ClassDescriptor_69 = 0x8AADEC0;
     inline constexpr uintptr_t ClassDescriptor_690 = 0x9849850;
     inline constexpr uintptr_t ClassDescriptor_691 = 0x9849F10;
     inline constexpr uintptr_t ClassDescriptor_692 = 0x984A580;
     inline constexpr uintptr_t ClassDescriptor_693 = 0x984A720;
     inline constexpr uintptr_t ClassDescriptor_694 = 0x984A8A0;
     inline constexpr uintptr_t ClassDescriptor_695 = 0x984AAC0;
     inline constexpr uintptr_t ClassDescriptor_696 = 0x9B34460;
     inline constexpr uintptr_t ClassDescriptor_697 = 0x9B34FE8;
     inline constexpr uintptr_t ClassDescriptor_698 = 0x9B35900;
     inline constexpr uintptr_t ClassDescriptor_699 = 0x9B35AA0;
     inline constexpr uintptr_t ClassDescriptor_7 = 0x8A88E70;
     inline constexpr uintptr_t ClassDescriptor_70 = 0x8AAE100;
     inline constexpr uintptr_t ClassDescriptor_700 = 0x9B35AC0;
     inline constexpr uintptr_t ClassDescriptor_701 = 0x9B35BE8;
     inline constexpr uintptr_t ClassDescriptor_702 = 0x9B369C8;
     inline constexpr uintptr_t ClassDescriptor_703 = 0x9B36F90;
     inline constexpr uintptr_t ClassDescriptor_704 = 0x9B373A0;
     inline constexpr uintptr_t ClassDescriptor_705 = 0x9B373B0;
     inline constexpr uintptr_t ClassDescriptor_706 = 0x9B37480;
     inline constexpr uintptr_t ClassDescriptor_707 = 0x9B389A8;
     inline constexpr uintptr_t ClassDescriptor_708 = 0x9B39638;
     inline constexpr uintptr_t ClassDescriptor_709 = 0x9B39648;
     inline constexpr uintptr_t ClassDescriptor_71 = 0x8AAF9D0;
     inline constexpr uintptr_t ClassDescriptor_710 = 0x9B39718;
     inline constexpr uintptr_t ClassDescriptor_711 = 0x9B39EA8;
     inline constexpr uintptr_t ClassDescriptor_712 = 0x9B3A248;
     inline constexpr uintptr_t ClassDescriptor_713 = 0x9B3A498;
     inline constexpr uintptr_t ClassDescriptor_714 = 0x9B3A4A8;
     inline constexpr uintptr_t ClassDescriptor_715 = 0x9B3A4B8;
     inline constexpr uintptr_t ClassDescriptor_716 = 0x9B3A518;
     inline constexpr uintptr_t ClassDescriptor_717 = 0x9B3A528;
     inline constexpr uintptr_t ClassDescriptor_718 = 0x9B3A538;
     inline constexpr uintptr_t ClassDescriptor_719 = 0x9B3A548;
     inline constexpr uintptr_t ClassDescriptor_72 = 0x8AB2500;
     inline constexpr uintptr_t ClassDescriptor_720 = 0x9B3AA10;
     inline constexpr uintptr_t ClassDescriptor_721 = 0x9B3BC48;
     inline constexpr uintptr_t ClassDescriptor_722 = 0x9B3BC58;
     inline constexpr uintptr_t ClassDescriptor_723 = 0x9B3BC68;
     inline constexpr uintptr_t ClassDescriptor_724 = 0x9B3BE08;
     inline constexpr uintptr_t ClassDescriptor_725 = 0x9B3C2B8;
     inline constexpr uintptr_t ClassDescriptor_726 = 0x9B3C2C8;
     inline constexpr uintptr_t ClassDescriptor_727 = 0x9B3C368;
     inline constexpr uintptr_t ClassDescriptor_728 = 0x9B3D270;
     inline constexpr uintptr_t ClassDescriptor_729 = 0x9B3D2B8;
     inline constexpr uintptr_t ClassDescriptor_73 = 0x8AB2EE0;
     inline constexpr uintptr_t ClassDescriptor_730 = 0x9B3D4A0;
     inline constexpr uintptr_t ClassDescriptor_731 = 0x9B3D578;
     inline constexpr uintptr_t ClassDescriptor_732 = 0x9B3D590;
     inline constexpr uintptr_t ClassDescriptor_733 = 0x9B3D660;
     inline constexpr uintptr_t ClassDescriptor_734 = 0x9B3D898;
     inline constexpr uintptr_t ClassDescriptor_735 = 0x9B3D8A8;
     inline constexpr uintptr_t ClassDescriptor_736 = 0x9B3D8B8;
     inline constexpr uintptr_t ClassDescriptor_737 = 0x9B3DE38;
     inline constexpr uintptr_t ClassDescriptor_738 = 0x9B3DE68;
     inline constexpr uintptr_t ClassDescriptor_739 = 0x9B3E238;
     inline constexpr uintptr_t ClassDescriptor_74 = 0x8AB31C0;
     inline constexpr uintptr_t ClassDescriptor_740 = 0x9B3F500;
     inline constexpr uintptr_t ClassDescriptor_741 = 0x9B3FA10;
     inline constexpr uintptr_t ClassDescriptor_742 = 0x9B3FA20;
     inline constexpr uintptr_t ClassDescriptor_743 = 0x9B3FA40;
     inline constexpr uintptr_t ClassDescriptor_744 = 0x9B3FA50;
     inline constexpr uintptr_t ClassDescriptor_745 = 0x9B3FA60;
     inline constexpr uintptr_t ClassDescriptor_746 = 0x9B3FA70;
     inline constexpr uintptr_t ClassDescriptor_747 = 0x9B3FA80;
     inline constexpr uintptr_t ClassDescriptor_748 = 0x9B3FAE0;
     inline constexpr uintptr_t ClassDescriptor_749 = 0x9B3FC80;
     inline constexpr uintptr_t ClassDescriptor_75 = 0x8AB3D60;
     inline constexpr uintptr_t ClassDescriptor_750 = 0x9B3FD30;
     inline constexpr uintptr_t ClassDescriptor_751 = 0x9B3FD38;
     inline constexpr uintptr_t ClassDescriptor_752 = 0x9B3FD50;
     inline constexpr uintptr_t ClassDescriptor_753 = 0x9B403A8;
     inline constexpr uintptr_t ClassDescriptor_754 = 0x9B41B80;
     inline constexpr uintptr_t ClassDescriptor_755 = 0x9B41BB0;
     inline constexpr uintptr_t ClassDescriptor_756 = 0x9B41BE0;
     inline constexpr uintptr_t ClassDescriptor_757 = 0x9B41C00;
     inline constexpr uintptr_t ClassDescriptor_758 = 0x9B41C08;
     inline constexpr uintptr_t ClassDescriptor_759 = 0x9B421E0;
     inline constexpr uintptr_t ClassDescriptor_76 = 0x8AB4C00;
     inline constexpr uintptr_t ClassDescriptor_760 = 0x9B422F0;
     inline constexpr uintptr_t ClassDescriptor_761 = 0x9B422F8;
     inline constexpr uintptr_t ClassDescriptor_762 = 0x9B42320;
     inline constexpr uintptr_t ClassDescriptor_763 = 0x9B42370;
     inline constexpr uintptr_t ClassDescriptor_764 = 0x9B429A8;
     inline constexpr uintptr_t ClassDescriptor_765 = 0x9B42AC0;
     inline constexpr uintptr_t ClassDescriptor_766 = 0x9B42DA0;
     inline constexpr uintptr_t ClassDescriptor_767 = 0x9B43028;
     inline constexpr uintptr_t ClassDescriptor_768 = 0x9B431B8;
     inline constexpr uintptr_t ClassDescriptor_769 = 0x9B431F8;
     inline constexpr uintptr_t ClassDescriptor_77 = 0x8AB6650;
     inline constexpr uintptr_t ClassDescriptor_770 = 0x9B43490;
     inline constexpr uintptr_t ClassDescriptor_771 = 0x9B43780;
     inline constexpr uintptr_t ClassDescriptor_772 = 0x9B43788;
     inline constexpr uintptr_t ClassDescriptor_773 = 0x9B43798;
     inline constexpr uintptr_t ClassDescriptor_774 = 0x9B437B0;
     inline constexpr uintptr_t ClassDescriptor_775 = 0x9B43C90;
     inline constexpr uintptr_t ClassDescriptor_776 = 0x9B43CF8;
     inline constexpr uintptr_t ClassDescriptor_777 = 0x9B44020;
     inline constexpr uintptr_t ClassDescriptor_778 = 0x9B442B0;
     inline constexpr uintptr_t ClassDescriptor_779 = 0x9B44818;
     inline constexpr uintptr_t ClassDescriptor_78 = 0x8AB6C20;
     inline constexpr uintptr_t ClassDescriptor_780 = 0x9B44828;
     inline constexpr uintptr_t ClassDescriptor_781 = 0x9B44838;
     inline constexpr uintptr_t ClassDescriptor_782 = 0x9B44848;
     inline constexpr uintptr_t ClassDescriptor_783 = 0x9B44890;
     inline constexpr uintptr_t ClassDescriptor_784 = 0x9B448B8;
     inline constexpr uintptr_t ClassDescriptor_785 = 0x9B448D8;
     inline constexpr uintptr_t ClassDescriptor_786 = 0x9B44BD8;
     inline constexpr uintptr_t ClassDescriptor_787 = 0x9B44CA0;
     inline constexpr uintptr_t ClassDescriptor_788 = 0x9B44E18;
     inline constexpr uintptr_t ClassDescriptor_789 = 0x9B44E30;
     inline constexpr uintptr_t ClassDescriptor_79 = 0x8AB71B0;
     inline constexpr uintptr_t ClassDescriptor_790 = 0x9B44E40;
     inline constexpr uintptr_t ClassDescriptor_791 = 0x9B44E50;
     inline constexpr uintptr_t ClassDescriptor_792 = 0x9B44FE0;
     inline constexpr uintptr_t ClassDescriptor_793 = 0x9B45168;
     inline constexpr uintptr_t ClassDescriptor_794 = 0x9B45180;
     inline constexpr uintptr_t ClassDescriptor_795 = 0x9B45568;
     inline constexpr uintptr_t ClassDescriptor_796 = 0x9B45588;
     inline constexpr uintptr_t ClassDescriptor_797 = 0x9B45D58;
     inline constexpr uintptr_t ClassDescriptor_798 = 0x9B461A0;
     inline constexpr uintptr_t ClassDescriptor_799 = 0x9B461B8;
     inline constexpr uintptr_t ClassDescriptor_8 = 0x8A89270;
     inline constexpr uintptr_t ClassDescriptor_80 = 0x8AB7E70;
     inline constexpr uintptr_t ClassDescriptor_800 = 0x9B46288;
     inline constexpr uintptr_t ClassDescriptor_801 = 0x9B46348;
     inline constexpr uintptr_t ClassDescriptor_802 = 0x9B466A0;
     inline constexpr uintptr_t ClassDescriptor_803 = 0x9B46B28;
     inline constexpr uintptr_t ClassDescriptor_804 = 0x9B46B50;
     inline constexpr uintptr_t ClassDescriptor_805 = 0x9B46B68;
     inline constexpr uintptr_t ClassDescriptor_806 = 0x9B46B88;
     inline constexpr uintptr_t ClassDescriptor_807 = 0x9B47200;
     inline constexpr uintptr_t ClassDescriptor_808 = 0x9B4A100;
     inline constexpr uintptr_t ClassDescriptor_809 = 0x9B4A240;
     inline constexpr uintptr_t ClassDescriptor_81 = 0x8AB91C0;
     inline constexpr uintptr_t ClassDescriptor_810 = 0x9B4A370;
     inline constexpr uintptr_t ClassDescriptor_811 = 0x9B4A3C8;
     inline constexpr uintptr_t ClassDescriptor_812 = 0x9B4A4B0;
     inline constexpr uintptr_t ClassDescriptor_813 = 0x9B4ACD8;
     inline constexpr uintptr_t ClassDescriptor_814 = 0x9B4AF28;
     inline constexpr uintptr_t ClassDescriptor_815 = 0x9B4B408;
     inline constexpr uintptr_t ClassDescriptor_816 = 0x9B4B4E8;
     inline constexpr uintptr_t ClassDescriptor_817 = 0x9B4B5B8;
     inline constexpr uintptr_t ClassDescriptor_818 = 0x9B4B5C0;
     inline constexpr uintptr_t ClassDescriptor_819 = 0x9B4B698;
     inline constexpr uintptr_t ClassDescriptor_82 = 0x8ABBEB0;
     inline constexpr uintptr_t ClassDescriptor_820 = 0x9B4B878;
     inline constexpr uintptr_t ClassDescriptor_821 = 0x9B4B888;
     inline constexpr uintptr_t ClassDescriptor_822 = 0x9B4B890;
     inline constexpr uintptr_t ClassDescriptor_823 = 0x9B4B8A0;
     inline constexpr uintptr_t ClassDescriptor_824 = 0x9B4BAB0;
     inline constexpr uintptr_t ClassDescriptor_825 = 0x9B4BAD8;
     inline constexpr uintptr_t ClassDescriptor_826 = 0x9B4BC10;
     inline constexpr uintptr_t ClassDescriptor_827 = 0x9B4BD18;
     inline constexpr uintptr_t ClassDescriptor_828 = 0x9B4BD30;
     inline constexpr uintptr_t ClassDescriptor_829 = 0x9B4BDA0;
     inline constexpr uintptr_t ClassDescriptor_83 = 0x8ABC1D0;
     inline constexpr uintptr_t ClassDescriptor_830 = 0x9B4C350;
     inline constexpr uintptr_t ClassDescriptor_831 = 0x9B4C378;
     inline constexpr uintptr_t ClassDescriptor_832 = 0x9B4C398;
     inline constexpr uintptr_t ClassDescriptor_833 = 0x9B4C530;
     inline constexpr uintptr_t ClassDescriptor_834 = 0x9B4C638;
     inline constexpr uintptr_t ClassDescriptor_835 = 0x9B4C660;
     inline constexpr uintptr_t ClassDescriptor_836 = 0x9B4E088;
     inline constexpr uintptr_t ClassDescriptor_837 = 0x9B4E748;
     inline constexpr uintptr_t ClassDescriptor_838 = 0x9B4E778;
     inline constexpr uintptr_t ClassDescriptor_839 = 0x9B4E870;
     inline constexpr uintptr_t ClassDescriptor_84 = 0x8ABC7A0;
     inline constexpr uintptr_t ClassDescriptor_840 = 0x9B4E880;
     inline constexpr uintptr_t ClassDescriptor_841 = 0x9B4E968;
     inline constexpr uintptr_t ClassDescriptor_842 = 0x9B4F438;
     inline constexpr uintptr_t ClassDescriptor_843 = 0x9B4FB48;
     inline constexpr uintptr_t ClassDescriptor_844 = 0x9B4FB68;
     inline constexpr uintptr_t ClassDescriptor_845 = 0x9B51CB8;
     inline constexpr uintptr_t ClassDescriptor_846 = 0x9B53C30;
     inline constexpr uintptr_t ClassDescriptor_847 = 0x9B55450;
     inline constexpr uintptr_t ClassDescriptor_848 = 0x9B555F8;
     inline constexpr uintptr_t ClassDescriptor_849 = 0x9B55630;
     inline constexpr uintptr_t ClassDescriptor_85 = 0x8ABD1A0;
     inline constexpr uintptr_t ClassDescriptor_850 = 0x9B55668;
     inline constexpr uintptr_t ClassDescriptor_851 = 0x9B57620;
     inline constexpr uintptr_t ClassDescriptor_852 = 0x9C045F8;
     inline constexpr uintptr_t ClassDescriptor_86 = 0x8ABDE10;
     inline constexpr uintptr_t ClassDescriptor_87 = 0x8ABEDC0;
     inline constexpr uintptr_t ClassDescriptor_88 = 0x8AC4890;
     inline constexpr uintptr_t ClassDescriptor_89 = 0x8AC9510;
     inline constexpr uintptr_t ClassDescriptor_9 = 0x8A89500;
     inline constexpr uintptr_t ClassDescriptor_90 = 0x8ACA5A0;
     inline constexpr uintptr_t ClassDescriptor_91 = 0x8ACA8E0;
     inline constexpr uintptr_t ClassDescriptor_92 = 0x8ACB7D0;
     inline constexpr uintptr_t ClassDescriptor_93 = 0x8ACB8D0;
     inline constexpr uintptr_t ClassDescriptor_94 = 0x8ACBD90;
     inline constexpr uintptr_t ClassDescriptor_95 = 0x8ACF650;
     inline constexpr uintptr_t ClassDescriptor_96 = 0x8ACF8C0;
     inline constexpr uintptr_t ClassDescriptor_97 = 0x8AD0840;
     inline constexpr uintptr_t ClassDescriptor_98 = 0x8AD09E0;
     inline constexpr uintptr_t ClassDescriptor_99 = 0x8AD30F0;
     inline constexpr uintptr_t ClientAnimatorThrottlingMode_ = 0x8B2A8E0;
     inline constexpr uintptr_t ClientBackgrounded = 0x86D26E0;
     inline constexpr uintptr_t ClientCaptureMetadata = 0x86C6048;
     inline constexpr uintptr_t ClientCaptureMetadata_ClientUiState = 0x86C5E30;
     inline constexpr uintptr_t ClientCaptureMetadata_Rm3CadenceExperiment = 0x86C5F30;
     inline constexpr uintptr_t ClientEnvelope = 0x8721078;
     inline constexpr uintptr_t ClientEnvelope_V1 = 0x8721250;
     inline constexpr uintptr_t ClientForegrounded = 0x86D1AB8;
     inline constexpr uintptr_t ClientHello = 0x8721358;
     inline constexpr uintptr_t ClientHint = 0x870C8C8;
     inline constexpr uintptr_t ClientInfo = 0x871F048;
     inline constexpr uintptr_t ClientLatency = 0x870C818;
     inline constexpr uintptr_t ClientMediaConfigs = 0x8720528;
     inline constexpr uintptr_t ClientMidMap = 0x8720388;
     inline constexpr uintptr_t ClientQoSImplWindows = 0x8772C20;
     inline constexpr uintptr_t ClientSessionTracker_ = 0x8C0FFD8;
     inline constexpr uintptr_t ClientSessionTracker__10 = 0x8C19218;
     inline constexpr uintptr_t ClientSessionTracker__100 = 0x8C19F98;
     inline constexpr uintptr_t ClientSessionTracker__101 = 0x8C19FB8;
     inline constexpr uintptr_t ClientSessionTracker__102 = 0x8C1A008;
     inline constexpr uintptr_t ClientSessionTracker__103 = 0x8C1A018;
     inline constexpr uintptr_t ClientSessionTracker__104 = 0x8C1A028;
     inline constexpr uintptr_t ClientSessionTracker__105 = 0x8C1A038;
     inline constexpr uintptr_t ClientSessionTracker__106 = 0x8C1A068;
     inline constexpr uintptr_t ClientSessionTracker__107 = 0x8C1A078;
     inline constexpr uintptr_t ClientSessionTracker__108 = 0x8C1A158;
     inline constexpr uintptr_t ClientSessionTracker__109 = 0x8C1A198;
     inline constexpr uintptr_t ClientSessionTracker__11 = 0x8C19288;
     inline constexpr uintptr_t ClientSessionTracker__110 = 0x8C1A1A8;
     inline constexpr uintptr_t ClientSessionTracker__111 = 0x8EB44B8;
     inline constexpr uintptr_t ClientSessionTracker__112 = 0x8EB44C8;
     inline constexpr uintptr_t ClientSessionTracker__113 = 0x8EB44F8;
     inline constexpr uintptr_t ClientSessionTracker__114 = 0x8EB4508;
     inline constexpr uintptr_t ClientSessionTracker__115 = 0x8EB4518;
     inline constexpr uintptr_t ClientSessionTracker__116 = 0x8EB4528;
     inline constexpr uintptr_t ClientSessionTracker__117 = 0x8EB4538;
     inline constexpr uintptr_t ClientSessionTracker__118 = 0x8EB4548;
     inline constexpr uintptr_t ClientSessionTracker__12 = 0x8C19298;
     inline constexpr uintptr_t ClientSessionTracker__13 = 0x8C192A8;
     inline constexpr uintptr_t ClientSessionTracker__14 = 0x8C192B8;
     inline constexpr uintptr_t ClientSessionTracker__15 = 0x8C192C8;
     inline constexpr uintptr_t ClientSessionTracker__16 = 0x8C192D8;
     inline constexpr uintptr_t ClientSessionTracker__17 = 0x8C192E8;
     inline constexpr uintptr_t ClientSessionTracker__18 = 0x8C192F8;
     inline constexpr uintptr_t ClientSessionTracker__19 = 0x8C19308;
     inline constexpr uintptr_t ClientSessionTracker__2 = 0x8C19008;
     inline constexpr uintptr_t ClientSessionTracker__20 = 0x8C19318;
     inline constexpr uintptr_t ClientSessionTracker__21 = 0x8C19328;
     inline constexpr uintptr_t ClientSessionTracker__22 = 0x8C19338;
     inline constexpr uintptr_t ClientSessionTracker__23 = 0x8C19348;
     inline constexpr uintptr_t ClientSessionTracker__24 = 0x8C193E8;
     inline constexpr uintptr_t ClientSessionTracker__25 = 0x8C193F8;
     inline constexpr uintptr_t ClientSessionTracker__26 = 0x8C19448;
     inline constexpr uintptr_t ClientSessionTracker__27 = 0x8C19478;
     inline constexpr uintptr_t ClientSessionTracker__28 = 0x8C19488;
     inline constexpr uintptr_t ClientSessionTracker__29 = 0x8C19498;
     inline constexpr uintptr_t ClientSessionTracker__3 = 0x8C19188;
     inline constexpr uintptr_t ClientSessionTracker__30 = 0x8C194D8;
     inline constexpr uintptr_t ClientSessionTracker__31 = 0x8C194F8;
     inline constexpr uintptr_t ClientSessionTracker__32 = 0x8C19508;
     inline constexpr uintptr_t ClientSessionTracker__33 = 0x8C195B8;
     inline constexpr uintptr_t ClientSessionTracker__34 = 0x8C195C8;
     inline constexpr uintptr_t ClientSessionTracker__35 = 0x8C195D8;
     inline constexpr uintptr_t ClientSessionTracker__36 = 0x8C195E8;
     inline constexpr uintptr_t ClientSessionTracker__37 = 0x8C195F8;
     inline constexpr uintptr_t ClientSessionTracker__38 = 0x8C19638;
     inline constexpr uintptr_t ClientSessionTracker__39 = 0x8C19668;
     inline constexpr uintptr_t ClientSessionTracker__4 = 0x8C19198;
     inline constexpr uintptr_t ClientSessionTracker__40 = 0x8C19678;
     inline constexpr uintptr_t ClientSessionTracker__41 = 0x8C196D8;
     inline constexpr uintptr_t ClientSessionTracker__42 = 0x8C196E8;
     inline constexpr uintptr_t ClientSessionTracker__43 = 0x8C19738;
     inline constexpr uintptr_t ClientSessionTracker__44 = 0x8C19928;
     inline constexpr uintptr_t ClientSessionTracker__45 = 0x8C19938;
     inline constexpr uintptr_t ClientSessionTracker__46 = 0x8C19948;
     inline constexpr uintptr_t ClientSessionTracker__47 = 0x8C19988;
     inline constexpr uintptr_t ClientSessionTracker__48 = 0x8C19998;
     inline constexpr uintptr_t ClientSessionTracker__49 = 0x8C199A8;
     inline constexpr uintptr_t ClientSessionTracker__5 = 0x8C191A8;
     inline constexpr uintptr_t ClientSessionTracker__50 = 0x8C199B8;
     inline constexpr uintptr_t ClientSessionTracker__51 = 0x8C199F8;
     inline constexpr uintptr_t ClientSessionTracker__52 = 0x8C19A08;
     inline constexpr uintptr_t ClientSessionTracker__53 = 0x8C19A28;
     inline constexpr uintptr_t ClientSessionTracker__54 = 0x8C19A38;
     inline constexpr uintptr_t ClientSessionTracker__55 = 0x8C19A98;
     inline constexpr uintptr_t ClientSessionTracker__56 = 0x8C19AA8;
     inline constexpr uintptr_t ClientSessionTracker__57 = 0x8C19AC8;
     inline constexpr uintptr_t ClientSessionTracker__58 = 0x8C19AD8;
     inline constexpr uintptr_t ClientSessionTracker__59 = 0x8C19BF8;
     inline constexpr uintptr_t ClientSessionTracker__6 = 0x8C191B8;
     inline constexpr uintptr_t ClientSessionTracker__60 = 0x8C19CF8;
     inline constexpr uintptr_t ClientSessionTracker__61 = 0x8C19D88;
     inline constexpr uintptr_t ClientSessionTracker__62 = 0x8C19EC8;
     inline constexpr uintptr_t ClientSessionTracker__63 = 0x8C19ED8;
     inline constexpr uintptr_t ClientSessionTracker__64 = 0x8C19EE8;
     inline constexpr uintptr_t ClientSessionTracker__65 = 0x8C19F18;
     inline constexpr uintptr_t ClientSessionTracker__66 = 0x8C19F28;
     inline constexpr uintptr_t ClientSessionTracker__67 = 0x8C19F38;
     inline constexpr uintptr_t ClientSessionTracker__68 = 0x8C19F78;
     inline constexpr uintptr_t ClientSessionTracker__69 = 0x8C19FA8;
     inline constexpr uintptr_t ClientSessionTracker__7 = 0x8C191E8;
     inline constexpr uintptr_t ClientSessionTracker__70 = 0x8C19FC8;
     inline constexpr uintptr_t ClientSessionTracker__71 = 0x8C19FE8;
     inline constexpr uintptr_t ClientSessionTracker__72 = 0x8C19FF8;
     inline constexpr uintptr_t ClientSessionTracker__73 = 0x8C1A058;
     inline constexpr uintptr_t ClientSessionTracker__74 = 0x8C1A088;
     inline constexpr uintptr_t ClientSessionTracker__75 = 0x8C1A098;
     inline constexpr uintptr_t ClientSessionTracker__76 = 0x8C1A1B8;
     inline constexpr uintptr_t ClientSessionTracker__77 = 0x8C19D68;
     inline constexpr uintptr_t ClientSessionTracker__78 = 0x8C19D98;
     inline constexpr uintptr_t ClientSessionTracker__79 = 0x8C19DA8;
     inline constexpr uintptr_t ClientSessionTracker__8 = 0x8C191F8;
     inline constexpr uintptr_t ClientSessionTracker__80 = 0x8C19DB8;
     inline constexpr uintptr_t ClientSessionTracker__81 = 0x8C19DD8;
     inline constexpr uintptr_t ClientSessionTracker__82 = 0x8C19DE8;
     inline constexpr uintptr_t ClientSessionTracker__83 = 0x8C19DF8;
     inline constexpr uintptr_t ClientSessionTracker__84 = 0x8C19E08;
     inline constexpr uintptr_t ClientSessionTracker__85 = 0x8C19E18;
     inline constexpr uintptr_t ClientSessionTracker__86 = 0x8C19E28;
     inline constexpr uintptr_t ClientSessionTracker__87 = 0x8C19E38;
     inline constexpr uintptr_t ClientSessionTracker__88 = 0x8C19E48;
     inline constexpr uintptr_t ClientSessionTracker__89 = 0x8C19E78;
     inline constexpr uintptr_t ClientSessionTracker__9 = 0x8C19208;
     inline constexpr uintptr_t ClientSessionTracker__90 = 0x8C19E88;
     inline constexpr uintptr_t ClientSessionTracker__91 = 0x8C19E98;
     inline constexpr uintptr_t ClientSessionTracker__92 = 0x8C19EA8;
     inline constexpr uintptr_t ClientSessionTracker__93 = 0x8C19EB8;
     inline constexpr uintptr_t ClientSessionTracker__94 = 0x8C19EF8;
     inline constexpr uintptr_t ClientSessionTracker__95 = 0x8C19F08;
     inline constexpr uintptr_t ClientSessionTracker__96 = 0x8C19F48;
     inline constexpr uintptr_t ClientSessionTracker__97 = 0x8C19F58;
     inline constexpr uintptr_t ClientSessionTracker__98 = 0x8C19F68;
     inline constexpr uintptr_t ClientSessionTracker__99 = 0x8C19F88;
     inline constexpr uintptr_t Client_ = 0x9BF1C38;
     inline constexpr uintptr_t CloseReason_ = 0x9C67E60;
     inline constexpr uintptr_t CloudClientMessage = 0x86D1B08;
     inline constexpr uintptr_t Cluster = 0x8718030;
     inline constexpr uintptr_t Cluster_Func = 0x8718190;
     inline constexpr uintptr_t Cluster_Pipeline = 0x87183E0;
     inline constexpr uintptr_t Cluster_Signature = 0x8718368;
     inline constexpr uintptr_t Cluster_Template = 0x8718260;
     inline constexpr uintptr_t CollisionFidelity_ = 0x8AD5390;
     inline constexpr uintptr_t CollisionType_ = 0x8BCE340;
     inline constexpr uintptr_t Color3 = 0x86C1DC0;
     inline constexpr uintptr_t CommandPermission_ = 0x9BE7578;
     inline constexpr uintptr_t CompareRevisionsRequest = 0x871A2C0;
     inline constexpr uintptr_t CompareRevisionsResponse = 0x871A098;
     inline constexpr uintptr_t CompatibilityOptions = 0x8714CE8;
     inline constexpr uintptr_t CompositeValueCurveType_ = 0x8A97FD0;
     inline constexpr uintptr_t CompressedColorBuffer = 0x86C2018;
     inline constexpr uintptr_t CompressedDepthBuffer = 0x86C24E0;
     inline constexpr uintptr_t CompressedInstanceList = 0x86C2090;
     inline constexpr uintptr_t CompressionAlgorithm_ = 0x9BB55A8;
     inline constexpr uintptr_t ComputerCameraMovementMode_ = 0x8B377C0;
     inline constexpr uintptr_t ComputerMovementMode_ = 0x8B37970;
     inline constexpr uintptr_t Config = 0x8717CF0;
     inline constexpr uintptr_t ConfigSnapshotErrorState_ = 0x8B86CB0;
     inline constexpr uintptr_t ConnectBlob = 0x871F400;
     inline constexpr uintptr_t ConnectBlob_V1 = 0x871F150;
     inline constexpr uintptr_t ConnectionError_ = 0x9C6FE90;
     inline constexpr uintptr_t ConnectionState_ = 0x9BB5820;
     inline constexpr uintptr_t ConnectivityProtocol = 0x9CD75E8;
     inline constexpr uintptr_t ConnectivityProtocol_ = 0x9CD75F0;
     inline constexpr uintptr_t ContentExportFormat_ = 0x9BB5890;
     inline constexpr uintptr_t ContentExportIssue_ = 0x9BB5908;
     inline constexpr uintptr_t ContentProvider = 0x9BF2028;
     inline constexpr uintptr_t ContentSourceType_ = 0x9C14638;
     inline constexpr uintptr_t ContextActionPriority_ = 0x9BB5A60;
     inline constexpr uintptr_t ContextActionResult_ = 0x9BB5B08;
     inline constexpr uintptr_t ControlMode_ = 0x8B37A50;
     inline constexpr uintptr_t ControlPath_ = 0x9CD3160;
     inline constexpr uintptr_t CookieStorage = 0x9C69B30;
     inline constexpr uintptr_t CookieStorage__ = 0x9849A40;
     inline constexpr uintptr_t CoordinateFrame = 0x86C15C0;
     inline constexpr uintptr_t CoreGlobalBasicSettings = 0x9B4F670;
     inline constexpr uintptr_t CoreGuiType_ = 0x9B6B7E0;
     inline constexpr uintptr_t CppFeatures = 0x86C53E0;
     inline constexpr uintptr_t CrashReportProtocolApp = 0x8A858C8;
     inline constexpr uintptr_t CreateAssetResult_ = 0x9BB5BE8;
     inline constexpr uintptr_t CreateConfigRequest = 0x87184B0;
     inline constexpr uintptr_t CreateConfigResponse = 0x8718660;
     inline constexpr uintptr_t CreateContentResult_ = 0x9BB5CD0;
     inline constexpr uintptr_t CreateEnvironmentRequest = 0x8718840;
     inline constexpr uintptr_t CreateEnvironmentResponse = 0x87187D8;
     inline constexpr uintptr_t CreateOutfitFailure_ = 0x9BE75E8;
     inline constexpr uintptr_t CreateSourceRequest = 0x8716360;
     inline constexpr uintptr_t CreateSourceResponse = 0x87163C8;
     inline constexpr uintptr_t CreatorTypeFilter_ = 0x9BB5DF0;
     inline constexpr uintptr_t Credentials = 0x871F518;
     inline constexpr uintptr_t CurrencyType_ = 0x9BB5E98;
     inline constexpr uintptr_t CursorVisibility = 0x86D2D40;
     inline constexpr uintptr_t Cursor__ = 0x9C93F18;
     inline constexpr uintptr_t CustomCameraMode_ = 0x8B37540;
     inline constexpr uintptr_t CustomHttpPattern = 0x8716CB8;
     inline constexpr uintptr_t D_00_ = 0x8AD8C80;
     inline constexpr uintptr_t DataModelChangeType_ = 0x9C67100;
     inline constexpr uintptr_t DataModelCreatorType_ = 0x8EB4F10;
     inline constexpr uintptr_t DataModelEmptySerialize = 0x8EB4590;
     inline constexpr uintptr_t DataModelEmptySerialize_ = 0x8EB4598;
     inline constexpr uintptr_t DataModelExtractorFileType_ = 0x9B7C940;
     inline constexpr uintptr_t DataModelOptions = 0x8714F20;
     inline constexpr uintptr_t DataModelPatchManager_ = 0x9BF6780;
     inline constexpr uintptr_t DataModel____int64_ = 0x8EB53C0;
     inline constexpr uintptr_t DataModel__int_ = 0x8722CD8;
     inline constexpr uintptr_t DataStoreRequestType_ = 0x9BB5FE8;
     inline constexpr uintptr_t DataVolumeOptions = 0x8714E78;
     inline constexpr uintptr_t DatabaseTable = 0x87158A8;
     inline constexpr uintptr_t DebugBlockUser = 0x86D2B40;
     inline constexpr uintptr_t DebugBreakModeType_ = 0x9BE7690;
     inline constexpr uintptr_t DebugMuteUser = 0x86D3408;
     inline constexpr uintptr_t DebugSelfMute = 0x86D3368;
     inline constexpr uintptr_t DebugSelfUnmute = 0x86D2BA0;
     inline constexpr uintptr_t DebugSessionInfo = 0x86D3838;
     inline constexpr uintptr_t DebugUnblockUser = 0x86D3898;
     inline constexpr uintptr_t DebugUnmuteUser = 0x86D2AE0;
     inline constexpr uintptr_t DebuggerBreakpoint__int_ = 0x87233F0;
     inline constexpr uintptr_t DebuggerResumeType_ = 0x9BE7740;
     inline constexpr uintptr_t DefaultMediaPickerProtocol = 0x9B34100;
     inline constexpr uintptr_t DeferredShaderHandle_ = 0x9C04558;
     inline constexpr uintptr_t DeleteConfigRequest = 0x8718DD0;
     inline constexpr uintptr_t DeleteConfigResponse = 0x8718E80;
     inline constexpr uintptr_t DeleteEnvironmentRequest = 0x8719158;
     inline constexpr uintptr_t DeleteEnvironmentResponse = 0x87192A0;
     inline constexpr uintptr_t DeleteSourceRequest = 0x8716010;
     inline constexpr uintptr_t DeleteSourceResponse = 0x87160C8;
     inline constexpr uintptr_t DepthBuffer = 0x86C2458;
     inline constexpr uintptr_t DepthBufferMetadata = 0x86C2228;
     inline constexpr uintptr_t DescriptorProto = 0x86C4238;
     inline constexpr uintptr_t DescriptorProto_ExtensionRange = 0x86C3240;
     inline constexpr uintptr_t DescriptorProto_ReservedRange = 0x86C4748;
     inline constexpr uintptr_t DesignFoundationsCore = 0x9B55E98;
     inline constexpr uintptr_t DesktopExternalIdentity = 0x9B0C110;
     inline constexpr uintptr_t DesktopExternalIdentity_ = 0x9B0C118;
     inline constexpr uintptr_t DeveloperCameraOcclusionMode_ = 0x8B196B0;
     inline constexpr uintptr_t DeveloperComputerCameraMovementMode_ = 0x8B19790;
     inline constexpr uintptr_t DeveloperComputerMovementMode_ = 0x8B19870;
     inline constexpr uintptr_t DeveloperTag_ = 0x9BB6608;
     inline constexpr uintptr_t DeveloperTouchCameraMovementMode_ = 0x8B19950;
     inline constexpr uintptr_t DeveloperTouchMovementMode_ = 0x8B19A30;
     inline constexpr uintptr_t DeviceBattery = 0x8721908;
     inline constexpr uintptr_t DeviceDisplayHandler = 0x9B52DA0;
     inline constexpr uintptr_t DeviceFeatureType_ = 0x9BE7828;
     inline constexpr uintptr_t DeviceForm_ = 0x9BF13C8;
     inline constexpr uintptr_t DeviceInfo = 0x8721668;
     inline constexpr uintptr_t DeviceLatencies = 0x87218A0;
     inline constexpr uintptr_t DeviceLatencies_Latency = 0x8721778;
     inline constexpr uintptr_t DeviceLevelEnum_ = 0x9BB6DB0;
     inline constexpr uintptr_t DeviceMemory = 0x8721828;
     inline constexpr uintptr_t DeviceOs = 0x86C5B10;
     inline constexpr uintptr_t DeviceSimulatorScalingMode_ = 0x9BE78A0;
     inline constexpr uintptr_t DeviceState = 0x87215A8;
     inline constexpr uintptr_t DeviceTypeEnum_ = 0x9BB6E58;
     inline constexpr uintptr_t DialogBehaviorType_ = 0x8B81CA0;
     inline constexpr uintptr_t DialogPurpose_ = 0x8B81D80;
     inline constexpr uintptr_t DialogTone_ = 0x8B81E60;
     inline constexpr uintptr_t Diff = 0x8717BF8;
     inline constexpr uintptr_t Diff_Operation = 0x8717EC0;
     inline constexpr uintptr_t DigitsSide_ = 0x8A95CE0;
     inline constexpr uintptr_t DiscardingDataCollector = 0x8731FE8;
     inline constexpr uintptr_t Disconnect = 0x86D2A30;
     inline constexpr uintptr_t DiscountType_ = 0x9BB7130;
     inline constexpr uintptr_t DisplayScalingMode_ = 0x8AC3540;
     inline constexpr uintptr_t DisplaySize_ = 0x8AB38D0;
     inline constexpr uintptr_t DistanceAttenuationMode_ = 0x8BAC700;
     inline constexpr uintptr_t DomainType_ = 0x9BFD108;
     inline constexpr uintptr_t DominantAxis_ = 0x8AABBC0;
     inline constexpr uintptr_t DoubleConstrainedValue__double_ = 0x87230D8;
     inline constexpr uintptr_t DoubleValue = 0x86C2C48;
     inline constexpr uintptr_t DragDetectorDragStyle_ = 0x8B7F8A0;
     inline constexpr uintptr_t DragDetectorPermissionPolicy_ = 0x8B7FCD0;
     inline constexpr uintptr_t DragDetectorResponseStyle_ = 0x8B7FA50;
     inline constexpr uintptr_t DraggingScrollBar_ = 0x8AB6410;
     inline constexpr uintptr_t Duration = 0x8720A48;
     inline constexpr uintptr_t DurationLogger_ = 0x9C12DD0;
     inline constexpr uintptr_t EBAAEBVContent_ = 0x8B98838;
     inline constexpr uintptr_t EBAAEBVCoordinateFrame_ = 0x8B2ED38;
     inline constexpr uintptr_t EBAAEBVVector3_ = 0x8BCCB78;
     inline constexpr uintptr_t EBAHXZP8123_ = 0x8C0CD48;
     inline constexpr uintptr_t EBAHXZP8123__2 = 0x8C0CE18;
     inline constexpr uintptr_t EBAHXZP812_ = 0x8BB14E8;
     inline constexpr uintptr_t EBAHXZP812__10 = 0x8AC8208;
     inline constexpr uintptr_t EBAHXZP812__11 = 0x8AC82D8;
     inline constexpr uintptr_t EBAHXZP812__2 = 0x8B29798;
     inline constexpr uintptr_t EBAHXZP812__3 = 0x8B29948;
     inline constexpr uintptr_t EBAHXZP812__4 = 0x8B2C428;
     inline constexpr uintptr_t EBAHXZP812__5 = 0x8B36F08;
     inline constexpr uintptr_t EBAHXZP812__6 = 0x8B38228;
     inline constexpr uintptr_t EBAHXZP812__7 = 0x8B382F8;
     inline constexpr uintptr_t EBAHXZP812__8 = 0x8AC8068;
     inline constexpr uintptr_t EBAHXZP812__9 = 0x8AC8138;
     inline constexpr uintptr_t EBAHXZP81_ = 0x8EB94F8;
     inline constexpr uintptr_t EBAHXZP81__2 = 0x8EB9AD8;
     inline constexpr uintptr_t EBAHXZ_ = 0x8B4A0E8;
     inline constexpr uintptr_t EBAHXZ__10 = 0x8B4B058;
     inline constexpr uintptr_t EBAHXZ__11 = 0x8B4B128;
     inline constexpr uintptr_t EBAHXZ__12 = 0x8B4B1F8;
     inline constexpr uintptr_t EBAHXZ__2 = 0x8B4A358;
     inline constexpr uintptr_t EBAHXZ__3 = 0x8B4A4F8;
     inline constexpr uintptr_t EBAHXZ__4 = 0x8B4A768;
     inline constexpr uintptr_t EBAHXZ__5 = 0x8B4AC48;
     inline constexpr uintptr_t EBAHXZ__6 = 0x8B4AD18;
     inline constexpr uintptr_t EBAHXZ__7 = 0x8B4ADE8;
     inline constexpr uintptr_t EBAHXZ__8 = 0x8B4AEB8;
     inline constexpr uintptr_t EBAHXZ__9 = 0x8B4AF88;
     inline constexpr uintptr_t EBAMXZP8123_ = 0x8C0D908;
     inline constexpr uintptr_t EBAMXZP8123__10 = 0x8B9EE08;
     inline constexpr uintptr_t EBAMXZP8123__11 = 0x8BA5848;
     inline constexpr uintptr_t EBAMXZP8123__12 = 0x8BA5918;
     inline constexpr uintptr_t EBAMXZP8123__2 = 0x8C0DAA8;
     inline constexpr uintptr_t EBAMXZP8123__3 = 0x8B9C9E8;
     inline constexpr uintptr_t EBAMXZP8123__4 = 0x8B9E858;
     inline constexpr uintptr_t EBAMXZP8123__5 = 0x8B9E9F8;
     inline constexpr uintptr_t EBAMXZP8123__6 = 0x8B9EAC8;
     inline constexpr uintptr_t EBAMXZP8123__7 = 0x8B9EB98;
     inline constexpr uintptr_t EBAMXZP8123__8 = 0x8B9EC68;
     inline constexpr uintptr_t EBAMXZP8123__9 = 0x8B9ED38;
     inline constexpr uintptr_t EBAMXZP812_ = 0x8BB1018;
     inline constexpr uintptr_t EBAMXZP812__10 = 0x8B64C68;
     inline constexpr uintptr_t EBAMXZP812__11 = 0x8B64D38;
     inline constexpr uintptr_t EBAMXZP812__12 = 0x8A8FA68;
     inline constexpr uintptr_t EBAMXZP812__13 = 0x8A8FE88;
     inline constexpr uintptr_t EBAMXZP812__14 = 0x8A90298;
     inline constexpr uintptr_t EBAMXZP812__15 = 0x8A906A8;
     inline constexpr uintptr_t EBAMXZP812__16 = 0x8A90AB8;
     inline constexpr uintptr_t EBAMXZP812__17 = 0x8A90EC8;
     inline constexpr uintptr_t EBAMXZP812__18 = 0x8A912D8;
     inline constexpr uintptr_t EBAMXZP812__19 = 0x8A916E8;
     inline constexpr uintptr_t EBAMXZP812__2 = 0x8BB2208;
     inline constexpr uintptr_t EBAMXZP812__20 = 0x8A91AF8;
     inline constexpr uintptr_t EBAMXZP812__21 = 0x8A91F08;
     inline constexpr uintptr_t EBAMXZP812__22 = 0x8A92318;
     inline constexpr uintptr_t EBAMXZP812__23 = 0x8BD59B8;
     inline constexpr uintptr_t EBAMXZP812__24 = 0x8BD5A88;
     inline constexpr uintptr_t EBAMXZP812__25 = 0x8BD5B58;
     inline constexpr uintptr_t EBAMXZP812__26 = 0x8BD5C28;
     inline constexpr uintptr_t EBAMXZP812__27 = 0x8BD5CF8;
     inline constexpr uintptr_t EBAMXZP812__28 = 0x8BD5DC8;
     inline constexpr uintptr_t EBAMXZP812__29 = 0x8BD5E98;
     inline constexpr uintptr_t EBAMXZP812__3 = 0x8BB22D8;
     inline constexpr uintptr_t EBAMXZP812__30 = 0x8BD5F68;
     inline constexpr uintptr_t EBAMXZP812__31 = 0x8BD6038;
     inline constexpr uintptr_t EBAMXZP812__32 = 0x8BD6108;
     inline constexpr uintptr_t EBAMXZP812__33 = 0x8BD61D8;
     inline constexpr uintptr_t EBAMXZP812__34 = 0x8BD62A8;
     inline constexpr uintptr_t EBAMXZP812__35 = 0x8BD6378;
     inline constexpr uintptr_t EBAMXZP812__36 = 0x8BD6448;
     inline constexpr uintptr_t EBAMXZP812__37 = 0x8BD6518;
     inline constexpr uintptr_t EBAMXZP812__38 = 0x8BD65E8;
     inline constexpr uintptr_t EBAMXZP812__39 = 0x8BD66B8;
     inline constexpr uintptr_t EBAMXZP812__4 = 0x8B2A698;
     inline constexpr uintptr_t EBAMXZP812__40 = 0x8BD6788;
     inline constexpr uintptr_t EBAMXZP812__41 = 0x8BD6858;
     inline constexpr uintptr_t EBAMXZP812__42 = 0x8BD6928;
     inline constexpr uintptr_t EBAMXZP812__43 = 0x8BD69F8;
     inline constexpr uintptr_t EBAMXZP812__44 = 0x8BD6AC8;
     inline constexpr uintptr_t EBAMXZP812__45 = 0x8BD6B98;
     inline constexpr uintptr_t EBAMXZP812__46 = 0x8BD6C68;
     inline constexpr uintptr_t EBAMXZP812__47 = 0x8BD6D38;
     inline constexpr uintptr_t EBAMXZP812__48 = 0x8BD6E08;
     inline constexpr uintptr_t EBAMXZP812__49 = 0x8BD6ED8;
     inline constexpr uintptr_t EBAMXZP812__5 = 0x8AD4698;
     inline constexpr uintptr_t EBAMXZP812__50 = 0x8BD6FA8;
     inline constexpr uintptr_t EBAMXZP812__6 = 0x8B36068;
     inline constexpr uintptr_t EBAMXZP812__7 = 0x8B36478;
     inline constexpr uintptr_t EBAMXZP812__8 = 0x8B36A28;
     inline constexpr uintptr_t EBAMXZP812__9 = 0x8B36D68;
     inline constexpr uintptr_t EBAMXZ_ = 0x8B4A1B8;
     inline constexpr uintptr_t EBAMXZ__10 = 0x8B4B2C8;
     inline constexpr uintptr_t EBAMXZ__11 = 0x8B4B398;
     inline constexpr uintptr_t EBAMXZ__2 = 0x8B4A288;
     inline constexpr uintptr_t EBAMXZ__3 = 0x8B4A5C8;
     inline constexpr uintptr_t EBAMXZ__4 = 0x8B4A698;
     inline constexpr uintptr_t EBAMXZ__5 = 0x8B4A838;
     inline constexpr uintptr_t EBAMXZ__6 = 0x8B4A908;
     inline constexpr uintptr_t EBAMXZ__7 = 0x8B4A9D8;
     inline constexpr uintptr_t EBAMXZ__8 = 0x8B4AAA8;
     inline constexpr uintptr_t EBAMXZ__9 = 0x8B4AB78;
     inline constexpr uintptr_t EBANXZP8123_ = 0x8B9D7E8;
     inline constexpr uintptr_t EBANXZP8123__2 = 0x8B9E008;
     inline constexpr uintptr_t EBANXZP812_ = 0x8B29AE8;
     inline constexpr uintptr_t EBANXZP812__2 = 0x8B9A868;
     inline constexpr uintptr_t EBANXZP812__3 = 0x8B97738;
     inline constexpr uintptr_t EBANXZP812__4 = 0x8B97808;
     inline constexpr uintptr_t EBANXZP812__5 = 0x8B978D8;
     inline constexpr uintptr_t EBANXZ_ = 0x8B9D718;
     inline constexpr uintptr_t EBANXZ__2 = 0x8B9E0D8;
     inline constexpr uintptr_t EBAPEAVAnimation_ = 0x8A9DA30;
     inline constexpr uintptr_t EBAPEAVBasePart_ = 0x8BF2B00;
     inline constexpr uintptr_t EBAPEAVBasePart__2 = 0x8BF2BD0;
     inline constexpr uintptr_t EBAPEAVDataModelSession_ = 0x8BC7160;
     inline constexpr uintptr_t EBAPEAVGuiObject_ = 0x8AA73B0;
     inline constexpr uintptr_t EBAPEAVHumanoid_ = 0x8AD4500;
     inline constexpr uintptr_t EBAPEAVInputBinding_ = 0x8B0A9B0;
     inline constexpr uintptr_t EBAPEAVInstance_ = 0x8BBC060;
     inline constexpr uintptr_t EBAPEAVMegaClusterInstance_ = 0x8B29F00;
     inline constexpr uintptr_t EBAPEAVMultipleDocumentInterfaceInstance_ = 0x8BC1070;
     inline constexpr uintptr_t EBAPEAVPlayer_ = 0x8BB8EC0;
     inline constexpr uintptr_t EBAPEAVPlayer__2 = 0x8B10BB0;
     inline constexpr uintptr_t EBAPEAVPlugin_ = 0x8BC2760;
     inline constexpr uintptr_t EBAPEAVRunService_ = 0x8B584B0;
     inline constexpr uintptr_t EBAPEAVSkateboardController_ = 0x8AD8450;
     inline constexpr uintptr_t EBAPEAVTextFilterResultInstance_ = 0x8AADE80;
     inline constexpr uintptr_t EBAPEAVTrackerStreamAnimation_ = 0x8A9E970;
     inline constexpr uintptr_t EBAPEAVWorkspace_ = 0x8C0A100;
     inline constexpr uintptr_t EBAPEAVWorkspace__2 = 0x8C0A1D0;
     inline constexpr uintptr_t EBA_JXZP8123_ = 0x8BF5E38;
     inline constexpr uintptr_t EBA_JXZP812_ = 0x8BB3448;
     inline constexpr uintptr_t EBA_JXZP812__10 = 0x8BD1188;
     inline constexpr uintptr_t EBA_JXZP812__11 = 0x8BD13F8;
     inline constexpr uintptr_t EBA_JXZP812__12 = 0x8BD1598;
     inline constexpr uintptr_t EBA_JXZP812__13 = 0x8BD1738;
     inline constexpr uintptr_t EBA_JXZP812__14 = 0x8BD18D8;
     inline constexpr uintptr_t EBA_JXZP812__15 = 0x8BD19A8;
     inline constexpr uintptr_t EBA_JXZP812__16 = 0x8BD1B48;
     inline constexpr uintptr_t EBA_JXZP812__17 = 0x8BD1C18;
     inline constexpr uintptr_t EBA_JXZP812__18 = 0x8BD1E88;
     inline constexpr uintptr_t EBA_JXZP812__19 = 0x8BE5988;
     inline constexpr uintptr_t EBA_JXZP812__2 = 0x8B181A8;
     inline constexpr uintptr_t EBA_JXZP812__20 = 0x8BE5A58;
     inline constexpr uintptr_t EBA_JXZP812__21 = 0x8BE5B28;
     inline constexpr uintptr_t EBA_JXZP812__22 = 0x8BE5BF8;
     inline constexpr uintptr_t EBA_JXZP812__23 = 0x8BE5CC8;
     inline constexpr uintptr_t EBA_JXZP812__24 = 0x8BE5D98;
     inline constexpr uintptr_t EBA_JXZP812__25 = 0x8BE6908;
     inline constexpr uintptr_t EBA_JXZP812__26 = 0x8BE69D8;
     inline constexpr uintptr_t EBA_JXZP812__27 = 0x8BE6AA8;
     inline constexpr uintptr_t EBA_JXZP812__28 = 0x8BE6B78;
     inline constexpr uintptr_t EBA_JXZP812__29 = 0x8BE6C48;
     inline constexpr uintptr_t EBA_JXZP812__3 = 0x8B185B8;
     inline constexpr uintptr_t EBA_JXZP812__30 = 0x8BE6D18;
     inline constexpr uintptr_t EBA_JXZP812__31 = 0x8BE6DE8;
     inline constexpr uintptr_t EBA_JXZP812__32 = 0x8BE6EB8;
     inline constexpr uintptr_t EBA_JXZP812__33 = 0x8BE6F88;
     inline constexpr uintptr_t EBA_JXZP812__34 = 0x8BE7058;
     inline constexpr uintptr_t EBA_JXZP812__35 = 0x8BE7128;
     inline constexpr uintptr_t EBA_JXZP812__36 = 0x8BE71F8;
     inline constexpr uintptr_t EBA_JXZP812__37 = 0x8BECFC8;
     inline constexpr uintptr_t EBA_JXZP812__4 = 0x8B1A808;
     inline constexpr uintptr_t EBA_JXZP812__5 = 0x8B97388;
     inline constexpr uintptr_t EBA_JXZP812__6 = 0x8BD0CA8;
     inline constexpr uintptr_t EBA_JXZP812__7 = 0x8BD0D78;
     inline constexpr uintptr_t EBA_JXZP812__8 = 0x8BD0E48;
     inline constexpr uintptr_t EBA_JXZP812__9 = 0x8BD0FE8;
     inline constexpr uintptr_t EBA_JXZ_ = 0x8BF5BA8;
     inline constexpr uintptr_t EBA_JXZ__2 = 0x8B21568;
     inline constexpr uintptr_t EBA_JXZ__3 = 0x8EB4B38;
     inline constexpr uintptr_t EBA_JXZ__4 = 0x8EB4DA8;
     inline constexpr uintptr_t EBA_JXZ__5 = 0x8EB5468;
     inline constexpr uintptr_t EBA_NXZP8123_ = 0x8C0DB78;
     inline constexpr uintptr_t EBA_NXZP8123__2 = 0x8B4E048;
     inline constexpr uintptr_t EBA_NXZP8123__3 = 0x8B4E118;
     inline constexpr uintptr_t EBA_NXZP8123__4 = 0x8B4E1E8;
     inline constexpr uintptr_t EBA_NXZP8123__5 = 0x8B4E2B8;
     inline constexpr uintptr_t EBA_NXZP8123__6 = 0x8B4E628;
     inline constexpr uintptr_t EBA_NXZP8123__7 = 0x8BAE9D8;
     inline constexpr uintptr_t EBA_NXZP8123__8 = 0x8BAEAA8;
     inline constexpr uintptr_t EBA_NXZP812_ = 0x8BB1418;
     inline constexpr uintptr_t EBA_NXZP812__10 = 0x8B2CCB8;
     inline constexpr uintptr_t EBA_NXZP812__11 = 0x8B37668;
     inline constexpr uintptr_t EBA_NXZP812__12 = 0x8B37738;
     inline constexpr uintptr_t EBA_NXZP812__13 = 0x8B378E8;
     inline constexpr uintptr_t EBA_NXZP812__14 = 0x8B37C58;
     inline constexpr uintptr_t EBA_NXZP812__15 = 0x8B37D28;
     inline constexpr uintptr_t EBA_NXZP812__16 = 0x8B37DF8;
     inline constexpr uintptr_t EBA_NXZP812__17 = 0x8B37EC8;
     inline constexpr uintptr_t EBA_NXZP812__18 = 0x8B37F98;
     inline constexpr uintptr_t EBA_NXZP812__19 = 0x8B383C8;
     inline constexpr uintptr_t EBA_NXZP812__2 = 0x8B295F8;
     inline constexpr uintptr_t EBA_NXZP812__20 = 0x8B38498;
     inline constexpr uintptr_t EBA_NXZP812__21 = 0x8B38648;
     inline constexpr uintptr_t EBA_NXZP812__22 = 0x8B387F8;
     inline constexpr uintptr_t EBA_NXZP812__23 = 0x8B388C8;
     inline constexpr uintptr_t EBA_NXZP812__24 = 0x8B38998;
     inline constexpr uintptr_t EBA_NXZP812__25 = 0x8B38B48;
     inline constexpr uintptr_t EBA_NXZP812__26 = 0x8B38C18;
     inline constexpr uintptr_t EBA_NXZP812__27 = 0x8B38CE8;
     inline constexpr uintptr_t EBA_NXZP812__28 = 0x8B38E88;
     inline constexpr uintptr_t EBA_NXZP812__29 = 0x8B38F58;
     inline constexpr uintptr_t EBA_NXZP812__3 = 0x8B296C8;
     inline constexpr uintptr_t EBA_NXZP812__30 = 0x8B39028;
     inline constexpr uintptr_t EBA_NXZP812__31 = 0x8B390F8;
     inline constexpr uintptr_t EBA_NXZP812__32 = 0x8B392A8;
     inline constexpr uintptr_t EBA_NXZP812__33 = 0x8B39378;
     inline constexpr uintptr_t EBA_NXZP812__34 = 0x8ADCF08;
     inline constexpr uintptr_t EBA_NXZP812__35 = 0x8ADCFD8;
     inline constexpr uintptr_t EBA_NXZP812__36 = 0x8ADD0A8;
     inline constexpr uintptr_t EBA_NXZP812__37 = 0x8ADD248;
     inline constexpr uintptr_t EBA_NXZP812__38 = 0x8ADD318;
     inline constexpr uintptr_t EBA_NXZP812__39 = 0x8ADD3E8;
     inline constexpr uintptr_t EBA_NXZP812__4 = 0x8B29BB8;
     inline constexpr uintptr_t EBA_NXZP812__40 = 0x8ADD4B8;
     inline constexpr uintptr_t EBA_NXZP812__41 = 0x8ADD728;
     inline constexpr uintptr_t EBA_NXZP812__42 = 0x8ADD7F8;
     inline constexpr uintptr_t EBA_NXZP812__43 = 0x8ADD8C8;
     inline constexpr uintptr_t EBA_NXZP812__44 = 0x8ADDB58;
     inline constexpr uintptr_t EBA_NXZP812__45 = 0x8ADDC28;
     inline constexpr uintptr_t EBA_NXZP812__46 = 0x8ADDDD8;
     inline constexpr uintptr_t EBA_NXZP812__47 = 0x8ADDEA8;
     inline constexpr uintptr_t EBA_NXZP812__5 = 0x8B29D58;
     inline constexpr uintptr_t EBA_NXZP812__6 = 0x8B29FC8;
     inline constexpr uintptr_t EBA_NXZP812__7 = 0x8B2A098;
     inline constexpr uintptr_t EBA_NXZP812__8 = 0x8B2B808;
     inline constexpr uintptr_t EBA_NXZP812__9 = 0x8B2C948;
     inline constexpr uintptr_t EBA_NXZP81_ = 0x8EB95C8;
     inline constexpr uintptr_t EBA_NXZP81__2 = 0x8EB9778;
     inline constexpr uintptr_t EBA_NXZP81__3 = 0x8EB9848;
     inline constexpr uintptr_t EBA_NXZP81__4 = 0x8EB9D68;
     inline constexpr uintptr_t EBA_NXZP81__5 = 0x8EB9E38;
     inline constexpr uintptr_t EBA_NXZP81__6 = 0x8EB9F08;
     inline constexpr uintptr_t EBA_NXZP81__7 = 0x8EB9FD8;
     inline constexpr uintptr_t EBA_NXZ_ = 0x8B4A428;
     inline constexpr uintptr_t EBA_NXZ__2 = 0x8B9DB28;
     inline constexpr uintptr_t EBA_NXZ__3 = 0x8B9DBF8;
     inline constexpr uintptr_t EBA_NXZ__4 = 0x8B9DCC8;
     inline constexpr uintptr_t EBA_NXZ__5 = 0x8B9E928;
     inline constexpr uintptr_t EBA_NXZ__6 = 0x8B04C48;
     inline constexpr uintptr_t EBA_NXZ__7 = 0x8B05058;
     inline constexpr uintptr_t EBA_NXZ__8 = 0x8B05128;
     inline constexpr uintptr_t EBA_NXZ__9 = 0x8B051F8;
     inline constexpr uintptr_t ESolverConvergenceMetricType_ = 0x8ADDCB0;
     inline constexpr uintptr_t ESolverConvergenceVisualizationMode_ = 0x8ADDA30;
     inline constexpr uintptr_t EThrottleType_ = 0x8ADD950;
     inline constexpr uintptr_t EaasEntity = 0x87157F0;
     inline constexpr uintptr_t EasingDirection_ = 0x8AA7850;
     inline constexpr uintptr_t EasingStyle_ = 0x8AA7930;
     inline constexpr uintptr_t EditableStatus_ = 0x8B7E320;
     inline constexpr uintptr_t ElasticBehavior_ = 0x8AB5F80;
     inline constexpr uintptr_t EmitterPositionType_ = 0x8BAC110;
     inline constexpr uintptr_t EmptyImpl = 0x97DF1B0;
     inline constexpr uintptr_t EmptyImpl_ = 0x97DF1B8;
     inline constexpr uintptr_t EncodedDescriptorDatabase = 0x9C0F8E8;
     inline constexpr uintptr_t Endpoint = 0x871F468;
     inline constexpr uintptr_t EngagementLevel_ = 0x9BB72C8;
     inline constexpr uintptr_t EngineContext = 0x9BF6768;
     inline constexpr uintptr_t EngineContext_2 = 0x9C05718;
     inline constexpr uintptr_t EngineContext_3 = 0x9C35E48;
     inline constexpr uintptr_t EngineFolder_ = 0x9BF14E8;
     inline constexpr uintptr_t EngineTelemetryAttributes = 0x86E36D0;
     inline constexpr uintptr_t EngineTelemetryBatchChecksum = 0x86E4288;
     inline constexpr uintptr_t EngineTelemetryBatchEvent = 0x86E46F8;
     inline constexpr uintptr_t EngineTelemetryCounterMetricEvent = 0x86E4118;
     inline constexpr uintptr_t EngineTelemetryHistogramMetricEvent = 0x86E4358;
     inline constexpr uintptr_t EngineTelemetryMetadata = 0x86E4578;
     inline constexpr uintptr_t EngineTelemetryPointEvent = 0x86E3FA8;
     inline constexpr uintptr_t EngineTelemetryPointFields = 0x86E3AC8;
     inline constexpr uintptr_t EngineTelemetryPointTags = 0x86E38E8;
     inline constexpr uintptr_t EngineTelemetryReleaseInformation = 0x86E3C68;
     inline constexpr uintptr_t EngineTelemetryReplayInformation = 0x86E4E48;
     inline constexpr uintptr_t EngineTelemetryRolloutFlagsInformation = 0x86E3E58;
     inline constexpr uintptr_t EngineTelemetryUserInformation = 0x86E4928;
     inline constexpr uintptr_t Entry = 0x8717228;
     inline constexpr uintptr_t Entry_CEL = 0x87173D0;
     inline constexpr uintptr_t Entry_CSV = 0x8717478;
     inline constexpr uintptr_t Entry_Enum = 0x8717158;
     inline constexpr uintptr_t Entry_JSON = 0x87175E8;
     inline constexpr uintptr_t Entry_Luau = 0x8716F88;
     inline constexpr uintptr_t Entry_Pattern = 0x8717088;
     inline constexpr uintptr_t Entry_YAML = 0x8717520;
     inline constexpr uintptr_t Enum = 0x8713AE8;
     inline constexpr uintptr_t EnumDescriptorProto = 0x86C5188;
     inline constexpr uintptr_t EnumDescriptorProto_EnumReservedRange = 0x86C32F0;
     inline constexpr uintptr_t EnumOptions = 0x86C52D8;
     inline constexpr uintptr_t EnumValue = 0x8713C88;
     inline constexpr uintptr_t EnumValueDescriptorProto = 0x86C4B98;
     inline constexpr uintptr_t EnumValueOptions = 0x86C4638;
     inline constexpr uintptr_t Environment = 0x8717D98;
     inline constexpr uintptr_t Event = 0x8716668;
     inline constexpr uintptr_t EventMetaOptions = 0x8714600;
     inline constexpr uintptr_t EventSchema = 0x8715578;
     inline constexpr uintptr_t EventType = 0x87156F8;
     inline constexpr uintptr_t EventsParquet = 0x86E4A78;
     inline constexpr uintptr_t ExperienceActivationStatus_ = 0x9BB73E8;
     inline constexpr uintptr_t ExperienceAuthScope_ = 0x9BB7508;
     inline constexpr uintptr_t ExperienceEventStatus_ = 0x9BB7578;
     inline constexpr uintptr_t ExperienceProtocolCore_ = 0x9C69B80;
     inline constexpr uintptr_t ExperienceProtocol_ = 0x9C69BB0;
     inline constexpr uintptr_t ExperienceRatingResult_ = 0x9BB7698;
     inline constexpr uintptr_t ExperienceStateCaptureSelectionMode_ = 0x8AF75B0;
     inline constexpr uintptr_t ExperienceStateRecordingLoadMode_ = 0x9B7CA68;
     inline constexpr uintptr_t ExperienceStateRecordingLoadSourceType_ = 0x9B7CB18;
     inline constexpr uintptr_t ExperienceStateRecordingPlaybackMode_ = 0x9B7CB90;
     inline constexpr uintptr_t ExperimentationProtocolCore__ = 0x9C662C8;
     inline constexpr uintptr_t ExplosionType_ = 0x8AE7E60;
     inline constexpr uintptr_t ExportTracePartialSuccess = 0x870FD78;
     inline constexpr uintptr_t ExportTraceServiceRequest = 0x870FD10;
     inline constexpr uintptr_t ExportTraceServiceResponse = 0x870FCA8;
     inline constexpr uintptr_t ExtensionRangeOptions = 0x86C3368;
     inline constexpr uintptr_t ExtensionRangeOptions_Declaration = 0x86C3490;
     inline constexpr uintptr_t ExternalContentSharingProtocol_ = 0x9CD7BA8;
     inline constexpr uintptr_t ExternalIdentityCore = 0x9B54DA0;
     inline constexpr uintptr_t FACSDataLod_ = 0x8A9ED40;
     inline constexpr uintptr_t FacialAgeEstimationProtocolCore = 0x9B55F78;
     inline constexpr uintptr_t FacialAgeEstimationResultType_ = 0x9BE7CA0;
     inline constexpr uintptr_t FacialAnimationStreamingState_ = 0x9BE7D50;
     inline constexpr uintptr_t FacsActionUnit_ = 0x9BB77F0;
     inline constexpr uintptr_t FeatureChannelEncoding_ = 0x9B5CB68;
     inline constexpr uintptr_t FeatureMatchingSource_ = 0x9B5CBE0;
     inline constexpr uintptr_t FeatureNormalization_ = 0x9B5CC90;
     inline constexpr uintptr_t FeatureRestrictionAbuseVector_ = 0x9BB82E8;
     inline constexpr uintptr_t FeatureSelectionMode_ = 0x8A93F40;
     inline constexpr uintptr_t FeatureSet = 0x86C2CA8;
     inline constexpr uintptr_t FeatureSetDefaults = 0x86C4478;
     inline constexpr uintptr_t FeatureSetDefaults_FeatureSetEditionDefault = 0x86C47C0;
     inline constexpr uintptr_t FeedbackType_ = 0x9BB8360;
     inline constexpr uintptr_t Field = 0x8713D58;
     inline constexpr uintptr_t FieldDescriptorProto = 0x86C4D60;
     inline constexpr uintptr_t FieldMask = 0x8720C58;
     inline constexpr uintptr_t FieldOfViewMode_ = 0x8B8C3B0;
     inline constexpr uintptr_t FieldOptions = 0x86C2EA0;
     inline constexpr uintptr_t FieldOptions_EditionDefault = 0x86C4A70;
     inline constexpr uintptr_t FieldOptions_FeatureSupport = 0x86C38E0;
     inline constexpr uintptr_t FileDescriptorProto = 0x86C3B48;
     inline constexpr uintptr_t FileDescriptorSet = 0x86C4B30;
     inline constexpr uintptr_t FileMeshData_ = 0x8EB3CB8;
     inline constexpr uintptr_t FileOptions = 0x86C3DA8;
     inline constexpr uintptr_t FilePickerCore = 0x9B55BA0;
     inline constexpr uintptr_t FillDirection_ = 0x8AA87C0;
     inline constexpr uintptr_t FilterResult_ = 0x9CD78C0;
     inline constexpr uintptr_t FilterType_ = 0x9BF15D0;
     inline constexpr uintptr_t FindRevisionRefsRequest = 0x871A150;
     inline constexpr uintptr_t FindRevisionRefsResponse = 0x871A3E0;
     inline constexpr uintptr_t FinishRecordingOperation_ = 0x9BB8480;
     inline constexpr uintptr_t Fire__float_ = 0x8722F78;
     inline constexpr uintptr_t Fire__float__2 = 0x8722F88;
     inline constexpr uintptr_t Fire__float__3 = 0x8B7CE70;
     inline constexpr uintptr_t FloatValue = 0x86C2928;
     inline constexpr uintptr_t FluidFidelity_ = 0x8AD5540;
     inline constexpr uintptr_t FluidForceModelMode_ = 0x8B2A9C0;
     inline constexpr uintptr_t FollowTwistBoneAxisMode_ = 0x8A92540;
     inline constexpr uintptr_t FontSize_ = 0x8AADA20;
     inline constexpr uintptr_t Font_ = 0x8AAC650;
     inline constexpr uintptr_t ForceLimitMode_ = 0x8AE4640;
     inline constexpr uintptr_t FormFactor_ = 0x8ADFE10;
     inline constexpr uintptr_t FrameStyle_ = 0x8ACB810;
     inline constexpr uintptr_t FramerateManagerMode_ = 0x8EB98D0;
     inline constexpr uintptr_t FriendService_FriendEventType_ = 0x9BB8678;
     inline constexpr uintptr_t FriendService_FriendStatus_ = 0x9BB8758;
     inline constexpr uintptr_t FriendsCallingEndReason_ = 0x8B7B830;
     inline constexpr uintptr_t FriendsCallingParticipantErrors_ = 0x8B7B4D0;
     inline constexpr uintptr_t FriendsCallingParticipantLeaveReason_ = 0x8B7B180;
     inline constexpr uintptr_t FriendsCallingParticipantStatus_ = 0x8B7B0A0;
     inline constexpr uintptr_t FriendsCallingPhase_ = 0x8B7B680;
     inline constexpr uintptr_t FrostFeatureLoggingOptions = 0x8714D60;
     inline constexpr uintptr_t FrostFeatureServiceOptions = 0x8714C30;
     inline constexpr uintptr_t FrostOptions = 0x8714AD8;
     inline constexpr uintptr_t FrustumStreamingMode_ = 0x8B1A460;
     inline constexpr uintptr_t GameAvatarType_ = 0x8B1DE00;
     inline constexpr uintptr_t GameDownloadPhase_ = 0x9CAF550;
     inline constexpr uintptr_t GameDownloadResult_ = 0x9CAF600;
     inline constexpr uintptr_t GameDownloadStartResult_ = 0x9CAF800;
     inline constexpr uintptr_t GamepadAxis = 0x86D2BF0;
     inline constexpr uintptr_t GamepadButton = 0x86D2C98;
     inline constexpr uintptr_t GamepadConnect = 0x86D2260;
     inline constexpr uintptr_t GamepadDisconnect = 0x86D27D0;
     inline constexpr uintptr_t GamepadType_ = 0x9BE7ED8;
     inline constexpr uintptr_t GcJob__ = 0x8770640;
     inline constexpr uintptr_t GdprOptions = 0x8715998;
     inline constexpr uintptr_t GearGenreSetting_ = 0x8EB54F0;
     inline constexpr uintptr_t GearType_ = 0x9C68178;
     inline constexpr uintptr_t GenerateMomentTextResult_ = 0x9BB8FD0;
     inline constexpr uintptr_t GeneratedCodeInfo = 0x86C4F98;
     inline constexpr uintptr_t GeneratedCodeInfo_Annotation = 0x86C37A0;
     inline constexpr uintptr_t GeneratedMessageFactory = 0x9C0F958;
     inline constexpr uintptr_t Genre_ = 0x8EB4FF0;
     inline constexpr uintptr_t GeometryD3D11__ = 0x8A88890;
     inline constexpr uintptr_t GetClusterRequest = 0x8718788;
     inline constexpr uintptr_t GetClusterResponse = 0x87186C8;
     inline constexpr uintptr_t GetConfigRequest = 0x8718C20;
     inline constexpr uintptr_t GetConfigResponse = 0x8718ED0;
     inline constexpr uintptr_t GetEnvironmentRequest = 0x8718A28;
     inline constexpr uintptr_t GetEnvironmentResponse = 0x8719238;
     inline constexpr uintptr_t GetRevisionRequest = 0x8719B70;
     inline constexpr uintptr_t GetRevisionResponse = 0x8719AA0;
     inline constexpr uintptr_t GetSourceRequest = 0x8716430;
     inline constexpr uintptr_t GetSourceResponse = 0x87164E0;
     inline constexpr uintptr_t GoAway = 0x871FA58;
     inline constexpr uintptr_t GradientTileModeEnum_ = 0x8AA9550;
     inline constexpr uintptr_t GradientTypeEnum_ = 0x8AA9470;
     inline constexpr uintptr_t GraphicsMode_ = 0x8EB99B0;
     inline constexpr uintptr_t GraphicsOptimizationMode_ = 0x8B37B30;
     inline constexpr uintptr_t GroupMembershipStatus_ = 0x9BB9160;
     inline constexpr uintptr_t GuiBase2d__bool_ = 0x87223E0;
     inline constexpr uintptr_t GuiBase2d__bool__2 = 0x8ABEF60;
     inline constexpr uintptr_t GuiNavigationDirection_ = 0x9B6C368;
     inline constexpr uintptr_t GuiObject__float_ = 0x87223C0;
     inline constexpr uintptr_t GuiService__bool_ = 0x8B05670;
     inline constexpr uintptr_t GuiState_ = 0x8AC8440;
     inline constexpr uintptr_t GuiSwipeDirection_ = 0x9BB9248;
     inline constexpr uintptr_t GuiTextButton__bool_ = 0x87222F0;
     inline constexpr uintptr_t GuiTextButton__float_ = 0x87222E0;
     inline constexpr uintptr_t GuiType_ = 0x9B6C5D8;
     inline constexpr uintptr_t Handshake = 0x86F2ED0;
     inline constexpr uintptr_t HandshakeAck = 0x86F2F20;
     inline constexpr uintptr_t HangReporter = 0x9B56438;
     inline constexpr uintptr_t HapticEffectType_ = 0x8AFAC20;
     inline constexpr uintptr_t HashAlgorithm_ = 0x9BB94B8;
     inline constexpr uintptr_t HideKeyboard = 0x86D2020;
     inline constexpr uintptr_t HighlightDepthMode_ = 0x8B76DD0;
     inline constexpr uintptr_t HiveTableOptions = 0x87152E0;
     inline constexpr uintptr_t HorizontalAlignment_ = 0x8AA88A0;
     inline constexpr uintptr_t Http = 0x8716A38;
     inline constexpr uintptr_t HttpCachePolicy_ = 0x9BB9648;
     inline constexpr uintptr_t HttpCompression_ = 0x9BB9760;
     inline constexpr uintptr_t HttpContentType_ = 0x9BB97D8;
     inline constexpr uintptr_t HttpErrorCode_ = 0x9BB98F0;
     inline constexpr uintptr_t HttpPointsReporter = 0x9C22CC0;
     inline constexpr uintptr_t HttpPointsReporter_ = 0x9C22CC8;
     inline constexpr uintptr_t HttpRequestType_ = 0x9BB9D18;
     inline constexpr uintptr_t HttpRule = 0x8716B18;
     inline constexpr uintptr_t HumanoidDescriptionCapture = 0x86C1158;
     inline constexpr uintptr_t HumanoidDisplayDistanceType_ = 0x8BCD6B0;
     inline constexpr uintptr_t HumanoidHealthDisplayType_ = 0x8BCD870;
     inline constexpr uintptr_t HumanoidRigLabel_ = 0x9B5CE68;
     inline constexpr uintptr_t HumanoidRigType_ = 0x8BCDD80;
     inline constexpr uintptr_t HumanoidStatus_ = 0x9BE8180;
     inline constexpr uintptr_t Humanoid__bool_ = 0x87233A0;
     inline constexpr uintptr_t Humanoid__bool__2 = 0x87233E0;
     inline constexpr uintptr_t Humanoid__float_ = 0x87233B0;
     inline constexpr uintptr_t Humanoid__float__2 = 0x87233D0;
     inline constexpr uintptr_t IXPLoadingStatus_ = 0x9BF1648;
     inline constexpr uintptr_t IkControlConstraintSupport_ = 0x8B2AAA0;
     inline constexpr uintptr_t IkDragCollisionsMode_ = 0x9BC83C8;
     inline constexpr uintptr_t ImageAlphaType_ = 0x9BB9F48;
     inline constexpr uintptr_t ImageBegin = 0x86F4008;
     inline constexpr uintptr_t ImageBinary = 0x86F3C18;
     inline constexpr uintptr_t ImageChunk = 0x86F3DE8;
     inline constexpr uintptr_t ImageCombineType_ = 0x9BB9FF8;
     inline constexpr uintptr_t ImageEnd = 0x86F3F28;
     inline constexpr uintptr_t ImageResampleMode_ = 0x8ABDA10;
     inline constexpr uintptr_t ImageScale_ = 0x8ABDB00;
     inline constexpr uintptr_t ImeComposition = 0x86D2190;
     inline constexpr uintptr_t InOut_ = 0x8AE7600;
     inline constexpr uintptr_t InfoType_ = 0x9BBA3B0;
     inline constexpr uintptr_t InitialDockState_ = 0x9BE81F0;
     inline constexpr uintptr_t InputActionType_ = 0x8B0A3A0;
     inline constexpr uintptr_t InputBindingType_ = 0x8B08AC0;
     inline constexpr uintptr_t InputBinding__float_ = 0x8722B70;
     inline constexpr uintptr_t InputSink_ = 0x8AC5E10;
     inline constexpr uintptr_t InputType_ = 0x8AF12F0;
     inline constexpr uintptr_t Instance = 0x86C1ED0;
     inline constexpr uintptr_t InstanceCaptureFrame = 0x86C2108;
     inline constexpr uintptr_t InstanceDeleter_ = 0x97E6220;
     inline constexpr uintptr_t InstanceDeleter__2 = 0x9C92458;
     inline constexpr uintptr_t InstanceFileSyncStatus_ = 0x9BBA748;
     inline constexpr uintptr_t InstanceList = 0x86C1E68;
     inline constexpr uintptr_t Instance__bool_ = 0x8731830;
     inline constexpr uintptr_t Instance__bool__2 = 0x8731840;
     inline constexpr uintptr_t InstrumentationScope = 0x870F220;
     inline constexpr uintptr_t Int32Value = 0x86C2B28;
     inline constexpr uintptr_t Int64Value = 0x86C28C8;
     inline constexpr uintptr_t IntConstrainedValue____int64_ = 0x87230B8;
     inline constexpr uintptr_t IntermediateMeshGenerationResult_ = 0x9BE83C0;
     inline constexpr uintptr_t InterpolationThrottlingMode_ = 0x8B2CD40;
     inline constexpr uintptr_t InviteState_ = 0x9BE8400;
     inline constexpr uintptr_t Item = 0x9B34270;
     inline constexpr uintptr_t ItemLineAlignment_ = 0x8AA8450;
     inline constexpr uintptr_t Item_10 = 0x9B34C20;
     inline constexpr uintptr_t Item_100 = 0x9B39440;
     inline constexpr uintptr_t Item_101 = 0x9B394C0;
     inline constexpr uintptr_t Item_102 = 0x9B39550;
     inline constexpr uintptr_t Item_103 = 0x9B395E0;
     inline constexpr uintptr_t Item_104 = 0x9B396C0;
     inline constexpr uintptr_t Item_105 = 0x9B397C0;
     inline constexpr uintptr_t Item_106 = 0x9B39880;
     inline constexpr uintptr_t Item_107 = 0x9B39A20;
     inline constexpr uintptr_t Item_108 = 0x9B39AB0;
     inline constexpr uintptr_t Item_109 = 0x9B39BC0;
     inline constexpr uintptr_t Item_11 = 0x9B34D80;
     inline constexpr uintptr_t Item_110 = 0x9B39D90;
     inline constexpr uintptr_t Item_111 = 0x9B39E20;
     inline constexpr uintptr_t Item_112 = 0x9B39F40;
     inline constexpr uintptr_t Item_113 = 0x9B3A010;
     inline constexpr uintptr_t Item_114 = 0x9B3A110;
     inline constexpr uintptr_t Item_115 = 0x9B3A1A0;
     inline constexpr uintptr_t Item_116 = 0x9B3A2C0;
     inline constexpr uintptr_t Item_117 = 0x9B3A370;
     inline constexpr uintptr_t Item_118 = 0x9B3A430;
     inline constexpr uintptr_t Item_119 = 0x9B3A600;
     inline constexpr uintptr_t Item_12 = 0x9B34ED0;
     inline constexpr uintptr_t Item_120 = 0x9B3A690;
     inline constexpr uintptr_t Item_121 = 0x9B3A720;
     inline constexpr uintptr_t Item_122 = 0x9B3A7F0;
     inline constexpr uintptr_t Item_123 = 0x9B3A8F0;
     inline constexpr uintptr_t Item_124 = 0x9B3A980;
     inline constexpr uintptr_t Item_125 = 0x9B3AB20;
     inline constexpr uintptr_t Item_126 = 0x9B3ABB0;
     inline constexpr uintptr_t Item_127 = 0x9B3BD10;
     inline constexpr uintptr_t Item_128 = 0x9B3BD90;
     inline constexpr uintptr_t Item_129 = 0x9B3BF10;
     inline constexpr uintptr_t Item_13 = 0x9B34F90;
     inline constexpr uintptr_t Item_130 = 0x9B3BFA0;
     inline constexpr uintptr_t Item_131 = 0x9B3C020;
     inline constexpr uintptr_t Item_132 = 0x9B3C0C0;
     inline constexpr uintptr_t Item_133 = 0x9B3C190;
     inline constexpr uintptr_t Item_134 = 0x9B3C220;
     inline constexpr uintptr_t Item_135 = 0x9B3C4E0;
     inline constexpr uintptr_t Item_136 = 0x9B3C570;
     inline constexpr uintptr_t Item_137 = 0x9B3C670;
     inline constexpr uintptr_t Item_138 = 0x9B3C750;
     inline constexpr uintptr_t Item_139 = 0x9B3C7E0;
     inline constexpr uintptr_t Item_14 = 0x9B35060;
     inline constexpr uintptr_t Item_140 = 0x9B3CAE0;
     inline constexpr uintptr_t Item_141 = 0x9B3CDA0;
     inline constexpr uintptr_t Item_142 = 0x9B3CE30;
     inline constexpr uintptr_t Item_143 = 0x9B3CEC0;
     inline constexpr uintptr_t Item_144 = 0x9B3CFD0;
     inline constexpr uintptr_t Item_145 = 0x9B3D210;
     inline constexpr uintptr_t Item_146 = 0x9B3D350;
     inline constexpr uintptr_t Item_147 = 0x9B3D400;
     inline constexpr uintptr_t Item_148 = 0x9B3D500;
     inline constexpr uintptr_t Item_149 = 0x9B3D610;
     inline constexpr uintptr_t Item_15 = 0x9B352C0;
     inline constexpr uintptr_t Item_150 = 0x9B3D7A0;
     inline constexpr uintptr_t Item_151 = 0x9B3D830;
     inline constexpr uintptr_t Item_152 = 0x9B3DA10;
     inline constexpr uintptr_t Item_153 = 0x9B3DA90;
     inline constexpr uintptr_t Item_154 = 0x9B3DB20;
     inline constexpr uintptr_t Item_155 = 0x9B3DBB0;
     inline constexpr uintptr_t Item_156 = 0x9B3DC40;
     inline constexpr uintptr_t Item_157 = 0x9B3DCC0;
     inline constexpr uintptr_t Item_158 = 0x9B3DD50;
     inline constexpr uintptr_t Item_159 = 0x9B3DDE0;
     inline constexpr uintptr_t Item_16 = 0x9B35340;
     inline constexpr uintptr_t Item_160 = 0x9B3DEC0;
     inline constexpr uintptr_t Item_161 = 0x9B3DF50;
     inline constexpr uintptr_t Item_162 = 0x9B3E030;
     inline constexpr uintptr_t Item_163 = 0x9B3E0F0;
     inline constexpr uintptr_t Item_164 = 0x9B3E1E0;
     inline constexpr uintptr_t Item_165 = 0x9B3E3A0;
     inline constexpr uintptr_t Item_166 = 0x9B3E430;
     inline constexpr uintptr_t Item_167 = 0x9B3E4C0;
     inline constexpr uintptr_t Item_168 = 0x9B3E550;
     inline constexpr uintptr_t Item_169 = 0x9B3E640;
     inline constexpr uintptr_t Item_17 = 0x9B353D0;
     inline constexpr uintptr_t Item_170 = 0x9B3E6D0;
     inline constexpr uintptr_t Item_171 = 0x9B3E760;
     inline constexpr uintptr_t Item_172 = 0x9B3E880;
     inline constexpr uintptr_t Item_173 = 0x9B3E910;
     inline constexpr uintptr_t Item_174 = 0x9B3E9A0;
     inline constexpr uintptr_t Item_175 = 0x9B3EA40;
     inline constexpr uintptr_t Item_176 = 0x9B3ECC0;
     inline constexpr uintptr_t Item_177 = 0x9B3ED50;
     inline constexpr uintptr_t Item_178 = 0x9B3EDE0;
     inline constexpr uintptr_t Item_179 = 0x9B3EE70;
     inline constexpr uintptr_t Item_18 = 0x9B35460;
     inline constexpr uintptr_t Item_180 = 0x9B3EF00;
     inline constexpr uintptr_t Item_181 = 0x9B3EF90;
     inline constexpr uintptr_t Item_182 = 0x9B3F020;
     inline constexpr uintptr_t Item_183 = 0x9B3F0B0;
     inline constexpr uintptr_t Item_184 = 0x9B3F140;
     inline constexpr uintptr_t Item_185 = 0x9B3F1D0;
     inline constexpr uintptr_t Item_186 = 0x9B3F260;
     inline constexpr uintptr_t Item_187 = 0x9B3F2F0;
     inline constexpr uintptr_t Item_188 = 0x9B3F380;
     inline constexpr uintptr_t Item_189 = 0x9B3F410;
     inline constexpr uintptr_t Item_19 = 0x9B354F0;
     inline constexpr uintptr_t Item_190 = 0x9B3F4A0;
     inline constexpr uintptr_t Item_191 = 0x9B3F570;
     inline constexpr uintptr_t Item_192 = 0x9B3F600;
     inline constexpr uintptr_t Item_193 = 0x9B3F690;
     inline constexpr uintptr_t Item_194 = 0x9B3F7C0;
     inline constexpr uintptr_t Item_195 = 0x9B3F850;
     inline constexpr uintptr_t Item_196 = 0x9B3F8E0;
     inline constexpr uintptr_t Item_197 = 0x9B3F970;
     inline constexpr uintptr_t Item_198 = 0x9B3FB60;
     inline constexpr uintptr_t Item_199 = 0x9B3FC20;
     inline constexpr uintptr_t Item_2 = 0x9B34400;
     inline constexpr uintptr_t Item_20 = 0x9B35580;
     inline constexpr uintptr_t Item_200 = 0x9B3FF00;
     inline constexpr uintptr_t Item_201 = 0x9B3FF80;
     inline constexpr uintptr_t Item_202 = 0x9B40010;
     inline constexpr uintptr_t Item_203 = 0x9B400A0;
     inline constexpr uintptr_t Item_204 = 0x9B40130;
     inline constexpr uintptr_t Item_205 = 0x9B401C0;
     inline constexpr uintptr_t Item_206 = 0x9B402C0;
     inline constexpr uintptr_t Item_207 = 0x9B40350;
     inline constexpr uintptr_t Item_208 = 0x9B40520;
     inline constexpr uintptr_t Item_209 = 0x9B405B0;
     inline constexpr uintptr_t Item_21 = 0x9B35610;
     inline constexpr uintptr_t Item_210 = 0x9B407F0;
     inline constexpr uintptr_t Item_211 = 0x9B40880;
     inline constexpr uintptr_t Item_212 = 0x9B40900;
     inline constexpr uintptr_t Item_213 = 0x9B40990;
     inline constexpr uintptr_t Item_214 = 0x9B40A20;
     inline constexpr uintptr_t Item_215 = 0x9B40AB0;
     inline constexpr uintptr_t Item_216 = 0x9B40B40;
     inline constexpr uintptr_t Item_217 = 0x9B40BD0;
     inline constexpr uintptr_t Item_218 = 0x9B40C60;
     inline constexpr uintptr_t Item_219 = 0x9B40CF0;
     inline constexpr uintptr_t Item_22 = 0x9B35690;
     inline constexpr uintptr_t Item_220 = 0x9B40D70;
     inline constexpr uintptr_t Item_221 = 0x9B40E00;
     inline constexpr uintptr_t Item_222 = 0x9B40E90;
     inline constexpr uintptr_t Item_223 = 0x9B40F20;
     inline constexpr uintptr_t Item_224 = 0x9B40FA0;
     inline constexpr uintptr_t Item_225 = 0x9B41030;
     inline constexpr uintptr_t Item_226 = 0x9B410C0;
     inline constexpr uintptr_t Item_227 = 0x9B41150;
     inline constexpr uintptr_t Item_228 = 0x9B411D0;
     inline constexpr uintptr_t Item_229 = 0x9B41260;
     inline constexpr uintptr_t Item_23 = 0x9B35720;
     inline constexpr uintptr_t Item_230 = 0x9B412F0;
     inline constexpr uintptr_t Item_231 = 0x9B413B0;
     inline constexpr uintptr_t Item_232 = 0x9B41470;
     inline constexpr uintptr_t Item_233 = 0x9B41530;
     inline constexpr uintptr_t Item_234 = 0x9B41690;
     inline constexpr uintptr_t Item_235 = 0x9B41710;
     inline constexpr uintptr_t Item_236 = 0x9B417A0;
     inline constexpr uintptr_t Item_237 = 0x9B41830;
     inline constexpr uintptr_t Item_238 = 0x9B418C0;
     inline constexpr uintptr_t Item_239 = 0x9B41950;
     inline constexpr uintptr_t Item_24 = 0x9B357B0;
     inline constexpr uintptr_t Item_240 = 0x9B41A90;
     inline constexpr uintptr_t Item_241 = 0x9B41B20;
     inline constexpr uintptr_t Item_242 = 0x9B41D00;
     inline constexpr uintptr_t Item_243 = 0x9B41E00;
     inline constexpr uintptr_t Item_244 = 0x9B41E90;
     inline constexpr uintptr_t Item_245 = 0x9B41F20;
     inline constexpr uintptr_t Item_246 = 0x9B41FB0;
     inline constexpr uintptr_t Item_247 = 0x9B42040;
     inline constexpr uintptr_t Item_248 = 0x9B420D0;
     inline constexpr uintptr_t Item_249 = 0x9B42160;
     inline constexpr uintptr_t Item_25 = 0x9B35960;
     inline constexpr uintptr_t Item_250 = 0x9B42290;
     inline constexpr uintptr_t Item_251 = 0x9B42410;
     inline constexpr uintptr_t Item_252 = 0x9B424A0;
     inline constexpr uintptr_t Item_253 = 0x9B425E0;
     inline constexpr uintptr_t Item_254 = 0x9B426D0;
     inline constexpr uintptr_t Item_255 = 0x9B427D0;
     inline constexpr uintptr_t Item_256 = 0x9B428B0;
     inline constexpr uintptr_t Item_257 = 0x9B42940;
     inline constexpr uintptr_t Item_258 = 0x9B42A70;
     inline constexpr uintptr_t Item_259 = 0x9B42BB0;
     inline constexpr uintptr_t Item_26 = 0x9B35A20;
     inline constexpr uintptr_t Item_260 = 0x9B42C30;
     inline constexpr uintptr_t Item_261 = 0x9B42CC0;
     inline constexpr uintptr_t Item_262 = 0x9B42D50;
     inline constexpr uintptr_t Item_263 = 0x9B42E90;
     inline constexpr uintptr_t Item_264 = 0x9B42F20;
     inline constexpr uintptr_t Item_265 = 0x9B42FB0;
     inline constexpr uintptr_t Item_266 = 0x9B430D0;
     inline constexpr uintptr_t Item_267 = 0x9B43160;
     inline constexpr uintptr_t Item_268 = 0x9B43250;
     inline constexpr uintptr_t Item_269 = 0x9B43300;
     inline constexpr uintptr_t Item_27 = 0x9B35BA0;
     inline constexpr uintptr_t Item_270 = 0x9B433F0;
     inline constexpr uintptr_t Item_271 = 0x9B43530;
     inline constexpr uintptr_t Item_272 = 0x9B435C0;
     inline constexpr uintptr_t Item_273 = 0x9B43650;
     inline constexpr uintptr_t Item_274 = 0x9B43730;
     inline constexpr uintptr_t Item_275 = 0x9B43830;
     inline constexpr uintptr_t Item_276 = 0x9B439D0;
     inline constexpr uintptr_t Item_277 = 0x9B43A60;
     inline constexpr uintptr_t Item_278 = 0x9B43B40;
     inline constexpr uintptr_t Item_279 = 0x9B43BD0;
     inline constexpr uintptr_t Item_28 = 0x9B35D50;
     inline constexpr uintptr_t Item_280 = 0x9B43D70;
     inline constexpr uintptr_t Item_281 = 0x9B43E00;
     inline constexpr uintptr_t Item_282 = 0x9B43E90;
     inline constexpr uintptr_t Item_283 = 0x9B43F20;
     inline constexpr uintptr_t Item_284 = 0x9B440B0;
     inline constexpr uintptr_t Item_285 = 0x9B44180;
     inline constexpr uintptr_t Item_286 = 0x9B44340;
     inline constexpr uintptr_t Item_287 = 0x9B443F0;
     inline constexpr uintptr_t Item_288 = 0x9B444C0;
     inline constexpr uintptr_t Item_289 = 0x9B445F0;
     inline constexpr uintptr_t Item_29 = 0x9B35E60;
     inline constexpr uintptr_t Item_290 = 0x9B44670;
     inline constexpr uintptr_t Item_291 = 0x9B44700;
     inline constexpr uintptr_t Item_292 = 0x9B447A0;
     inline constexpr uintptr_t Item_293 = 0x9B44920;
     inline constexpr uintptr_t Item_294 = 0x9B44A00;
     inline constexpr uintptr_t Item_295 = 0x9B44AF0;
     inline constexpr uintptr_t Item_296 = 0x9B44B80;
     inline constexpr uintptr_t Item_297 = 0x9B44C40;
     inline constexpr uintptr_t Item_298 = 0x9B44CF0;
     inline constexpr uintptr_t Item_299 = 0x9B44D70;
     inline constexpr uintptr_t Item_3 = 0x9B34580;
     inline constexpr uintptr_t Item_30 = 0x9B35FB0;
     inline constexpr uintptr_t Item_300 = 0x9B44EA0;
     inline constexpr uintptr_t Item_301 = 0x9B44F60;
     inline constexpr uintptr_t Item_302 = 0x9B45050;
     inline constexpr uintptr_t Item_303 = 0x9B45110;
     inline constexpr uintptr_t Item_304 = 0x9B45240;
     inline constexpr uintptr_t Item_305 = 0x9B452C0;
     inline constexpr uintptr_t Item_306 = 0x9B45340;
     inline constexpr uintptr_t Item_307 = 0x9B45470;
     inline constexpr uintptr_t Item_308 = 0x9B45510;
     inline constexpr uintptr_t Item_309 = 0x9B45660;
     inline constexpr uintptr_t Item_31 = 0x9B360C0;
     inline constexpr uintptr_t Item_310 = 0x9B45740;
     inline constexpr uintptr_t Item_311 = 0x9B45810;
     inline constexpr uintptr_t Item_312 = 0x9B458C0;
     inline constexpr uintptr_t Item_313 = 0x9B459D0;
     inline constexpr uintptr_t Item_314 = 0x9B45A60;
     inline constexpr uintptr_t Item_315 = 0x9B45AF0;
     inline constexpr uintptr_t Item_316 = 0x9B45BE0;
     inline constexpr uintptr_t Item_317 = 0x9B45C70;
     inline constexpr uintptr_t Item_318 = 0x9B45D00;
     inline constexpr uintptr_t Item_319 = 0x9B45E10;
     inline constexpr uintptr_t Item_32 = 0x9B361A0;
     inline constexpr uintptr_t Item_320 = 0x9B45EA0;
     inline constexpr uintptr_t Item_321 = 0x9B45F30;
     inline constexpr uintptr_t Item_322 = 0x9B46010;
     inline constexpr uintptr_t Item_323 = 0x9B46120;
     inline constexpr uintptr_t Item_324 = 0x9B46230;
     inline constexpr uintptr_t Item_325 = 0x9B46300;
     inline constexpr uintptr_t Item_326 = 0x9B463C0;
     inline constexpr uintptr_t Item_327 = 0x9B464E0;
     inline constexpr uintptr_t Item_328 = 0x9B46570;
     inline constexpr uintptr_t Item_329 = 0x9B46610;
     inline constexpr uintptr_t Item_33 = 0x9B362F0;
     inline constexpr uintptr_t Item_330 = 0x9B46710;
     inline constexpr uintptr_t Item_331 = 0x9B46850;
     inline constexpr uintptr_t Item_332 = 0x9B468D0;
     inline constexpr uintptr_t Item_333 = 0x9B46960;
     inline constexpr uintptr_t Item_334 = 0x9B469F0;
     inline constexpr uintptr_t Item_335 = 0x9B46A80;
     inline constexpr uintptr_t Item_336 = 0x9B46BE0;
     inline constexpr uintptr_t Item_337 = 0x9B46CE0;
     inline constexpr uintptr_t Item_338 = 0x9B46D70;
     inline constexpr uintptr_t Item_339 = 0x9B46E00;
     inline constexpr uintptr_t Item_34 = 0x9B36420;
     inline constexpr uintptr_t Item_340 = 0x9B46FA0;
     inline constexpr uintptr_t Item_341 = 0x9B47030;
     inline constexpr uintptr_t Item_342 = 0x9B470E0;
     inline constexpr uintptr_t Item_343 = 0x9B47170;
     inline constexpr uintptr_t Item_344 = 0x9B47DA0;
     inline constexpr uintptr_t Item_345 = 0x9B47E20;
     inline constexpr uintptr_t Item_346 = 0x9B47EB0;
     inline constexpr uintptr_t Item_347 = 0x9B47F40;
     inline constexpr uintptr_t Item_348 = 0x9B47FD0;
     inline constexpr uintptr_t Item_349 = 0x9B48050;
     inline constexpr uintptr_t Item_35 = 0x9B364B0;
     inline constexpr uintptr_t Item_350 = 0x9B480E0;
     inline constexpr uintptr_t Item_351 = 0x9B48170;
     inline constexpr uintptr_t Item_352 = 0x9B48200;
     inline constexpr uintptr_t Item_353 = 0x9B48280;
     inline constexpr uintptr_t Item_354 = 0x9B48310;
     inline constexpr uintptr_t Item_355 = 0x9B483A0;
     inline constexpr uintptr_t Item_356 = 0x9B48430;
     inline constexpr uintptr_t Item_357 = 0x9B484C0;
     inline constexpr uintptr_t Item_358 = 0x9B48540;
     inline constexpr uintptr_t Item_359 = 0x9B485D0;
     inline constexpr uintptr_t Item_36 = 0x9B36540;
     inline constexpr uintptr_t Item_360 = 0x9B48660;
     inline constexpr uintptr_t Item_361 = 0x9B486E0;
     inline constexpr uintptr_t Item_362 = 0x9B48770;
     inline constexpr uintptr_t Item_363 = 0x9B487F0;
     inline constexpr uintptr_t Item_364 = 0x9B48880;
     inline constexpr uintptr_t Item_365 = 0x9B48900;
     inline constexpr uintptr_t Item_366 = 0x9B48990;
     inline constexpr uintptr_t Item_367 = 0x9B48A20;
     inline constexpr uintptr_t Item_368 = 0x9B48AA0;
     inline constexpr uintptr_t Item_369 = 0x9B48B30;
     inline constexpr uintptr_t Item_37 = 0x9B365D0;
     inline constexpr uintptr_t Item_370 = 0x9B48BB0;
     inline constexpr uintptr_t Item_371 = 0x9B48C40;
     inline constexpr uintptr_t Item_372 = 0x9B48CD0;
     inline constexpr uintptr_t Item_373 = 0x9B48D60;
     inline constexpr uintptr_t Item_374 = 0x9B48DF0;
     inline constexpr uintptr_t Item_375 = 0x9B48E80;
     inline constexpr uintptr_t Item_376 = 0x9B48F00;
     inline constexpr uintptr_t Item_377 = 0x9B48F90;
     inline constexpr uintptr_t Item_378 = 0x9B49020;
     inline constexpr uintptr_t Item_379 = 0x9B490B0;
     inline constexpr uintptr_t Item_38 = 0x9B36670;
     inline constexpr uintptr_t Item_380 = 0x9B49130;
     inline constexpr uintptr_t Item_381 = 0x9B491C0;
     inline constexpr uintptr_t Item_382 = 0x9B49240;
     inline constexpr uintptr_t Item_383 = 0x9B492D0;
     inline constexpr uintptr_t Item_384 = 0x9B49350;
     inline constexpr uintptr_t Item_385 = 0x9B493E0;
     inline constexpr uintptr_t Item_386 = 0x9B49470;
     inline constexpr uintptr_t Item_387 = 0x9B49500;
     inline constexpr uintptr_t Item_388 = 0x9B49580;
     inline constexpr uintptr_t Item_389 = 0x9B49610;
     inline constexpr uintptr_t Item_39 = 0x9B36770;
     inline constexpr uintptr_t Item_390 = 0x9B49690;
     inline constexpr uintptr_t Item_391 = 0x9B49720;
     inline constexpr uintptr_t Item_392 = 0x9B497B0;
     inline constexpr uintptr_t Item_393 = 0x9B49840;
     inline constexpr uintptr_t Item_394 = 0x9B498D0;
     inline constexpr uintptr_t Item_395 = 0x9B49960;
     inline constexpr uintptr_t Item_396 = 0x9B499E0;
     inline constexpr uintptr_t Item_397 = 0x9B49A70;
     inline constexpr uintptr_t Item_398 = 0x9B49B00;
     inline constexpr uintptr_t Item_399 = 0x9B49B80;
     inline constexpr uintptr_t Item_4 = 0x9B34610;
     inline constexpr uintptr_t Item_40 = 0x9B367F0;
     inline constexpr uintptr_t Item_400 = 0x9B49C10;
     inline constexpr uintptr_t Item_401 = 0x9B49CA0;
     inline constexpr uintptr_t Item_402 = 0x9B49D20;
     inline constexpr uintptr_t Item_403 = 0x9B49DB0;
     inline constexpr uintptr_t Item_404 = 0x9B49E30;
     inline constexpr uintptr_t Item_405 = 0x9B49EC0;
     inline constexpr uintptr_t Item_406 = 0x9B49F50;
     inline constexpr uintptr_t Item_407 = 0x9B49FE0;
     inline constexpr uintptr_t Item_408 = 0x9B4A070;
     inline constexpr uintptr_t Item_409 = 0x9B4A2E0;
     inline constexpr uintptr_t Item_41 = 0x9B368E0;
     inline constexpr uintptr_t Item_410 = 0x9B4A570;
     inline constexpr uintptr_t Item_411 = 0x9B4A600;
     inline constexpr uintptr_t Item_412 = 0x9B4A6D0;
     inline constexpr uintptr_t Item_413 = 0x9B4A8D0;
     inline constexpr uintptr_t Item_414 = 0x9B4A9C0;
     inline constexpr uintptr_t Item_415 = 0x9B4AAB0;
     inline constexpr uintptr_t Item_416 = 0x9B4AB40;
     inline constexpr uintptr_t Item_417 = 0x9B4AC30;
     inline constexpr uintptr_t Item_418 = 0x9B4AD40;
     inline constexpr uintptr_t Item_419 = 0x9B4AE40;
     inline constexpr uintptr_t Item_42 = 0x9B36970;
     inline constexpr uintptr_t Item_420 = 0x9B4AEC0;
     inline constexpr uintptr_t Item_421 = 0x9B4B040;
     inline constexpr uintptr_t Item_422 = 0x9B4B0D0;
     inline constexpr uintptr_t Item_423 = 0x9B4B150;
     inline constexpr uintptr_t Item_424 = 0x9B4B300;
     inline constexpr uintptr_t Item_425 = 0x9B4B3B0;
     inline constexpr uintptr_t Item_426 = 0x9B4B470;
     inline constexpr uintptr_t Item_427 = 0x9B4B540;
     inline constexpr uintptr_t Item_428 = 0x9B4B7E0;
     inline constexpr uintptr_t Item_429 = 0x9B4B930;
     inline constexpr uintptr_t Item_43 = 0x9B36A90;
     inline constexpr uintptr_t Item_430 = 0x9B4BA10;
     inline constexpr uintptr_t Item_431 = 0x9B4BB70;
     inline constexpr uintptr_t Item_432 = 0x9B4BCB0;
     inline constexpr uintptr_t Item_433 = 0x9B4BF00;
     inline constexpr uintptr_t Item_434 = 0x9B4BF90;
     inline constexpr uintptr_t Item_435 = 0x9B4C020;
     inline constexpr uintptr_t Item_436 = 0x9B4C0B0;
     inline constexpr uintptr_t Item_437 = 0x9B4C140;
     inline constexpr uintptr_t Item_438 = 0x9B4C1C0;
     inline constexpr uintptr_t Item_439 = 0x9B4C250;
     inline constexpr uintptr_t Item_44 = 0x9B36B20;
     inline constexpr uintptr_t Item_440 = 0x9B4C2E0;
     inline constexpr uintptr_t Item_441 = 0x9B4C430;
     inline constexpr uintptr_t Item_442 = 0x9B4C5C0;
     inline constexpr uintptr_t Item_443 = 0x9B4C710;
     inline constexpr uintptr_t Item_444 = 0x9B4C800;
     inline constexpr uintptr_t Item_445 = 0x9B4C890;
     inline constexpr uintptr_t Item_446 = 0x9B4C9A0;
     inline constexpr uintptr_t Item_447 = 0x9B4CA30;
     inline constexpr uintptr_t Item_448 = 0x9B4CB20;
     inline constexpr uintptr_t Item_449 = 0x9B4CBB0;
     inline constexpr uintptr_t Item_45 = 0x9B36BA0;
     inline constexpr uintptr_t Item_450 = 0x9B4CC40;
     inline constexpr uintptr_t Item_451 = 0x9B4CD50;
     inline constexpr uintptr_t Item_452 = 0x9B4CDD0;
     inline constexpr uintptr_t Item_453 = 0x9B4CEB0;
     inline constexpr uintptr_t Item_454 = 0x9B4CF40;
     inline constexpr uintptr_t Item_455 = 0x9B4D060;
     inline constexpr uintptr_t Item_456 = 0x9B4D0E0;
     inline constexpr uintptr_t Item_457 = 0x9B4D160;
     inline constexpr uintptr_t Item_458 = 0x9B4D1F0;
     inline constexpr uintptr_t Item_459 = 0x9B4D290;
     inline constexpr uintptr_t Item_46 = 0x9B36C20;
     inline constexpr uintptr_t Item_460 = 0x9B4D320;
     inline constexpr uintptr_t Item_461 = 0x9B4D3F0;
     inline constexpr uintptr_t Item_462 = 0x9B4D4D0;
     inline constexpr uintptr_t Item_463 = 0x9B4D560;
     inline constexpr uintptr_t Item_464 = 0x9B4D5F0;
     inline constexpr uintptr_t Item_465 = 0x9B4D8A0;
     inline constexpr uintptr_t Item_466 = 0x9B4D920;
     inline constexpr uintptr_t Item_467 = 0x9B4D9B0;
     inline constexpr uintptr_t Item_468 = 0x9B4DA40;
     inline constexpr uintptr_t Item_469 = 0x9B4DAD0;
     inline constexpr uintptr_t Item_47 = 0x9B36CE0;
     inline constexpr uintptr_t Item_470 = 0x9B4DB50;
     inline constexpr uintptr_t Item_471 = 0x9B4DBD0;
     inline constexpr uintptr_t Item_472 = 0x9B4DC60;
     inline constexpr uintptr_t Item_473 = 0x9B4DCE0;
     inline constexpr uintptr_t Item_474 = 0x9B4DD60;
     inline constexpr uintptr_t Item_475 = 0x9B4DDF0;
     inline constexpr uintptr_t Item_476 = 0x9B4DE80;
     inline constexpr uintptr_t Item_477 = 0x9B4DF10;
     inline constexpr uintptr_t Item_478 = 0x9B4DFD0;
     inline constexpr uintptr_t Item_479 = 0x9B4E0E0;
     inline constexpr uintptr_t Item_48 = 0x9B36DF0;
     inline constexpr uintptr_t Item_480 = 0x9B4E170;
     inline constexpr uintptr_t Item_481 = 0x9B4E1F0;
     inline constexpr uintptr_t Item_482 = 0x9B4E270;
     inline constexpr uintptr_t Item_483 = 0x9B4E340;
     inline constexpr uintptr_t Item_484 = 0x9B4E4F0;
     inline constexpr uintptr_t Item_485 = 0x9B4E5A0;
     inline constexpr uintptr_t Item_486 = 0x9B4E7F0;
     inline constexpr uintptr_t Item_487 = 0x9B4E8D0;
     inline constexpr uintptr_t Item_488 = 0x9B4F2B0;
     inline constexpr uintptr_t Item_489 = 0x9B4F3C0;
     inline constexpr uintptr_t Item_49 = 0x9B36E70;
     inline constexpr uintptr_t Item_490 = 0x9B4F6C0;
     inline constexpr uintptr_t Item_491 = 0x9B4F740;
     inline constexpr uintptr_t Item_492 = 0x9B4F8E0;
     inline constexpr uintptr_t Item_493 = 0x9B4F990;
     inline constexpr uintptr_t Item_494 = 0x9B4FA40;
     inline constexpr uintptr_t Item_495 = 0x9B50330;
     inline constexpr uintptr_t Item_496 = 0x9B515E0;
     inline constexpr uintptr_t Item_497 = 0x9B51670;
     inline constexpr uintptr_t Item_498 = 0x9B51740;
     inline constexpr uintptr_t Item_499 = 0x9B517D0;
     inline constexpr uintptr_t Item_5 = 0x9B347B0;
     inline constexpr uintptr_t Item_50 = 0x9B36F30;
     inline constexpr uintptr_t Item_500 = 0x9B51860;
     inline constexpr uintptr_t Item_501 = 0x9B518E0;
     inline constexpr uintptr_t Item_502 = 0x9B51A20;
     inline constexpr uintptr_t Item_503 = 0x9B51AC0;
     inline constexpr uintptr_t Item_504 = 0x9B51DA0;
     inline constexpr uintptr_t Item_505 = 0x9B51E30;
     inline constexpr uintptr_t Item_506 = 0x9B528F0;
     inline constexpr uintptr_t Item_507 = 0x9B53B70;
     inline constexpr uintptr_t Item_508 = 0x9B54210;
     inline constexpr uintptr_t Item_509 = 0x9B542A0;
     inline constexpr uintptr_t Item_51 = 0x9B37090;
     inline constexpr uintptr_t Item_510 = 0x9B54390;
     inline constexpr uintptr_t Item_511 = 0x9B55060;
     inline constexpr uintptr_t Item_512 = 0x9B550F0;
     inline constexpr uintptr_t Item_513 = 0x9B55180;
     inline constexpr uintptr_t Item_514 = 0x9B55210;
     inline constexpr uintptr_t Item_515 = 0x9B552A0;
     inline constexpr uintptr_t Item_516 = 0x9B55320;
     inline constexpr uintptr_t Item_517 = 0x9B553B0;
     inline constexpr uintptr_t Item_518 = 0x9B555A0;
     inline constexpr uintptr_t Item_519 = 0x9B556E0;
     inline constexpr uintptr_t Item_52 = 0x9B37110;
     inline constexpr uintptr_t Item_520 = 0x9B55800;
     inline constexpr uintptr_t Item_521 = 0x9B55890;
     inline constexpr uintptr_t Item_522 = 0x9B55920;
     inline constexpr uintptr_t Item_523 = 0x9B559B0;
     inline constexpr uintptr_t Item_524 = 0x9B55A40;
     inline constexpr uintptr_t Item_525 = 0x9B56080;
     inline constexpr uintptr_t Item_526 = 0x9B56160;
     inline constexpr uintptr_t Item_527 = 0x9B5DFA0;
     inline constexpr uintptr_t Item_528 = 0x9B5E030;
     inline constexpr uintptr_t Item_529 = 0x9B5E0C0;
     inline constexpr uintptr_t Item_53 = 0x9B371A0;
     inline constexpr uintptr_t Item_530 = 0x9B5E150;
     inline constexpr uintptr_t Item_531 = 0x9B62260;
     inline constexpr uintptr_t Item_532 = 0x9B6E750;
     inline constexpr uintptr_t Item_533 = 0x9B6E7E0;
     inline constexpr uintptr_t Item_534 = 0x9B6E870;
     inline constexpr uintptr_t Item_535 = 0x9B7CC90;
     inline constexpr uintptr_t Item_536 = 0x9B84780;
     inline constexpr uintptr_t Item_537 = 0x9B84810;
     inline constexpr uintptr_t Item_538 = 0x9BC5C50;
     inline constexpr uintptr_t Item_539 = 0x9BC5CE0;
     inline constexpr uintptr_t Item_54 = 0x9B37230;
     inline constexpr uintptr_t Item_540 = 0x9BC5D70;
     inline constexpr uintptr_t Item_541 = 0x9BC5E00;
     inline constexpr uintptr_t Item_542 = 0x9BC5E90;
     inline constexpr uintptr_t Item_543 = 0x9BC5F20;
     inline constexpr uintptr_t Item_544 = 0x9BC5FB0;
     inline constexpr uintptr_t Item_545 = 0x9BC6040;
     inline constexpr uintptr_t Item_546 = 0x9BC60D0;
     inline constexpr uintptr_t Item_547 = 0x9BC6160;
     inline constexpr uintptr_t Item_548 = 0x9BC61F0;
     inline constexpr uintptr_t Item_549 = 0x9BC6280;
     inline constexpr uintptr_t Item_55 = 0x9B372B0;
     inline constexpr uintptr_t Item_550 = 0x9BC6310;
     inline constexpr uintptr_t Item_551 = 0x9BC63A0;
     inline constexpr uintptr_t Item_552 = 0x9BC6430;
     inline constexpr uintptr_t Item_553 = 0x9BC64C0;
     inline constexpr uintptr_t Item_554 = 0x9BC6550;
     inline constexpr uintptr_t Item_555 = 0x9BC65E0;
     inline constexpr uintptr_t Item_556 = 0x9BC6670;
     inline constexpr uintptr_t Item_557 = 0x9BC6700;
     inline constexpr uintptr_t Item_558 = 0x9BC6790;
     inline constexpr uintptr_t Item_559 = 0x9BC6820;
     inline constexpr uintptr_t Item_56 = 0x9B37330;
     inline constexpr uintptr_t Item_560 = 0x9BC68B0;
     inline constexpr uintptr_t Item_561 = 0x9BC6940;
     inline constexpr uintptr_t Item_562 = 0x9BC69D0;
     inline constexpr uintptr_t Item_563 = 0x9BC6A60;
     inline constexpr uintptr_t Item_564 = 0x9BC6B80;
     inline constexpr uintptr_t Item_565 = 0x9BC6C10;
     inline constexpr uintptr_t Item_566 = 0x9BC6CA0;
     inline constexpr uintptr_t Item_567 = 0x9BC6D30;
     inline constexpr uintptr_t Item_568 = 0x9BC6DC0;
     inline constexpr uintptr_t Item_569 = 0x9BC6E50;
     inline constexpr uintptr_t Item_57 = 0x9B37420;
     inline constexpr uintptr_t Item_570 = 0x9BC6EE0;
     inline constexpr uintptr_t Item_571 = 0x9BC6F70;
     inline constexpr uintptr_t Item_572 = 0x9BC7000;
     inline constexpr uintptr_t Item_573 = 0x9BC7090;
     inline constexpr uintptr_t Item_574 = 0x9BC7120;
     inline constexpr uintptr_t Item_575 = 0x9BC71B0;
     inline constexpr uintptr_t Item_576 = 0x9BC72D0;
     inline constexpr uintptr_t Item_577 = 0x9BC7360;
     inline constexpr uintptr_t Item_578 = 0x9BC73F0;
     inline constexpr uintptr_t Item_579 = 0x9BEC0E0;
     inline constexpr uintptr_t Item_58 = 0x9B37500;
     inline constexpr uintptr_t Item_580 = 0x9BEC170;
     inline constexpr uintptr_t Item_581 = 0x9BEC200;
     inline constexpr uintptr_t Item_582 = 0x9BEC290;
     inline constexpr uintptr_t Item_583 = 0x9BEC320;
     inline constexpr uintptr_t Item_584 = 0x9BEC3B0;
     inline constexpr uintptr_t Item_585 = 0x9BEC440;
     inline constexpr uintptr_t Item_586 = 0x9BEC4D0;
     inline constexpr uintptr_t Item_587 = 0x9BEC560;
     inline constexpr uintptr_t Item_588 = 0x9BEC5F0;
     inline constexpr uintptr_t Item_589 = 0x9BEC680;
     inline constexpr uintptr_t Item_59 = 0x9B37580;
     inline constexpr uintptr_t Item_590 = 0x9BEC710;
     inline constexpr uintptr_t Item_591 = 0x9BEE4C0;
     inline constexpr uintptr_t Item_592 = 0x9BEE550;
     inline constexpr uintptr_t Item_593 = 0x9BF1A30;
     inline constexpr uintptr_t Item_594 = 0x9BF1AC0;
     inline constexpr uintptr_t Item_595 = 0x9BF1B50;
     inline constexpr uintptr_t Item_596 = 0x9BF9F50;
     inline constexpr uintptr_t Item_597 = 0x9C03460;
     inline constexpr uintptr_t Item_598 = 0x9C034F0;
     inline constexpr uintptr_t Item_599 = 0x9C03580;
     inline constexpr uintptr_t Item_6 = 0x9B34840;
     inline constexpr uintptr_t Item_60 = 0x9B37690;
     inline constexpr uintptr_t Item_600 = 0x9C35A50;
     inline constexpr uintptr_t Item_601 = 0x9C35B10;
     inline constexpr uintptr_t Item_602 = 0x9C35BA0;
     inline constexpr uintptr_t Item_603 = 0x9C35C50;
     inline constexpr uintptr_t Item_604 = 0x9C36310;
     inline constexpr uintptr_t Item_605 = 0x9C363D0;
     inline constexpr uintptr_t Item_606 = 0x9C38750;
     inline constexpr uintptr_t Item_607 = 0x9C66B50;
     inline constexpr uintptr_t Item_608 = 0x9C66CA0;
     inline constexpr uintptr_t Item_609 = 0x9C67090;
     inline constexpr uintptr_t Item_61 = 0x9B37720;
     inline constexpr uintptr_t Item_610 = 0x9C688E0;
     inline constexpr uintptr_t Item_611 = 0x9C6FD30;
     inline constexpr uintptr_t Item_612 = 0x9C9D360;
     inline constexpr uintptr_t Item_613 = 0x9CAF980;
     inline constexpr uintptr_t Item_614 = 0x9CAFA10;
     inline constexpr uintptr_t Item_615 = 0x9CD3550;
     inline constexpr uintptr_t Item_616 = 0x9CD35E0;
     inline constexpr uintptr_t Item_617 = 0x9CD3670;
     inline constexpr uintptr_t Item_62 = 0x9B37870;
     inline constexpr uintptr_t Item_63 = 0x9B378F0;
     inline constexpr uintptr_t Item_64 = 0x9B37970;
     inline constexpr uintptr_t Item_65 = 0x9B37A00;
     inline constexpr uintptr_t Item_66 = 0x9B37A80;
     inline constexpr uintptr_t Item_67 = 0x9B37BA0;
     inline constexpr uintptr_t Item_68 = 0x9B37C20;
     inline constexpr uintptr_t Item_69 = 0x9B37D00;
     inline constexpr uintptr_t Item_7 = 0x9B349D0;
     inline constexpr uintptr_t Item_70 = 0x9B37D80;
     inline constexpr uintptr_t Item_71 = 0x9B37EA0;
     inline constexpr uintptr_t Item_72 = 0x9B37F30;
     inline constexpr uintptr_t Item_73 = 0x9B37FC0;
     inline constexpr uintptr_t Item_74 = 0x9B38120;
     inline constexpr uintptr_t Item_75 = 0x9B381A0;
     inline constexpr uintptr_t Item_76 = 0x9B38230;
     inline constexpr uintptr_t Item_77 = 0x9B382B0;
     inline constexpr uintptr_t Item_78 = 0x9B38330;
     inline constexpr uintptr_t Item_79 = 0x9B383C0;
     inline constexpr uintptr_t Item_8 = 0x9B34AB0;
     inline constexpr uintptr_t Item_80 = 0x9B38540;
     inline constexpr uintptr_t Item_81 = 0x9B385C0;
     inline constexpr uintptr_t Item_82 = 0x9B38650;
     inline constexpr uintptr_t Item_83 = 0x9B386D0;
     inline constexpr uintptr_t Item_84 = 0x9B38760;
     inline constexpr uintptr_t Item_85 = 0x9B387E0;
     inline constexpr uintptr_t Item_86 = 0x9B388C0;
     inline constexpr uintptr_t Item_87 = 0x9B38950;
     inline constexpr uintptr_t Item_88 = 0x9B38AE0;
     inline constexpr uintptr_t Item_89 = 0x9B38B70;
     inline constexpr uintptr_t Item_9 = 0x9B34B90;
     inline constexpr uintptr_t Item_90 = 0x9B38C00;
     inline constexpr uintptr_t Item_91 = 0x9B38D10;
     inline constexpr uintptr_t Item_92 = 0x9B38DF0;
     inline constexpr uintptr_t Item_93 = 0x9B38E80;
     inline constexpr uintptr_t Item_94 = 0x9B39000;
     inline constexpr uintptr_t Item_95 = 0x9B39090;
     inline constexpr uintptr_t Item_96 = 0x9B39120;
     inline constexpr uintptr_t Item_97 = 0x9B391B0;
     inline constexpr uintptr_t Item_98 = 0x9B39240;
     inline constexpr uintptr_t Item_99 = 0x9B392D0;
     inline constexpr uintptr_t JoinSource_ = 0x9BBA918;
     inline constexpr uintptr_t JsonOptions = 0x8714BB0;
     inline constexpr uintptr_t KafkaOptions = 0x8715170;
     inline constexpr uintptr_t KeyCodeStringFormat_ = 0x9BBA950;
     inline constexpr uintptr_t KeyCode_ = 0x8B081B0;
     inline constexpr uintptr_t KeyEvent___0BA__L_ = 0x9C936F8;
     inline constexpr uintptr_t KeyEvent___0BA__L__2 = 0x9C98AA0;
     inline constexpr uintptr_t KeyInput = 0x86D32B8;
     inline constexpr uintptr_t KeyInterpolationMode_ = 0x9B5D6C0;
     inline constexpr uintptr_t KeyValue = 0x870F168;
     inline constexpr uintptr_t KeyValueList = 0x870EFA8;
     inline constexpr uintptr_t KeywordFilterType_ = 0x9BF17D0;
     inline constexpr uintptr_t KnownWindow_ = 0x9C020F8;
     inline constexpr uintptr_t LeftRight_ = 0x8AE76E0;
     inline constexpr uintptr_t LightAttenuationMode_ = 0x8B71960;
     inline constexpr uintptr_t LightingStyle_ = 0x8B71880;
     inline constexpr uintptr_t LightingTechnology_ = 0x8B71D90;
     inline constexpr uintptr_t Limb_ = 0x9BE84E8;
     inline constexpr uintptr_t LineJoinMode_ = 0x8AA6160;
     inline constexpr uintptr_t LinkingProtocolCore_ = 0x9CD28F8;
     inline constexpr uintptr_t LinkingProtocolOpenUrl = 0x86D2E18;
     inline constexpr uintptr_t LinkingProtocol_ = 0x9C69B50;
     inline constexpr uintptr_t ListConfigsRequest = 0x8718560;
     inline constexpr uintptr_t ListConfigsResponse = 0x8718CD0;
     inline constexpr uintptr_t ListEnvironmentsRequest = 0x8718B08;
     inline constexpr uintptr_t ListEnvironmentsResponse = 0x8718920;
     inline constexpr uintptr_t ListSourcesRequest = 0x8715C90;
     inline constexpr uintptr_t ListSourcesResponse = 0x8715CE0;
     inline constexpr uintptr_t ListValue = 0x87139F0;
     inline constexpr uintptr_t ListenerLocation_ = 0x8B4DB00;
     inline constexpr uintptr_t ListenerPositionType_ = 0x8BA87A0;
     inline constexpr uintptr_t ListenerType_ = 0x8B4D880;
     inline constexpr uintptr_t LoadCharacterLayeredClothing_ = 0x8B1E310;
     inline constexpr uintptr_t LoadDynamicHeads_ = 0x8B1DD20;
     inline constexpr uintptr_t LocalIxpOverridesStub = 0x9C66340;
     inline constexpr uintptr_t LocalStorageHandler = 0x9B535F8;
     inline constexpr uintptr_t LocalStorageManager = 0x8A2CE78;
     inline constexpr uintptr_t LocationType_ = 0x9BBADF8;
     inline constexpr uintptr_t LogRecord = 0x870FE48;
     inline constexpr uintptr_t LoggingProtocolCore_ = 0x9C69B68;
     inline constexpr uintptr_t LogsData = 0x8710198;
     inline constexpr uintptr_t LuaSourceContainer__int_ = 0x8723390;
     inline constexpr uintptr_t LuauTypeCheckMode_ = 0x8B2C300;
     inline constexpr uintptr_t MakeupType_ = 0x8BC7EA0;
     inline constexpr uintptr_t MarketplaceBulkPurchasePromptStatus_ = 0x9BBAF90;
     inline constexpr uintptr_t MarketplaceItemPurchaseStatus_ = 0x9BBB040;
     inline constexpr uintptr_t MarketplaceProductType_ = 0x9BBB320;
     inline constexpr uintptr_t MarketplaceService = 0x97E6218;
     inline constexpr uintptr_t MatchmakingType_ = 0x8EB4E30;
     inline constexpr uintptr_t MaterialPattern_ = 0x8B281A0;
     inline constexpr uintptr_t MaterialService__bool_ = 0x8722F48;
     inline constexpr uintptr_t MaterialType_ = 0x8AE90F0;
     inline constexpr uintptr_t Matrix3 = 0x86C18A0;
     inline constexpr uintptr_t Matrix4 = 0x86C1A50;
     inline constexpr uintptr_t MediaConfig = 0x87204C8;
     inline constexpr uintptr_t MemProfStorage = 0x9B33CF0;
     inline constexpr uintptr_t MemProfStorage_ = 0x9B33CF8;
     inline constexpr uintptr_t MembershipType_ = 0x8B19B10;
     inline constexpr uintptr_t MemoryPressure_ = 0x9C68730;
     inline constexpr uintptr_t MemoryProfiling__ = 0x9C32D38;
     inline constexpr uintptr_t MergeEnvironmentRequest = 0x8719978;
     inline constexpr uintptr_t MergeEnvironmentResponse = 0x8719910;
     inline constexpr uintptr_t MeshAttribute_ = 0x9BBB408;
     inline constexpr uintptr_t MeshPartDetailLevel_ = 0x8EB9B60;
     inline constexpr uintptr_t MeshPartHeadsAndAccessories_ = 0x8B2AB80;
     inline constexpr uintptr_t MeshType_ = 0x8AFBD20;
     inline constexpr uintptr_t MessageBus = 0x9848B50;
     inline constexpr uintptr_t MessageBus_ = 0x9BF4808;
     inline constexpr uintptr_t MessageOptions = 0x86C4880;
     inline constexpr uintptr_t MessageType_ = 0x9BFCE90;
     inline constexpr uintptr_t MetadataFieldType_ = 0x9B5D770;
     inline constexpr uintptr_t MethodDescriptorProto = 0x86C39F0;
     inline constexpr uintptr_t MethodOptions = 0x86C4518;
     inline constexpr uintptr_t MilestoneEvent__ = 0x9C651E0;
     inline constexpr uintptr_t MilestoneEvent___10 = 0x9C93FC0;
     inline constexpr uintptr_t MilestoneEvent___11 = 0x9C94010;
     inline constexpr uintptr_t MilestoneEvent___12 = 0x9CAFDF0;
     inline constexpr uintptr_t MilestoneEvent___13 = 0x9CAFE60;
     inline constexpr uintptr_t MilestoneEvent___2 = 0x9C65248;
     inline constexpr uintptr_t MilestoneEvent___3 = 0x9C65288;
     inline constexpr uintptr_t MilestoneEvent___4 = 0x9C65468;
     inline constexpr uintptr_t MilestoneEvent___5 = 0x9C657D8;
     inline constexpr uintptr_t MilestoneEvent___6 = 0x9C659E0;
     inline constexpr uintptr_t MilestoneEvent___7 = 0x9C65A20;
     inline constexpr uintptr_t MilestoneEvent___8 = 0x9C65AD0;
     inline constexpr uintptr_t MilestoneEvent___9 = 0x9C65BC0;
     inline constexpr uintptr_t ModelInstance__float_ = 0x87224C0;
     inline constexpr uintptr_t ModelLevelOfDetail_ = 0x8AE2970;
     inline constexpr uintptr_t ModelStreamingBehavior_ = 0x8B2AC60;
     inline constexpr uintptr_t ModelStreamingMode_ = 0x8AE2A50;
     inline constexpr uintptr_t ModerationResultCategory_ = 0x9BBBB10;
     inline constexpr uintptr_t ModerationResultLabel_ = 0x9BBBBC0;
     inline constexpr uintptr_t ModerationStatus_ = 0x9BBBD50;
     inline constexpr uintptr_t ModifierKey_ = 0x9BBBE68;
     inline constexpr uintptr_t ModuleScript = 0x8EBA488;
     inline constexpr uintptr_t MouseButtonEvent___0BA__L_ = 0x9C92FC8;
     inline constexpr uintptr_t MouseButtonEvent___0BA__L__2 = 0x9C98370;
     inline constexpr uintptr_t MouseInput = 0x86D2070;
     inline constexpr uintptr_t MouseMode = 0x86D2368;
     inline constexpr uintptr_t MouseMoveEvent___0BA__L_ = 0x9C92D98;
     inline constexpr uintptr_t MouseMoveEvent___0BA__L__2 = 0x9C98140;
     inline constexpr uintptr_t MouseType_ = 0x8B05280;
     inline constexpr uintptr_t MoveState_ = 0x8AD8810;
     inline constexpr uintptr_t MultiCache = 0x8AF67F8;
     inline constexpr uintptr_t MuteMic = 0x86D3A30;
     inline constexpr uintptr_t MuteState_ = 0x9BBC108;
     inline constexpr uintptr_t NameOcclusion_ = 0x8BCD950;
     inline constexpr uintptr_t NativeAdsCore = 0x9B55DB8;
     inline constexpr uintptr_t NavigationGenerationScope_ = 0x8AA4D50;
     inline constexpr uintptr_t NavigationModifierMode_ = 0x8AA37C0;
     inline constexpr uintptr_t NavigationPathFollowerStatus_ = 0x8AA3540;
     inline constexpr uintptr_t NavigationPathStatus_ = 0x9B62158;
     inline constexpr uintptr_t NegateOperationHiddenHistory_ = 0x8AFBE00;
     inline constexpr uintptr_t NetworkOwnership_ = 0x8AF0900;
     inline constexpr uintptr_t NetworkQualityReportStore_ = 0x9BF1C18;
     inline constexpr uintptr_t NetworkStatus_ = 0x97E2D50;
     inline constexpr uintptr_t NoiseType_ = 0x8BF8450;
     inline constexpr uintptr_t NormalId_ = 0x8AB30F0;
     inline constexpr uintptr_t NotificationButtonType_ = 0x9B6CAE8;
     inline constexpr uintptr_t NullCache = 0x8AF68D8;
     inline constexpr uintptr_t OBB = 0x86C1C50;
     inline constexpr uintptr_t OfferMedia = 0x87124E0;
     inline constexpr uintptr_t OneofDescriptorProto = 0x86C49B8;
     inline constexpr uintptr_t OneofOptions = 0x86C2DE8;
     inline constexpr uintptr_t OperationType_ = 0x9BBC2D0;
     inline constexpr uintptr_t Option = 0x8713FB8;
     inline constexpr uintptr_t OrientationAlignmentMode_ = 0x8AF51C0;
     inline constexpr uintptr_t OrthographicMode_ = 0x8B8C640;
     inline constexpr uintptr_t OutfitSource_ = 0x9BE8838;
     inline constexpr uintptr_t OutfitType_ = 0x9BE88E0;
     inline constexpr uintptr_t OverrideMouseIconBehavior_ = 0x8B05370;
     inline constexpr uintptr_t Owner = 0x87154A8;
     inline constexpr uintptr_t PIIOptions = 0x8714A10;
     inline constexpr uintptr_t PageMilestoneType_ = 0x9BF4960;
     inline constexpr uintptr_t PageType_ = 0x9BF4A48;
     inline constexpr uintptr_t PartType_ = 0x8ADF020;
     inline constexpr uintptr_t Participant = 0x87207D8;
     inline constexpr uintptr_t ParticipantUpdate = 0x8720730;
     inline constexpr uintptr_t ParticleEmitter2DEmissionMode_ = 0x8AB9BD0;
     inline constexpr uintptr_t ParticleEmitterShapeInOut_ = 0x8B64A60;
     inline constexpr uintptr_t ParticleEmitterShapeStyle_ = 0x8B64B40;
     inline constexpr uintptr_t ParticleEmitterShape_ = 0x8B64980;
     inline constexpr uintptr_t ParticleFlipbookLayout_ = 0x8ABB9F0;
     inline constexpr uintptr_t ParticleFlipbookMode_ = 0x8ABBC80;
     inline constexpr uintptr_t ParticleFlipbookTextureCompatible_ = 0x9BBCAB0;
     inline constexpr uintptr_t ParticleOrientation_ = 0x8B648A0;
     inline constexpr uintptr_t PathStatus_ = 0x8AA1DF0;
     inline constexpr uintptr_t PathWaypointAction_ = 0x9C02B18;
     inline constexpr uintptr_t PathfindingUseImprovedSearch_ = 0x8B2BA50;
     inline constexpr uintptr_t PaymentsProtocolImpl = 0x9B341A8;
     inline constexpr uintptr_t PeoplePageLayout_ = 0x8B39400;
     inline constexpr uintptr_t PerformanceOverlayMode_ = 0x9C6F670;
     inline constexpr uintptr_t Permission_ = 0x9BE89F8;
     inline constexpr uintptr_t PermissionsProtocol_ = 0x9CD7C90;
     inline constexpr uintptr_t PermissionsRequest = 0x86D2938;
     inline constexpr uintptr_t PermissionsResponse = 0x86D3A80;
     inline constexpr uintptr_t PhysicsSimulationRate_ = 0x9BBCEA0;
     inline constexpr uintptr_t PhysicsSteppingMethod_ = 0x8B2AD40;
     inline constexpr uintptr_t PinExperienceStatus_ = 0x9C02BC0;
     inline constexpr uintptr_t PinShortcutCore = 0x9B4FAD8;
     inline constexpr uintptr_t Ping = 0x871FD60;
     inline constexpr uintptr_t PipelineProbe = 0x86D37D8;
     inline constexpr uintptr_t PipelineResp = 0x86D38F8;
     inline constexpr uintptr_t PlatformEnum_ = 0x9BBCFF8;
     inline constexpr uintptr_t PlaybackState_ = 0x8B3D9E0;
     inline constexpr uintptr_t PlayerActionType_ = 0x9BBD650;
     inline constexpr uintptr_t PlayerCharacterDestroyBehavior_ = 0x8B2B970;
     inline constexpr uintptr_t PlayerChatType_ = 0x9B840B0;
     inline constexpr uintptr_t PlayerDeviceTrustDecision_ = 0x9B84158;
     inline constexpr uintptr_t PlayerDeviceTrustLevel_ = 0x8B1A6E0;
     inline constexpr uintptr_t PlayerExitReason_ = 0x9B842F0;
     inline constexpr uintptr_t PlayerPlatformActivationStatus_ = 0x9BBD818;
     inline constexpr uintptr_t PlayerPlatformSpenderStatus_ = 0x9BBD938;
     inline constexpr uintptr_t PlayerPresence_ = 0x8B19F60;
     inline constexpr uintptr_t Player____int64_ = 0x8722C18;
     inline constexpr uintptr_t Player____int64__2 = 0x8722C38;
     inline constexpr uintptr_t Player____int64__3 = 0x8B1A900;
     inline constexpr uintptr_t Player__int_ = 0x8722C08;
     inline constexpr uintptr_t Players__int_ = 0x8722BE8;
     inline constexpr uintptr_t Players__int__2 = 0x8722BF8;
     inline constexpr uintptr_t Players__int__3 = 0x8B10CA0;
     inline constexpr uintptr_t Plugin_ = 0x8BC07A8;
     inline constexpr uintptr_t PointerActionEvent___0BA__L_ = 0x9C93278;
     inline constexpr uintptr_t PointerActionEvent___0BA__L__2 = 0x9C98620;
     inline constexpr uintptr_t Pong = 0x871FE08;
     inline constexpr uintptr_t PoseEasingDirection_ = 0x8A89380;
     inline constexpr uintptr_t PoseEasingStyle_ = 0x8A89460;
     inline constexpr uintptr_t PositionAlignmentMode_ = 0x8AF47E0;
     inline constexpr uintptr_t PredictionMode_ = 0x8C114D0;
     inline constexpr uintptr_t PredictionStatus_ = 0x9BBD9E8;
     inline constexpr uintptr_t PredictiveStreamingMode_ = 0x8B2B360;
     inline constexpr uintptr_t PreferredInput_ = 0x8AB39E0;
     inline constexpr uintptr_t PreferredTextSize_ = 0x8AB3AF0;
     inline constexpr uintptr_t PrefetchDownloadStatus_ = 0x9C9D760;
     inline constexpr uintptr_t PrimitiveType_ = 0x9BBDD18;
     inline constexpr uintptr_t PrivilegeType_ = 0x9BBDE68;
     inline constexpr uintptr_t ProductLocationRestriction_ = 0x9BBDF88;
     inline constexpr uintptr_t ProductPurchaseChannel_ = 0x9BBE030;
     inline constexpr uintptr_t ProductPurchaseDecision_ = 0x9BBE118;
     inline constexpr uintptr_t ProfilingControl = 0x86F36E8;
     inline constexpr uintptr_t ProjectionType_ = 0x8B8C490;
     inline constexpr uintptr_t PromptAccountLinkResult_ = 0x9BBE1F8;
     inline constexpr uintptr_t PromptCreateAssetResult_ = 0x9BBE350;
     inline constexpr uintptr_t PromptCreateAvatarResult_ = 0x9BBE580;
     inline constexpr uintptr_t PromptCreateOutfitResult_ = 0x9BBE820;
     inline constexpr uintptr_t PromptCreatePlatformContentResult_ = 0x9BBE9E8;
     inline constexpr uintptr_t PromptExperienceDetailsResult_ = 0x9BBEC20;
     inline constexpr uintptr_t PromptLinkSharingResult_ = 0x9BBEC98;
     inline constexpr uintptr_t PromptPublishAssetResult_ = 0x9BBED48;
     inline constexpr uintptr_t PropertyStatus_ = 0x8C110B0;
     inline constexpr uintptr_t ProximityDiscoveryCore = 0x9B55D80;
     inline constexpr uintptr_t ProximityPromptExclusivity_ = 0x8B5E370;
     inline constexpr uintptr_t ProximityPromptInputType_ = 0x9BBEF40;
     inline constexpr uintptr_t ProximityPromptStyle_ = 0x8B5E610;
     inline constexpr uintptr_t PurchaseOption_ = 0x9BBF058;
     inline constexpr uintptr_t QualityLevel_ = 0x8EB9650;
     inline constexpr uintptr_t QueueDecision_ = 0x9BBF0D0;
     inline constexpr uintptr_t R15CollisionType_ = 0x8B1DFB0;
     inline constexpr uintptr_t R15PartType_ = 0x9BE8BB8;
     inline constexpr uintptr_t RaycastFilterType_ = 0x9BF1880;
     inline constexpr uintptr_t ReadCapturesFromGalleryResult_ = 0x9BBF148;
     inline constexpr uintptr_t RebaseEnvironmentRequest = 0x8719358;
     inline constexpr uintptr_t RebaseEnvironmentResponse = 0x87196C8;
     inline constexpr uintptr_t ReceiptDecision_ = 0x9BBF1C0;
     inline constexpr uintptr_t ReceiptType_ = 0x9BBF238;
     inline constexpr uintptr_t RecommendationActionType_ = 0x9C6CF50;
     inline constexpr uintptr_t RecommendationDepartureIntent_ = 0x9C6D0E0;
     inline constexpr uintptr_t RecommendationImpressionType_ = 0x9C6D190;
     inline constexpr uintptr_t RecommendationItemContentType_ = 0x9C6D208;
     inline constexpr uintptr_t RecommendationItemVisibility_ = 0x9C6D2B8;
     inline constexpr uintptr_t RecommendationPreferenceTargetType_ = 0x9C6D330;
     inline constexpr uintptr_t RecommendationPreferenceType_ = 0x9C6D3E0;
     inline constexpr uintptr_t Rect2D = 0x86C10A8;
     inline constexpr uintptr_t Ref = 0x8717AF8;
     inline constexpr uintptr_t RejectCharacterDeletions_ = 0x8B2AE20;
     inline constexpr uintptr_t ReleaseTextBoxFocus = 0x86D3258;
     inline constexpr uintptr_t RenderFidelity_ = 0x8ADFEF0;
     inline constexpr uintptr_t RenderMode_ = 0x8B545E0;
     inline constexpr uintptr_t RenderPriority_ = 0x9BBF4E0;
     inline constexpr uintptr_t RenderQualitySetting_ = 0x8B38100;
     inline constexpr uintptr_t RenderingCacheOptimizationMode_ = 0x8B29180;
     inline constexpr uintptr_t RenderingTestComparisonMethod_ = 0x8B5A4D0;
     inline constexpr uintptr_t ReplicateInstanceDestroySetting_ = 0x9BBF980;
     inline constexpr uintptr_t ReplicationMode_ = 0x8B2BF80;
     inline constexpr uintptr_t RequestDeviceState = 0x871F5D8;
     inline constexpr uintptr_t ReservedHighlightId_ = 0x8B76EB0;
     inline constexpr uintptr_t ResetEnvironmentRequest = 0x87195A8;
     inline constexpr uintptr_t ResetEnvironmentResponse = 0x8719E38;
     inline constexpr uintptr_t ResolveEnvironmentRequest = 0x8718F38;
     inline constexpr uintptr_t ResolveEnvironmentResponse = 0x8719070;
     inline constexpr uintptr_t ResolveRevisionRequest = 0x8719C28;
     inline constexpr uintptr_t ResolveRevisionResponse = 0x871A258;
     inline constexpr uintptr_t Resource = 0x870F378;
     inline constexpr uintptr_t ResourceLogs = 0x8710200;
     inline constexpr uintptr_t ResourceSpans = 0x870FB60;
     inline constexpr uintptr_t Response = 0x8716930;
     inline constexpr uintptr_t Result_ = 0x9BBFC28;
     inline constexpr uintptr_t ReturnKeyType_ = 0x8AB0CD0;
     inline constexpr uintptr_t ReverbType_ = 0x8B4DF20;
     inline constexpr uintptr_t RevertEnvironmentRequest = 0x8719D18;
     inline constexpr uintptr_t RevertEnvironmentResponse = 0x8719FC8;
     inline constexpr uintptr_t ReviewableContentState_ = 0x9BBFCD0;
     inline constexpr uintptr_t ReviseEnvironmentRequest = 0x8719798;
     inline constexpr uintptr_t ReviseEnvironmentResponse = 0x8719730;
     inline constexpr uintptr_t Revision = 0x8717918;
     inline constexpr uintptr_t RibbonTool_ = 0x9BE8F70;
     inline constexpr uintptr_t RobloxCtx = 0x87165B0;
     inline constexpr uintptr_t RobloxTelemetryImpl = 0x9B53698;
     inline constexpr uintptr_t RobuxTransferEligibility_ = 0x9BBFD80;
     inline constexpr uintptr_t RollOffMode_ = 0x8B9AB60;
     inline constexpr uintptr_t RolloutState_ = 0x8AB49F0;
     inline constexpr uintptr_t RolloutValidation_ = 0x8B58728;
     inline constexpr uintptr_t RolloutValidation__2 = 0x8B587F8;
     inline constexpr uintptr_t RolloutValidation__3 = 0x8B588C8;
     inline constexpr uintptr_t RolloutValidation__4 = 0x8B58A68;
     inline constexpr uintptr_t RolloutValidation__5 = 0x8B58CD8;
     inline constexpr uintptr_t RolloutValidation__6 = 0x8B58DA8;
     inline constexpr uintptr_t RotationOrder_ = 0x8A954C0;
     inline constexpr uintptr_t RotationType_ = 0x8B38020;
     inline constexpr uintptr_t RsvpStatus_ = 0x9BBFF88;
     inline constexpr uintptr_t RtlTextSupport_ = 0x8AB4440;
     inline constexpr uintptr_t RtpHeaderExtensionIds = 0x8720228;
     inline constexpr uintptr_t RtpOptions = 0x8720198;
     inline constexpr uintptr_t RtpPayloadTypeIds = 0x8720328;
     inline constexpr uintptr_t RunContext_ = 0x8BDFD90;
     inline constexpr uintptr_t RunNamedTest = 0x86F2FA8;
     inline constexpr uintptr_t RunState_ = 0x8B57C70;
     inline constexpr uintptr_t RuntimeContextStorage_ = 0x9B562D8;
     inline constexpr uintptr_t RuntimeUndoBehavior_ = 0x9BC00E8;
     inline constexpr uintptr_t SDLGameController = 0x9C94498;
     inline constexpr uintptr_t SafeAreaCompatMode_ = 0x8AB6AA0;
     inline constexpr uintptr_t SafeAreaInsets = 0x86D23C8;
     inline constexpr uintptr_t SalesTypeFilter_ = 0x9BC0190;
     inline constexpr uintptr_t SampleMethod_ = 0x8B84140;
     inline constexpr uintptr_t SandboxedInstanceMode_ = 0x8B2BB30;
     inline constexpr uintptr_t SaveAvatarThumbnailCustomizationFailure_ = 0x9BE92B8;
     inline constexpr uintptr_t SaveFilter_DEPRECATED_ = 0x9C02DC8;
     inline constexpr uintptr_t ScopeCheckResult_ = 0x9BC0398;
     inline constexpr uintptr_t ScopeLogs = 0x8710058;
     inline constexpr uintptr_t ScopeSpans = 0x870F918;
     inline constexpr uintptr_t ScreenInsetsType_ = 0x8AB6B80;
     inline constexpr uintptr_t ScreenOrientation_ = 0x8AB4550;
     inline constexpr uintptr_t ScreenProtocolCore_ = 0x9BF47F0;
     inline constexpr uintptr_t ScreenshotCaptureResult_ = 0x9BC0558;
     inline constexpr uintptr_t ScreenshotImage = 0x86C5898;
     inline constexpr uintptr_t ScreenshotMetadata = 0x86C5C40;
     inline constexpr uintptr_t ScreenshotMetadata_ClientMetadata = 0x86C5668;
     inline constexpr uintptr_t ScreenshotMetadata_InferenceResult = 0x86C5BD8;
     inline constexpr uintptr_t ScreenshotMetadata_InferenceResult_DecisionResult = 0x86C5770;
     inline constexpr uintptr_t ScreenshotSummary = 0x86C5968;
     inline constexpr uintptr_t ScriptStoppedReason_ = 0x9BE9408;
     inline constexpr uintptr_t ScriptVariableScope_ = 0x9BE9528;
     inline constexpr uintptr_t ScrollBarInset_ = 0x8AB6060;
     inline constexpr uintptr_t ScrollInput = 0x86D2DA0;
     inline constexpr uintptr_t ScrollState_ = 0x9B6D0E0;
     inline constexpr uintptr_t ScrollingDirection_ = 0x8AB6150;
     inline constexpr uintptr_t SdpAnswer = 0x8712690;
     inline constexpr uintptr_t SdpOffer = 0x87121F8;
     inline constexpr uintptr_t Section = 0x8717A90;
     inline constexpr uintptr_t Section_Elem = 0x8717828;
     inline constexpr uintptr_t SecurityCapability_ = 0x9BE95D8;
     inline constexpr uintptr_t SelectAudioDevice = 0x86D1868;
     inline constexpr uintptr_t SelectionBehavior_ = 0x8ACB090;
     inline constexpr uintptr_t SelfViewPosition_ = 0x9BC06B0;
     inline constexpr uintptr_t SendBatchRequest = 0x8715C28;
     inline constexpr uintptr_t SendBatchResponse = 0x8715A68;
     inline constexpr uintptr_t SendEventRequest = 0x8715D48;
     inline constexpr uintptr_t SendEventResponse = 0x8715DB0;
     inline constexpr uintptr_t SendOptimizedBatchRequest = 0x8715F58;
     inline constexpr uintptr_t SendOptimizedBatchRequest_SubBatch = 0x8715AB8;
     inline constexpr uintptr_t SendOptimizedBatchResponse = 0x8715FC0;
     inline constexpr uintptr_t SendUniformBatchRequest = 0x8715E00;
     inline constexpr uintptr_t SendUniformBatchResponse = 0x8715F08;
     inline constexpr uintptr_t SensorMode_ = 0x8AE9440;
     inline constexpr uintptr_t SensorUpdateType_ = 0x8AD8E70;
     inline constexpr uintptr_t SerializationFormat_ = 0x9BC07C8;
     inline constexpr uintptr_t ServerHello = 0x871FAD0;
     inline constexpr uintptr_t ServerHello_ResumeData = 0x871F6D8;
     inline constexpr uintptr_t ServiceContractOptions = 0x86C5568;
     inline constexpr uintptr_t ServiceDescriptorProto = 0x86C4C78;
     inline constexpr uintptr_t ServiceOptions = 0x86C5000;
     inline constexpr uintptr_t SessionAppEventsHandler = 0x9B7C460;
     inline constexpr uintptr_t SessionAppEventsHandler_ = 0x9B7C468;
     inline constexpr uintptr_t SessionManager = 0x9CD2D10;
     inline constexpr uintptr_t SessionManager_ = 0x9CD2D18;
     inline constexpr uintptr_t SessionizedEventIngest = 0x9CD2CE0;
     inline constexpr uintptr_t SessionizedEventIngest_ = 0x9CD2CE8;
     inline constexpr uintptr_t SetAppStorageItem = 0x86D2890;
     inline constexpr uintptr_t SetFrameRate = 0x86D2830;
     inline constexpr uintptr_t SetReceiveStates = 0x8721010;
     inline constexpr uintptr_t SetReceiveStates_State = 0x8721100;
     inline constexpr uintptr_t SetResolution = 0x86D3718;
     inline constexpr uintptr_t SetScreenOrientation = 0x86D3508;
     inline constexpr uintptr_t SetSelfState = 0x8721178;
     inline constexpr uintptr_t SetSlotBudget = 0x8720FB0;
     inline constexpr uintptr_t SetUserSetting = 0x86D3B30;
     inline constexpr uintptr_t Settings = 0x8717FC8;
     inline constexpr uintptr_t Settings_Map = 0x87176B0;
     inline constexpr uintptr_t Settings_Node = 0x8717E40;
     inline constexpr uintptr_t SfuEnvelope = 0x871F728;
     inline constexpr uintptr_t SfuEnvelope_V1 = 0x871F960;
     inline constexpr uintptr_t SfuInfo = 0x871F220;
     inline constexpr uintptr_t ShaderD3D11__ = 0x8EBA650;
     inline constexpr uintptr_t ShowAdResult_ = 0x9BEE340;
     inline constexpr uintptr_t ShowKeyboard = 0x86D29C8;
     inline constexpr uintptr_t SignalBehavior_ = 0x8B2AFE0;
     inline constexpr uintptr_t SimulationMode_ = 0x8BA8A20;
     inline constexpr uintptr_t SingleSurfaceAppImpl = 0x876F340;
     inline constexpr uintptr_t SinkOptions = 0x8714B50;
     inline constexpr uintptr_t SizeConstraint_ = 0x8AC8360;
     inline constexpr uintptr_t SizingMode_ = 0x8AB2D70;
     inline constexpr uintptr_t SlimEligibilityProblemType_ = 0x9BC0A08;
     inline constexpr uintptr_t SlimTintMode_ = 0x9BC0B28;
     inline constexpr uintptr_t SlimTranscoderStatus_ = 0x8B6FDF0;
     inline constexpr uintptr_t SlimViewContext_ = 0x9BC0DA0;
     inline constexpr uintptr_t SlotAssignment = 0x8720588;
     inline constexpr uintptr_t SlotDescription = 0x8720688;
     inline constexpr uintptr_t Smoke__float_ = 0x8722E08;
     inline constexpr uintptr_t Smoke__float__2 = 0x8722E18;
     inline constexpr uintptr_t Smoke__float__3 = 0x8722E28;
     inline constexpr uintptr_t SoftwareOcclusionImpl_ = 0x9AE80D8;
     inline constexpr uintptr_t SortDirection_ = 0x9BC0E50;
     inline constexpr uintptr_t SortOrder_ = 0x8AA89A0;
     inline constexpr uintptr_t SoundService = 0x9B544C8;
     inline constexpr uintptr_t Sound__bool_ = 0x8723250;
     inline constexpr uintptr_t Sound__bool__2 = 0x8B9E880;
     inline constexpr uintptr_t Sound__double_ = 0x8723240;
     inline constexpr uintptr_t Sound__float_ = 0x8723260;
     inline constexpr uintptr_t Sound__float__2 = 0x8723270;
     inline constexpr uintptr_t Sound__float__3 = 0x8723280;
     inline constexpr uintptr_t Source = 0x87167B8;
     inline constexpr uintptr_t SourceCodeInfo = 0x86C35D0;
     inline constexpr uintptr_t SourceCodeInfo_Location = 0x86C3638;
     inline constexpr uintptr_t SourceContext = 0x87141B8;
     inline constexpr uintptr_t Sources = 0x87168C8;
     inline constexpr uintptr_t Span = 0x870F6A8;
     inline constexpr uintptr_t Span_Event = 0x870FA08;
     inline constexpr uintptr_t Span_Link = 0x870F558;
     inline constexpr uintptr_t SpecialKey_ = 0x9B6D3C8;
     inline constexpr uintptr_t SquashEnvironmentRequest = 0x8719480;
     inline constexpr uintptr_t SquashEnvironmentResponse = 0x87192F0;
     inline constexpr uintptr_t StartCorner_ = 0x8AA8F80;
     inline constexpr uintptr_t StartupController_ = 0x9C923A8;
     inline constexpr uintptr_t StateObjectFieldType_DEPRECATED_ = 0x9BEA178;
     inline constexpr uintptr_t StateReferenceFrame_ = 0x9BC0EC0;
     inline constexpr uintptr_t StateType_ = 0x8BCDA30;
     inline constexpr uintptr_t Status = 0x870F458;
     inline constexpr uintptr_t StepFrequency_ = 0x9BC0F70;
     inline constexpr uintptr_t StorageStatsReporter = 0x9AE7E38;
     inline constexpr uintptr_t StorageStatsReporter_ = 0x9AE7E40;
     inline constexpr uintptr_t StreamOutBehavior_ = 0x8B2B280;
     inline constexpr uintptr_t StreamingIntegrityMode_ = 0x8B2B600;
     inline constexpr uintptr_t StreamingPauseMode_ = 0x8B2B6E0;
     inline constexpr uintptr_t StringSharedBufferImpl = 0x8B2D990;
     inline constexpr uintptr_t StringSharedBufferImpl_ = 0x8B2D998;
     inline constexpr uintptr_t StringSharedBufferImpl_2 = 0x8B2D9A0;
     inline constexpr uintptr_t StringSharedBufferImpl_3 = 0x8B74BB0;
     inline constexpr uintptr_t StringSharedBufferImpl_4 = 0x8B74BC0;
     inline constexpr uintptr_t StringSharedBufferImpl_5 = 0x8EB42B0;
     inline constexpr uintptr_t StringSharedBufferImpl_6 = 0x8EB42C0;
     inline constexpr uintptr_t StringSharedBufferImpl_7 = 0x8EB42D0;
     inline constexpr uintptr_t StringSharedBufferImpl_8 = 0x8EB42E0;
     inline constexpr uintptr_t StringSharedBufferImpl__2 = 0x8B2D9A8;
     inline constexpr uintptr_t StringSharedBufferImpl__3 = 0x8B74BB8;
     inline constexpr uintptr_t StringSharedBufferImpl__4 = 0x8B74BC8;
     inline constexpr uintptr_t StringSharedBufferImpl__5 = 0x8EB42B8;
     inline constexpr uintptr_t StringSharedBufferImpl__6 = 0x8EB42C8;
     inline constexpr uintptr_t StringSharedBufferImpl__7 = 0x8EB42D8;
     inline constexpr uintptr_t StringSharedBufferImpl__8 = 0x8EB42E8;
     inline constexpr uintptr_t StringValue = 0x86C29E8;
     inline constexpr uintptr_t StrokeSizingMode_ = 0x8AA5DE0;
     inline constexpr uintptr_t Struct = 0x8713A58;
     inline constexpr uintptr_t StudioAction_ = 0x9BEA730;
     inline constexpr uintptr_t StudioCaptureScreenshotFormat_ = 0x9BC12F8;
     inline constexpr uintptr_t StudioCloseMode_ = 0x9BEA968;
     inline constexpr uintptr_t StudioGameStateType_ = 0x8BC11C0;
     inline constexpr uintptr_t StudioPlaceUpdateFailureReason_ = 0x9BEAA48;
     inline constexpr uintptr_t Style_ = 0x9C02E70;
     inline constexpr uintptr_t SubscriptionExpirationReason_ = 0x9BC1370;
     inline constexpr uintptr_t SubscriptionPaymentStatus_ = 0x9BC1490;
     inline constexpr uintptr_t SubscriptionPeriod_ = 0x9BC1500;
     inline constexpr uintptr_t SubscriptionState_ = 0x9BC1538;
     inline constexpr uintptr_t SurfaceConstraint_ = 0x9BC1658;
     inline constexpr uintptr_t SurfaceGuiShape_ = 0x8AB2C90;
     inline constexpr uintptr_t SurfaceType_ = 0x8AF0390;
     inline constexpr uintptr_t SyncConflictResolution_ = 0x9BC1968;
     inline constexpr uintptr_t SyncText = 0x86D2730;
     inline constexpr uintptr_t SystemDialogHandler = 0x9C9D4A8;
     inline constexpr uintptr_t SystemThemeProtocol = 0x9B55DF0;
     inline constexpr uintptr_t SystemThemeValue_ = 0x9BEAAC0;
     inline constexpr uintptr_t TableMajorAxis_ = 0x8AA59B0;
     inline constexpr uintptr_t TelemetryBackend_ = 0x9BC1A18;
     inline constexpr uintptr_t TelemetryStandardizedField_ = 0x9BC1BE0;
     inline constexpr uintptr_t TeleportResult_ = 0x9BC1E50;
     inline constexpr uintptr_t TeleportService_TeleportMethod_ = 0x9BC2010;
     inline constexpr uintptr_t TeleportService_TeleportState_ = 0x9BC2208;
     inline constexpr uintptr_t TeleportService_TeleportType_ = 0x9BC2320;
     inline constexpr uintptr_t TerrainAcquisitionMethod_ = 0x8B26C90;
     inline constexpr uintptr_t TerrainFace_ = 0x8B280C0;
     inline constexpr uintptr_t TerrainLiquidMergeOperation_ = 0x9BC2780;
     inline constexpr uintptr_t TerrainSolidMergeOperation_ = 0x9BC28A0;
     inline constexpr uintptr_t TestCaseStatus_ = 0x8B43A90;
     inline constexpr uintptr_t TestControlsRequest = 0x86F30F8;
     inline constexpr uintptr_t TestControlsResponse = 0x86F3208;
     inline constexpr uintptr_t TestEntry = 0x86F3A18;
     inline constexpr uintptr_t TestRunStatus_ = 0x8B42C10;
     inline constexpr uintptr_t TestRunSummary = 0x86F3AB8;
     inline constexpr uintptr_t TestService__bool_ = 0x8722D98;
     inline constexpr uintptr_t TestStatus = 0x86F38D8;
     inline constexpr uintptr_t TestsList = 0x86F3818;
     inline constexpr uintptr_t TextBoxState = 0x86D24C8;
     inline constexpr uintptr_t TextBox__bool_ = 0x8722320;
     inline constexpr uintptr_t TextBox__float_ = 0x8722310;
     inline constexpr uintptr_t TextChannelDisplayMode_ = 0x8BDA380;
     inline constexpr uintptr_t TextChatCommandMatchMode_ = 0x8BB8130;
     inline constexpr uintptr_t TextChatMessageStatus_ = 0x8BB6DA0;
     inline constexpr uintptr_t TextDirection_ = 0x8AACF50;
     inline constexpr uintptr_t TextFilterContext_ = 0x9BC2CE0;
     inline constexpr uintptr_t TextInput = 0x86D1FA0;
     inline constexpr uintptr_t TextInputType_ = 0x8AB1530;
     inline constexpr uintptr_t TextLabel__bool_ = 0x87222C0;
     inline constexpr uintptr_t TextLabel__float_ = 0x87222B0;
     inline constexpr uintptr_t TextSource____int64_ = 0x8723300;
     inline constexpr uintptr_t TextTruncate_ = 0x8AAD510;
     inline constexpr uintptr_t TextureMode_ = 0x8B0E160;
     inline constexpr uintptr_t TexturePackAlphaMode_ = 0x8B493E0;
     inline constexpr uintptr_t TexturePackGenerator__ = 0x9B53780;
     inline constexpr uintptr_t TextureQueryType_ = 0x9BC2ED8;
     inline constexpr uintptr_t ThreadLocalContextStorage = 0x9B562D0;
     inline constexpr uintptr_t ThreadPoolConfig_ = 0x8B48510;
     inline constexpr uintptr_t ThreadsafePool_ = 0x9CD3C00;
     inline constexpr uintptr_t ThrottlingPriority_ = 0x9BC3220;
     inline constexpr uintptr_t ThumbnailSize_ = 0x9B84418;
     inline constexpr uintptr_t ThumbnailType_ = 0x9B845A0;
     inline constexpr uintptr_t TimerData__ = 0x9BB1A98;
     inline constexpr uintptr_t TimerTickerJob__ = 0x98485F0;
     inline constexpr uintptr_t Timestamp = 0x8720B18;
     inline constexpr uintptr_t TitleBarControlsPosition_ = 0x9C02EE0;
     inline constexpr uintptr_t TitleBarMode_ = 0x9C02F90;
     inline constexpr uintptr_t ToastNotificationsProtocolCore_ = 0x9CD5598;
     inline constexpr uintptr_t ToastWrapper_ = 0x9C12D48;
     inline constexpr uintptr_t TonemapperPreset_ = 0x8AFB420;
     inline constexpr uintptr_t TopBottom_ = 0x8AE77C0;
     inline constexpr uintptr_t TorsionSpringConstraint__bool_ = 0x8722480;
     inline constexpr uintptr_t TorsionSpringConstraint__bool__2 = 0x8AD6300;
     inline constexpr uintptr_t TouchCameraMovementMode_ = 0x8B38520;
     inline constexpr uintptr_t TouchEvent___0BA__L_ = 0x9C93548;
     inline constexpr uintptr_t TouchEvent___0BA__L__2 = 0x9C988F0;
     inline constexpr uintptr_t TouchInput = 0x86D3568;
     inline constexpr uintptr_t TouchMovementMode_ = 0x8B386D0;
     inline constexpr uintptr_t TouchSourceRequest = 0x8716128;
     inline constexpr uintptr_t TouchSourceResponse = 0x8716548;
     inline constexpr uintptr_t TraceState_ = 0x9B56228;
     inline constexpr uintptr_t TracesData = 0x870FAF8;
     inline constexpr uintptr_t TrackerError_ = 0x9BEAF00;
     inline constexpr uintptr_t TrackerExtrapolationFlagMode_ = 0x8BB2F20;
     inline constexpr uintptr_t TrackerFaceTrackingStatus_ = 0x8BD78A0;
     inline constexpr uintptr_t TrackerLodFlagMode_ = 0x8BB2E40;
     inline constexpr uintptr_t TrackerLodValueMode_ = 0x8BB3000;
     inline constexpr uintptr_t TrackerMode_ = 0x8A883C0;
     inline constexpr uintptr_t TrackerPromptEvent_ = 0x9BEB600;
     inline constexpr uintptr_t TrackerType_ = 0x8A88210;
     inline constexpr uintptr_t TriStateBoolean_ = 0x8C010C0;
     inline constexpr uintptr_t TriangleMeshPart__int_ = 0x8722450;
     inline constexpr uintptr_t TrieSnapshot_ = 0x9ADD5B0;
     inline constexpr uintptr_t TurnBlob = 0x871F2D8;
     inline constexpr uintptr_t TurnBlob_V1 = 0x871F398;
     inline constexpr uintptr_t TurnInfo = 0x871EF68;
     inline constexpr uintptr_t TweenStatus_ = 0x9C03008;
     inline constexpr uintptr_t Type = 0x8714060;
     inline constexpr uintptr_t Type_ = 0x8A8B760;
     inline constexpr uintptr_t Type_10 = 0x8AA3EE0;
     inline constexpr uintptr_t Type_100 = 0x8BBC010;
     inline constexpr uintptr_t Type_101 = 0x8BC1020;
     inline constexpr uintptr_t Type_102 = 0x8BC2710;
     inline constexpr uintptr_t Type_103 = 0x8BC7110;
     inline constexpr uintptr_t Type_104 = 0x8BC7D00;
     inline constexpr uintptr_t Type_105 = 0x8BCCF40;
     inline constexpr uintptr_t Type_106 = 0x8BD9760;
     inline constexpr uintptr_t Type_107 = 0x8BDB320;
     inline constexpr uintptr_t Type_108 = 0x8BDB3F0;
     inline constexpr uintptr_t Type_109 = 0x8BDE0A0;
     inline constexpr uintptr_t Type_11 = 0x8AA5180;
     inline constexpr uintptr_t Type_110 = 0x8BF1040;
     inline constexpr uintptr_t Type_111 = 0x8BF1110;
     inline constexpr uintptr_t Type_112 = 0x8BF2AB0;
     inline constexpr uintptr_t Type_113 = 0x8BF3290;
     inline constexpr uintptr_t Type_114 = 0x8BF5EC0;
     inline constexpr uintptr_t Type_115 = 0x8C02CE0;
     inline constexpr uintptr_t Type_116 = 0x8C0A0B0;
     inline constexpr uintptr_t Type_117 = 0x8C0B050;
     inline constexpr uintptr_t Type_118 = 0x8C0D1B0;
     inline constexpr uintptr_t Type_119 = 0x8C0D280;
     inline constexpr uintptr_t Type_12 = 0x8AA7360;
     inline constexpr uintptr_t Type_120 = 0x8C0F490;
     inline constexpr uintptr_t Type_121 = 0x8C10FE0;
     inline constexpr uintptr_t Type_13 = 0x8AAA3A0;
     inline constexpr uintptr_t Type_14 = 0x8AAA470;
     inline constexpr uintptr_t Type_15 = 0x8AADE30;
     inline constexpr uintptr_t Type_16 = 0x8AB2FF0;
     inline constexpr uintptr_t Type_17 = 0x8AB4850;
     inline constexpr uintptr_t Type_18 = 0x8AB6DF0;
     inline constexpr uintptr_t Type_19 = 0x8ABC7E0;
     inline constexpr uintptr_t Type_2 = 0x8A8B010;
     inline constexpr uintptr_t Type_20 = 0x8AC2320;
     inline constexpr uintptr_t Type_21 = 0x8AC2CE0;
     inline constexpr uintptr_t Type_22 = 0x8AC5440;
     inline constexpr uintptr_t Type_23 = 0x8AC9DB0;
     inline constexpr uintptr_t Type_24 = 0x8ACAFA0;
     inline constexpr uintptr_t Type_25 = 0x8ACBB70;
     inline constexpr uintptr_t Type_26 = 0x8ACFA90;
     inline constexpr uintptr_t Type_27 = 0x8AD3540;
     inline constexpr uintptr_t Type_28 = 0x8AD3BC0;
     inline constexpr uintptr_t Type_29 = 0x8AD44B0;
     inline constexpr uintptr_t Type_3 = 0x8A8CAC0;
     inline constexpr uintptr_t Type_30 = 0x8AD8400;
     inline constexpr uintptr_t Type_31 = 0x8AD84D0;
     inline constexpr uintptr_t Type_32 = 0x8AD9190;
     inline constexpr uintptr_t Type_33 = 0x8ADA230;
     inline constexpr uintptr_t Type_34 = 0x8AE0410;
     inline constexpr uintptr_t Type_35 = 0x8AE1EE0;
     inline constexpr uintptr_t Type_36 = 0x8AE1FB0;
     inline constexpr uintptr_t Type_37 = 0x8AE2490;
     inline constexpr uintptr_t Type_38 = 0x8AE50D0;
     inline constexpr uintptr_t Type_39 = 0x8AE9370;
     inline constexpr uintptr_t Type_4 = 0x8A92470;
     inline constexpr uintptr_t Type_40 = 0x8AE96C0;
     inline constexpr uintptr_t Type_41 = 0x8AE9930;
     inline constexpr uintptr_t Type_42 = 0x8AE9D40;
     inline constexpr uintptr_t Type_43 = 0x8AEA220;
     inline constexpr uintptr_t Type_44 = 0x8AEE220;
     inline constexpr uintptr_t Type_45 = 0x8B06DB0;
     inline constexpr uintptr_t Type_46 = 0x8B06E80;
     inline constexpr uintptr_t Type_47 = 0x8B08C80;
     inline constexpr uintptr_t Type_48 = 0x8B0A960;
     inline constexpr uintptr_t Type_49 = 0x8B0D460;
     inline constexpr uintptr_t Type_5 = 0x8A92A70;
     inline constexpr uintptr_t Type_50 = 0x8B104E0;
     inline constexpr uintptr_t Type_51 = 0x8B16EB0;
     inline constexpr uintptr_t Type_52 = 0x8B17600;
     inline constexpr uintptr_t Type_53 = 0x8B177A0;
     inline constexpr uintptr_t Type_54 = 0x8B18BF0;
     inline constexpr uintptr_t Type_55 = 0x8B1DEE0;
     inline constexpr uintptr_t Type_56 = 0x8B1ECE0;
     inline constexpr uintptr_t Type_57 = 0x8B299D0;
     inline constexpr uintptr_t Type_58 = 0x8B29EB0;
     inline constexpr uintptr_t Type_59 = 0x8B2D110;
     inline constexpr uintptr_t Type_6 = 0x8A95DC0;
     inline constexpr uintptr_t Type_60 = 0x8B3D600;
     inline constexpr uintptr_t Type_61 = 0x8B4DA30;
     inline constexpr uintptr_t Type_62 = 0x8B51B30;
     inline constexpr uintptr_t Type_63 = 0x8B541D0;
     inline constexpr uintptr_t Type_64 = 0x8B548D0;
     inline constexpr uintptr_t Type_65 = 0x8B549A0;
     inline constexpr uintptr_t Type_66 = 0x8B58460;
     inline constexpr uintptr_t Type_67 = 0x8B5C9E0;
     inline constexpr uintptr_t Type_68 = 0x8B5DA80;
     inline constexpr uintptr_t Type_69 = 0x8B602C0;
     inline constexpr uintptr_t Type_7 = 0x8A9D9E0;
     inline constexpr uintptr_t Type_70 = 0x8B654C0;
     inline constexpr uintptr_t Type_71 = 0x8B6FAB0;
     inline constexpr uintptr_t Type_72 = 0x8B6FB80;
     inline constexpr uintptr_t Type_73 = 0x8B71F10;
     inline constexpr uintptr_t Type_74 = 0x8B733D0;
     inline constexpr uintptr_t Type_75 = 0x8B76820;
     inline constexpr uintptr_t Type_76 = 0x8B78720;
     inline constexpr uintptr_t Type_77 = 0x8B7BEC0;
     inline constexpr uintptr_t Type_78 = 0x8B7F700;
     inline constexpr uintptr_t Type_79 = 0x8B84E40;
     inline constexpr uintptr_t Type_8 = 0x8A9E920;
     inline constexpr uintptr_t Type_80 = 0x8B85490;
     inline constexpr uintptr_t Type_81 = 0x8B85560;
     inline constexpr uintptr_t Type_82 = 0x8B85630;
     inline constexpr uintptr_t Type_83 = 0x8B86290;
     inline constexpr uintptr_t Type_84 = 0x8B8BAB0;
     inline constexpr uintptr_t Type_85 = 0x8B8DD20;
     inline constexpr uintptr_t Type_86 = 0x8B969D0;
     inline constexpr uintptr_t Type_87 = 0x8B9E580;
     inline constexpr uintptr_t Type_88 = 0x8BA09E0;
     inline constexpr uintptr_t Type_89 = 0x8BA1470;
     inline constexpr uintptr_t Type_9 = 0x8AA2770;
     inline constexpr uintptr_t Type_90 = 0x8BA8880;
     inline constexpr uintptr_t Type_91 = 0x8BAC1F0;
     inline constexpr uintptr_t Type_92 = 0x8BADB40;
     inline constexpr uintptr_t Type_93 = 0x8BAE580;
     inline constexpr uintptr_t Type_94 = 0x8BB6990;
     inline constexpr uintptr_t Type_95 = 0x8BB6A60;
     inline constexpr uintptr_t Type_96 = 0x8BB7290;
     inline constexpr uintptr_t Type_97 = 0x8BB7360;
     inline constexpr uintptr_t Type_98 = 0x8BB8380;
     inline constexpr uintptr_t Type_99 = 0x8BB8E70;
     inline constexpr uintptr_t UIBlurStrength_ = 0x8AAB790;
     inline constexpr uintptr_t UICaptureMode_ = 0x9C68850;
     inline constexpr uintptr_t UIDragDetectorBoundingBehavior_ = 0x8AAA1D0;
     inline constexpr uintptr_t UIDragDetectorDragRelativity_ = 0x8AAA010;
     inline constexpr uintptr_t UIDragDetectorDragSpace_ = 0x8AAA0F0;
     inline constexpr uintptr_t UIDragDetectorDragStyle_ = 0x8AA9E50;
     inline constexpr uintptr_t UIDragDetectorResponseStyle_ = 0x8AA9F30;
     inline constexpr uintptr_t UIDragSpeedAxisMapping_ = 0x8AAA610;
     inline constexpr uintptr_t UIFlexAlignment_ = 0x8AA8000;
     inline constexpr uintptr_t UIFlexMode_ = 0x8AA9700;
     inline constexpr uintptr_t UIInteractionMode_ = 0x8AB4770;
     inline constexpr uintptr_t UIStroke = 0x9C355C8;
     inline constexpr uintptr_t UInt32Value = 0x86C2AC8;
     inline constexpr uintptr_t UInt64Value = 0x86C2B88;
     inline constexpr uintptr_t UiMessageType_ = 0x9B6E338;
     inline constexpr uintptr_t UninterpretedOption = 0x86C30D8;
     inline constexpr uintptr_t UninterpretedOption_NamePart = 0x86C50D0;
     inline constexpr uintptr_t UnmuteMic = 0x86D2F48;
     inline constexpr uintptr_t UpdateCallState = 0x871F818;
     inline constexpr uintptr_t UpdateDeviceState = 0x8720F28;
     inline constexpr uintptr_t UpdateMediaConfig = 0x871F7B0;
     inline constexpr uintptr_t UpdateSourceRequest = 0x87161E0;
     inline constexpr uintptr_t UpdateSourceResponse = 0x87162F8;
     inline constexpr uintptr_t UpdateState_ = 0x9BC3618;
     inline constexpr uintptr_t UploadCaptureResult_ = 0x9BC3738;
     inline constexpr uintptr_t UploadScreenshotRequest = 0x86C62C0;
     inline constexpr uintptr_t UploadScreenshotRequest_ClientCaptureAuth = 0x86C61D8;
     inline constexpr uintptr_t UploadScreenshotResponse = 0x86C5DD0;
     inline constexpr uintptr_t UsageContext_ = 0x8B9E650;
     inline constexpr uintptr_t UserAcquisitionSource_ = 0x9BC3970;
     inline constexpr uintptr_t UserCFrame_ = 0x8B2F470;
     inline constexpr uintptr_t UserIdMode_ = 0x8B19CD0;
     inline constexpr uintptr_t UserInputState_ = 0x8B08290;
     inline constexpr uintptr_t UserInputType_ = 0x8B08390;
     inline constexpr uintptr_t UserNewReturningStatus_ = 0x9BC4270;
     inline constexpr uintptr_t UserReturnStatus_ = 0x9BC4320;
     inline constexpr uintptr_t VRComfortSetting_ = 0x8B39180;
     inline constexpr uintptr_t VRControllerModelMode_ = 0x8B2F2B0;
     inline constexpr uintptr_t VRDeviceType_ = 0x9BEB638;
     inline constexpr uintptr_t VRLaserPointerMode_ = 0x8B2F390;
     inline constexpr uintptr_t VRPresentationMode_ = 0x8B2F630;
     inline constexpr uintptr_t VRSafetyBubbleMode_ = 0x8B38A20;
     inline constexpr uintptr_t VRScaling_ = 0x8B2F100;
     inline constexpr uintptr_t VRSessionState_ = 0x8B2F550;
     inline constexpr uintptr_t VRTouchpadMode_ = 0x9BC48F0;
     inline constexpr uintptr_t VRTouchpad_ = 0x9BC4880;
     inline constexpr uintptr_t ValidateEntryRequest = 0x871A030;
     inline constexpr uintptr_t ValidateEntryResponse = 0x871A100;
     inline constexpr uintptr_t ValidationPayload = 0x86F3618;
     inline constexpr uintptr_t ValidationRequest = 0x86F3358;
     inline constexpr uintptr_t ValidationResult = 0x86F34B0;
     inline constexpr uintptr_t Value = 0x8713918;
     inline constexpr uintptr_t Vector3 = 0x86C16A0;
     inline constexpr uintptr_t Vector4 = 0x86C1D10;
     inline constexpr uintptr_t VehicleSeat__float_ = 0x8722410;
     inline constexpr uintptr_t VehicleSeat__float__2 = 0x8722420;
     inline constexpr uintptr_t VelocityConstraintMode_ = 0x8AE4800;
     inline constexpr uintptr_t VerifiedLevel_ = 0x9B846F0;
     inline constexpr uintptr_t VerticalAlignment_ = 0x8AA8A90;
     inline constexpr uintptr_t VerticalScrollBarPosition_ = 0x8AB6320;
     inline constexpr uintptr_t VibrationMotor_ = 0x9BC4998;
     inline constexpr uintptr_t VideoBegin = 0x86F47B8;
     inline constexpr uintptr_t VideoBinaryAbort = 0x86F4398;
     inline constexpr uintptr_t VideoBinaryBegin = 0x86F44D8;
     inline constexpr uintptr_t VideoBinaryEnd = 0x86F46D8;
     inline constexpr uintptr_t VideoCaptureResult_ = 0x9BC4AE8;
     inline constexpr uintptr_t VideoCaptureStartedResult_ = 0x9BC4BD0;
     inline constexpr uintptr_t VideoChunk = 0x86F4180;
     inline constexpr uintptr_t VideoDeviceCaptureQuality_ = 0x8B9BF20;
     inline constexpr uintptr_t VideoEnd = 0x86F42B8;
     inline constexpr uintptr_t VideoError_ = 0x9BC4DD8;
     inline constexpr uintptr_t VideoFrame__bool_ = 0x8723108;
     inline constexpr uintptr_t VideoFrame__double_ = 0x8723118;
     inline constexpr uintptr_t VideoSampleSize_ = 0x8B99970;
     inline constexpr uintptr_t VideoUsage_ = 0x8B99A50;
     inline constexpr uintptr_t ViewMode_ = 0x8EBA060;
     inline constexpr uintptr_t ViolativeDMInstances = 0x87135E8;
     inline constexpr uintptr_t ViolativeDMInstances_BoundingBox = 0x8713810;
     inline constexpr uintptr_t ViolativeDMInstances_ViolativeDetection = 0x8713698;
     inline constexpr uintptr_t VirtualCursorMode_ = 0x8AB4660;
     inline constexpr uintptr_t VirtualInputMode_ = 0x9CD6C00;
     inline constexpr uintptr_t VisiblePlayer = 0x86C0E18;
     inline constexpr uintptr_t VisualStyle_ = 0x8B77AA0;
     inline constexpr uintptr_t VisualTrussStyle_ = 0x8AD4E70;
     inline constexpr uintptr_t VoiceChatDistanceAttenuationType_ = 0x8B309C0;
     inline constexpr uintptr_t VoiceChatState_ = 0x97E7750;
     inline constexpr uintptr_t VoiceClientLeaveReasons_ = 0x9CD3210;
     inline constexpr uintptr_t VoiceRccReconnectReason_ = 0x9CD3410;
     inline constexpr uintptr_t VolumetricMode_ = 0x8B4E420;
     inline constexpr uintptr_t WaterCellDirection_ = 0x9BEB800;
     inline constexpr uintptr_t WaterCellForce_ = 0x9BEB950;
     inline constexpr uintptr_t WeakObjectRef = 0x8AA8660;
     inline constexpr uintptr_t WeakObjectRef_10 = 0x8BF91A0;
     inline constexpr uintptr_t WeakObjectRef_2 = 0x8AC4948;
     inline constexpr uintptr_t WeakObjectRef_3 = 0x8AC4A38;
     inline constexpr uintptr_t WeakObjectRef_4 = 0x8AC4B30;
     inline constexpr uintptr_t WeakObjectRef_5 = 0x8AC4C28;
     inline constexpr uintptr_t WeakObjectRef_6 = 0x8AC4D18;
     inline constexpr uintptr_t WeakObjectRef_7 = 0x8AC4E10;
     inline constexpr uintptr_t WeakObjectRef_8 = 0x8B94090;
     inline constexpr uintptr_t WeakObjectRef_9 = 0x8BC25C0;
     inline constexpr uintptr_t WebRTCStatic = 0x8753030;
     inline constexpr uintptr_t WebSocketState_ = 0x8B2E170;
     inline constexpr uintptr_t WebStreamClientState_ = 0x8B2DBB0;
     inline constexpr uintptr_t WebStreamClientType_ = 0x9BC5900;
     inline constexpr uintptr_t WebViewClose = 0x86D2EF8;
     inline constexpr uintptr_t WebViewClosed = 0x86D2EA8;
     inline constexpr uintptr_t WebViewJsCallback = 0x86D1910;
     inline constexpr uintptr_t WebViewMutate = 0x86D2F98;
     inline constexpr uintptr_t WebViewOpen = 0x86D30F8;
     inline constexpr uintptr_t WebViewProtocolCore = 0x9B33FE0;
     inline constexpr uintptr_t Weight_ = 0x9C03078;
     inline constexpr uintptr_t WeldConstraintPreserve_ = 0x9BC59B0;
     inline constexpr uintptr_t WhenUserFirstPlayed_ = 0x9BC5A58;
     inline constexpr uintptr_t WhisperChatPrivacyMode_ = 0x9BC5BB0;
     inline constexpr uintptr_t Win32DesignFoundationsImpl = 0x9CD28D8;
     inline constexpr uintptr_t Win32DesignFoundationsImpl_ = 0x9CD28E0;
     inline constexpr uintptr_t WinQoSCallbackExecutor__ = 0x9B30AE8;
     inline constexpr uintptr_t WindSoundProfile_ = 0x8BA12B0;
     inline constexpr uintptr_t WindowFullscreenMethod_ = 0x9C03270;
     inline constexpr uintptr_t WindowProtocolCore = 0x9B33EA0;
     inline constexpr uintptr_t WindowState_ = 0x9C03390;
     inline constexpr uintptr_t WindowsUpdateAdapter = 0x9C92208;
     inline constexpr uintptr_t WindowsUpdateAdapter_ = 0x9C92210;
     inline constexpr uintptr_t WireAudioInput = 0x86D2A90;
     inline constexpr uintptr_t Workspace__bool_ = 0x8722CE8;
     inline constexpr uintptr_t WrapLayerAutoSkin_ = 0x8BB1B20;
     inline constexpr uintptr_t WrapLayerDebugMode_ = 0x8BB1C00;
     inline constexpr uintptr_t WrapTargetDebugMode_ = 0x8BB0EF0;
     inline constexpr uintptr_t XAlignment_ = 0x8AAD6C0;
     inline constexpr uintptr_t X__V_ = 0x873F7A8;
     inline constexpr uintptr_t YAlignment_ = 0x8AAD7A0;
     inline constexpr uintptr_t ZIndexBehavior_ = 0x8ABC610;
     inline constexpr uintptr_t ZP6AXPEAU342_ = 0x8AA5380;
     inline constexpr uintptr_t ZP6AXPEAU342__2 = 0x8AA5790;
     inline constexpr uintptr_t ZP6AXPEAU342__3 = 0x8AA6C50;
     inline constexpr uintptr_t ZP6AXPEAU342__4 = 0x8AA7630;
     inline constexpr uintptr_t ZP6AXPEAU342__5 = 0x8AA7700;
     inline constexpr uintptr_t ZP6AXPEAU342__6 = 0x8AB1660;
     inline constexpr uintptr_t ZP6AXPEAU342__7 = 0x8AB1B50;
     inline constexpr uintptr_t ZV__signal_ = 0x8B964B0;
     inline constexpr uintptr_t Z_ = 0x8AA55F0;
     inline constexpr uintptr_t Z_0A_ = 0x8B16A60;
     inline constexpr uintptr_t Z__10 = 0x8B2B570;
     inline constexpr uintptr_t Z__11 = 0x8B2B8E0;
     inline constexpr uintptr_t Z__12 = 0x8B2BC60;
     inline constexpr uintptr_t Z__13 = 0x8B2BE10;
     inline constexpr uintptr_t Z__14 = 0x8B2BEF0;
     inline constexpr uintptr_t Z__15 = 0x8B2C270;
     inline constexpr uintptr_t Z__16 = 0x8B2C5D0;
     inline constexpr uintptr_t Z__17 = 0x8B2C6B0;
     inline constexpr uintptr_t Z__18 = 0x8B2C870;
     inline constexpr uintptr_t Z__19 = 0x8B2CA20;
     inline constexpr uintptr_t Z__2 = 0x8AA52B0;
     inline constexpr uintptr_t Z__20 = 0x8B2CB00;
     inline constexpr uintptr_t Z__21 = 0x8B2CBE0;
     inline constexpr uintptr_t Z__22 = 0x8A8F588;
     inline constexpr uintptr_t Z__23 = 0x8A8F8C8;
     inline constexpr uintptr_t Z__24 = 0x8A8F998;
     inline constexpr uintptr_t Z__25 = 0x8A8FCE8;
     inline constexpr uintptr_t Z__26 = 0x8A8FDB8;
     inline constexpr uintptr_t Z__27 = 0x8A900F8;
     inline constexpr uintptr_t Z__28 = 0x8A901C8;
     inline constexpr uintptr_t Z__29 = 0x8A90508;
     inline constexpr uintptr_t Z__3 = 0x8AA5520;
     inline constexpr uintptr_t Z__30 = 0x8A905D8;
     inline constexpr uintptr_t Z__31 = 0x8A90918;
     inline constexpr uintptr_t Z__32 = 0x8A909E8;
     inline constexpr uintptr_t Z__33 = 0x8A90D28;
     inline constexpr uintptr_t Z__34 = 0x8A90DF8;
     inline constexpr uintptr_t Z__35 = 0x8A91138;
     inline constexpr uintptr_t Z__36 = 0x8A91208;
     inline constexpr uintptr_t Z__37 = 0x8A91548;
     inline constexpr uintptr_t Z__38 = 0x8A91618;
     inline constexpr uintptr_t Z__39 = 0x8A91958;
     inline constexpr uintptr_t Z__4 = 0x8AA7EB0;
     inline constexpr uintptr_t Z__40 = 0x8A91A28;
     inline constexpr uintptr_t Z__41 = 0x8A91D68;
     inline constexpr uintptr_t Z__42 = 0x8A91E38;
     inline constexpr uintptr_t Z__43 = 0x8A92178;
     inline constexpr uintptr_t Z__44 = 0x8A92248;
     inline constexpr uintptr_t Z__5 = 0x8AAB640;
     inline constexpr uintptr_t Z__6 = 0x8B2A410;
     inline constexpr uintptr_t Z__7 = 0x8B2A4F0;
     inline constexpr uintptr_t Z__8 = 0x8B2A770;
     inline constexpr uintptr_t Z__9 = 0x8B2B490;
     inline constexpr uintptr_t _0000_ = 0x8C02860;
     inline constexpr uintptr_t _00_ = 0x8C19CB8;
     inline constexpr uintptr_t _00__2 = 0x8C19CC8;
     inline constexpr uintptr_t _00__3 = 0x8C19CD8;
     inline constexpr uintptr_t _00__4 = 0x8C19CE8;
     inline constexpr uintptr_t _01_ = 0x9C6FDC8;
     inline constexpr uintptr_t _01__2 = 0x8AA4078;
     inline constexpr uintptr_t _03_ = 0x9C93968;
     inline constexpr uintptr_t _03__2 = 0x9C98D10;
     inline constexpr uintptr_t _07_ = 0x9C937E8;
     inline constexpr uintptr_t _07_07X_ = 0x8742128;
     inline constexpr uintptr_t _07__2 = 0x9C938D8;
     inline constexpr uintptr_t _07__3 = 0x9C98B90;
     inline constexpr uintptr_t _07__4 = 0x9C98C80;
     inline constexpr uintptr_t _0_ = 0x8B16C00;
     inline constexpr uintptr_t _34_ = 0x8B89000;
     inline constexpr uintptr_t _6AXXZX__V_ = 0x873F628;
     inline constexpr uintptr_t _6AX_K0_ = 0x873F6E8;
     inline constexpr uintptr_t _6AX_K0__2 = 0x9C35578;
     inline constexpr uintptr_t _6A_KPEBD0H_ = 0x873F6A8;
     inline constexpr uintptr_t _6A_KPEBD0H__2 = 0x9C354F8;
     inline constexpr uintptr_t _6A_K_K_ = 0x873F668;
     inline constexpr uintptr_t _6A_K_K__2 = 0x9C35538;
     inline constexpr uintptr_t _Locimp = 0x8A28718;
     inline constexpr uintptr_t _Locimp_2 = 0x9C0CE90;
     inline constexpr uintptr_t _Ref_count_obj2_SDLGameController_ = 0x9C944A0;
     inline constexpr uintptr_t _Root_node = 0x8ACBD38;
     inline constexpr uintptr_t _Root_node_2 = 0x8ACF4B8;
     inline constexpr uintptr_t __A6AXV__shared_ptr_ = 0x8B07B20;
     inline constexpr uintptr_t __A6AXV__shared_ptr__2 = 0x8B07BC0;
     inline constexpr uintptr_t __A6AXW4Button_ = 0x8B866E0;
     inline constexpr uintptr_t __A6A_AVVariant_ = 0x8B13170;
     inline constexpr uintptr_t __A6A_AV__shared_ptr_ = 0x8BC0B00;
     inline constexpr uintptr_t __A6A_AV__shared_ptr__2 = 0x8BC0BD0;
     inline constexpr uintptr_t __A6A_NVUser_ = 0x8B8F1C0;
     inline constexpr uintptr_t __A6A_NV__shared_ptr_ = 0x8BFD820;
     inline constexpr uintptr_t __A6A_NW4NormalId_ = 0x8AEDCE0;
     inline constexpr uintptr_t bad_alloc = 0x86A88D8;
     inline constexpr uintptr_t bad_alloc__ = 0x9B51EF0;
     inline constexpr uintptr_t bad_alloc___ = 0x9B51EF8;
     inline constexpr uintptr_t bad_exception = 0x86A8818;
     inline constexpr uintptr_t bad_exception__ = 0x9B51ED0;
     inline constexpr uintptr_t bad_exception___ = 0x9B51ED8;
     inline constexpr uintptr_t char_traits_char__ = 0x8A28CA8;
     inline constexpr uintptr_t char_traits_char___ = 0x9B51538;
     inline constexpr uintptr_t char_traits_char___2 = 0x8A28DC8;
     inline constexpr uintptr_t char_traits_wchar_t__ = 0x8A28B88;
     inline constexpr uintptr_t codecvt_DDU_Mbstatet_ = 0x9B340B8;
     inline constexpr uintptr_t collate_char_ = 0x8ACBD40;
     inline constexpr uintptr_t ctype_char_ = 0x8ACBD48;
     inline constexpr uintptr_t ctype_wchar_t_ = 0x9B340D0;
     inline constexpr uintptr_t eflection_ = 0x8A87A00;
     inline constexpr uintptr_t eflection__2 = 0x8722400;
     inline constexpr uintptr_t eflection__3 = 0x9B4EEE0;
     inline constexpr uintptr_t eflection__4 = 0x9B4EEF0;
     inline constexpr uintptr_t eflection__5 = 0x9B4EF00;
     inline constexpr uintptr_t eflection__6 = 0x87245D8;
     inline constexpr uintptr_t eflection__7 = 0x9B4F080;
     inline constexpr uintptr_t eflection__8 = 0x9B4F0F0;
     inline constexpr uintptr_t generic_error_category = 0x876F558;
     inline constexpr uintptr_t moneypunct_D_0A__std_ = 0x8C00AA0;
     inline constexpr uintptr_t numpunct_char_ = 0x9B340C0;
     inline constexpr uintptr_t random__ = 0x8C0E0A8;
     inline constexpr uintptr_t random___2 = 0x8EB3F98;
     inline constexpr uintptr_t scoped_connection__ = 0x9C9D298;
     inline constexpr uintptr_t string_ = 0x9C355C0;
     inline constexpr uintptr_t string__2 = 0x873F7E8;
     inline constexpr uintptr_t string__3 = 0x873F828;
     inline constexpr uintptr_t string__4 = 0x873F868;
     inline constexpr uintptr_t string____int64_ = 0x8B16100;
     inline constexpr uintptr_t string__bool_ = 0x8B16990;
     inline constexpr uintptr_t string__double_ = 0x8B16B30;
     inline constexpr uintptr_t system_error_category = 0x876F568;
     inline constexpr uintptr_t windows_category_impl = 0x86A8690;
     inline constexpr uintptr_t xbox_services_error_code_category_impl = 0x86A86A0;
     inline constexpr uintptr_t xbox_services_error_condition_category_impl = 0x86A86B0;
    }

}
