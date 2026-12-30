#pragma once
/*
 * =============================================================
 *                      Leito's Offsets
 * -------------------------------------------------------------
 *  Dumped With     : Private Dumper
 *  Roblox Version  : version-dad5a61e875c45b3
 *  Dumper Version  : 3.0
 *  Dumped At       : 22:12 29/12/2026
 *  Total Offsets   : 12471
 * =============================================================
 */

#include <cstdint>
#include <string>

namespace Structs {
    inline std::string ClientVersion = "version-dad5a61e875c45b3";

    struct DataModel {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
        char pad_2[0x940F390];
        unsigned __int64 Pointer; // 0x940F410
    }; // sizeof = 0x940F418

    struct VisualEngine {
        char pad_0[0x1B0];
        ViewMatrix_t ViewMatrix; // 0x1B0
        char pad_1[0x900];
        unsigned __int64 FakeDataModel; // 0xAF0
        char pad_2[0x18];
        Vector2 Dimensions; // 0xB10
        char pad_3[0x138];
        unsigned __int64 RenderView; // 0xC50
        char pad_4[0x8E88CA0];
        unsigned __int64 Pointer; // 0x8E898F8
    }; // sizeof = 0x8E89900

    struct FakeDataModel {
        char pad_0[0x1F8];
        unsigned __int64 RealDataModel; // 0x1F8
        char pad_1[0x158];
        unsigned __int64 WorkspaceCache; // 0x358
    }; // sizeof = 0x360

    struct Instance {
        char pad_0[0x1];
        unsigned __int64 ChildrenIndirect; // 0x1
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x37];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Reflection {
        char pad_0[0x8];
        int DescName; // 0x8
        char pad_1[0x24];
        int DescOwner; // 0x30
        char pad_2[0x184];
        int ClassBase; // 0x1B8
    }; // sizeof = 0x1BC

    struct WrapTextureTransfer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Wire {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WindowProtocolService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WeldConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WebViewService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WebSocketService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WebSocketClient {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VoiceChatService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VoiceChatInternal {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VisualizationModeService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VisualizationModeCategory {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VisualizationMode {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Visit {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VisibilityCheckDispatcher {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VirtualUser {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VirtualInputManager {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VirtualFileSystem {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VideoService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VideoScreenCaptureService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VideoPlayer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VideoDeviceInput {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VideoCaptureService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VersionControlService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Vector3Curve {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ValueCurve {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ValueBase {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Vector3Value {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StringValue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RayValue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ObjectValue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NumberValue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct IntValue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct IntConstrainedValue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DoubleConstrainedValue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Color3Value {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CFrameValue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BrickColorValue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BoolValue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BinaryStringValue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VRService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UserService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UserInputService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UserGameSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UnvalidatedAssetService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIDragDetectorService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIBase {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIComponent {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIStroke {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIShadow {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIScale {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIPadding {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UILayout {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIGridStyleLayout {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UITableLayout {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIPageLayout {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIListLayout {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIGridLayout {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIGradient {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIFlexItem {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIDragDetector {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UICorner {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UITextSizeConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UISizeConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIAspectRatioConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UIBlur {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UGCValidationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UGCAvatarService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TweenService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TweenBase {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Tween {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Translator {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Trail {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TrackerStreamAnimation {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TrackerLodController {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TracerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TraceRouteService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TouchTransmitter {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TouchInputService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TimerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ThirdPartyUserService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextSource {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextGenerator {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextFilterTranslatedResult {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextFilterResult {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextDocument {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextChatService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextChatMessageProperties {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ChatWindowMessageProperties {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BubbleChatMessageProperties {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextChatMessage {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextChatConfigurations {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ChatWindowConfiguration {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ChatInputBarConfiguration {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ChannelTabsConfiguration {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BubbleChatConfiguration {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextChatCommand {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextChannel {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextBoxService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TestService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TestCoordinatorService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TerrainRegion {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TerrainDetail {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TemporaryCageMeshProvider {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TeleportService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TeleportOptions {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TeleportAsyncResult {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TelemetryService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Teams {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TeamCreateData {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Team {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TaskScheduler {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SystemThemeService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SurfaceAppearance {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StylingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StyleQuery {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StyleLink {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StyleDerive {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StyleBase {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StyleSheet {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StyleRule {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StudioData {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StopWatchReporter {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StatsItem {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TotalCountTimeIntervalItem {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RunningAverageTimeIntervalItem {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RunningAverageItemInt {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RunningAverageItemDouble {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Stats {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
        char pad_2[0x168];
        float FrameTime; // 0x1E8
    }; // sizeof = 0x1EC

    struct StateMachineTransitionDefinition {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StateMachineDefinition {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StartupMessageService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StarterPlayerScripts {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StarterCharacterScripts {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StarterPlayer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StarterPack {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StarterGear {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StandardQueue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StandalonePluginScripts {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SpawnerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Sparkles {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SoundShimService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SoundService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SoundGroup {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TremoloSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ReverbSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PitchShiftSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FlangeSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct EqualizerSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct EchoSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DistortionSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CustomSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ChannelSelectorSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AssetSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CompressorSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ChorusSoundEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Sound {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SocialService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SmoothVoxelsUpgraderService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Smoke {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SlimService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SlimReplicationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SlimDebugSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SlimAnimationReplicationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SlimAnimationDataEntity {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Sky {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SharedTableRegistry {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SessionService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SessionCheckService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ServiceProvider {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GenericSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UserSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GlobalSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ServerStorage {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ServerScriptService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SerializationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SensorBase {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PhysicsActivitySensor {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FluidForceSensor {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ControllerSensor {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ControllerPartSensor {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BuoyancySensor {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AtmosphereSensor {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Selection {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ScriptService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ScriptRuntime {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ScriptRegistrationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ScriptProfilerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ScriptDebuggerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ScriptDebugger {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ScriptContext {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ScriptBuilder {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ScreenshotHud {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SceneAnalysisService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SafetyService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RuntimeScriptService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RuntimeContentService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RunService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RtMessagingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RotationCurve {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RomarkService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RomarkRbxAnalyticsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RolloutValidationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RolloutValidation {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RobloxServerStorage {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RobloxSerializableInstance {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RobloxReplicatedStorage {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RobloxPluginGuiService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RequestOrchestratorService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ReplicatedStorage {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ReplicatedFirst {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RenderingTest {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RenderSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RemoteFunction {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RemoteDebuggerServer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ReflectionService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RecommendationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RealtimeMedia {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RbxAnalyticsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RTAnimationTracker {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct QueueService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct QueueMessage {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PublishService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ProximityPromptService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ProximityPrompt {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ProjectService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ProcessInstancePhysicsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ProceduralBehaviorSchedulerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Preloaded {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PostEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SunRaysEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DepthOfFieldEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ColorGradingEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ColorCorrectionEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BlurEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BloomEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PoseBase {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Pose {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NumberPose {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PopLatencyService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PolicyService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PointsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginToolbarButton {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginToolbar {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginMenu {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginManagerInterface {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginManager {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginGuiService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginDragEvent {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginDebugService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginCapabilities {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginAction {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Plugin {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Players {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlayerViewService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlayerScripts {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlayerRole {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlayerHydrationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlayerEmulatorService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlayerDataService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlayerData {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Player {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlatformLibraries {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlatformFriendsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlatformCloudStorageService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlaceStatsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlaceSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlaceAssetIdsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PinShortcutService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PhysicsSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PhysicsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PermissionsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PerformanceControlService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PathfindingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PathfindingModifier {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PathfindingLink {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Path3D {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Path {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PatchMapping {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PartyEmulatorService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ParticleEmitter2D {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ParticleEmitter {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PartOperationAsset {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Pages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StandardPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RecommendationPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct OutfitPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MemoryStoreHashMapPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InventoryPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FriendPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreVersionPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStorePages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreListingPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreKeyPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CatalogPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CapturesPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BanHistoryPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioPages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Packages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PackageService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PackageLink {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PVInstance {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Model {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WorldRoot {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WorldModel {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Workspace {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Status {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ProceduralModel {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BackpackItem {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Tool {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Flag {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HopperBin {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Actor {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Camera {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ViewportCamera {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BasePart {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VehicleSeat {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TrussPart {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TriangleMeshPart {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PartOperation {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UnionOperation {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NegateOperation {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct IntersectOperation {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MeshPart {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Terrain {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FormFactorPart {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WedgePart {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Part {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SpawnLocation {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SkateboardPlatform {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Seat {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Platform {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FlagStand {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CornerWedgePart {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct OperationGraph {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct OpenCloudService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct OpenCloudApiV1 {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct OmniRecommendationsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NotificationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Noise {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NoCollisionConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NetworkSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NetworkReplicator {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ServerReplicator {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ClientReplicator {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NetworkPeer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NetworkServer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NetworkClient {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NetworkMarker {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NavigationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NavigationPathFollower {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NavigationModifier {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NavigationMeshConfiguration {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NavigationLink {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NavigationGenerator {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MultipleDocumentInterfaceInstance {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MouseService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Mouse {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginMouse {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlayerMouse {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MomentsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ModerationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ModelInfoService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MicroProfilerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MessagingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MessageBusService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MessageBusConnection {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Message {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Hint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MemoryStoreSortedMap {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MemoryStoreService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MemoryStoreQueue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MemoryStoreHashMap {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MemoryStoreDistributedCounter {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MemStorageService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MemStorageConnection {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MaterialVariant {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MaterialService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MatchmakingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MarketplaceService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MarkerCurve {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MakeupDescription {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MLService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MLModelDeliveryService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LuauExpressionService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LuaWebService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LuaSourceContainer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ModuleScript {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BaseScript {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Script {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LocalScript {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CoreScript {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AuroraScript {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LuaSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LoginService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LogService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LogReporterService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LodDataService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LodDataEntity {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LocalizationTable {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CloudLocalizationTable {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LocalizationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LocalStorageService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UserStorageService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AppStorageService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LoadedFileService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LinkingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LinkedInstanceService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Lighting {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
        char pad_2[0x50];
        Color3 Ambient; // 0xD0
        Color3 ColorShift_Bottom; // 0xDC
        Color3 ColorShift_Top; // 0xE8
        Color3 OutdoorAmbient; // 0xF4
        float Brightness; // 0x100
        Color3 FogColor; // 0x100
        char pad_3[0x4];
        float FogStart; // 0x114
        float FogEnd; // 0x118
    }; // sizeof = 0x11C

    struct Light {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SurfaceLight {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SpotLight {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PointLight {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct KeyframeSequenceProvider {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct KeyframeMarker {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Keyframe {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct KeyboardService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct JointsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct JointInstance {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Weld {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VelocityMotor {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Snap {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Rotate {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Motor {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Motor6D {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ManualSurfaceJointInstance {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ManualWeld {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ManualGlue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Glue {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DynamicRotate {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RotateV {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RotateP {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InternalSyncService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InternalSyncItem {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InternalMessagingServiceVerifier {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InternalMessagingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct IntentService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct IntegrityService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InstanceRegistryService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InstanceExtensionsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InsertService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InputReplayService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InputObject {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InputDebugService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InputContext {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InputBinding {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InputAction {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct IncrementalPatchBuilder {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ImageScreenCaptureService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct IXPService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ILegacyStudioBridge {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct IKControl {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HumanoidRigDescription {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HumanoidDescription {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Humanoid {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HttpService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HttpRequest {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HttpRbxApiService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Hopper {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Highlight {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HiddenSurfaceRemovalAsset {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HiddenPlayerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HeightmapImporterService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HeatmapService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HeatmapQueryService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HeapProfilerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HarmonyService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HapticService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HapticEffect {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GuidRegistryService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GuiService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GuiBase {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Path2D {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GuiBase3d {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SelectionLasso {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SelectionPointLasso {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SelectionPartLasso {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PartAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SurfaceSelection {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HandlesBase {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Handles {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ArcHandles {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PVAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SelectionSphere {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ParabolaAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HandleAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WireframeHandleAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SphereHandleAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PyramidHandleAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LineHandleAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ImageHandleAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CylinderHandleAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ConeHandleAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BoxHandleAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InstanceAdornment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SelectionBox {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FloorWire {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GuiBase2d {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LayerCollector {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SurfaceGuiBase {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SurfaceGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AdGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ScreenGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GuiMain {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PluginGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct QWidgetPluginGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DockWidgetPluginGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BillboardGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GuiObject {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ViewportFrame {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VideoFrame {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VideoDisplay {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextChannelWindow {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextBox {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ScrollingFrame {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RelativeGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct InputActionLabel {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GuiLabel {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextLabel {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ImageLabel {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GuiButton {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TextButton {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ImageButton {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Frame {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CanvasGroup {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GroupService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GongService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GlobalDataStore {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct OrderedDataStore {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStore {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GetTextBoundsParams {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GeometryService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Geometry {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GenericChallengeService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GenerationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GamepadService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GameSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GamePassService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GameDownloaderService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FunctionalTest {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FriendsCallingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FriendsCallingParticipant {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FriendsCallingInstance {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FriendService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ForceField {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FollowTwistBoneBehavior {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FollowRotationBoneBehavior {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Folder {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GeneratedFolder {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FlyweightService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct NonReplicatedCSGDictionaryService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CSGDictionaryService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FloatCurve {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FlagStandService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Fire {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FilePickerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FileManagerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FeatureRestrictionManager {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FeatureMatchingTable {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FeatureMatchingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Feature {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MotorFeature {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Hole {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FacialAnimationStreamingSubsessionStats {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FacialAnimationStreamingServiceV2 {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FacialAnimationStreamingServiceStats {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FacialAgeEstimationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FaceInstance {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Decal {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Texture {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FaceControls {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CustomFaceControls {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FaceAnimatorService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ExternalIdentityService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Explosion {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ExperienceStateRecordingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ExperienceStateCaptureService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ExperienceService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ExperienceNotificationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ExperienceInviteOptions {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ExperienceAuthService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ExampleV2Service {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct EventIngestService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct EulerRotationCurve {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct EncodingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct EditableService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Dragger {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DisplayWakeLock {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DigitsRigDescription {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DialogChoice {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Dialog {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DeviceIdService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DeviceDisplayService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DesignFoundationsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DeferredAssetManagerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DebuggerWatch {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DebuggerManager {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DebuggerBreakpoint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DebugSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Debris {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreSetOptions {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreOptions {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreObjectVersionInfo {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreKeyInfo {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreKey {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreInfo {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreIncrementOptions {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataStoreGetOptions {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataModelSession {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataModelMesh {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct FileMesh {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SpecialMesh {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BevelMesh {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CylinderMesh {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BlockMesh {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DataModelChangeLogService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CustomLog {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CustomEventReceiver {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CustomEvent {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CreatorStoreService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CoreScriptSyncService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CorePackages {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CoreGuiConfiguration {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CookiesService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ControllerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ControllerManager {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ControllerBase {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SwimController {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct GroundController {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ClimbController {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AirController {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Controller {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VehicleController {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SkateboardController {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HumanoidController {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ControlState {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ContextActionService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ContentProvider {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Constraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct VectorForce {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UniversalConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct TorsionSpringConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Torque {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SpringConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SlidingBallConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PrismaticConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CylindricalConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RopeConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RodConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RigidConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlaneConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Plane {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LinearVelocity {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct LineForce {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HingeConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BallSocketConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationConstraint {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AngularVelocity {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AlignPosition {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AlignOrientation {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ConnectivityService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ConfigureServerService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Configuration {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ConfigService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CompositeValueCurve {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CommerceService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CollectionService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ClusterPacketCache {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Clouds {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CloudClientService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ClientStorageService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ClickDetector {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct DragDetector {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Chat {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CharacterAppearance {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Skin {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ShirtGraphic {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Clothing {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Shirt {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Pants {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CharacterMesh {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BodyColors {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct ChangeHistoryService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CaptureService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CallingService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CacheableContentProvider {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WrapContentProvider {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SolidModelContentProvider {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SlimContentProvider {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct MeshContentProvider {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct HSRDataContentProvider {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BugReporterService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BrowserService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BodyPartDescription {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BodyMover {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RocketPropulsion {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BodyVelocity {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BodyThrust {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BodyPosition {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BodyGyro {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BodyForce {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BodyAngularVelocity {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BindableFunction {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BindableEvent {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Beam {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BaseWrap {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WrapTarget {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WrapLayer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct WrapDeformer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BaseRemoteEvent {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct UnreliableRemoteEvent {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct RemoteEvent {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BasePlayerGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct StarterGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlayerGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CoreGui {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BaseCoreGuiConfiguration {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct SelfViewConfiguration {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct PlayerListConfiguration {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CapturesViewConfiguration {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BadgeService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Backpack {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BackendServerStorage {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BackendServerScriptService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct BackendReplicatedStorage {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarRules {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarEffectDescription {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarEditorService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarCreationService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarCollisionRules {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarClothingRules {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarChatService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarBodyRules {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarAnimationRules {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarAccessoryRules {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AvatarAbilityRules {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AuthService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AuroraService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AuroraScriptService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AuroraScriptObject {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioWindSynthesizer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioTremolo {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioTextToSpeech {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioStreamWriter {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioStreamReader {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioSpeechToText {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioSearchParams {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioReverb {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioRecorder {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioPlayer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioPitchShifter {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioListener {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioLimiter {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioGate {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioFocusService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioFlanger {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioFilter {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioFader {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioEqualizer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioEmitter {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioEcho {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioDistortion {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioDeviceOutput {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioDeviceInput {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioCompressor {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioChorus {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioChannelSplitter {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioChannelMixer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AudioAnalyzer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Attachment {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Bone {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Atmosphere {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AssetService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AssetQualityService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AssetPatchSettings {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AssetDeliveryProxy {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AssetCounterService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AppUpdateService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AppRatingPromptService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AppLifecycleObserverService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AppAgeSignalsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Animator {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationValueOutputDefinition {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationValueNodeDefinition {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationTrack {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationStreamTrack {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationRigData {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationPlayer {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationNodeDefinition {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationFromVideoCreatorService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationController {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationClipProvider {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationClip {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct KeyframeSequence {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct CurveAnimation {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationGraphDefinition {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimationBinding {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Animation {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnimatedImageService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AnalyticsService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AdvancedDragger {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AdService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AdPortal {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AdPlacement {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AchievementService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Accoutrement {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Hat {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Accessory {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AccountService {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct AccessoryDescription {
        char pad_0[0x8];
        unsigned __int64 ChildrenEnd; // 0x8
        unsigned __int64 ClassName; // 0x8
        unsigned __int64 ChildrenStride; // 0x10
        unsigned __int64 ClassDescriptor; // 0x18
        char pad_1[0x38];
        unsigned __int64 Parent; // 0x60
        unsigned __int64 Name; // 0x68
        unsigned __int64 ChildrenStart; // 0x70
        unsigned __int64 StringLength; // 0x78
    }; // sizeof = 0x80

    struct Static {
        char pad_0[0x86AA690];
        unsigned __int64 windows_category_impl; // 0x86AA690
        char pad_1[0x8];
        unsigned __int64 xbox_services_error_code_category_impl; // 0x86AA6A0
        char pad_2[0x8];
        unsigned __int64 xbox_services_error_condition_category_impl; // 0x86AA6B0
        char pad_3[0x160];
        unsigned __int64 bad_exception; // 0x86AA818
        char pad_4[0xB8];
        unsigned __int64 bad_alloc; // 0x86AA8D8
        char pad_5[0x183D8];
        unsigned __int64 AvatarIDStats; // 0x86C2CB8
        char pad_6[0xF8];
        unsigned __int64 VisiblePlayer; // 0x86C2DB8
        char pad_7[0x128];
        unsigned __int64 AvatarIdentificationOutput; // 0x86C2EE8
        char pad_8[0xF8];
        unsigned __int64 CoordinateFrame; // 0x86C2FE8
        char pad_9[0xD8];
        unsigned __int64 Vector3; // 0x86C30C8
        char pad_10[0xA0];
        unsigned __int64 Rect2D; // 0x86C3170
        char pad_11[0xA8];
        unsigned __int64 HumanoidDescriptionCapture; // 0x86C3220
        char pad_12[0x460];
        unsigned __int64 CameraStats; // 0x86C3688
        char pad_13[0x100];
        unsigned __int64 AccessoryBlob; // 0x86C3790
        char pad_14[0x150];
        unsigned __int64 Matrix3; // 0x86C38E8
        char pad_15[0x1A8];
        unsigned __int64 Color3; // 0x86C3A98
        char pad_16[0xA0];
        unsigned __int64 Matrix4; // 0x86C3B40
        char pad_17[0x1F8];
        unsigned __int64 Vector4; // 0x86C3D40
        char pad_18[0xA8];
        unsigned __int64 OBB; // 0x86C3DF0
        char pad_19[0xB8];
        unsigned __int64 CameraCoordinateFrame; // 0x86C3EB0
        char pad_20[0xB8];
        unsigned __int64 DepthBufferMetadata; // 0x86C3F70
        char pad_21[0x110];
        unsigned __int64 DepthBuffer; // 0x86C4088
        char pad_22[0xD8];
        unsigned __int64 CompressedDepthBuffer; // 0x86C4168
        char pad_23[0xA8];
        unsigned __int64 Instance; // 0x86C4218
        char pad_24[0x140];
        unsigned __int64 CompressedColorBuffer; // 0x86C4360
        char pad_25[0x70];
        unsigned __int64 CompressedInstanceList; // 0x86C43D8
        char pad_26[0x70];
        unsigned __int64 InstanceCaptureFrame; // 0x86C4450
        char pad_27[0x118];
        unsigned __int64 InstanceList; // 0x86C4570
        char pad_28[0x60];
        unsigned __int64 AvatarMovementCaptureOutputProto; // 0x86C45D8
        char pad_29[0xA0];
        unsigned __int64 AvatarMovementCaptureMetadata; // 0x86C4680
        char pad_30[0xA8];
        unsigned __int64 AvatarMovementCaptureFrame; // 0x86C4730
        char pad_31[0xB8];
        unsigned __int64 AvatarJointsCFrames; // 0x86C47F0
        char pad_32[0xC0];
        unsigned __int64 StringValue; // 0x86C48B8
        char pad_33[0xD8];
        unsigned __int64 FileOptions; // 0x86C4998
        char pad_34[0x488];
        unsigned __int64 BoolValue; // 0x86C4E28
        char pad_35[0x58];
        unsigned __int64 Int64Value; // 0x86C4E88
        char pad_36[0x58];
        unsigned __int64 FloatValue; // 0x86C4EE8
        char pad_37[0x58];
        unsigned __int64 UInt64Value; // 0x86C4F48
        char pad_38[0x58];
        unsigned __int64 UInt32Value; // 0x86C4FA8
        char pad_39[0x58];
        unsigned __int64 Int32Value; // 0x86C5008
        char pad_40[0x58];
        unsigned __int64 BytesValue; // 0x86C5068
        char pad_41[0x58];
        unsigned __int64 DoubleValue; // 0x86C50C8
        char pad_42[0x58];
        unsigned __int64 DescriptorProto_ReservedRange; // 0x86C5128
        char pad_43[0xC8];
        unsigned __int64 DescriptorProto; // 0x86C51F8
        char pad_44[0x238];
        unsigned __int64 FeatureSetDefaults; // 0x86C5438
        char pad_45[0x98];
        unsigned __int64 MethodOptions; // 0x86C54D8
        char pad_46[0x118];
        unsigned __int64 FeatureSetDefaults_FeatureSetEditionDefault; // 0x86C55F8
        char pad_47[0xB8];
        unsigned __int64 EnumValueOptions; // 0x86C56B8
        char pad_48[0x108];
        unsigned __int64 MessageOptions; // 0x86C57C8
        char pad_49[0x130];
        unsigned __int64 OneofDescriptorProto; // 0x86C5900
        char pad_50[0xB0];
        unsigned __int64 EnumDescriptorProto; // 0x86C59B8
        char pad_51[0x148];
        unsigned __int64 EnumOptions; // 0x86C5B08
        char pad_52[0x118];
        unsigned __int64 FieldOptions_EditionDefault; // 0x86C5C28
        char pad_53[0xB8];
        unsigned __int64 FileDescriptorSet; // 0x86C5CE8
        char pad_54[0x60];
        unsigned __int64 EnumValueDescriptorProto; // 0x86C5D50
        char pad_55[0xD8];
        unsigned __int64 UninterpretedOption_NamePart; // 0x86C5E30
        char pad_56[0xB0];
        unsigned __int64 FeatureSet; // 0x86C5EE8
        char pad_57[0x138];
        unsigned __int64 OneofOptions; // 0x86C6028
        char pad_58[0xB0];
        unsigned __int64 ServiceDescriptorProto; // 0x86C60E0
        char pad_59[0xE0];
        unsigned __int64 FieldDescriptorProto; // 0x86C61C8
        char pad_60[0x230];
        unsigned __int64 GeneratedCodeInfo; // 0x86C6400
        char pad_61[0x60];
        unsigned __int64 ServiceOptions; // 0x86C6468
        char pad_62[0xC8];
        unsigned __int64 UninterpretedOption; // 0x86C6538
        char pad_63[0x160];
        unsigned __int64 SourceCodeInfo_Location; // 0x86C66A0
        char pad_64[0x160];
        unsigned __int64 GeneratedCodeInfo_Annotation; // 0x86C6808
        char pad_65[0x138];
        unsigned __int64 FieldOptions_FeatureSupport; // 0x86C6948
        char pad_66[0x108];
        unsigned __int64 DescriptorProto_ExtensionRange; // 0x86C6A58
        char pad_67[0xA8];
        unsigned __int64 EnumDescriptorProto_EnumReservedRange; // 0x86C6B08
        char pad_68[0x70];
        unsigned __int64 ExtensionRangeOptions; // 0x86C6B80
        char pad_69[0x120];
        unsigned __int64 FieldOptions; // 0x86C6CA8
        char pad_70[0x230];
        unsigned __int64 SourceCodeInfo; // 0x86C6EE0
        char pad_71[0x60];
        unsigned __int64 ExtensionRangeOptions_Declaration; // 0x86C6F48
        char pad_72[0x138];
        unsigned __int64 MethodDescriptorProto; // 0x86C7088
        char pad_73[0x150];
        unsigned __int64 FileDescriptorProto; // 0x86C71E0
        char pad_74[0x240];
        unsigned __int64 CppFeatures; // 0x86C7428
        char pad_75[0x128];
        unsigned __int64 ScreenshotMetadata_InferenceResult; // 0x86C7558
        char pad_76[0xB8];
        unsigned __int64 ServiceContractOptions; // 0x86C7618
        char pad_77[0xF8];
        unsigned __int64 ScreenshotMetadata; // 0x86C7718
        char pad_78[0x188];
        unsigned __int64 ScreenshotImage; // 0x86C78A8
        char pad_79[0x70];
        unsigned __int64 ScreenshotSummary; // 0x86C7920
        char pad_80[0x150];
        unsigned __int64 ScreenshotMetadata_InferenceResult_DecisionResult; // 0x86C7A78
        char pad_81[0x120];
        unsigned __int64 ClientCaptureMetadata; // 0x86C7BA0
        char pad_82[0x188];
        unsigned __int64 UploadScreenshotRequest_ClientCaptureAuth; // 0x86C7D30
        char pad_83[0xE0];
        unsigned __int64 UploadScreenshotRequest; // 0x86C7E18
        char pad_84[0x1D8];
        unsigned __int64 UploadScreenshotResponse; // 0x86C7FF8
        char pad_85[0x58];
        unsigned __int64 ByIngestionTime; // 0x86C8058
        char pad_86[0x48];
        unsigned __int64 DeviceOs; // 0x86C80A8
        char pad_87[0xC0];
        unsigned __int64 ClientCaptureMetadata_ClientUiState; // 0x86C8170
        char pad_88[0xF8];
        unsigned __int64 ClientCaptureMetadata_Rm3CadenceExperiment; // 0x86C8270
        char pad_89[0x110];
        unsigned __int64 ScreenshotMetadata_ClientMetadata; // 0x86C8388
        char pad_90[0xB408];
        unsigned __int64 HideKeyboard; // 0x86D3798
        char pad_91[0x48];
        unsigned __int64 MouseInput; // 0x86D37E8
        char pad_92[0x118];
        unsigned __int64 ImeComposition; // 0x86D3908
        char pad_93[0xC8];
        unsigned __int64 GamepadConnect; // 0x86D39D8
        char pad_94[0x70];
        unsigned __int64 AudioDeviceList; // 0x86D3A50
        char pad_95[0xD8];
        unsigned __int64 BrowserServiceNativeOverlay; // 0x86D3B30
        char pad_96[0xA8];
        unsigned __int64 SelectAudioDevice; // 0x86D3BE0
        char pad_97[0xA0];
        unsigned __int64 WebViewJsCallback; // 0x86D3C88
        char pad_98[0x88];
        unsigned __int64 BrowserServiceOpen; // 0x86D3D18
        char pad_99[0x80];
        unsigned __int64 BrowserServiceExecJs; // 0x86D3DA0
        char pad_100[0x88];
        unsigned __int64 SetFrameRate; // 0x86D3E30
        char pad_101[0x58];
        unsigned __int64 SetAppStorageItem; // 0x86D3E90
        char pad_102[0xA0];
        unsigned __int64 BrowserServiceJsCallback; // 0x86D3F38
        char pad_103[0x88];
        unsigned __int64 MouseMode; // 0x86D3FC8
        char pad_104[0x58];
        unsigned __int64 SafeAreaInsets; // 0x86D4028
        char pad_105[0xA8];
        unsigned __int64 BrowserServiceClose; // 0x86D40D8
        char pad_106[0x48];
        unsigned __int64 ClientForegrounded; // 0x86D4128
        char pad_107[0x48];
        unsigned __int64 CloudClientMessage; // 0x86D4178
        char pad_108[0x490];
        unsigned __int64 TextInput; // 0x86D4610
        char pad_109[0x78];
        unsigned __int64 SyncText; // 0x86D4690
        char pad_110[0x98];
        unsigned __int64 GamepadDisconnect; // 0x86D4730
        char pad_111[0x58];
        unsigned __int64 ScrollInput; // 0x86D4790
        char pad_112[0x70];
        unsigned __int64 LinkingProtocolOpenUrl; // 0x86D4808
        char pad_113[0x88];
        unsigned __int64 WebViewClosed; // 0x86D4898
        char pad_114[0x48];
        unsigned __int64 WebViewClose; // 0x86D48E8
        char pad_115[0x48];
        unsigned __int64 PermissionsRequest; // 0x86D4938
        char pad_116[0x88];
        unsigned __int64 ShowKeyboard; // 0x86D49C8
        char pad_117[0x60];
        unsigned __int64 Disconnect; // 0x86D4A30
        char pad_118[0x58];
        unsigned __int64 WireAudioInput; // 0x86D4A90
        char pad_119[0x48];
        unsigned __int64 TextBoxState; // 0x86D4AE0
        char pad_120[0x210];
        unsigned __int64 ClientBackgrounded; // 0x86D4CF8
        char pad_121[0x48];
        unsigned __int64 GamepadAxis; // 0x86D4D48
        char pad_122[0xA0];
        unsigned __int64 GamepadButton; // 0x86D4DF0
        char pad_123[0xA0];
        unsigned __int64 CursorVisibility; // 0x86D4E98
        char pad_124[0x58];
        unsigned __int64 SetScreenOrientation; // 0x86D4EF8
        char pad_125[0x58];
        unsigned __int64 TouchInput; // 0x86D4F58
        char pad_126[0x1A8];
        unsigned __int64 UnmuteMic; // 0x86D5108
        char pad_127[0x48];
        unsigned __int64 WebViewMutate; // 0x86D5158
        char pad_128[0x158];
        unsigned __int64 WebViewOpen; // 0x86D52B8
        char pad_129[0x158];
        unsigned __int64 ReleaseTextBoxFocus; // 0x86D5418
        char pad_130[0x58];
        unsigned __int64 DebugUnmuteUser; // 0x86D5478
        char pad_131[0x58];
        unsigned __int64 DebugBlockUser; // 0x86D54D8
        char pad_132[0x58];
        unsigned __int64 DebugSelfUnmute; // 0x86D5538
        char pad_133[0x48];
        unsigned __int64 BrowserServiceClosed; // 0x86D5588
        char pad_134[0x48];
        unsigned __int64 DebugMuteUser; // 0x86D55D8
        char pad_135[0x58];
        unsigned __int64 AudioDevice; // 0x86D5638
        char pad_136[0x98];
        unsigned __int64 PermissionsResponse; // 0x86D56D8
        char pad_137[0xA8];
        unsigned __int64 SetUserSetting; // 0x86D5788
        char pad_138[0xA0];
        unsigned __int64 SetResolution; // 0x86D5830
        char pad_139[0xB8];
        unsigned __int64 KeyInput; // 0x86D58F0
        char pad_140[0xA8];
        unsigned __int64 DebugSelfMute; // 0x86D59A0
        char pad_141[0x48];
        unsigned __int64 DebugUnblockUser; // 0x86D59F0
        char pad_142[0x58];
        unsigned __int64 PipelineResp; // 0x86D5A50
        char pad_143[0xA0];
        unsigned __int64 BrowserServiceCommand; // 0x86D5AF8
        char pad_144[0x88];
        unsigned __int64 MuteMic; // 0x86D5B88
        char pad_145[0x48];
        unsigned __int64 PipelineProbe; // 0x86D5BD8
        char pad_146[0x58];
        unsigned __int64 DebugSessionInfo; // 0x86D5C38
        char pad_147[0xFB00];
        unsigned __int64 EngineTelemetryAttributes; // 0x86E5740
        char pad_148[0x210];
        unsigned __int64 EngineTelemetryPointTags; // 0x86E5958
        char pad_149[0x1D8];
        unsigned __int64 EngineTelemetryReleaseInformation; // 0x86E5B38
        char pad_150[0x1E8];
        unsigned __int64 EngineTelemetryPointFields; // 0x86E5D28
        char pad_151[0x198];
        unsigned __int64 EngineTelemetryRolloutFlagsInformation; // 0x86E5EC8
        char pad_152[0x148];
        unsigned __int64 EngineTelemetryPointEvent; // 0x86E6018
        char pad_153[0x168];
        unsigned __int64 EngineTelemetryCounterMetricEvent; // 0x86E6188
        char pad_154[0x168];
        unsigned __int64 EngineTelemetryBatchChecksum; // 0x86E62F8
        char pad_155[0xC8];
        unsigned __int64 EngineTelemetryHistogramMetricEvent; // 0x86E63C8
        char pad_156[0x218];
        unsigned __int64 EngineTelemetryMetadata; // 0x86E65E8
        char pad_157[0x178];
        unsigned __int64 EngineTelemetryBatchEvent; // 0x86E6768
        char pad_158[0x228];
        unsigned __int64 EngineTelemetryUserInformation; // 0x86E6998
        char pad_159[0x148];
        unsigned __int64 EventsParquet; // 0x86E6AE8
        char pad_160[0x3C8];
        unsigned __int64 EngineTelemetryReplayInformation; // 0x86E6EB8
        char pad_161[0xE0D8];
        unsigned __int64 Handshake; // 0x86F4F98
        char pad_162[0x48];
        unsigned __int64 HandshakeAck; // 0x86F4FE8
        char pad_163[0xD8];
        unsigned __int64 RunNamedTest; // 0x86F50C8
        char pad_164[0xF0];
        unsigned __int64 TestControlsRequest; // 0x86F51C0
        char pad_165[0xB0];
        unsigned __int64 TestControlsResponse; // 0x86F5278
        char pad_166[0x148];
        unsigned __int64 ValidationPayload; // 0x86F53C8
        char pad_167[0xC8];
        unsigned __int64 ValidationRequest; // 0x86F5498
        char pad_168[0x150];
        unsigned __int64 ValidationResult; // 0x86F55F0
        char pad_169[0x160];
        unsigned __int64 ProfilingControl; // 0x86F5758
        char pad_170[0x128];
        unsigned __int64 TestsList; // 0x86F5888
        char pad_171[0xB8];
        unsigned __int64 TestStatus; // 0x86F5948
        char pad_172[0x138];
        unsigned __int64 TestEntry; // 0x86F5A88
        char pad_173[0x98];
        unsigned __int64 TestRunSummary; // 0x86F5B28
        char pad_174[0x158];
        unsigned __int64 ImageEnd; // 0x86F5C88
        char pad_175[0xD8];
        unsigned __int64 ImageBinary; // 0x86F5D68
        char pad_176[0x170];
        unsigned __int64 ImageBegin; // 0x86F5EE0
        char pad_177[0x170];
        unsigned __int64 ImageChunk; // 0x86F6058
        char pad_178[0x138];
        unsigned __int64 VideoBegin; // 0x86F6198
        char pad_179[0x248];
        unsigned __int64 VideoBinaryBegin; // 0x86F63E8
        char pad_180[0x1F8];
        unsigned __int64 VideoBinaryEnd; // 0x86F65E8
        char pad_181[0xD8];
        unsigned __int64 VideoChunk; // 0x86F66C8
        char pad_182[0x130];
        unsigned __int64 VideoEnd; // 0x86F6800
        char pad_183[0xD8];
        unsigned __int64 VideoBinaryAbort; // 0x86F68E0
        char pad_184[0x17F58];
        unsigned __int64 ClientLatency; // 0x870E840
        char pad_185[0xA8];
        unsigned __int64 ClientHint; // 0x870E8F0
        char pad_186[0x2730];
        unsigned __int64 KeyValueList; // 0x8711028
        char pad_187[0x60];
        unsigned __int64 AnyValue; // 0x8711090
        char pad_188[0xE8];
        unsigned __int64 ArrayValue; // 0x8711180
        char pad_189[0x60];
        unsigned __int64 KeyValue; // 0x87111E8
        char pad_190[0xB0];
        unsigned __int64 InstrumentationScope; // 0x87112A0
        char pad_191[0x150];
        unsigned __int64 Resource; // 0x87113F8
        char pad_192[0xD8];
        unsigned __int64 TracesData; // 0x87114D8
        char pad_193[0x60];
        unsigned __int64 ResourceSpans; // 0x8711540
        char pad_194[0xE8];
        unsigned __int64 Status; // 0x8711630
        char pad_195[0xA0];
        unsigned __int64 Span_Link; // 0x87116D8
        char pad_196[0x148];
        unsigned __int64 Span; // 0x8711828
        char pad_197[0x268];
        unsigned __int64 ScopeSpans; // 0x8711A98
        char pad_198[0xE8];
        unsigned __int64 Span_Event; // 0x8711B88
        char pad_199[0xE8];
        unsigned __int64 ExportTraceServiceResponse; // 0x8711C78
        char pad_200[0xB8];
        unsigned __int64 ExportTraceServiceRequest; // 0x8711D38
        char pad_201[0x60];
        unsigned __int64 ExportTracePartialSuccess; // 0x8711DA0
        char pad_202[0x120];
        unsigned __int64 ScopeLogs; // 0x8711EC8
        char pad_203[0xE0];
        unsigned __int64 LogsData; // 0x8711FB0
        char pad_204[0x60];
        unsigned __int64 ResourceLogs; // 0x8712018
        char pad_205[0xE8];
        unsigned __int64 LogRecord; // 0x8712108
        char pad_206[0x2168];
        unsigned __int64 SdpOffer; // 0x8714278
        char pad_207[0x238];
        unsigned __int64 AnswerMedia; // 0x87144B8
        char pad_208[0xA0];
        unsigned __int64 OfferMedia; // 0x8714560
        char pad_209[0xF8];
        unsigned __int64 Candidate; // 0x8714660
        char pad_210[0xA8];
        unsigned __int64 SdpAnswer; // 0x8714710
        char pad_211[0xF50];
        unsigned __int64 ViolativeDMInstances; // 0x8715668
        char pad_212[0xA8];
        unsigned __int64 ViolativeDMInstances_ViolativeDetection; // 0x8715718
        char pad_213[0x170];
        unsigned __int64 ViolativeDMInstances_BoundingBox; // 0x8715890
        char pad_214[0x100];
        unsigned __int64 ListValue; // 0x8715998
        char pad_215[0x60];
        unsigned __int64 Value; // 0x8715A00
        char pad_216[0xD0];
        unsigned __int64 Struct; // 0x8715AD8
        char pad_217[0x88];
        unsigned __int64 Enum; // 0x8715B68
        char pad_218[0x198];
        unsigned __int64 Field; // 0x8715D08
        char pad_219[0x258];
        unsigned __int64 Option; // 0x8715F68
        char pad_220[0xA0];
        unsigned __int64 Type; // 0x8716010
        char pad_221[0x150];
        unsigned __int64 EnumValue; // 0x8716168
        char pad_222[0xC8];
        unsigned __int64 SourceContext; // 0x8716238
        char pad_223[0xD8];
        unsigned __int64 Any; // 0x8716318
        char pad_224[0x360];
        unsigned __int64 FrostOptions; // 0x8716680
        char pad_225[0x70];
        unsigned __int64 JsonOptions; // 0x87166F8
        char pad_226[0x78];
        unsigned __int64 FrostFeatureLoggingOptions; // 0x8716778
        char pad_227[0xB8];
        unsigned __int64 FrostFeatureServiceOptions; // 0x8716838
        char pad_228[0xB0];
        unsigned __int64 PIIOptions; // 0x87168F0
        char pad_229[0xC0];
        unsigned __int64 CompatibilityOptions; // 0x87169B8
        char pad_230[0x70];
        unsigned __int64 SinkOptions; // 0x8716A30
        char pad_231[0x58];
        unsigned __int64 EventMetaOptions; // 0x8716A90
        char pad_232[0x58];
        unsigned __int64 AugmentOptions; // 0x8716AF0
        char pad_233[0x400];
        unsigned __int64 HiveTableOptions; // 0x8716EF8
        char pad_234[0x160];
        unsigned __int64 EventType; // 0x8717060
        char pad_235[0xF0];
        unsigned __int64 EaasEntity; // 0x8717158
        char pad_236[0xB0];
        unsigned __int64 DatabaseTable; // 0x8717210
        char pad_237[0xE8];
        unsigned __int64 DataModelOptions; // 0x8717300
        char pad_238[0x248];
        unsigned __int64 Owner; // 0x8717550
        char pad_239[0xC8];
        unsigned __int64 EventSchema; // 0x8717620
        char pad_240[0x178];
        unsigned __int64 KafkaOptions; // 0x87177A0
        char pad_241[0x168];
        unsigned __int64 DataVolumeOptions; // 0x8717910
        char pad_242[0xA0];
        unsigned __int64 GdprOptions; // 0x87179B8
        char pad_243[0x70];
        unsigned __int64 AuthOptions; // 0x8717A30
        char pad_244[0xB0];
        unsigned __int64 CreateSourceResponse; // 0x8717AE8
        char pad_245[0x60];
        unsigned __int64 UpdateSourceRequest; // 0x8717B50
        char pad_246[0x110];
        unsigned __int64 GetSourceResponse; // 0x8717C68
        char pad_247[0x60];
        unsigned __int64 CreateSourceRequest; // 0x8717CD0
        char pad_248[0x60];
        unsigned __int64 GetSourceRequest; // 0x8717D38
        char pad_249[0xA8];
        unsigned __int64 SendEventResponse; // 0x8717DE8
        char pad_250[0x48];
        unsigned __int64 ListSourcesRequest; // 0x8717E38
        char pad_251[0x48];
        unsigned __int64 ListSourcesResponse; // 0x8717E88
        char pad_252[0x60];
        unsigned __int64 TouchSourceRequest; // 0x8717EF0
        char pad_253[0xB0];
        unsigned __int64 TouchSourceResponse; // 0x8717FA8
        char pad_254[0x60];
        unsigned __int64 UpdateSourceResponse; // 0x8718010
        char pad_255[0x60];
        unsigned __int64 DeleteSourceRequest; // 0x8718078
        char pad_256[0xB0];
        unsigned __int64 DeleteSourceResponse; // 0x8718130
        char pad_257[0xB0];
        unsigned __int64 SendBatchRequest; // 0x87181E8
        char pad_258[0x60];
        unsigned __int64 SendUniformBatchResponse; // 0x8718250
        char pad_259[0x48];
        unsigned __int64 SendEventRequest; // 0x87182A0
        char pad_260[0x60];
        unsigned __int64 SendOptimizedBatchResponse; // 0x8718308
        char pad_261[0x48];
        unsigned __int64 SendUniformBatchRequest; // 0x8718358
        char pad_262[0x100];
        unsigned __int64 SendOptimizedBatchRequest; // 0x8718460
        char pad_263[0x60];
        unsigned __int64 SendBatchResponse; // 0x87184C8
        char pad_264[0x48];
        unsigned __int64 SendOptimizedBatchRequest_SubBatch; // 0x8718518
        char pad_265[0x110];
        unsigned __int64 Source; // 0x8718630
        char pad_266[0x160];
        unsigned __int64 RobloxCtx; // 0x8718798
        char pad_267[0xB0];
        unsigned __int64 Event; // 0x8718850
        char pad_268[0xF0];
        unsigned __int64 Sources; // 0x8718948
        char pad_269[0x60];
        unsigned __int64 Response; // 0x87189B0
        char pad_270[0x100];
        unsigned __int64 CustomHttpPattern; // 0x8718AB8
        char pad_271[0xF8];
        unsigned __int64 HttpRule; // 0x8718BB8
        char pad_272[0x198];
        unsigned __int64 Http; // 0x8718D58
        char pad_273[0x318];
        unsigned __int64 Entry_Pattern; // 0x8719078
        char pad_274[0xC8];
        unsigned __int64 Entry_Enum; // 0x8719148
        char pad_275[0xC8];
        unsigned __int64 Entry_YAML; // 0x8719218
        char pad_276[0xC0];
        unsigned __int64 Entry_CEL; // 0x87192E0
        char pad_277[0xA0];
        unsigned __int64 Entry_Luau; // 0x8719388
        char pad_278[0xA0];
        unsigned __int64 Entry_CSV; // 0x8719430
        char pad_279[0xA0];
        unsigned __int64 Entry_JSON; // 0x87194D8
        char pad_280[0xC0];
        unsigned __int64 Actor; // 0x87195A0
        char pad_281[0xB8];
        unsigned __int64 Settings_Map; // 0x8719660
        char pad_282[0xB0];
        unsigned __int64 Entry; // 0x8719718
        char pad_283[0x1A0];
        unsigned __int64 Revision; // 0x87198C0
        char pad_284[0x170];
        unsigned __int64 Section; // 0x8719A38
        char pad_285[0x60];
        unsigned __int64 Section_Elem; // 0x8719AA0
        char pad_286[0xE8];
        unsigned __int64 Ref; // 0x8719B90
        char pad_287[0xF8];
        unsigned __int64 Diff; // 0x8719C90
        char pad_288[0xF0];
        unsigned __int64 Config; // 0x8719D88
        char pad_289[0xA0];
        unsigned __int64 Environment; // 0x8719E30
        char pad_290[0xA0];
        unsigned __int64 Settings_Node; // 0x8719ED8
        char pad_291[0x78];
        unsigned __int64 Diff_Operation; // 0x8719F58
        char pad_292[0x100];
        unsigned __int64 Settings; // 0x871A060
        char pad_293[0x60];
        unsigned __int64 Cluster_Func; // 0x871A0C8
        char pad_294[0xC8];
        unsigned __int64 Cluster; // 0x871A198
        char pad_295[0x158];
        unsigned __int64 Cluster_Template; // 0x871A2F8
        char pad_296[0x100];
        unsigned __int64 Cluster_Signature; // 0x871A400
        char pad_297[0x70];
        unsigned __int64 Cluster_Pipeline; // 0x871A478
        char pad_298[0xC8];
        unsigned __int64 CompareRevisionsResponse; // 0x871A548
        char pad_299[0x60];
        unsigned __int64 CompareRevisionsRequest; // 0x871A5B0
        char pad_300[0x118];
        unsigned __int64 ValidateEntryResponse; // 0x871A6D0
        char pad_301[0x48];
        unsigned __int64 ValidateEntryRequest; // 0x871A720
        char pad_302[0x60];
        unsigned __int64 ResolveRevisionResponse; // 0x871A788
        char pad_303[0x60];
        unsigned __int64 FindRevisionRefsRequest; // 0x871A7F0
        char pad_304[0x100];
        unsigned __int64 ResolveRevisionRequest; // 0x871A8F8
        char pad_305[0xE8];
        unsigned __int64 FindRevisionRefsResponse; // 0x871A9E8
        char pad_306[0x100];
        unsigned __int64 CreateConfigRequest; // 0x871AAF0
        char pad_307[0xA8];
        unsigned __int64 GetClusterResponse; // 0x871ABA0
        char pad_308[0x60];
        unsigned __int64 CreateConfigResponse; // 0x871AC08
        char pad_309[0x60];
        unsigned __int64 GetClusterRequest; // 0x871AC70
        char pad_310[0xA0];
        unsigned __int64 CreateEnvironmentRequest; // 0x871AD18
        char pad_311[0xD8];
        unsigned __int64 DeleteConfigResponse; // 0x871ADF8
        char pad_312[0x48];
        unsigned __int64 ListEnvironmentsResponse; // 0x871AE48
        char pad_313[0x100];
        unsigned __int64 CreateEnvironmentResponse; // 0x871AF50
        char pad_314[0x60];
        unsigned __int64 ListEnvironmentsRequest; // 0x871AFB8
        char pad_315[0x110];
        unsigned __int64 GetConfigRequest; // 0x871B0D0
        char pad_316[0xA8];
        unsigned __int64 ListConfigsRequest; // 0x871B180
        char pad_317[0xF8];
        unsigned __int64 ListConfigsResponse; // 0x871B280
        char pad_318[0xF8];
        unsigned __int64 DeleteConfigRequest; // 0x871B380
        char pad_319[0xA8];
        unsigned __int64 GetConfigResponse; // 0x871B430
        char pad_320[0x60];
        unsigned __int64 ResolveEnvironmentRequest; // 0x871B498
        char pad_321[0x130];
        unsigned __int64 GetEnvironmentResponse; // 0x871B5D0
        char pad_322[0x60];
        unsigned __int64 GetEnvironmentRequest; // 0x871B638
        char pad_323[0xD8];
        unsigned __int64 DeleteEnvironmentRequest; // 0x871B718
        char pad_324[0xD8];
        unsigned __int64 DeleteEnvironmentResponse; // 0x871B7F8
        char pad_325[0x48];
        unsigned __int64 SquashEnvironmentResponse; // 0x871B848
        char pad_326[0x60];
        unsigned __int64 SquashEnvironmentRequest; // 0x871B8B0
        char pad_327[0x120];
        unsigned __int64 RebaseEnvironmentResponse; // 0x871B9D8
        char pad_328[0x60];
        unsigned __int64 RebaseEnvironmentRequest; // 0x871BA40
        char pad_329[0x120];
        unsigned __int64 ReviseEnvironmentRequest; // 0x871BB68
        char pad_330[0x170];
        unsigned __int64 ResolveEnvironmentResponse; // 0x871BCE0
        char pad_331[0xE0];
        unsigned __int64 MergeEnvironmentResponse; // 0x871BDC8
        char pad_332[0x60];
        unsigned __int64 ReviseEnvironmentResponse; // 0x871BE30
        char pad_333[0x60];
        unsigned __int64 MergeEnvironmentRequest; // 0x871BE98
        char pad_334[0x120];
        unsigned __int64 GetRevisionRequest; // 0x871BFC0
        char pad_335[0xB0];
        unsigned __int64 CherryPickEnvironmentResponse; // 0x871C078
        char pad_336[0x60];
        unsigned __int64 GetRevisionResponse; // 0x871C0E0
        char pad_337[0x60];
        unsigned __int64 ResetEnvironmentResponse; // 0x871C148
        char pad_338[0x60];
        unsigned __int64 RevertEnvironmentRequest; // 0x871C1B0
        char pad_339[0x118];
        unsigned __int64 ResetEnvironmentRequest; // 0x871C2D0
        char pad_340[0x118];
        unsigned __int64 CherryPickEnvironmentRequest; // 0x871C3F0
        char pad_341[0x120];
        unsigned __int64 RevertEnvironmentResponse; // 0x871C518
        char pad_342[0x4AE0];
        unsigned __int64 Endpoint; // 0x8721000
        char pad_343[0xA8];
        unsigned __int64 Credentials; // 0x87210B0
        char pad_344[0xB8];
        unsigned __int64 SfuInfo; // 0x8721170
        char pad_345[0xB0];
        unsigned __int64 TurnInfo; // 0x8721228
        char pad_346[0xD8];
        unsigned __int64 ClientInfo; // 0x8721308
        char pad_347[0x100];
        unsigned __int64 ConnectBlob_V1; // 0x8721410
        char pad_348[0x120];
        unsigned __int64 TurnBlob; // 0x8721538
        char pad_349[0x60];
        unsigned __int64 TurnBlob_V1; // 0x87215A0
        char pad_350[0x60];
        unsigned __int64 ConnectBlob; // 0x8721608
        char pad_351[0xB8];
        unsigned __int64 RequestDeviceState; // 0x87216C8
        char pad_352[0xA0];
        unsigned __int64 ServerHello_ResumeData; // 0x8721770
        char pad_353[0x48];
        unsigned __int64 SfuEnvelope; // 0x87217C0
        char pad_354[0x80];
        unsigned __int64 UpdateMediaConfig; // 0x8721848
        char pad_355[0x60];
        unsigned __int64 UpdateCallState; // 0x87218B0
        char pad_356[0x140];
        unsigned __int64 SfuEnvelope_V1; // 0x87219F8
        char pad_357[0xF0];
        unsigned __int64 GoAway; // 0x8721AF0
        char pad_358[0x70];
        unsigned __int64 ServerHello; // 0x8721B68
        char pad_359[0x210];
        unsigned __int64 Ack; // 0x8721D80
        char pad_360[0x70];
        unsigned __int64 Ping; // 0x8721DF8
        char pad_361[0xA0];
        unsigned __int64 Pong; // 0x8721EA0
        char pad_362[0xA0];
        unsigned __int64 CallSettings; // 0x8721F48
        char pad_363[0xB8];
        unsigned __int64 CallMetadata; // 0x8722008
        char pad_364[0xC8];
        unsigned __int64 CallFeedbackSettings; // 0x87220D8
        char pad_365[0xF8];
        unsigned __int64 RtpHeaderExtensionIds; // 0x87221D8
        char pad_366[0xF8];
        unsigned __int64 ClientMidMap; // 0x87222D8
        char pad_367[0x138];
        unsigned __int64 RtpOptions; // 0x8722418
        char pad_368[0x88];
        unsigned __int64 RtpPayloadTypeIds; // 0x87224A8
        char pad_369[0x58];
        unsigned __int64 SlotAssignment; // 0x8722508
        char pad_370[0xF8];
        unsigned __int64 MediaConfig; // 0x8722608
        char pad_371[0x58];
        unsigned __int64 ClientMediaConfigs; // 0x8722668
        char pad_372[0x58];
        unsigned __int64 SlotDescription; // 0x87226C8
        char pad_373[0xF8];
        unsigned __int64 ParticipantUpdate; // 0x87227C8
        char pad_374[0xF8];
        unsigned __int64 Participant; // 0x87228C8
        char pad_375[0x268];
        unsigned __int64 Duration; // 0x8722B38
        char pad_376[0xC8];
        unsigned __int64 Timestamp; // 0x8722C08
        char pad_377[0xC8];
        unsigned __int64 FieldMask; // 0x8722CD8
        char pad_378[0x338];
        unsigned __int64 UpdateDeviceState; // 0x8723018
        char pad_379[0x80];
        unsigned __int64 SetReceiveStates; // 0x87230A0
        char pad_380[0x60];
        unsigned __int64 ClientEnvelope; // 0x8723108
        char pad_381[0x80];
        unsigned __int64 SetReceiveStates_State; // 0x8723190
        char pad_382[0x70];
        unsigned __int64 ClientHello; // 0x8723208
        char pad_383[0x1F0];
        unsigned __int64 SetSlotBudget; // 0x8723400
        char pad_384[0x58];
        unsigned __int64 ByeBye; // 0x8723460
        char pad_385[0x58];
        unsigned __int64 SetSelfState; // 0x87234C0
        char pad_386[0x70];
        unsigned __int64 ClientEnvelope_V1; // 0x8723538
        char pad_387[0x100];
        unsigned __int64 DeviceLatencies_Latency; // 0x8723640
        char pad_388[0xA8];
        unsigned __int64 DeviceLatencies; // 0x87236F0
        char pad_389[0x60];
        unsigned __int64 DeviceMemory; // 0x8723758
        char pad_390[0x70];
        unsigned __int64 DeviceBattery; // 0x87237D0
        char pad_391[0x58];
        unsigned __int64 DeviceState; // 0x8723830
        char pad_392[0xB8];
        unsigned __int64 DeviceInfo; // 0x87238F0
        char pad_393[0xA58];
        unsigned __int64 TextLabel__float_; // 0x8724350
        char pad_394[0x8];
        unsigned __int64 TextLabel__bool_; // 0x8724360
        char pad_395[0x18];
        unsigned __int64 GuiTextButton__float_; // 0x8724380
        char pad_396[0x8];
        unsigned __int64 GuiTextButton__bool_; // 0x8724390
        char pad_397[0x18];
        unsigned __int64 TextBox__float_; // 0x87243B0
        char pad_398[0x8];
        unsigned __int64 TextBox__bool_; // 0x87243C0
        char pad_399[0x98];
        unsigned __int64 GuiObject__float_; // 0x8724460
        char pad_400[0x18];
        unsigned __int64 GuiBase2d__bool_; // 0x8724480
        char pad_401[0x18];
        unsigned __int64 eflection__2; // 0x87244A0
        char pad_402[0x8];
        unsigned __int64 VehicleSeat__float_; // 0x87244B0
        char pad_403[0x8];
        unsigned __int64 VehicleSeat__float__2; // 0x87244C0
        char pad_404[0x28];
        unsigned __int64 TriangleMeshPart__int_; // 0x87244F0
        char pad_405[0x28];
        unsigned __int64 TorsionSpringConstraint__bool_; // 0x8724520
        char pad_406[0x38];
        unsigned __int64 ModelInstance__float_; // 0x8724560
        char pad_407[0x188];
        unsigned __int64 BallSocketConstraint__float_; // 0x87246F0
        char pad_408[0x518];
        unsigned __int64 InputBinding__float_; // 0x8724C10
        char pad_409[0x70];
        unsigned __int64 Players__int_; // 0x8724C88
        char pad_410[0x8];
        unsigned __int64 Players__int__2; // 0x8724C98
        char pad_411[0x8];
        unsigned __int64 Player__int_; // 0x8724CA8
        char pad_412[0x8];
        unsigned __int64 Player____int64_; // 0x8724CB8
        char pad_413[0x18];
        unsigned __int64 Player____int64__2; // 0x8724CD8
        char pad_414[0x98];
        unsigned __int64 DataModel__int_; // 0x8724D78
        char pad_415[0x8];
        unsigned __int64 Workspace__bool_; // 0x8724D88
        char pad_416[0xA8];
        unsigned __int64 TestService__bool_; // 0x8724E38
        char pad_417[0x68];
        unsigned __int64 Smoke__float_; // 0x8724EA8
        char pad_418[0x8];
        unsigned __int64 Smoke__float__2; // 0x8724EB8
        char pad_419[0x8];
        unsigned __int64 Smoke__float__3; // 0x8724EC8
        char pad_420[0x118];
        unsigned __int64 MaterialService__bool_; // 0x8724FE8
        char pad_421[0x28];
        unsigned __int64 Fire__float_; // 0x8725018
        char pad_422[0x8];
        unsigned __int64 Fire__float__2; // 0x8725028
        char pad_423[0x128];
        unsigned __int64 IntConstrainedValue____int64_; // 0x8725158
        char pad_424[0x18];
        unsigned __int64 DoubleConstrainedValue__double_; // 0x8725178
        char pad_425[0x28];
        unsigned __int64 VideoFrame__bool_; // 0x87251A8
        char pad_426[0x8];
        unsigned __int64 VideoFrame__double_; // 0x87251B8
        char pad_427[0x120];
        unsigned __int64 Sound__double_; // 0x87252E0
        char pad_428[0x8];
        unsigned __int64 Sound__bool_; // 0x87252F0
        char pad_429[0x8];
        unsigned __int64 Sound__float_; // 0x8725300
        char pad_430[0x8];
        unsigned __int64 Sound__float__2; // 0x8725310
        char pad_431[0x8];
        unsigned __int64 Sound__float__3; // 0x8725320
        char pad_432[0x78];
        unsigned __int64 TextSource____int64_; // 0x87253A0
        char pad_433[0x88];
        unsigned __int64 LuaSourceContainer__int_; // 0x8725430
        char pad_434[0x8];
        unsigned __int64 Humanoid__bool_; // 0x8725440
        char pad_435[0x8];
        unsigned __int64 Humanoid__float_; // 0x8725450
        char pad_436[0x18];
        unsigned __int64 Humanoid__float__2; // 0x8725470
        char pad_437[0x8];
        unsigned __int64 Humanoid__bool__2; // 0x8725480
        char pad_438[0x8];
        unsigned __int64 DebuggerBreakpoint__int_; // 0x8725490
        char pad_439[0x68];
        unsigned __int64 ChatInputBarConfiguration__bool_; // 0x8725500
        char pad_440[0x88];
        unsigned __int64 AvatarClothingRules____int64_; // 0x8725590
        char pad_441[0x8];
        unsigned __int64 AvatarClothingRules____int64__2; // 0x87255A0
        char pad_442[0x8];
        unsigned __int64 AvatarClothingRules____int64__3; // 0x87255B0
        char pad_443[0x8];
        unsigned __int64 AvatarClothingRules____int64__4; // 0x87255C0
        char pad_444[0x8];
        unsigned __int64 AvatarClothingRules____int64__5; // 0x87255D0
        char pad_445[0x8];
        unsigned __int64 AvatarClothingRules____int64__6; // 0x87255E0
        char pad_446[0x8];
        unsigned __int64 AvatarClothingRules____int64__7; // 0x87255F0
        char pad_447[0x8];
        unsigned __int64 AvatarClothingRules____int64__8; // 0x8725600
        char pad_448[0x8];
        unsigned __int64 AvatarClothingRules____int64__9; // 0x8725610
        char pad_449[0x8];
        unsigned __int64 AvatarClothingRules____int64__10; // 0x8725620
        char pad_450[0x8];
        unsigned __int64 AvatarClothingRules____int64__11; // 0x8725630
        char pad_451[0x8];
        unsigned __int64 AvatarClothingRules____int64__12; // 0x8725640
        char pad_452[0x8];
        unsigned __int64 AvatarBodyRules____int64_; // 0x8725650
        char pad_453[0x8];
        unsigned __int64 AvatarBodyRules____int64__2; // 0x8725660
        char pad_454[0x8];
        unsigned __int64 AvatarBodyRules____int64__3; // 0x8725670
        char pad_455[0x8];
        unsigned __int64 AvatarBodyRules____int64__4; // 0x8725680
        char pad_456[0x8];
        unsigned __int64 AvatarBodyRules____int64__5; // 0x8725690
        char pad_457[0x8];
        unsigned __int64 AvatarBodyRules____int64__6; // 0x87256A0
        char pad_458[0x68];
        unsigned __int64 AvatarAnimationRules____int64_; // 0x8725710
        char pad_459[0x8];
        unsigned __int64 AvatarAnimationRules____int64__2; // 0x8725720
        char pad_460[0x8];
        unsigned __int64 AvatarAnimationRules____int64__3; // 0x8725730
        char pad_461[0x8];
        unsigned __int64 AvatarAnimationRules____int64__4; // 0x8725740
        char pad_462[0x8];
        unsigned __int64 AvatarAnimationRules____int64__5; // 0x8725750
        char pad_463[0x8];
        unsigned __int64 AvatarAnimationRules____int64__6; // 0x8725760
        char pad_464[0x8];
        unsigned __int64 AvatarAnimationRules____int64__7; // 0x8725770
        char pad_465[0x8];
        unsigned __int64 AvatarAnimationRules____int64__8; // 0x8725780
        char pad_466[0x8];
        unsigned __int64 AvatarAnimationRules____int64__9; // 0x8725790
        char pad_467[0x8];
        unsigned __int64 AvatarAnimationRules____int64__10; // 0x87257A0
        char pad_468[0x8];
        unsigned __int64 AvatarAccessoryRules____int64_; // 0x87257B0
        char pad_469[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__2; // 0x87257C0
        char pad_470[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__3; // 0x87257D0
        char pad_471[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__4; // 0x87257E0
        char pad_472[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__5; // 0x87257F0
        char pad_473[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__6; // 0x8725800
        char pad_474[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__7; // 0x8725810
        char pad_475[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__8; // 0x8725820
        char pad_476[0xE50];
        unsigned __int64 eflection__6; // 0x8726678
        char pad_477[0xD270];
        unsigned __int64 Instance__bool_; // 0x87338F0
        char pad_478[0x8];
        unsigned __int64 Instance__bool__2; // 0x8733900
        char pad_479[0x7A0];
        unsigned __int64 DiscardingDataCollector; // 0x87340A8
        char pad_480[0xD638];
        unsigned __int64 _6AXXZX__V_; // 0x87416E8
        char pad_481[0x38];
        unsigned __int64 _6A_K_K_; // 0x8741728
        char pad_482[0x38];
        unsigned __int64 _6A_KPEBD0H_; // 0x8741768
        char pad_483[0x38];
        unsigned __int64 _6AX_K0_; // 0x87417A8
        char pad_484[0xB8];
        unsigned __int64 X__V_; // 0x8741868
        char pad_485[0x38];
        unsigned __int64 string__2; // 0x87418A8
        char pad_486[0x38];
        unsigned __int64 string__3; // 0x87418E8
        char pad_487[0x38];
        unsigned __int64 string__4; // 0x8741928
        char pad_488[0x28B8];
        unsigned __int64 _07_07X_; // 0x87441E8
        char pad_489[0x10F00];
        unsigned __int64 WebRTCStatic; // 0x87550F0
        char pad_490[0x1C2F8];
        unsigned __int64 SingleSurfaceAppImpl; // 0x87713F0
        unsigned __int64 Allocator_SingleSurfaceAppImpl__; // 0x87713F8
        char pad_491[0x208];
        unsigned __int64 generic_error_category; // 0x8771608
        char pad_492[0x8];
        unsigned __int64 system_error_category; // 0x8771618
        char pad_493[0xB8];
        unsigned __int64 ThirdPartyUserService; // 0x87716D8
        char pad_494[0x1D8];
        unsigned __int64 VideoJob__; // 0x87718B8
        char pad_495[0xE30];
        unsigned __int64 WaitingHybridScriptsJob__; // 0x87726F0
        char pad_496[0x25D8];
        unsigned __int64 ClientQoSImplWindows; // 0x8774CD0
        char pad_497[0x2B5A40];
        unsigned __int64 _Locimp; // 0x8A2A718
        char pad_498[0x468];
        unsigned __int64 char_traits_wchar_t__; // 0x8A2AB88
        char pad_499[0x118];
        unsigned __int64 char_traits_char__; // 0x8A2ACA8
        char pad_500[0x118];
        unsigned __int64 char_traits_char___2; // 0x8A2ADC8
        char pad_501[0x40A8];
        unsigned __int64 LocalStorageManager; // 0x8A2EE78
        char pad_502[0x58A48];
        unsigned __int64 CrashReportProtocolApp; // 0x8A878C8
        char pad_503[0x1730];
        unsigned __int64 ClassDescriptor; // 0x8A89000
        char pad_504[0x308];
        unsigned __int64 ClassDescriptor_2; // 0x8A89310
        char pad_505[0x6E8];
        unsigned __int64 eflection_; // 0x8A89A00
        char pad_506[0x228];
        unsigned __int64 ClassDescriptor_3; // 0x8A89C30
        char pad_507[0x338];
        unsigned __int64 ClassDescriptor_4; // 0x8A89F70
        char pad_508[0xC8];
        unsigned __int64 ClassDescriptor_5; // 0x8A8A040
        char pad_509[0x1C8];
        unsigned __int64 TrackerType_; // 0x8A8A210
        char pad_510[0x1A8];
        unsigned __int64 TrackerMode_; // 0x8A8A3C0
        char pad_511[0x48];
        unsigned __int64 BA_AW4TrackerMode_; // 0x8A8A410
        char pad_512[0x308];
        unsigned __int64 ClassDescriptor_6; // 0x8A8A720
        char pad_513[0x748];
        unsigned __int64 ClassDescriptor_7; // 0x8A8AE70
        char pad_514[0x3F8];
        unsigned __int64 ClassDescriptor_8; // 0x8A8B270
        char pad_515[0x108];
        unsigned __int64 PoseEasingDirection_; // 0x8A8B380
        char pad_516[0xD8];
        unsigned __int64 PoseEasingStyle_; // 0x8A8B460
        char pad_517[0x98];
        unsigned __int64 ClassDescriptor_9; // 0x8A8B500
        char pad_518[0xC8];
        unsigned __int64 ClassDescriptor_10; // 0x8A8B5D0
        char pad_519[0x4C8];
        unsigned __int64 ClassDescriptor_11; // 0x8A8BAA0
        char pad_520[0x638];
        unsigned __int64 ClassDescriptor_12; // 0x8A8C0E0
        char pad_521[0x328];
        unsigned __int64 ClassDescriptor_13; // 0x8A8C410
        char pad_522[0x588];
        unsigned __int64 ClassDescriptor_14; // 0x8A8C9A0
        char pad_523[0xC8];
        unsigned __int64 ClassDescriptor_15; // 0x8A8CA70
        char pad_524[0x598];
        unsigned __int64 Type_2; // 0x8A8D010
        char pad_525[0x748];
        unsigned __int64 Type_; // 0x8A8D760
        char pad_526[0x188];
        unsigned __int64 ClassDescriptor_16; // 0x8A8D8F0
        char pad_527[0x11C8];
        unsigned __int64 Type_3; // 0x8A8EAC0
        char pad_528[0x2AC0];
        unsigned __int64 Z__22; // 0x8A91588
        char pad_529[0x338];
        unsigned __int64 Z__23; // 0x8A918C8
        char pad_530[0xC8];
        unsigned __int64 Z__24; // 0x8A91998
        char pad_531[0xC8];
        unsigned __int64 EBAMXZP812__12; // 0x8A91A68
        char pad_532[0x278];
        unsigned __int64 Z__25; // 0x8A91CE8
        char pad_533[0xC8];
        unsigned __int64 Z__26; // 0x8A91DB8
        char pad_534[0xC8];
        unsigned __int64 EBAMXZP812__13; // 0x8A91E88
        char pad_535[0x268];
        unsigned __int64 Z__27; // 0x8A920F8
        char pad_536[0xC8];
        unsigned __int64 Z__28; // 0x8A921C8
        char pad_537[0xC8];
        unsigned __int64 EBAMXZP812__14; // 0x8A92298
        char pad_538[0x268];
        unsigned __int64 Z__29; // 0x8A92508
        char pad_539[0xC8];
        unsigned __int64 Z__30; // 0x8A925D8
        char pad_540[0xC8];
        unsigned __int64 EBAMXZP812__15; // 0x8A926A8
        char pad_541[0x268];
        unsigned __int64 Z__31; // 0x8A92918
        char pad_542[0xC8];
        unsigned __int64 Z__32; // 0x8A929E8
        char pad_543[0xC8];
        unsigned __int64 EBAMXZP812__16; // 0x8A92AB8
        char pad_544[0x268];
        unsigned __int64 Z__33; // 0x8A92D28
        char pad_545[0xC8];
        unsigned __int64 Z__34; // 0x8A92DF8
        char pad_546[0xC8];
        unsigned __int64 EBAMXZP812__17; // 0x8A92EC8
        char pad_547[0x268];
        unsigned __int64 Z__35; // 0x8A93138
        char pad_548[0xC8];
        unsigned __int64 Z__36; // 0x8A93208
        char pad_549[0xC8];
        unsigned __int64 EBAMXZP812__18; // 0x8A932D8
        char pad_550[0x268];
        unsigned __int64 Z__37; // 0x8A93548
        char pad_551[0xC8];
        unsigned __int64 Z__38; // 0x8A93618
        char pad_552[0xC8];
        unsigned __int64 EBAMXZP812__19; // 0x8A936E8
        char pad_553[0x268];
        unsigned __int64 Z__39; // 0x8A93958
        char pad_554[0xC8];
        unsigned __int64 Z__40; // 0x8A93A28
        char pad_555[0xC8];
        unsigned __int64 EBAMXZP812__20; // 0x8A93AF8
        char pad_556[0x268];
        unsigned __int64 Z__41; // 0x8A93D68
        char pad_557[0xC8];
        unsigned __int64 Z__42; // 0x8A93E38
        char pad_558[0xC8];
        unsigned __int64 EBAMXZP812__21; // 0x8A93F08
        char pad_559[0x268];
        unsigned __int64 Z__43; // 0x8A94178
        char pad_560[0xC8];
        unsigned __int64 Z__44; // 0x8A94248
        char pad_561[0xC8];
        unsigned __int64 EBAMXZP812__22; // 0x8A94318
        char pad_562[0x110];
        unsigned __int64 ClassDescriptor_17; // 0x8A94430
        char pad_563[0x38];
        unsigned __int64 Type_4; // 0x8A94470
        char pad_564[0xC8];
        unsigned __int64 FollowTwistBoneAxisMode_; // 0x8A94540
        char pad_565[0xD8];
        unsigned __int64 Axis_; // 0x8A94620
        char pad_566[0x408];
        unsigned __int64 ClassDescriptor_18; // 0x8A94A30
        char pad_567[0x38];
        unsigned __int64 Type_5; // 0x8A94A70
        char pad_568[0x228];
        unsigned __int64 ClassDescriptor_19; // 0x8A94CA0
        char pad_569[0x738];
        unsigned __int64 ClassDescriptor_20; // 0x8A953E0
        char pad_570[0xB58];
        unsigned __int64 FeatureSelectionMode_; // 0x8A95F40
        char pad_571[0x308];
        unsigned __int64 ClassDescriptor_21; // 0x8A96250
        char pad_572[0x258];
        unsigned __int64 ClassDescriptor_22; // 0x8A964B0
        char pad_573[0x8A8];
        unsigned __int64 ClassDescriptor_23; // 0x8A96D60
        char pad_574[0x338];
        unsigned __int64 ClassDescriptor_24; // 0x8A970A0
        char pad_575[0x418];
        unsigned __int64 RotationOrder_; // 0x8A974C0
        char pad_576[0x98];
        unsigned __int64 ClassDescriptor_25; // 0x8A97560
        char pad_577[0x778];
        unsigned __int64 DigitsSide_; // 0x8A97CE0
        char pad_578[0xD8];
        unsigned __int64 Type_6; // 0x8A97DC0
        char pad_579[0x2038];
        unsigned __int64 ClassDescriptor_26; // 0x8A99E00
        char pad_580[0x1C8];
        unsigned __int64 CompositeValueCurveType_; // 0x8A99FD0
        char pad_581[0x98];
        unsigned __int64 ClassDescriptor_27; // 0x8A9A070
        char pad_582[0x268];
        unsigned __int64 ClassDescriptor_28; // 0x8A9A2E0
        char pad_583[0x4728];
        unsigned __int64 ClassDescriptor_29; // 0x8A9EA10
        char pad_584[0x38];
        unsigned __int64 AnimationValueNodeType_; // 0x8A9EA50
        char pad_585[0x168];
        unsigned __int64 ClassDescriptor_30; // 0x8A9EBC0
        char pad_586[0xE18];
        unsigned __int64 Type_7; // 0x8A9F9E0
        char pad_587[0x48];
        unsigned __int64 EBAPEAVAnimation_; // 0x8A9FA30
        char pad_588[0x628];
        unsigned __int64 AnimationPriority_; // 0x8AA0060
        char pad_589[0x3B8];
        unsigned __int64 ClassDescriptor_31; // 0x8AA0420
        char pad_590[0x4F8];
        unsigned __int64 Type_8; // 0x8AA0920
        char pad_591[0x48];
        unsigned __int64 EBAPEAVTrackerStreamAnimation_; // 0x8AA0970
        char pad_592[0x3C8];
        unsigned __int64 FACSDataLod_; // 0x8AA0D40
        char pad_593[0x48];
        unsigned __int64 BA_AW4FACSDataLod_; // 0x8AA0D90
        char pad_594[0xE8];
        unsigned __int64 ClassDescriptor_32; // 0x8AA0E80
        char pad_595[0xE08];
        unsigned __int64 ClassDescriptor_33; // 0x8AA1C90
        char pad_596[0x198];
        unsigned __int64 ClassDescriptor_34; // 0x8AA1E30
        char pad_597[0x368];
        unsigned __int64 AnimationNodeType_; // 0x8AA21A0
        char pad_598[0x2E8];
        unsigned __int64 ClassDescriptor_35; // 0x8AA2490
        char pad_599[0x238];
        unsigned __int64 ClassDescriptor_36; // 0x8AA26D0
        char pad_600[0xF88];
        unsigned __int64 ClassDescriptor_37; // 0x8AA3660
        char pad_601[0x428];
        unsigned __int64 ClassDescriptor_38; // 0x8AA3A90
        char pad_602[0x358];
        unsigned __int64 PathStatus_; // 0x8AA3DF0
        char pad_603[0x48];
        unsigned __int64 BA_AW4PathStatus_; // 0x8AA3E40
        char pad_604[0x198];
        unsigned __int64 ClassDescriptor_39; // 0x8AA3FE0
        char pad_605[0x408];
        unsigned __int64 ClassDescriptor_40; // 0x8AA43F0
        char pad_606[0x198];
        unsigned __int64 ClassDescriptor_41; // 0x8AA4590
        char pad_607[0x1D8];
        unsigned __int64 Type_9; // 0x8AA4770
        char pad_608[0x1C8];
        unsigned __int64 ClassDescriptor_42; // 0x8AA4940
        char pad_609[0x338];
        unsigned __int64 ClassDescriptor_43; // 0x8AA4C80
        char pad_610[0x8B8];
        unsigned __int64 NavigationPathFollowerStatus_; // 0x8AA5540
        char pad_611[0x168];
        unsigned __int64 ClassDescriptor_44; // 0x8AA56B0
        char pad_612[0x108];
        unsigned __int64 NavigationModifierMode_; // 0x8AA57C0
        char pad_613[0x2C8];
        unsigned __int64 ClassDescriptor_45; // 0x8AA5A90
        char pad_614[0x408];
        unsigned __int64 ClassDescriptor_46; // 0x8AA5EA0
        char pad_615[0x38];
        unsigned __int64 Type_10; // 0x8AA5EE0
        char pad_616[0x190];
        unsigned __int64 _01__2; // 0x8AA6078
        char pad_617[0x4D0];
        unsigned __int64 ClassDescriptor_47; // 0x8AA6550
        char pad_618[0x7F8];
        unsigned __int64 NavigationGenerationScope_; // 0x8AA6D50
        char pad_619[0xA8];
        unsigned __int64 ClassDescriptor_48; // 0x8AA6E00
        char pad_620[0x378];
        unsigned __int64 Type_11; // 0x8AA7180
        char pad_621[0x128];
        unsigned __int64 Z__2; // 0x8AA72B0
        char pad_622[0xC8];
        unsigned __int64 ZP6AXPEAU342_; // 0x8AA7380
        char pad_623[0x198];
        unsigned __int64 Z__3; // 0x8AA7520
        char pad_624[0xC8];
        unsigned __int64 Z_; // 0x8AA75F0
        char pad_625[0x38];
        unsigned __int64 ClassDescriptor_49; // 0x8AA7630
        char pad_626[0x158];
        unsigned __int64 ZP6AXPEAU342__2; // 0x8AA7790
        char pad_627[0x38];
        unsigned __int64 ClassDescriptor_50; // 0x8AA77D0
        char pad_628[0x1D8];
        unsigned __int64 TableMajorAxis_; // 0x8AA79B0
        char pad_629[0x178];
        unsigned __int64 ClassDescriptor_51; // 0x8AA7B30
        char pad_630[0x2A8];
        unsigned __int64 StrokeSizingMode_; // 0x8AA7DE0
        char pad_631[0xE8];
        unsigned __int64 BorderStrokePosition_; // 0x8AA7ED0
        char pad_632[0x1A8];
        unsigned __int64 ApplyStrokeMode_; // 0x8AA8080
        char pad_633[0xD8];
        unsigned __int64 LineJoinMode_; // 0x8AA8160
        char pad_634[0x238];
        unsigned __int64 ClassDescriptor_52; // 0x8AA83A0
        char pad_635[0x198];
        unsigned __int64 ClassDescriptor_53; // 0x8AA8540
        char pad_636[0x708];
        unsigned __int64 ZP6AXPEAU342__3; // 0x8AA8C50
        char pad_637[0x78];
        unsigned __int64 ApplyShadowMode_; // 0x8AA8CD0
        char pad_638[0x98];
        unsigned __int64 ClassDescriptor_54; // 0x8AA8D70
        char pad_639[0xC8];
        unsigned __int64 ClassDescriptor_55; // 0x8AA8E40
        char pad_640[0x518];
        unsigned __int64 Type_12; // 0x8AA9360
        char pad_641[0x48];
        unsigned __int64 EBAPEAVGuiObject_; // 0x8AA93B0
        char pad_642[0x278];
        unsigned __int64 ZP6AXPEAU342__4; // 0x8AA9630
        char pad_643[0xC8];
        unsigned __int64 ZP6AXPEAU342__5; // 0x8AA9700
        char pad_644[0x148];
        unsigned __int64 EasingDirection_; // 0x8AA9850
        char pad_645[0xD8];
        unsigned __int64 EasingStyle_; // 0x8AA9930
        char pad_646[0x278];
        unsigned __int64 ClassDescriptor_56; // 0x8AA9BB0
        char pad_647[0x2F8];
        unsigned __int64 Z__4; // 0x8AA9EB0
        char pad_648[0x38];
        unsigned __int64 ClassDescriptor_57; // 0x8AA9EF0
        char pad_649[0x108];
        unsigned __int64 UIFlexAlignment_; // 0x8AAA000
        char pad_650[0x448];
        unsigned __int64 ItemLineAlignment_; // 0x8AAA450
        char pad_651[0xB8];
        unsigned __int64 ClassDescriptor_58; // 0x8AAA510
        char pad_652[0x148];
        unsigned __int64 WeakObjectRef; // 0x8AAA660
        char pad_653[0x158];
        unsigned __int64 FillDirection_; // 0x8AAA7C0
        char pad_654[0xD8];
        unsigned __int64 HorizontalAlignment_; // 0x8AAA8A0
        char pad_655[0xF8];
        unsigned __int64 SortOrder_; // 0x8AAA9A0
        char pad_656[0xE8];
        unsigned __int64 VerticalAlignment_; // 0x8AAAA90
        char pad_657[0x98];
        unsigned __int64 ClassDescriptor_59; // 0x8AAAB30
        char pad_658[0x448];
        unsigned __int64 StartCorner_; // 0x8AAAF80
        char pad_659[0x98];
        unsigned __int64 ClassDescriptor_60; // 0x8AAB020
        char pad_660[0x448];
        unsigned __int64 GradientTypeEnum_; // 0x8AAB470
        char pad_661[0xD8];
        unsigned __int64 GradientTileModeEnum_; // 0x8AAB550
        char pad_662[0x168];
        unsigned __int64 ClassDescriptor_61; // 0x8AAB6C0
        char pad_663[0x38];
        unsigned __int64 UIFlexMode_; // 0x8AAB700
        char pad_664[0x318];
        unsigned __int64 ClassDescriptor_62; // 0x8AABA20
        char pad_665[0x428];
        unsigned __int64 UIDragDetectorDragStyle_; // 0x8AABE50
        char pad_666[0xD8];
        unsigned __int64 UIDragDetectorResponseStyle_; // 0x8AABF30
        char pad_667[0xD8];
        unsigned __int64 UIDragDetectorDragRelativity_; // 0x8AAC010
        char pad_668[0xD8];
        unsigned __int64 UIDragDetectorDragSpace_; // 0x8AAC0F0
        char pad_669[0xD8];
        unsigned __int64 UIDragDetectorBoundingBehavior_; // 0x8AAC1D0
        char pad_670[0x1C8];
        unsigned __int64 Type_13; // 0x8AAC3A0
        char pad_671[0xC8];
        unsigned __int64 Type_14; // 0x8AAC470
        char pad_672[0x198];
        unsigned __int64 UIDragSpeedAxisMapping_; // 0x8AAC610
        char pad_673[0xC58];
        unsigned __int64 ClassDescriptor_63; // 0x8AAD270
        char pad_674[0x3C8];
        unsigned __int64 Z__5; // 0x8AAD640
        char pad_675[0x38];
        unsigned __int64 ClassDescriptor_64; // 0x8AAD680
        char pad_676[0x108];
        unsigned __int64 UIBlurStrength_; // 0x8AAD790
        char pad_677[0x238];
        unsigned __int64 ClassDescriptor_65; // 0x8AAD9D0
        char pad_678[0x108];
        unsigned __int64 AspectType_; // 0x8AADAE0
        char pad_679[0xD8];
        unsigned __int64 DominantAxis_; // 0x8AADBC0
        char pad_680[0x98];
        unsigned __int64 ClassDescriptor_66; // 0x8AADC60
        char pad_681[0x668];
        unsigned __int64 ClassDescriptor_67; // 0x8AAE2D0
        char pad_682[0x378];
        unsigned __int64 Font_; // 0x8AAE650
        char pad_683[0x8F8];
        unsigned __int64 TextDirection_; // 0x8AAEF50
        char pad_684[0x5B8];
        unsigned __int64 TextTruncate_; // 0x8AAF510
        char pad_685[0x1A8];
        unsigned __int64 XAlignment_; // 0x8AAF6C0
        char pad_686[0xD8];
        unsigned __int64 YAlignment_; // 0x8AAF7A0
        char pad_687[0x278];
        unsigned __int64 FontSize_; // 0x8AAFA20
        char pad_688[0x168];
        unsigned __int64 ClassDescriptor_68; // 0x8AAFB90
        char pad_689[0x298];
        unsigned __int64 Type_15; // 0x8AAFE30
        char pad_690[0x48];
        unsigned __int64 EBAPEAVTextFilterResultInstance_; // 0x8AAFE80
        char pad_691[0x38];
        unsigned __int64 ClassDescriptor_69; // 0x8AAFEC0
        char pad_692[0x238];
        unsigned __int64 ClassDescriptor_70; // 0x8AB0100
        char pad_693[0x18C8];
        unsigned __int64 ClassDescriptor_71; // 0x8AB19D0
        char pad_694[0x12F8];
        unsigned __int64 ReturnKeyType_; // 0x8AB2CD0
        char pad_695[0x858];
        unsigned __int64 TextInputType_; // 0x8AB3530
        char pad_696[0x128];
        unsigned __int64 ZP6AXPEAU342__6; // 0x8AB3660
        char pad_697[0x4E8];
        unsigned __int64 ZP6AXPEAU342__7; // 0x8AB3B50
        char pad_698[0x9A8];
        unsigned __int64 ClassDescriptor_72; // 0x8AB4500
        char pad_699[0x788];
        unsigned __int64 SurfaceGuiShape_; // 0x8AB4C90
        char pad_700[0xD8];
        unsigned __int64 SizingMode_; // 0x8AB4D70
        char pad_701[0x168];
        unsigned __int64 ClassDescriptor_73; // 0x8AB4EE0
        char pad_702[0x108];
        unsigned __int64 Type_16; // 0x8AB4FF0
        char pad_703[0xF8];
        unsigned __int64 NormalId_; // 0x8AB50F0
        char pad_704[0xC8];
        unsigned __int64 ClassDescriptor_74; // 0x8AB51C0
        char pad_705[0x708];
        unsigned __int64 DisplaySize_; // 0x8AB58D0
        char pad_706[0x108];
        unsigned __int64 PreferredInput_; // 0x8AB59E0
        char pad_707[0x108];
        unsigned __int64 PreferredTextSize_; // 0x8AB5AF0
        char pad_708[0x268];
        unsigned __int64 ClassDescriptor_75; // 0x8AB5D60
        char pad_709[0x6D8];
        unsigned __int64 RtlTextSupport_; // 0x8AB6440
        char pad_710[0x108];
        unsigned __int64 ScreenOrientation_; // 0x8AB6550
        char pad_711[0x108];
        unsigned __int64 VirtualCursorMode_; // 0x8AB6660
        char pad_712[0x108];
        unsigned __int64 UIInteractionMode_; // 0x8AB6770
        char pad_713[0xD8];
        unsigned __int64 Type_17; // 0x8AB6850
        char pad_714[0x198];
        unsigned __int64 RolloutState_; // 0x8AB69F0
        char pad_715[0x208];
        unsigned __int64 ClassDescriptor_76; // 0x8AB6C00
        char pad_716[0xC60];
        unsigned __int64 BA_AVRect2D_; // 0x8AB7868
        char pad_717[0x5A8];
        unsigned __int64 BA_AVRect2D__2; // 0x8AB7E18
        char pad_718[0x80];
        unsigned __int64 AutomaticSize_; // 0x8AB7EA0
        char pad_719[0xD8];
        unsigned __int64 ElasticBehavior_; // 0x8AB7F80
        char pad_720[0xD8];
        unsigned __int64 ScrollBarInset_; // 0x8AB8060
        char pad_721[0xE8];
        unsigned __int64 ScrollingDirection_; // 0x8AB8150
        char pad_722[0x1C8];
        unsigned __int64 VerticalScrollBarPosition_; // 0x8AB8320
        char pad_723[0xE8];
        unsigned __int64 DraggingScrollBar_; // 0x8AB8410
        char pad_724[0x48];
        unsigned __int64 BA_AW4DraggingScrollBar_; // 0x8AB8460
        char pad_725[0x1E8];
        unsigned __int64 ClassDescriptor_77; // 0x8AB8650
        char pad_726[0x448];
        unsigned __int64 SafeAreaCompatMode_; // 0x8AB8AA0
        char pad_727[0xD8];
        unsigned __int64 ScreenInsetsType_; // 0x8AB8B80
        char pad_728[0x98];
        unsigned __int64 ClassDescriptor_78; // 0x8AB8C20
        char pad_729[0x1C8];
        unsigned __int64 Type_18; // 0x8AB8DF0
        char pad_730[0x118];
        unsigned __int64 BA_AW4ScreenOrientation_; // 0x8AB8F10
        char pad_731[0x298];
        unsigned __int64 ClassDescriptor_79; // 0x8AB91B0
        char pad_732[0xCB8];
        unsigned __int64 ClassDescriptor_80; // 0x8AB9E70
        char pad_733[0x1348];
        unsigned __int64 ClassDescriptor_81; // 0x8ABB1C0
        char pad_734[0xA08];
        unsigned __int64 ParticleEmitter2DEmissionMode_; // 0x8ABBBD0
        char pad_735[0x1E18];
        unsigned __int64 ParticleFlipbookLayout_; // 0x8ABD9F0
        char pad_736[0x288];
        unsigned __int64 ParticleFlipbookMode_; // 0x8ABDC80
        char pad_737[0x228];
        unsigned __int64 ClassDescriptor_82; // 0x8ABDEB0
        char pad_738[0x318];
        unsigned __int64 ClassDescriptor_83; // 0x8ABE1D0
        char pad_739[0x438];
        unsigned __int64 ZIndexBehavior_; // 0x8ABE610
        char pad_740[0x188];
        unsigned __int64 ClassDescriptor_84; // 0x8ABE7A0
        char pad_741[0x38];
        unsigned __int64 Type_19; // 0x8ABE7E0
        char pad_742[0x9B8];
        unsigned __int64 ClassDescriptor_85; // 0x8ABF1A0
        char pad_743[0x868];
        unsigned __int64 ImageResampleMode_; // 0x8ABFA10
        char pad_744[0xE8];
        unsigned __int64 ImageScale_; // 0x8ABFB00
        char pad_745[0x308];
        unsigned __int64 ClassDescriptor_86; // 0x8ABFE10
        char pad_746[0xFA8];
        unsigned __int64 ClassDescriptor_87; // 0x8AC0DC0
        char pad_747[0x198];
        unsigned __int64 GuiBase2d__bool__2; // 0x8AC0F60
        char pad_748[0x33B8];
        unsigned __int64 Type_20; // 0x8AC4320
        char pad_749[0x790];
        unsigned __int64 BA_AVRect2D__3; // 0x8AC4AB8
        char pad_750[0x220];
        unsigned __int64 Type_21; // 0x8AC4CE0
        char pad_751[0x548];
        unsigned __int64 BA_AW4PreferredTextSize_; // 0x8AC5230
        char pad_752[0x278];
        unsigned __int64 BA_AW4DisplaySize_; // 0x8AC54B0
        char pad_753[0x88];
        unsigned __int64 DisplayScalingMode_; // 0x8AC5540
        char pad_754[0x1348];
        unsigned __int64 ClassDescriptor_88; // 0x8AC6890
        char pad_755[0xB0];
        unsigned __int64 WeakObjectRef_2; // 0x8AC6948
        char pad_756[0xE8];
        unsigned __int64 WeakObjectRef_3; // 0x8AC6A38
        char pad_757[0xF0];
        unsigned __int64 WeakObjectRef_4; // 0x8AC6B30
        char pad_758[0xF0];
        unsigned __int64 WeakObjectRef_5; // 0x8AC6C28
        char pad_759[0xE8];
        unsigned __int64 WeakObjectRef_6; // 0x8AC6D18
        char pad_760[0xF0];
        unsigned __int64 WeakObjectRef_7; // 0x8AC6E10
        char pad_761[0x628];
        unsigned __int64 Type_22; // 0x8AC7440
        char pad_762[0x9C8];
        unsigned __int64 InputSink_; // 0x8AC7E10
        char pad_763[0x1EB8];
        unsigned __int64 BorderMode_; // 0x8AC9CD0
        char pad_764[0x390];
        unsigned __int64 EBAHXZP812__8; // 0x8ACA068
        char pad_765[0xC8];
        unsigned __int64 EBAHXZP812__9; // 0x8ACA138
        char pad_766[0xC8];
        unsigned __int64 EBAHXZP812__10; // 0x8ACA208
        char pad_767[0xC8];
        unsigned __int64 EBAHXZP812__11; // 0x8ACA2D8
        char pad_768[0x80];
        unsigned __int64 SizeConstraint_; // 0x8ACA360
        char pad_769[0xD8];
        unsigned __int64 GuiState_; // 0x8ACA440
        char pad_770[0x48];
        unsigned __int64 BA_AW4GuiState_; // 0x8ACA490
        char pad_771[0x1078];
        unsigned __int64 ClassDescriptor_89; // 0x8ACB510
        char pad_772[0x788];
        unsigned __int64 ButtonStyle_; // 0x8ACBCA0
        char pad_773[0x108];
        unsigned __int64 Type_23; // 0x8ACBDB0
        char pad_774[0x7E8];
        unsigned __int64 ClassDescriptor_90; // 0x8ACC5A0
        char pad_775[0x338];
        unsigned __int64 ClassDescriptor_91; // 0x8ACC8E0
        char pad_776[0x6B8];
        unsigned __int64 Type_24; // 0x8ACCFA0
        char pad_777[0xE8];
        unsigned __int64 SelectionBehavior_; // 0x8ACD090
        char pad_778[0x738];
        unsigned __int64 ClassDescriptor_92; // 0x8ACD7D0
        char pad_779[0x38];
        unsigned __int64 FrameStyle_; // 0x8ACD810
        char pad_780[0xB8];
        unsigned __int64 ClassDescriptor_93; // 0x8ACD8D0
        char pad_781[0x298];
        unsigned __int64 Type_25; // 0x8ACDB70
        char pad_782[0x1C0];
        unsigned __int64 _Root_node; // 0x8ACDD38
        unsigned __int64 collate_char_; // 0x8ACDD40
        unsigned __int64 ctype_char_; // 0x8ACDD48
        char pad_783[0x40];
        unsigned __int64 ClassDescriptor_94; // 0x8ACDD90
        char pad_784[0x3720];
        unsigned __int64 _Root_node_2; // 0x8AD14B8
        char pad_785[0x190];
        unsigned __int64 ClassDescriptor_95; // 0x8AD1650
        char pad_786[0x268];
        unsigned __int64 ClassDescriptor_96; // 0x8AD18C0
        char pad_787[0x1C8];
        unsigned __int64 Type_26; // 0x8AD1A90
        char pad_788[0xDA8];
        unsigned __int64 ClassDescriptor_97; // 0x8AD2840
        char pad_789[0x198];
        unsigned __int64 ClassDescriptor_98; // 0x8AD29E0
        char pad_790[0x2708];
        unsigned __int64 ClassDescriptor_99; // 0x8AD50F0
        char pad_791[0xC8];
        unsigned __int64 ClassDescriptor_100; // 0x8AD51C0
        char pad_792[0xC8];
        unsigned __int64 ClassDescriptor_101; // 0x8AD5290
        char pad_793[0x2A8];
        unsigned __int64 Type_27; // 0x8AD5540
        char pad_794[0x498];
        unsigned __int64 ClassDescriptor_102; // 0x8AD59E0
        char pad_795[0x1D8];
        unsigned __int64 Type_28; // 0x8AD5BC0
        char pad_796[0x158];
        unsigned __int64 ClassDescriptor_103; // 0x8AD5D20
        char pad_797[0x788];
        unsigned __int64 Type_29; // 0x8AD64B0
        char pad_798[0x48];
        unsigned __int64 EBAPEAVHumanoid_; // 0x8AD6500
        char pad_799[0x190];
        unsigned __int64 EBAMXZP812__5; // 0x8AD6698
        char pad_800[0x1C0];
        unsigned __int64 ClassDescriptor_104; // 0x8AD6860
        char pad_801[0x1D8];
        unsigned __int64 ActuatorRelativeTo_; // 0x8AD6A40
        char pad_802[0xA8];
        unsigned __int64 ClassDescriptor_105; // 0x8AD6AF0
        char pad_803[0x338];
        unsigned __int64 ClassDescriptor_106; // 0x8AD6E30
        char pad_804[0x38];
        unsigned __int64 VisualTrussStyle_; // 0x8AD6E70
        char pad_805[0x198];
        unsigned __int64 ClassDescriptor_107; // 0x8AD7010
        char pad_806[0x378];
        unsigned __int64 CollisionFidelity_; // 0x8AD7390
        char pad_807[0x1A8];
        unsigned __int64 FluidFidelity_; // 0x8AD7540
        char pad_808[0x688];
        unsigned __int64 ClassDescriptor_108; // 0x8AD7BD0
        char pad_809[0x728];
        unsigned __int64 TorsionSpringConstraint__bool__2; // 0x8AD8300
        char pad_810[0xE8];
        unsigned __int64 ClassDescriptor_109; // 0x8AD83F0
        char pad_811[0x1A8];
        unsigned __int64 ClassDescriptor_110; // 0x8AD85A0
        char pad_812[0x408];
        unsigned __int64 ClassDescriptor_111; // 0x8AD89B0
        char pad_813[0x8E8];
        unsigned __int64 ClassDescriptor_112; // 0x8AD92A0
        char pad_814[0x408];
        unsigned __int64 ClassDescriptor_113; // 0x8AD96B0
        char pad_815[0xAC8];
        unsigned __int64 ActuatorType_; // 0x8ADA180
        char pad_816[0x168];
        unsigned __int64 ClassDescriptor_114; // 0x8ADA2F0
        char pad_817[0x108];
        unsigned __int64 Type_30; // 0x8ADA400
        char pad_818[0x48];
        unsigned __int64 EBAPEAVSkateboardController_; // 0x8ADA450
        char pad_819[0x78];
        unsigned __int64 Type_31; // 0x8ADA4D0
        char pad_820[0x338];
        unsigned __int64 MoveState_; // 0x8ADA810
        char pad_821[0x468];
        unsigned __int64 D_00_; // 0x8ADAC80
        char pad_822[0xE8];
        unsigned __int64 ClassDescriptor_115; // 0x8ADAD70
        char pad_823[0xF8];
        unsigned __int64 SensorUpdateType_; // 0x8ADAE70
        char pad_824[0x138];
        unsigned __int64 ClassDescriptor_116; // 0x8ADAFB0
        char pad_825[0x1D8];
        unsigned __int64 Type_32; // 0x8ADB190
        char pad_826[0x1E8];
        unsigned __int64 ClassDescriptor_117; // 0x8ADB380
        char pad_827[0x748];
        unsigned __int64 ClassDescriptor_118; // 0x8ADBAD0
        char pad_828[0x4D8];
        unsigned __int64 ClassDescriptor_119; // 0x8ADBFB0
        char pad_829[0x278];
        unsigned __int64 Type_33; // 0x8ADC230
        char pad_830[0xA38];
        unsigned __int64 ClassDescriptor_120; // 0x8ADCC70
        char pad_831[0xC8];
        unsigned __int64 ClassDescriptor_121; // 0x8ADCD40
        char pad_832[0x328];
        unsigned __int64 ClassDescriptor_122; // 0x8ADD070
        char pad_833[0x1E90];
        unsigned __int64 EBA_NXZP812__34; // 0x8ADEF08
        char pad_834[0xC8];
        unsigned __int64 EBA_NXZP812__35; // 0x8ADEFD8
        char pad_835[0xC8];
        unsigned __int64 EBA_NXZP812__36; // 0x8ADF0A8
        char pad_836[0x198];
        unsigned __int64 EBA_NXZP812__37; // 0x8ADF248
        char pad_837[0xC8];
        unsigned __int64 EBA_NXZP812__38; // 0x8ADF318
        char pad_838[0xC8];
        unsigned __int64 EBA_NXZP812__39; // 0x8ADF3E8
        char pad_839[0xC8];
        unsigned __int64 EBA_NXZP812__40; // 0x8ADF4B8
        char pad_840[0x268];
        unsigned __int64 EBA_NXZP812__41; // 0x8ADF728
        char pad_841[0xC8];
        unsigned __int64 EBA_NXZP812__42; // 0x8ADF7F8
        char pad_842[0xC8];
        unsigned __int64 EBA_NXZP812__43; // 0x8ADF8C8
        char pad_843[0x80];
        unsigned __int64 EThrottleType_; // 0x8ADF950
        char pad_844[0xD8];
        unsigned __int64 ESolverConvergenceVisualizationMode_; // 0x8ADFA30
        char pad_845[0x120];
        unsigned __int64 EBA_NXZP812__44; // 0x8ADFB58
        char pad_846[0xC8];
        unsigned __int64 EBA_NXZP812__45; // 0x8ADFC28
        char pad_847[0x80];
        unsigned __int64 ESolverConvergenceMetricType_; // 0x8ADFCB0
        char pad_848[0x120];
        unsigned __int64 EBA_NXZP812__46; // 0x8ADFDD8
        char pad_849[0xC8];
        unsigned __int64 EBA_NXZP812__47; // 0x8ADFEA8
        char pad_850[0x40];
        unsigned __int64 ClassDescriptor_123; // 0x8ADFEF0
        char pad_851[0xE78];
        unsigned __int64 ClassDescriptor_124; // 0x8AE0D70
        char pad_852[0x268];
        unsigned __int64 ClassDescriptor_125; // 0x8AE0FE0
        char pad_853[0x38];
        unsigned __int64 PartType_; // 0x8AE1020
        char pad_854[0x178];
        unsigned __int64 ClassDescriptor_126; // 0x8AE11A0
        char pad_855[0xC68];
        unsigned __int64 FormFactor_; // 0x8AE1E10
        char pad_856[0xD8];
        unsigned __int64 RenderFidelity_; // 0x8AE1EF0
        char pad_857[0x268];
        unsigned __int64 ClassDescriptor_127; // 0x8AE2160
        char pad_858[0x198];
        unsigned __int64 ClassDescriptor_128; // 0x8AE2300
        char pad_859[0x108];
        unsigned __int64 Type_34; // 0x8AE2410
        char pad_860[0x158];
        unsigned __int64 ClassDescriptor_129; // 0x8AE2570
        char pad_861[0x408];
        unsigned __int64 ClassDescriptor_130; // 0x8AE2980
        char pad_862[0x4D8];
        unsigned __int64 ClassDescriptor_131; // 0x8AE2E60
        char pad_863[0x1078];
        unsigned __int64 Type_35; // 0x8AE3EE0
        char pad_864[0xC8];
        unsigned __int64 Type_36; // 0x8AE3FB0
        char pad_865[0x4D8];
        unsigned __int64 Type_37; // 0x8AE4490
        char pad_866[0x4D8];
        unsigned __int64 ModelLevelOfDetail_; // 0x8AE4970
        char pad_867[0xD8];
        unsigned __int64 ModelStreamingMode_; // 0x8AE4A50
        char pad_868[0x168];
        unsigned __int64 ClassDescriptor_132; // 0x8AE4BC0
        char pad_869[0xED8];
        unsigned __int64 ClassDescriptor_133; // 0x8AE5AA0
        char pad_870[0x408];
        unsigned __int64 ClassDescriptor_134; // 0x8AE5EB0
        char pad_871[0x788];
        unsigned __int64 ForceLimitMode_; // 0x8AE6640
        char pad_872[0x1B8];
        unsigned __int64 VelocityConstraintMode_; // 0x8AE6800
        char pad_873[0x238];
        unsigned __int64 ClassDescriptor_135; // 0x8AE6A40
        char pad_874[0x3D8];
        unsigned __int64 ClassDescriptor_136; // 0x8AE6E20
        char pad_875[0x2A8];
        unsigned __int64 Type_38; // 0x8AE70D0
        char pad_876[0x2F8];
        unsigned __int64 ClassDescriptor_137; // 0x8AE73D0
        char pad_877[0xC58];
        unsigned __int64 ClassDescriptor_138; // 0x8AE8030
        char pad_878[0x8E8];
        unsigned __int64 ClassDescriptor_139; // 0x8AE8920
        char pad_879[0x338];
        unsigned __int64 ClassDescriptor_140; // 0x8AE8C60
        char pad_880[0x2C8];
        unsigned __int64 ClassDescriptor_141; // 0x8AE8F30
        char pad_881[0xC8];
        unsigned __int64 ClassDescriptor_142; // 0x8AE9000
        char pad_882[0x220];
        unsigned __int64 BA_AVVector3__2; // 0x8AE9228
        char pad_883[0xC8];
        unsigned __int64 BA_AVVector3__3; // 0x8AE92F8
        char pad_884[0xC8];
        unsigned __int64 BA_AVVector3__4; // 0x8AE93C8
        char pad_885[0xC8];
        unsigned __int64 BA_AVVector3__5; // 0x8AE9498
        char pad_886[0x40];
        unsigned __int64 ClassDescriptor_143; // 0x8AE94E0
        char pad_887[0x118];
        unsigned __int64 InOut_; // 0x8AE9600
        char pad_888[0xD8];
        unsigned __int64 LeftRight_; // 0x8AE96E0
        char pad_889[0xD8];
        unsigned __int64 TopBottom_; // 0x8AE97C0
        char pad_890[0x98];
        unsigned __int64 ClassDescriptor_144; // 0x8AE9860
        char pad_891[0xD8];
        unsigned __int64 ClassDescriptor_145; // 0x8AE9940
        char pad_892[0x518];
        unsigned __int64 ExplosionType_; // 0x8AE9E60
        char pad_893[0x208];
        unsigned __int64 ClassDescriptor_146; // 0x8AEA070
        char pad_894[0xC8];
        unsigned __int64 ClassDescriptor_147; // 0x8AEA140
        char pad_895[0xBE0];
        unsigned __int64 BA_AVVector3_; // 0x8AEAD28
        char pad_896[0x1F0];
        unsigned __int64 ClassDescriptor_148; // 0x8AEAF20
        char pad_897[0x1C8];
        unsigned __int64 MaterialType_; // 0x8AEB0F0
        char pad_898[0x278];
        unsigned __int64 Type_39; // 0x8AEB370
        char pad_899[0xC8];
        unsigned __int64 SensorMode_; // 0x8AEB440
        char pad_900[0x238];
        unsigned __int64 ClassDescriptor_149; // 0x8AEB680
        char pad_901[0x38];
        unsigned __int64 Type_40; // 0x8AEB6C0
        char pad_902[0x268];
        unsigned __int64 Type_41; // 0x8AEB930
        char pad_903[0x408];
        unsigned __int64 Type_42; // 0x8AEBD40
        char pad_904[0x88];
        unsigned __int64 ClassDescriptor_150; // 0x8AEBDD0
        char pad_905[0x268];
        unsigned __int64 ClassDescriptor_151; // 0x8AEC040
        char pad_906[0x1D8];
        unsigned __int64 Type_43; // 0x8AEC220
        char pad_907[0x4B8];
        unsigned __int64 ClassDescriptor_152; // 0x8AEC6E0
        char pad_908[0x338];
        unsigned __int64 ClassDescriptor_153; // 0x8AECA20
        char pad_909[0x198];
        unsigned __int64 ClassDescriptor_154; // 0x8AECBC0
        char pad_910[0x588];
        unsigned __int64 ClassDescriptor_155; // 0x8AED150
        char pad_911[0x338];
        unsigned __int64 ClassDescriptor_156; // 0x8AED490
        char pad_912[0x708];
        unsigned __int64 ClassDescriptor_157; // 0x8AEDBA0
        char pad_913[0x4D8];
        unsigned __int64 ClassDescriptor_158; // 0x8AEE080
        char pad_914[0x198];
        unsigned __int64 ClassDescriptor_159; // 0x8AEE220
        char pad_915[0x408];
        unsigned __int64 ClassDescriptor_160; // 0x8AEE630
        char pad_916[0x16A8];
        unsigned __int64 __A6A_NW4NormalId_; // 0x8AEFCE0
        char pad_917[0x538];
        unsigned __int64 Type_44; // 0x8AF0220
        char pad_918[0xD60];
        unsigned __int64 BA_AVPhysicalProperties_; // 0x8AF0F88
        char pad_919[0xF68];
        unsigned __int64 BA_AVFaces_; // 0x8AF1EF8
        char pad_920[0x490];
        unsigned __int64 SurfaceType_; // 0x8AF2390
        char pad_921[0x568];
        unsigned __int64 NetworkOwnership_; // 0x8AF2900
        char pad_922[0x578];
        unsigned __int64 BasePart__float_; // 0x8AF2E80
        char pad_923[0x468];
        unsigned __int64 InputType_; // 0x8AF32F0
        char pad_924[0x10E8];
        unsigned __int64 ClassDescriptor_161; // 0x8AF43E0
        char pad_925[0x818];
        unsigned __int64 ClassDescriptor_162; // 0x8AF4C00
        char pad_926[0xE68];
        unsigned __int64 ClassDescriptor_163; // 0x8AF5A70
        char pad_927[0x198];
        unsigned __int64 ClassDescriptor_164; // 0x8AF5C10
        char pad_928[0x348];
        unsigned __int64 ClassDescriptor_165; // 0x8AF5F60
        char pad_929[0x878];
        unsigned __int64 PositionAlignmentMode_; // 0x8AF67E0
        char pad_930[0x98];
        unsigned __int64 ClassDescriptor_166; // 0x8AF6880
        char pad_931[0x788];
        unsigned __int64 AlignType_; // 0x8AF7010
        char pad_932[0x1A8];
        unsigned __int64 OrientationAlignmentMode_; // 0x8AF71C0
        char pad_933[0x98];
        unsigned __int64 ClassDescriptor_167; // 0x8AF7260
        char pad_934[0x678];
        unsigned __int64 ClassDescriptor_168; // 0x8AF78E0
        char pad_935[0xF10];
        unsigned __int64 MultiCache; // 0x8AF87F8
        char pad_936[0x30];
        unsigned __int64 ClassDescriptor_169; // 0x8AF8830
        char pad_937[0xA0];
        unsigned __int64 NullCache; // 0x8AF88D8
        char pad_938[0x8B0];
        unsigned __int64 ClassDescriptor_170; // 0x8AF9190
        char pad_939[0x418];
        unsigned __int64 ExperienceStateCaptureSelectionMode_; // 0x8AF95B0
        char pad_940[0x2D8];
        unsigned __int64 ClassDescriptor_171; // 0x8AF9890
        char pad_941[0x2168];
        unsigned __int64 ClassDescriptor_172; // 0x8AFBA00
        char pad_942[0x378];
        unsigned __int64 ClassDescriptor_173; // 0x8AFBD80
        char pad_943[0x8D8];
        unsigned __int64 ClassDescriptor_174; // 0x8AFC660
        char pad_944[0x198];
        unsigned __int64 ClassDescriptor_175; // 0x8AFC800
        char pad_945[0xC8];
        unsigned __int64 ClassDescriptor_176; // 0x8AFC8D0
        char pad_946[0x348];
        unsigned __int64 HapticEffectType_; // 0x8AFCC20
        char pad_947[0x478];
        unsigned __int64 ClassDescriptor_177; // 0x8AFD0A0
        char pad_948[0x338];
        unsigned __int64 ClassDescriptor_178; // 0x8AFD3E0
        char pad_949[0x38];
        unsigned __int64 TonemapperPreset_; // 0x8AFD420
        char pad_950[0x98];
        unsigned __int64 ClassDescriptor_179; // 0x8AFD4C0
        char pad_951[0x4D8];
        unsigned __int64 ClassDescriptor_180; // 0x8AFD9A0
        char pad_952[0xC8];
        unsigned __int64 ClassDescriptor_181; // 0x8AFDA70
        char pad_953[0x268];
        unsigned __int64 ClassDescriptor_182; // 0x8AFDCE0
        char pad_954[0x38];
        unsigned __int64 MeshType_; // 0x8AFDD20
        char pad_955[0x98];
        unsigned __int64 ClassDescriptor_183; // 0x8AFDDC0
        char pad_956[0x38];
        unsigned __int64 NegateOperationHiddenHistory_; // 0x8AFDE00
        char pad_957[0x98];
        unsigned __int64 ClassDescriptor_184; // 0x8AFDEA0
        char pad_958[0xC08];
        unsigned __int64 ClassDescriptor_185; // 0x8AFEAB0
        char pad_959[0x338];
        unsigned __int64 ClassDescriptor_186; // 0x8AFEDF0
        char pad_960[0x56E8];
        unsigned __int64 ClassDescriptor_187; // 0x8B044E0
        char pad_961[0x268];
        unsigned __int64 ClassDescriptor_188; // 0x8B04750
        char pad_962[0x268];
        unsigned __int64 ClassDescriptor_189; // 0x8B049C0
        char pad_963[0x1DA0];
        unsigned __int64 BA_AVVector2__2; // 0x8B06768
        char pad_964[0x268];
        unsigned __int64 BA_AVVector2__3; // 0x8B069D8
        char pad_965[0x268];
        unsigned __int64 EBA_NXZ__6; // 0x8B06C48
        char pad_966[0x198];
        unsigned __int64 BA_AVVector2__4; // 0x8B06DE8
        char pad_967[0xC8];
        unsigned __int64 BA_AVVector2__5; // 0x8B06EB8
        char pad_968[0xC8];
        unsigned __int64 BA_AVVector2__6; // 0x8B06F88
        char pad_969[0xC8];
        unsigned __int64 EBA_NXZ__7; // 0x8B07058
        char pad_970[0xC8];
        unsigned __int64 EBA_NXZ__8; // 0x8B07128
        char pad_971[0xC8];
        unsigned __int64 EBA_NXZ__9; // 0x8B071F8
        char pad_972[0x80];
        unsigned __int64 MouseType_; // 0x8B07280
        char pad_973[0xE8];
        unsigned __int64 OverrideMouseIconBehavior_; // 0x8B07370
        char pad_974[0x128];
        unsigned __int64 BA_AW4PreferredInput_; // 0x8B074A0
        char pad_975[0x1C8];
        unsigned __int64 GuiService__bool_; // 0x8B07670
        char pad_976[0x1278];
        unsigned __int64 ClassDescriptor_190; // 0x8B088F0
        char pad_977[0x138];
        unsigned __int64 ClassDescriptor_191; // 0x8B08A30
        char pad_978[0x378];
        unsigned __int64 Type_45; // 0x8B08DB0
        char pad_979[0xC8];
        unsigned __int64 Type_46; // 0x8B08E80
        char pad_980[0x110];
        unsigned __int64 BA_AVRay_; // 0x8B08F98
        char pad_981[0x410];
        unsigned __int64 BA_AW4NormalId_; // 0x8B093B0
        char pad_982[0x210];
        unsigned __int64 BA_AVCoordinateFrame__3; // 0x8B095C8
        char pad_983[0x550];
        unsigned __int64 __A6AXV__shared_ptr_; // 0x8B09B20
        char pad_984[0x98];
        unsigned __int64 __A6AXV__shared_ptr__2; // 0x8B09BC0
        char pad_985[0x338];
        unsigned __int64 ClassDescriptor_192; // 0x8B09F00
        char pad_986[0x2A8];
        unsigned __int64 KeyCode_; // 0x8B0A1B0
        char pad_987[0xD8];
        unsigned __int64 UserInputState_; // 0x8B0A290
        char pad_988[0xF8];
        unsigned __int64 UserInputType_; // 0x8B0A390
        char pad_989[0xB8];
        unsigned __int64 ClassDescriptor_193; // 0x8B0A450
        char pad_990[0x498];
        unsigned __int64 ClassDescriptor_194; // 0x8B0A8F0
        char pad_991[0x1C8];
        unsigned __int64 InputBindingType_; // 0x8B0AAC0
        char pad_992[0x1B8];
        unsigned __int64 Type_47; // 0x8B0AC80
        char pad_993[0x12E8];
        unsigned __int64 ClassDescriptor_195; // 0x8B0BF70
        char pad_994[0x428];
        unsigned __int64 InputActionType_; // 0x8B0C3A0
        char pad_995[0x5B8];
        unsigned __int64 Type_48; // 0x8B0C960
        char pad_996[0x48];
        unsigned __int64 EBAPEAVInputBinding_; // 0x8B0C9B0
        char pad_997[0x398];
        unsigned __int64 ClassDescriptor_196; // 0x8B0CD50
        char pad_998[0x548];
        unsigned __int64 ClassDescriptor_197; // 0x8B0D2A0
        char pad_999[0x1A78];
        unsigned __int64 ClassDescriptor_198; // 0x8B0ED20
        char pad_1000[0x638];
        unsigned __int64 ClassDescriptor_199; // 0x8B0F360
        char pad_1001[0xF8];
        unsigned __int64 Type_49; // 0x8B0F460
        char pad_1002[0xCF8];
        unsigned __int64 TextureMode_; // 0x8B10160
        char pad_1003[0x218];
        unsigned __int64 ClassDescriptor_200; // 0x8B10380
        char pad_1004[0x2158];
        unsigned __int64 Type_50; // 0x8B124E0
        char pad_1005[0x6C8];
        unsigned __int64 EBAPEAVPlayer__2; // 0x8B12BB0
        char pad_1006[0xE8];
        unsigned __int64 Players__int__3; // 0x8B12CA0
        char pad_1007[0xD78];
        unsigned __int64 ClassDescriptor_201; // 0x8B13A20
        char pad_1008[0xBB8];
        unsigned __int64 ClassDescriptor_202; // 0x8B145E0
        char pad_1009[0xB88];
        unsigned __int64 __A6A_AVVariant_; // 0x8B15170
        char pad_1010[0x2F88];
        unsigned __int64 string____int64_; // 0x8B18100
        char pad_1011[0x888];
        unsigned __int64 string__bool_; // 0x8B18990
        char pad_1012[0xC8];
        unsigned __int64 Z_0A_; // 0x8B18A60
        char pad_1013[0xC8];
        unsigned __int64 string__double_; // 0x8B18B30
        char pad_1014[0xC8];
        unsigned __int64 _0_; // 0x8B18C00
        char pad_1015[0x2A8];
        unsigned __int64 Type_51; // 0x8B18EB0
        char pad_1016[0x748];
        unsigned __int64 Type_52; // 0x8B19600
        char pad_1017[0x198];
        unsigned __int64 Type_53; // 0x8B197A0
        char pad_1018[0xA00];
        unsigned __int64 EBA_JXZP812__2; // 0x8B1A1A8
        char pad_1019[0x408];
        unsigned __int64 EBA_JXZP812__3; // 0x8B1A5B8
        char pad_1020[0x630];
        unsigned __int64 Type_54; // 0x8B1ABF0
        char pad_1021[0x678];
        unsigned __int64 CameraMode_; // 0x8B1B270
        char pad_1022[0x1A8];
        unsigned __int64 ChatMode_; // 0x8B1B420
        char pad_1023[0x48];
        unsigned __int64 BA_AW4ChatMode_; // 0x8B1B470
        char pad_1024[0x88];
        unsigned __int64 ChatPrivacyMode_; // 0x8B1B500
        char pad_1025[0x1A8];
        unsigned __int64 DeveloperCameraOcclusionMode_; // 0x8B1B6B0
        char pad_1026[0xD8];
        unsigned __int64 DeveloperComputerCameraMovementMode_; // 0x8B1B790
        char pad_1027[0xD8];
        unsigned __int64 DeveloperComputerMovementMode_; // 0x8B1B870
        char pad_1028[0xD8];
        unsigned __int64 DeveloperTouchCameraMovementMode_; // 0x8B1B950
        char pad_1029[0xD8];
        unsigned __int64 DeveloperTouchMovementMode_; // 0x8B1BA30
        char pad_1030[0xD8];
        unsigned __int64 MembershipType_; // 0x8B1BB10
        char pad_1031[0x48];
        unsigned __int64 BA_AW4MembershipType_; // 0x8B1BB60
        char pad_1032[0x168];
        unsigned __int64 UserIdMode_; // 0x8B1BCD0
        char pad_1033[0x1A8];
        unsigned __int64 AgeCheckStatus_; // 0x8B1BE80
        char pad_1034[0xD8];
        unsigned __int64 PlayerPresence_; // 0x8B1BF60
        char pad_1035[0x348];
        unsigned __int64 ChatRestrictionStatus_; // 0x8B1C2B0
        char pad_1036[0x1A8];
        unsigned __int64 FrustumStreamingMode_; // 0x8B1C460
        char pad_1037[0x278];
        unsigned __int64 PlayerDeviceTrustLevel_; // 0x8B1C6E0
        char pad_1038[0x48];
        unsigned __int64 BA_AW4PlayerDeviceTrustLevel_; // 0x8B1C730
        char pad_1039[0xD0];
        unsigned __int64 EBA_JXZP812__4; // 0x8B1C808
        char pad_1040[0xF0];
        unsigned __int64 Player____int64__3; // 0x8B1C900
        char pad_1041[0x1F08];
        unsigned __int64 ClassDescriptor_203; // 0x8B1E810
        char pad_1042[0x1508];
        unsigned __int64 LoadDynamicHeads_; // 0x8B1FD20
        char pad_1043[0xD8];
        unsigned __int64 GameAvatarType_; // 0x8B1FE00
        char pad_1044[0xD8];
        unsigned __int64 Type_55; // 0x8B1FEE0
        char pad_1045[0xC8];
        unsigned __int64 R15CollisionType_; // 0x8B1FFB0
        char pad_1046[0xD8];
        unsigned __int64 CharacterControlMode_; // 0x8B20090
        char pad_1047[0x278];
        unsigned __int64 LoadCharacterLayeredClothing_; // 0x8B20310
        char pad_1048[0x318];
        unsigned __int64 ClassDescriptor_204; // 0x8B20630
        char pad_1049[0x1B8];
        unsigned __int64 ClassDescriptor_205; // 0x8B207F0
        char pad_1050[0x328];
        unsigned __int64 ClassDescriptor_206; // 0x8B20B20
        char pad_1051[0xC8];
        unsigned __int64 ClassDescriptor_207; // 0x8B20BF0
        char pad_1052[0xA8];
        unsigned __int64 ClassDescriptor_208; // 0x8B20CA0
        char pad_1053[0x38];
        unsigned __int64 Type_56; // 0x8B20CE0
        char pad_1054[0x88];
        unsigned __int64 ClassDescriptor_209; // 0x8B20D70
        char pad_1055[0xD8];
        unsigned __int64 ClassDescriptor_210; // 0x8B20E50
        char pad_1056[0x678];
        unsigned __int64 ClassDescriptor_211; // 0x8B214D0
        char pad_1057[0xB8];
        unsigned __int64 ClassDescriptor_212; // 0x8B21590
        char pad_1058[0x468];
        unsigned __int64 ClassDescriptor_213; // 0x8B21A00
        char pad_1059[0x5B8];
        unsigned __int64 ClassDescriptor_214; // 0x8B21FC0
        char pad_1060[0x188];
        unsigned __int64 ClassDescriptor_215; // 0x8B22150
        char pad_1061[0x688];
        unsigned __int64 ClassDescriptor_216; // 0x8B227E0
        char pad_1062[0x428];
        unsigned __int64 ClassDescriptor_217; // 0x8B22C10
        char pad_1063[0x198];
        unsigned __int64 ClassDescriptor_218; // 0x8B22DB0
        char pad_1064[0x268];
        unsigned __int64 ClassDescriptor_219; // 0x8B23020
        char pad_1065[0xC8];
        unsigned __int64 ClassDescriptor_220; // 0x8B230F0
        char pad_1066[0xC8];
        unsigned __int64 ClassDescriptor_221; // 0x8B231C0
        char pad_1067[0xC8];
        unsigned __int64 ClassDescriptor_222; // 0x8B23290
        char pad_1068[0x2D0];
        unsigned __int64 EBA_JXZ__2; // 0x8B23568
        char pad_1069[0x110];
        unsigned __int64 ClassDescriptor_223; // 0x8B23680
        char pad_1070[0x268];
        unsigned __int64 ClassDescriptor_224; // 0x8B238F0
        char pad_1071[0x188];
        unsigned __int64 ClassDescriptor_225; // 0x8B23A80
        char pad_1072[0xC8];
        unsigned __int64 ClassDescriptor_226; // 0x8B23B50
        char pad_1073[0x338];
        unsigned __int64 ClassDescriptor_227; // 0x8B23E90
        char pad_1074[0x198];
        unsigned __int64 ClassDescriptor_228; // 0x8B24030
        char pad_1075[0x808];
        unsigned __int64 ClassDescriptor_229; // 0x8B24840
        char pad_1076[0x98];
        unsigned __int64 ClassDescriptor_230; // 0x8B248E0
        char pad_1077[0x39C0];
        unsigned __int64 BA_AVRegion3int16_; // 0x8B282A8
        char pad_1078[0x9E0];
        unsigned __int64 TerrainAcquisitionMethod_; // 0x8B28C90
        char pad_1079[0x5A8];
        unsigned __int64 ClassDescriptor_231; // 0x8B29240
        char pad_1080[0x168];
        unsigned __int64 ClassDescriptor_232; // 0x8B293B0
        char pad_1081[0x168];
        unsigned __int64 ClassDescriptor_233; // 0x8B29520
        char pad_1082[0xB98];
        unsigned __int64 TerrainFace_; // 0x8B2A0C0
        char pad_1083[0xD8];
        unsigned __int64 MaterialPattern_; // 0x8B2A1A0
        char pad_1084[0x98];
        unsigned __int64 ClassDescriptor_234; // 0x8B2A240
        char pad_1085[0xF38];
        unsigned __int64 RenderingCacheOptimizationMode_; // 0x8B2B180
        char pad_1086[0x470];
        unsigned __int64 EBA_NXZP812__2; // 0x8B2B5F8
        char pad_1087[0xC8];
        unsigned __int64 EBA_NXZP812__3; // 0x8B2B6C8
        char pad_1088[0xC8];
        unsigned __int64 EBAHXZP812__2; // 0x8B2B798
        char pad_1089[0x1A8];
        unsigned __int64 EBAHXZP812__3; // 0x8B2B948
        char pad_1090[0x80];
        unsigned __int64 Type_57; // 0x8B2B9D0
        char pad_1091[0x110];
        unsigned __int64 EBANXZP812_; // 0x8B2BAE8
        char pad_1092[0xC8];
        unsigned __int64 EBA_NXZP812__4; // 0x8B2BBB8
        char pad_1093[0x198];
        unsigned __int64 EBA_NXZP812__5; // 0x8B2BD58
        char pad_1094[0x150];
        unsigned __int64 Type_58; // 0x8B2BEB0
        char pad_1095[0x48];
        unsigned __int64 EBAPEAVMegaClusterInstance_; // 0x8B2BF00
        char pad_1096[0xC0];
        unsigned __int64 EBA_NXZP812__6; // 0x8B2BFC8
        char pad_1097[0xC8];
        unsigned __int64 EBA_NXZP812__7; // 0x8B2C098
        char pad_1098[0x370];
        unsigned __int64 Z__6; // 0x8B2C410
        char pad_1099[0xD8];
        unsigned __int64 Z__7; // 0x8B2C4F0
        char pad_1100[0x1A0];
        unsigned __int64 EBAMXZP812__4; // 0x8B2C698
        char pad_1101[0xD0];
        unsigned __int64 Z__8; // 0x8B2C770
        char pad_1102[0x88];
        unsigned __int64 AvatarUnificationMode_; // 0x8B2C800
        char pad_1103[0xD8];
        unsigned __int64 ClientAnimatorThrottlingMode_; // 0x8B2C8E0
        char pad_1104[0xD8];
        unsigned __int64 FluidForceModelMode_; // 0x8B2C9C0
        char pad_1105[0xD8];
        unsigned __int64 IkControlConstraintSupport_; // 0x8B2CAA0
        char pad_1106[0xD8];
        unsigned __int64 MeshPartHeadsAndAccessories_; // 0x8B2CB80
        char pad_1107[0xD8];
        unsigned __int64 ModelStreamingBehavior_; // 0x8B2CC60
        char pad_1108[0xD8];
        unsigned __int64 PhysicsSteppingMethod_; // 0x8B2CD40
        char pad_1109[0xD8];
        unsigned __int64 RejectCharacterDeletions_; // 0x8B2CE20
        char pad_1110[0xD8];
        unsigned __int64 AnimatorRetargetingMode_; // 0x8B2CF00
        char pad_1111[0xD8];
        unsigned __int64 SignalBehavior_; // 0x8B2CFE0
        char pad_1112[0x298];
        unsigned __int64 StreamOutBehavior_; // 0x8B2D280
        char pad_1113[0xD8];
        unsigned __int64 PredictiveStreamingMode_; // 0x8B2D360
        char pad_1114[0x128];
        unsigned __int64 Z__9; // 0x8B2D490
        char pad_1115[0xD8];
        unsigned __int64 Z__10; // 0x8B2D570
        char pad_1116[0x88];
        unsigned __int64 StreamingIntegrityMode_; // 0x8B2D600
        char pad_1117[0xD8];
        unsigned __int64 StreamingPauseMode_; // 0x8B2D6E0
        char pad_1118[0x120];
        unsigned __int64 EBA_NXZP812__8; // 0x8B2D808
        char pad_1119[0xD0];
        unsigned __int64 Z__11; // 0x8B2D8E0
        char pad_1120[0x88];
        unsigned __int64 PlayerCharacterDestroyBehavior_; // 0x8B2D970
        char pad_1121[0xD8];
        unsigned __int64 PathfindingUseImprovedSearch_; // 0x8B2DA50
        char pad_1122[0xD8];
        unsigned __int64 SandboxedInstanceMode_; // 0x8B2DB30
        char pad_1123[0x128];
        unsigned __int64 Z__12; // 0x8B2DC60
        char pad_1124[0x1A8];
        unsigned __int64 Z__13; // 0x8B2DE10
        char pad_1125[0xD8];
        unsigned __int64 Z__14; // 0x8B2DEF0
        char pad_1126[0x88];
        unsigned __int64 ReplicationMode_; // 0x8B2DF80
        char pad_1127[0x1B8];
        unsigned __int64 AuthorityMode_; // 0x8B2E140
        char pad_1128[0x128];
        unsigned __int64 Z__15; // 0x8B2E270
        char pad_1129[0x88];
        unsigned __int64 LuauTypeCheckMode_; // 0x8B2E300
        char pad_1130[0x120];
        unsigned __int64 EBAHXZP812__4; // 0x8B2E428
        char pad_1131[0x1A0];
        unsigned __int64 Z__16; // 0x8B2E5D0
        char pad_1132[0xD8];
        unsigned __int64 Z__17; // 0x8B2E6B0
        char pad_1133[0x1B8];
        unsigned __int64 Z__18; // 0x8B2E870
        char pad_1134[0xD0];
        unsigned __int64 EBA_NXZP812__9; // 0x8B2E948
        char pad_1135[0xD0];
        unsigned __int64 Z__19; // 0x8B2EA20
        char pad_1136[0xD8];
        unsigned __int64 Z__20; // 0x8B2EB00
        char pad_1137[0xD8];
        unsigned __int64 Z__21; // 0x8B2EBE0
        char pad_1138[0xD0];
        unsigned __int64 EBA_NXZP812__10; // 0x8B2ECB8
        char pad_1139[0x80];
        unsigned __int64 InterpolationThrottlingMode_; // 0x8B2ED40
        char pad_1140[0x1F8];
        unsigned __int64 ClassDescriptor_235; // 0x8B2EF40
        char pad_1141[0x1C8];
        unsigned __int64 Type_59; // 0x8B2F110
        char pad_1142[0x2F8];
        unsigned __int64 ClassDescriptor_236; // 0x8B2F410
        char pad_1143[0x578];
        unsigned __int64 StringSharedBufferImpl; // 0x8B2F990
        unsigned __int64 StringSharedBufferImpl_; // 0x8B2F998
        unsigned __int64 StringSharedBufferImpl_2; // 0x8B2F9A0
        unsigned __int64 StringSharedBufferImpl__2; // 0x8B2F9A8
        char pad_1144[0x30];
        unsigned __int64 ClassDescriptor_237; // 0x8B2F9E0
        char pad_1145[0x1C8];
        unsigned __int64 WebStreamClientState_; // 0x8B2FBB0
        char pad_1146[0x48];
        unsigned __int64 BA_AW4WebStreamClientState_; // 0x8B2FC00
        char pad_1147[0x2C8];
        unsigned __int64 ClassDescriptor_238; // 0x8B2FED0
        char pad_1148[0xC8];
        unsigned __int64 ClassDescriptor_239; // 0x8B2FFA0
        char pad_1149[0x1C8];
        unsigned __int64 WebSocketState_; // 0x8B30170
        char pad_1150[0x48];
        unsigned __int64 BA_AW4WebSocketState_; // 0x8B301C0
        char pad_1151[0x228];
        unsigned __int64 ClassDescriptor_240; // 0x8B303F0
        char pad_1152[0x940];
        unsigned __int64 EBAAEBVCoordinateFrame_; // 0x8B30D38
        char pad_1153[0x3C0];
        unsigned __int64 VRScaling_; // 0x8B31100
        char pad_1154[0x1A8];
        unsigned __int64 VRControllerModelMode_; // 0x8B312B0
        char pad_1155[0xD8];
        unsigned __int64 VRLaserPointerMode_; // 0x8B31390
        char pad_1156[0xD8];
        unsigned __int64 UserCFrame_; // 0x8B31470
        char pad_1157[0xD8];
        unsigned __int64 VRSessionState_; // 0x8B31550
        char pad_1158[0x48];
        unsigned __int64 BA_AW4VRSessionState_; // 0x8B315A0
        char pad_1159[0x88];
        unsigned __int64 VRPresentationMode_; // 0x8B31630
        char pad_1160[0x48];
        unsigned __int64 BA_AW4VRPresentationMode_; // 0x8B31680
        char pad_1161[0x5D8];
        unsigned __int64 ClassDescriptor_241; // 0x8B31C60
        char pad_1162[0x688];
        unsigned __int64 ClassDescriptor_242; // 0x8B322F0
        char pad_1163[0x5E8];
        unsigned __int64 AudioApiRollout_; // 0x8B328E0
        char pad_1164[0xD8];
        unsigned __int64 VoiceChatDistanceAttenuationType_; // 0x8B329C0
        char pad_1165[0x1FA8];
        unsigned __int64 ClassDescriptor_243; // 0x8B34970
        char pad_1166[0x268];
        unsigned __int64 ClassDescriptor_244; // 0x8B34BE0
        char pad_1167[0x198];
        unsigned __int64 ClassDescriptor_245; // 0x8B34D80
        char pad_1168[0xA58];
        unsigned __int64 ClassDescriptor_246; // 0x8B357E0
        char pad_1169[0x938];
        unsigned __int64 ClassDescriptor_247; // 0x8B36120
        char pad_1170[0x878];
        unsigned __int64 ClassDescriptor_248; // 0x8B369A0
        char pad_1171[0x248];
        unsigned __int64 ClassDescriptor_249; // 0x8B36BF0
        char pad_1172[0x178];
        unsigned __int64 ClassDescriptor_250; // 0x8B36D70
        char pad_1173[0x12F0];
        unsigned __int64 EBAMXZP812__6; // 0x8B38068
        char pad_1174[0x408];
        unsigned __int64 EBAMXZP812__7; // 0x8B38478
        char pad_1175[0x5A8];
        unsigned __int64 EBAMXZP812__8; // 0x8B38A28
        char pad_1176[0x338];
        unsigned __int64 EBAMXZP812__9; // 0x8B38D68
        char pad_1177[0x198];
        unsigned __int64 EBAHXZP812__5; // 0x8B38F08
        char pad_1178[0x630];
        unsigned __int64 CustomCameraMode_; // 0x8B39540
        char pad_1179[0x120];
        unsigned __int64 EBA_NXZP812__11; // 0x8B39668
        char pad_1180[0xC8];
        unsigned __int64 EBA_NXZP812__12; // 0x8B39738
        char pad_1181[0x80];
        unsigned __int64 ComputerCameraMovementMode_; // 0x8B397C0
        char pad_1182[0x120];
        unsigned __int64 EBA_NXZP812__13; // 0x8B398E8
        char pad_1183[0x80];
        unsigned __int64 ComputerMovementMode_; // 0x8B39970
        char pad_1184[0xD8];
        unsigned __int64 ControlMode_; // 0x8B39A50
        char pad_1185[0xD8];
        unsigned __int64 GraphicsOptimizationMode_; // 0x8B39B30
        char pad_1186[0x120];
        unsigned __int64 EBA_NXZP812__14; // 0x8B39C58
        char pad_1187[0xC8];
        unsigned __int64 EBA_NXZP812__15; // 0x8B39D28
        char pad_1188[0xC8];
        unsigned __int64 EBA_NXZP812__16; // 0x8B39DF8
        char pad_1189[0xC8];
        unsigned __int64 EBA_NXZP812__17; // 0x8B39EC8
        char pad_1190[0xC8];
        unsigned __int64 EBA_NXZP812__18; // 0x8B39F98
        char pad_1191[0x80];
        unsigned __int64 RotationType_; // 0x8B3A020
        char pad_1192[0xD8];
        unsigned __int64 RenderQualitySetting_; // 0x8B3A100
        char pad_1193[0x120];
        unsigned __int64 EBAHXZP812__6; // 0x8B3A228
        char pad_1194[0xC8];
        unsigned __int64 EBAHXZP812__7; // 0x8B3A2F8
        char pad_1195[0xC8];
        unsigned __int64 EBA_NXZP812__19; // 0x8B3A3C8
        char pad_1196[0xC8];
        unsigned __int64 EBA_NXZP812__20; // 0x8B3A498
        char pad_1197[0x80];
        unsigned __int64 TouchCameraMovementMode_; // 0x8B3A520
        char pad_1198[0x120];
        unsigned __int64 EBA_NXZP812__21; // 0x8B3A648
        char pad_1199[0x80];
        unsigned __int64 TouchMovementMode_; // 0x8B3A6D0
        char pad_1200[0x120];
        unsigned __int64 EBA_NXZP812__22; // 0x8B3A7F8
        char pad_1201[0xC8];
        unsigned __int64 EBA_NXZP812__23; // 0x8B3A8C8
        char pad_1202[0xC8];
        unsigned __int64 EBA_NXZP812__24; // 0x8B3A998
        char pad_1203[0x80];
        unsigned __int64 VRSafetyBubbleMode_; // 0x8B3AA20
        char pad_1204[0x120];
        unsigned __int64 EBA_NXZP812__25; // 0x8B3AB48
        char pad_1205[0xC8];
        unsigned __int64 EBA_NXZP812__26; // 0x8B3AC18
        char pad_1206[0xC8];
        unsigned __int64 EBA_NXZP812__27; // 0x8B3ACE8
        char pad_1207[0x198];
        unsigned __int64 EBA_NXZP812__28; // 0x8B3AE88
        char pad_1208[0xC8];
        unsigned __int64 EBA_NXZP812__29; // 0x8B3AF58
        char pad_1209[0xC8];
        unsigned __int64 EBA_NXZP812__30; // 0x8B3B028
        char pad_1210[0xC8];
        unsigned __int64 EBA_NXZP812__31; // 0x8B3B0F8
        char pad_1211[0x80];
        unsigned __int64 VRComfortSetting_; // 0x8B3B180
        char pad_1212[0x120];
        unsigned __int64 EBA_NXZP812__32; // 0x8B3B2A8
        char pad_1213[0xC8];
        unsigned __int64 EBA_NXZP812__33; // 0x8B3B378
        char pad_1214[0x80];
        unsigned __int64 PeoplePageLayout_; // 0x8B3B400
        char pad_1215[0x278];
        unsigned __int64 ClassDescriptor_251; // 0x8B3B680
        char pad_1216[0x478];
        unsigned __int64 ClassDescriptor_252; // 0x8B3BB00
        char pad_1217[0x3738];
        unsigned __int64 ClassDescriptor_253; // 0x8B3F240
        char pad_1218[0x378];
        unsigned __int64 ClassDescriptor_254; // 0x8B3F5C0
        char pad_1219[0x38];
        unsigned __int64 Type_60; // 0x8B3F600
        char pad_1220[0x110];
        unsigned __int64 BA_AVTweenInfo_; // 0x8B3F718
        char pad_1221[0x40];
        unsigned __int64 ClassDescriptor_255; // 0x8B3F760
        char pad_1222[0x278];
        unsigned __int64 PlaybackState_; // 0x8B3F9E0
        char pad_1223[0x48];
        unsigned __int64 BA_AW4PlaybackState_; // 0x8B3FA30
        char pad_1224[0xE8];
        unsigned __int64 ClassDescriptor_256; // 0x8B3FB20
        char pad_1225[0xCE8];
        unsigned __int64 ClassDescriptor_257; // 0x8B40810
        char pad_1226[0x698];
        unsigned __int64 BA_AW4ChatRestrictionStatus_; // 0x8B40EB0
        char pad_1227[0xD8];
        unsigned __int64 BA_AW4ChatRestrictionStatus__2; // 0x8B40F90
        char pad_1228[0xE8];
        unsigned __int64 ClassDescriptor_258; // 0x8B41080
        char pad_1229[0x338];
        unsigned __int64 ClassDescriptor_259; // 0x8B413C0
        char pad_1230[0x3F8];
        unsigned __int64 ClassDescriptor_260; // 0x8B417C0
        char pad_1231[0x188];
        unsigned __int64 ClassDescriptor_261; // 0x8B41950
        char pad_1232[0x338];
        unsigned __int64 ClassDescriptor_262; // 0x8B41C90
        char pad_1233[0x2E78];
        unsigned __int64 ClassDescriptor_263; // 0x8B44B10
        char pad_1234[0xF8];
        unsigned __int64 TestRunStatus_; // 0x8B44C10
        char pad_1235[0x48];
        unsigned __int64 BA_AW4TestRunStatus_; // 0x8B44C60
        char pad_1236[0x798];
        unsigned __int64 ClassDescriptor_264; // 0x8B45400
        char pad_1237[0x1D8];
        unsigned __int64 CRenderSettingsItem; // 0x8B455E0
        char pad_1238[0x78];
        unsigned __int64 ClassDescriptor_265; // 0x8B45660
        char pad_1239[0x428];
        unsigned __int64 TestCaseStatus_; // 0x8B45A90
        char pad_1240[0x48];
        unsigned __int64 BA_AW4TestCaseStatus_; // 0x8B45AE0
        char pad_1241[0x458];
        unsigned __int64 ClassDescriptor_266; // 0x8B45F40
        char pad_1242[0x578];
        unsigned __int64 ClassDescriptor_267; // 0x8B464C0
        char pad_1243[0xC8];
        unsigned __int64 ClassDescriptor_268; // 0x8B46590
        char pad_1244[0x258];
        unsigned __int64 ClassDescriptor_269; // 0x8B467F0
        char pad_1245[0x4A8];
        unsigned __int64 ClassDescriptor_270; // 0x8B46CA0
        char pad_1246[0xA38];
        unsigned __int64 ClassDescriptor_271; // 0x8B476E0
        char pad_1247[0x1B08];
        unsigned __int64 ClassDescriptor_272; // 0x8B491F0
        char pad_1248[0x668];
        unsigned __int64 ClassDescriptor_273; // 0x8B49860
        char pad_1249[0x198];
        unsigned __int64 ClassDescriptor_274; // 0x8B49A00
        char pad_1250[0x178];
        unsigned __int64 ClassDescriptor_275; // 0x8B49B80
        char pad_1251[0x608];
        unsigned __int64 ClassDescriptor_276; // 0x8B4A190
        char pad_1252[0xC8];
        unsigned __int64 ClassDescriptor_277; // 0x8B4A260
        char pad_1253[0x2A8];
        unsigned __int64 ThreadPoolConfig_; // 0x8B4A510
        char pad_1254[0x98];
        unsigned __int64 ClassDescriptor_278; // 0x8B4A5B0
        char pad_1255[0xD8];
        unsigned __int64 ClassDescriptor_279; // 0x8B4A690
        char pad_1256[0x278];
        unsigned __int64 ClassDescriptor_280; // 0x8B4A910
        char pad_1257[0xAC8];
        unsigned __int64 TexturePackAlphaMode_; // 0x8B4B3E0
        char pad_1258[0x318];
        unsigned __int64 ClassDescriptor_281; // 0x8B4B700
        char pad_1259[0xC8];
        unsigned __int64 ClassDescriptor_282; // 0x8B4B7D0
        char pad_1260[0x910];
        unsigned __int64 EBAHXZ_; // 0x8B4C0E8
        char pad_1261[0xC8];
        unsigned __int64 EBAMXZ_; // 0x8B4C1B8
        char pad_1262[0xC8];
        unsigned __int64 EBAMXZ__2; // 0x8B4C288
        char pad_1263[0xC8];
        unsigned __int64 EBAHXZ__2; // 0x8B4C358
        char pad_1264[0xC8];
        unsigned __int64 EBA_NXZ_; // 0x8B4C428
        char pad_1265[0xC8];
        unsigned __int64 EBAHXZ__3; // 0x8B4C4F8
        char pad_1266[0xC8];
        unsigned __int64 EBAMXZ__3; // 0x8B4C5C8
        char pad_1267[0xC8];
        unsigned __int64 EBAMXZ__4; // 0x8B4C698
        char pad_1268[0xC8];
        unsigned __int64 EBAHXZ__4; // 0x8B4C768
        char pad_1269[0xC8];
        unsigned __int64 EBAMXZ__5; // 0x8B4C838
        char pad_1270[0xC8];
        unsigned __int64 EBAMXZ__6; // 0x8B4C908
        char pad_1271[0xC8];
        unsigned __int64 EBAMXZ__7; // 0x8B4C9D8
        char pad_1272[0xC8];
        unsigned __int64 EBAMXZ__8; // 0x8B4CAA8
        char pad_1273[0xC8];
        unsigned __int64 EBAMXZ__9; // 0x8B4CB78
        char pad_1274[0xC8];
        unsigned __int64 EBAHXZ__5; // 0x8B4CC48
        char pad_1275[0xC8];
        unsigned __int64 EBAHXZ__6; // 0x8B4CD18
        char pad_1276[0xC8];
        unsigned __int64 EBAHXZ__7; // 0x8B4CDE8
        char pad_1277[0xC8];
        unsigned __int64 EBAHXZ__8; // 0x8B4CEB8
        char pad_1278[0xC8];
        unsigned __int64 EBAHXZ__9; // 0x8B4CF88
        char pad_1279[0xC8];
        unsigned __int64 EBAHXZ__10; // 0x8B4D058
        char pad_1280[0xC8];
        unsigned __int64 EBAHXZ__11; // 0x8B4D128
        char pad_1281[0xC8];
        unsigned __int64 EBAHXZ__12; // 0x8B4D1F8
        char pad_1282[0xC8];
        unsigned __int64 EBAMXZ__10; // 0x8B4D2C8
        char pad_1283[0xC8];
        unsigned __int64 EBAMXZ__11; // 0x8B4D398
        char pad_1284[0x40];
        unsigned __int64 ClassDescriptor_283; // 0x8B4D3E0
        char pad_1285[0x248];
        unsigned __int64 ClassDescriptor_284; // 0x8B4D630
        char pad_1286[0xC8];
        unsigned __int64 ClassDescriptor_285; // 0x8B4D700
        char pad_1287[0x268];
        unsigned __int64 ClassDescriptor_286; // 0x8B4D970
        char pad_1288[0x278];
        unsigned __int64 ClassDescriptor_287; // 0x8B4DBF0
        char pad_1289[0x108];
        unsigned __int64 AdornShading_; // 0x8B4DD00
        char pad_1290[0x168];
        unsigned __int64 ClassDescriptor_288; // 0x8B4DE70
        char pad_1291[0x4D8];
        unsigned __int64 ClassDescriptor_289; // 0x8B4E350
        char pad_1292[0x1528];
        unsigned __int64 ListenerType_; // 0x8B4F880
        char pad_1293[0x1A8];
        unsigned __int64 Type_61; // 0x8B4FA30
        char pad_1294[0xC8];
        unsigned __int64 ListenerLocation_; // 0x8B4FB00
        char pad_1295[0x418];
        unsigned __int64 ReverbType_; // 0x8B4FF20
        char pad_1296[0x120];
        unsigned __int64 EBA_NXZP8123__2; // 0x8B50048
        char pad_1297[0xC8];
        unsigned __int64 EBA_NXZP8123__3; // 0x8B50118
        char pad_1298[0xC8];
        unsigned __int64 EBA_NXZP8123__4; // 0x8B501E8
        char pad_1299[0xC8];
        unsigned __int64 EBA_NXZP8123__5; // 0x8B502B8
        char pad_1300[0x160];
        unsigned __int64 VolumetricMode_; // 0x8B50420
        char pad_1301[0x200];
        unsigned __int64 EBA_NXZP8123__6; // 0x8B50628
        char pad_1302[0x6B0];
        unsigned __int64 ClassDescriptor_290; // 0x8B50CE0
        char pad_1303[0x1E48];
        unsigned __int64 ClassDescriptor_291; // 0x8B52B30
        char pad_1304[0x218];
        unsigned __int64 ClassDescriptor_292; // 0x8B52D50
        char pad_1305[0x8E8];
        unsigned __int64 ClassDescriptor_293; // 0x8B53640
        char pad_1306[0xA8];
        unsigned __int64 ClassDescriptor_294; // 0x8B536F0
        char pad_1307[0x258];
        unsigned __int64 ClassDescriptor_295; // 0x8B53950
        char pad_1308[0x1D8];
        unsigned __int64 Type_62; // 0x8B53B30
        char pad_1309[0x568];
        unsigned __int64 ClassDescriptor_296; // 0x8B540A0
        char pad_1310[0x1108];
        unsigned __int64 ClassDescriptor_297; // 0x8B551B0
        char pad_1311[0x238];
        unsigned __int64 ClassDescriptor_298; // 0x8B553F0
        char pad_1312[0xC8];
        unsigned __int64 ClassDescriptor_299; // 0x8B554C0
        char pad_1313[0x3F8];
        unsigned __int64 ClassDescriptor_300; // 0x8B558C0
        char pad_1314[0xC8];
        unsigned __int64 ClassDescriptor_301; // 0x8B55990
        char pad_1315[0x268];
        unsigned __int64 ClassDescriptor_302; // 0x8B55C00
        char pad_1316[0x5C8];
        unsigned __int64 Type_63; // 0x8B561D0
        char pad_1317[0x408];
        unsigned __int64 RenderMode_; // 0x8B565E0
        char pad_1318[0x48];
        unsigned __int64 BA_AW4RenderMode_; // 0x8B56630
        char pad_1319[0x188];
        unsigned __int64 ClassDescriptor_303; // 0x8B567C0
        char pad_1320[0xC8];
        unsigned __int64 ClassDescriptor_304; // 0x8B56890
        char pad_1321[0x38];
        unsigned __int64 Type_64; // 0x8B568D0
        char pad_1322[0x88];
        unsigned __int64 ClassDescriptor_305; // 0x8B56960
        char pad_1323[0x38];
        unsigned __int64 Type_65; // 0x8B569A0
        char pad_1324[0x88];
        unsigned __int64 ClassDescriptor_306; // 0x8B56A30
        char pad_1325[0x408];
        unsigned __int64 ClassDescriptor_307; // 0x8B56E40
        char pad_1326[0x8F8];
        unsigned __int64 ClassDescriptor_308; // 0x8B57740
        char pad_1327[0x248];
        unsigned __int64 ClassDescriptor_309; // 0x8B57990
        char pad_1328[0x538];
        unsigned __int64 ClassDescriptor_310; // 0x8B57ED0
        char pad_1329[0x208];
        unsigned __int64 ClassDescriptor_311; // 0x8B580E0
        char pad_1330[0x1B88];
        unsigned __int64 RunState_; // 0x8B59C70
        char pad_1331[0x7E8];
        unsigned __int64 Type_66; // 0x8B5A460
        char pad_1332[0x48];
        unsigned __int64 EBAPEAVRunService_; // 0x8B5A4B0
        char pad_1333[0x38];
        unsigned __int64 ClassDescriptor_312; // 0x8B5A4F0
        char pad_1334[0x230];
        unsigned __int64 RolloutValidation_; // 0x8B5A728
        char pad_1335[0xC8];
        unsigned __int64 RolloutValidation__2; // 0x8B5A7F8
        char pad_1336[0xC8];
        unsigned __int64 RolloutValidation__3; // 0x8B5A8C8
        char pad_1337[0x198];
        unsigned __int64 RolloutValidation__4; // 0x8B5AA68
        char pad_1338[0x268];
        unsigned __int64 RolloutValidation__5; // 0x8B5ACD8
        char pad_1339[0xC8];
        unsigned __int64 RolloutValidation__6; // 0x8B5ADA8
        char pad_1340[0x510];
        unsigned __int64 ClassDescriptor_313; // 0x8B5B2C0
        char pad_1341[0xC8];
        unsigned __int64 ClassDescriptor_314; // 0x8B5B390
        char pad_1342[0x4D8];
        unsigned __int64 ClassDescriptor_315; // 0x8B5B870
        char pad_1343[0xC58];
        unsigned __int64 RenderingTestComparisonMethod_; // 0x8B5C4D0
        char pad_1344[0x138];
        unsigned __int64 ClassDescriptor_316; // 0x8B5C610
        char pad_1345[0x588];
        unsigned __int64 ClassDescriptor_317; // 0x8B5CBA0
        char pad_1346[0x478];
        unsigned __int64 ClassDescriptor_318; // 0x8B5D020
        char pad_1347[0x618];
        unsigned __int64 ClassDescriptor_319; // 0x8B5D640
        char pad_1348[0xA68];
        unsigned __int64 ClassDescriptor_320; // 0x8B5E0B0
        char pad_1349[0xC8];
        unsigned __int64 ClassDescriptor_321; // 0x8B5E180
        char pad_1350[0x3F8];
        unsigned __int64 ClassDescriptor_322; // 0x8B5E580
        char pad_1351[0x418];
        unsigned __int64 ClassDescriptor_323; // 0x8B5E9A0
        char pad_1352[0x38];
        unsigned __int64 Type_67; // 0x8B5E9E0
        char pad_1353[0x88];
        unsigned __int64 ClassDescriptor_324; // 0x8B5EA70
        char pad_1354[0x6D8];
        unsigned __int64 ClassDescriptor_325; // 0x8B5F150
        char pad_1355[0x768];
        unsigned __int64 ClassDescriptor_326; // 0x8B5F8C0
        char pad_1356[0x1B8];
        unsigned __int64 Type_68; // 0x8B5FA80
        char pad_1357[0x8E8];
        unsigned __int64 ProximityPromptExclusivity_; // 0x8B60370
        char pad_1358[0x298];
        unsigned __int64 ProximityPromptStyle_; // 0x8B60610
        char pad_1359[0x928];
        unsigned __int64 ClassDescriptor_327; // 0x8B60F40
        char pad_1360[0x11B8];
        unsigned __int64 ClassDescriptor_328; // 0x8B62100
        char pad_1361[0x1B8];
        unsigned __int64 Type_69; // 0x8B622C0
        char pad_1362[0x2F8];
        unsigned __int64 ClassDescriptor_329; // 0x8B625C0
        char pad_1363[0x3B8];
        unsigned __int64 ClassDescriptor_330; // 0x8B62980
        char pad_1364[0xC8];
        unsigned __int64 ClassDescriptor_331; // 0x8B62A50
        char pad_1365[0x158];
        unsigned __int64 ClassDescriptor_332; // 0x8B62BB0
        char pad_1366[0x158];
        unsigned __int64 ClassDescriptor_333; // 0x8B62D10
        char pad_1367[0x6C8];
        unsigned __int64 ClassDescriptor_334; // 0x8B633E0
        char pad_1368[0x7A8];
        unsigned __int64 ClassDescriptor_335; // 0x8B63B90
        char pad_1369[0x2D08];
        unsigned __int64 ParticleOrientation_; // 0x8B668A0
        char pad_1370[0xD8];
        unsigned __int64 ParticleEmitterShape_; // 0x8B66980
        char pad_1371[0xD8];
        unsigned __int64 ParticleEmitterShapeInOut_; // 0x8B66A60
        char pad_1372[0xD8];
        unsigned __int64 ParticleEmitterShapeStyle_; // 0x8B66B40
        char pad_1373[0x120];
        unsigned __int64 EBAMXZP812__10; // 0x8B66C68
        char pad_1374[0xC8];
        unsigned __int64 EBAMXZP812__11; // 0x8B66D38
        char pad_1375[0x1A0];
        unsigned __int64 ClassDescriptor_336; // 0x8B66EE0
        char pad_1376[0x598];
        unsigned __int64 ClassDescriptor_337; // 0x8B67480
        char pad_1377[0x38];
        unsigned __int64 Type_70; // 0x8B674C0
        char pad_1378[0x88];
        unsigned __int64 ClassDescriptor_338; // 0x8B67550
        char pad_1379[0x4D8];
        unsigned __int64 ClassDescriptor_339; // 0x8B67A30
        char pad_1380[0x3F8];
        unsigned __int64 ClassDescriptor_340; // 0x8B67E30
        char pad_1381[0x1A8];
        unsigned __int64 ClassDescriptor_341; // 0x8B67FE0
        char pad_1382[0x10F8];
        unsigned __int64 ClassDescriptor_342; // 0x8B690E0
        char pad_1383[0xE98];
        unsigned __int64 ClassDescriptor_343; // 0x8B69F80
        char pad_1384[0x568];
        unsigned __int64 ClassDescriptor_344; // 0x8B6A4F0
        char pad_1385[0x198];
        unsigned __int64 ClassDescriptor_345; // 0x8B6A690
        char pad_1386[0x198];
        unsigned __int64 ClassDescriptor_346; // 0x8B6A830
        char pad_1387[0xC8];
        unsigned __int64 ClassDescriptor_347; // 0x8B6A900
        char pad_1388[0x4C8];
        unsigned __int64 ClassDescriptor_348; // 0x8B6ADD0
        char pad_1389[0x338];
        unsigned __int64 ClassDescriptor_349; // 0x8B6B110
        char pad_1390[0x318];
        unsigned __int64 ClassDescriptor_350; // 0x8B6B430
        char pad_1391[0x3D8];
        unsigned __int64 ClassDescriptor_351; // 0x8B6B810
        char pad_1392[0x188];
        unsigned __int64 ClassDescriptor_352; // 0x8B6B9A0
        char pad_1393[0x1068];
        unsigned __int64 ClassDescriptor_353; // 0x8B6CA10
        char pad_1394[0x2A88];
        unsigned __int64 ClassDescriptor_354; // 0x8B6F4A0
        char pad_1395[0x268];
        unsigned __int64 ClassDescriptor_355; // 0x8B6F710
        char pad_1396[0x1378];
        unsigned __int64 ClassDescriptor_356; // 0x8B70A90
        char pad_1397[0x2B8];
        unsigned __int64 ClassDescriptor_357; // 0x8B70D50
        char pad_1398[0x788];
        unsigned __int64 ClassDescriptor_358; // 0x8B714E0
        char pad_1399[0xA8];
        unsigned __int64 ClassDescriptor_359; // 0x8B71590
        char pad_1400[0x518];
        unsigned __int64 Type_71; // 0x8B71AB0
        char pad_1401[0xC8];
        unsigned __int64 Type_72; // 0x8B71B80
        char pad_1402[0x268];
        unsigned __int64 SlimTranscoderStatus_; // 0x8B71DF0
        char pad_1403[0x238];
        unsigned __int64 ClassDescriptor_360; // 0x8B72030
        char pad_1404[0x198];
        unsigned __int64 ClassDescriptor_361; // 0x8B721D0
        char pad_1405[0x338];
        unsigned __int64 ClassDescriptor_362; // 0x8B72510
        char pad_1406[0x1368];
        unsigned __int64 LightingStyle_; // 0x8B73880
        char pad_1407[0xD8];
        unsigned __int64 LightAttenuationMode_; // 0x8B73960
        char pad_1408[0x428];
        unsigned __int64 LightingTechnology_; // 0x8B73D90
        char pad_1409[0x178];
        unsigned __int64 Type_73; // 0x8B73F10
        char pad_1410[0x88];
        unsigned __int64 ClassDescriptor_363; // 0x8B73FA0
        char pad_1411[0x1278];
        unsigned __int64 ClassDescriptor_364; // 0x8B75220
        char pad_1412[0x98];
        unsigned __int64 ClassDescriptor_365; // 0x8B752C0
        char pad_1413[0xC8];
        unsigned __int64 ClassDescriptor_366; // 0x8B75390
        char pad_1414[0x38];
        unsigned __int64 Type_74; // 0x8B753D0
        char pad_1415[0x88];
        unsigned __int64 ClassDescriptor_367; // 0x8B75460
        char pad_1416[0x11E8];
        unsigned __int64 ClassDescriptor_368; // 0x8B76650
        char pad_1417[0x248];
        unsigned __int64 ClassDescriptor_369; // 0x8B768A0
        char pad_1418[0x308];
        unsigned __int64 StringSharedBufferImpl_3; // 0x8B76BB0
        unsigned __int64 StringSharedBufferImpl__3; // 0x8B76BB8
        unsigned __int64 StringSharedBufferImpl_4; // 0x8B76BC0
        unsigned __int64 StringSharedBufferImpl__4; // 0x8B76BC8
        char pad_1419[0x30];
        unsigned __int64 ClassDescriptor_370; // 0x8B76C00
        char pad_1420[0xE68];
        unsigned __int64 ClassDescriptor_371; // 0x8B77A70
        char pad_1421[0x188];
        unsigned __int64 ClassDescriptor_372; // 0x8B77C00
        char pad_1422[0x518];
        unsigned __int64 ClassDescriptor_373; // 0x8B78120
        char pad_1423[0x288];
        unsigned __int64 BinType_; // 0x8B783B0
        char pad_1424[0x428];
        unsigned __int64 ClassDescriptor_374; // 0x8B787E0
        char pad_1425[0x38];
        unsigned __int64 Type_75; // 0x8B78820
        char pad_1426[0x5A8];
        unsigned __int64 HighlightDepthMode_; // 0x8B78DD0
        char pad_1427[0xD8];
        unsigned __int64 ReservedHighlightId_; // 0x8B78EB0
        char pad_1428[0x98];
        unsigned __int64 ClassDescriptor_375; // 0x8B78F50
        char pad_1429[0x6E8];
        unsigned __int64 ClassDescriptor_376; // 0x8B79640
        char pad_1430[0x348];
        unsigned __int64 ClassDescriptor_377; // 0x8B79990
        char pad_1431[0x108];
        unsigned __int64 VisualStyle_; // 0x8B79AA0
        char pad_1432[0x818];
        unsigned __int64 ClassDescriptor_378; // 0x8B7A2C0
        char pad_1433[0x378];
        unsigned __int64 AdornCullingMode_; // 0x8B7A640
        char pad_1434[0xD8];
        unsigned __int64 Type_76; // 0x8B7A720
        char pad_1435[0x348];
        unsigned __int64 ClassDescriptor_379; // 0x8B7AA70
        char pad_1436[0x608];
        unsigned __int64 ClassDescriptor_380; // 0x8B7B080
        char pad_1437[0x3E8];
        unsigned __int64 ClassDescriptor_381; // 0x8B7B470
        char pad_1438[0x798];
        unsigned __int64 ClassDescriptor_382; // 0x8B7BC10
        char pad_1439[0xC8];
        unsigned __int64 ClassDescriptor_383; // 0x8B7BCE0
        char pad_1440[0x168];
        unsigned __int64 ClassDescriptor_384; // 0x8B7BE50
        char pad_1441[0x8E8];
        unsigned __int64 ClassDescriptor_385; // 0x8B7C740
        char pad_1442[0x368];
        unsigned __int64 ClassDescriptor_386; // 0x8B7CAB0
        char pad_1443[0x4D8];
        unsigned __int64 ClassDescriptor_387; // 0x8B7CF90
        char pad_1444[0x108];
        unsigned __int64 FriendsCallingParticipantStatus_; // 0x8B7D0A0
        char pad_1445[0x48];
        unsigned __int64 BA_AW4FriendsCallingParticipantStatus_; // 0x8B7D0F0
        char pad_1446[0x88];
        unsigned __int64 FriendsCallingParticipantLeaveReason_; // 0x8B7D180
        char pad_1447[0x348];
        unsigned __int64 FriendsCallingParticipantErrors_; // 0x8B7D4D0
        char pad_1448[0x48];
        unsigned __int64 BA_AW4FriendsCallingParticipantErrors_; // 0x8B7D520
        char pad_1449[0x48];
        unsigned __int64 ClassDescriptor_388; // 0x8B7D570
        char pad_1450[0x108];
        unsigned __int64 FriendsCallingPhase_; // 0x8B7D680
        char pad_1451[0x48];
        unsigned __int64 BA_AW4FriendsCallingPhase_; // 0x8B7D6D0
        char pad_1452[0x158];
        unsigned __int64 FriendsCallingEndReason_; // 0x8B7D830
        char pad_1453[0x48];
        unsigned __int64 BA_AW4FriendsCallingEndReason_; // 0x8B7D880
        char pad_1454[0x2B8];
        unsigned __int64 ClassDescriptor_389; // 0x8B7DB40
        char pad_1455[0x268];
        unsigned __int64 ClassDescriptor_390; // 0x8B7DDB0
        char pad_1456[0x108];
        unsigned __int64 Type_77; // 0x8B7DEC0
        char pad_1457[0x568];
        unsigned __int64 ClassDescriptor_391; // 0x8B7E430
        char pad_1458[0x168];
        unsigned __int64 ClassDescriptor_392; // 0x8B7E5A0
        char pad_1459[0xC8];
        unsigned __int64 ClassDescriptor_393; // 0x8B7E670
        char pad_1460[0x7F8];
        unsigned __int64 Fire__float__3; // 0x8B7EE70
        char pad_1461[0xE8];
        unsigned __int64 ClassDescriptor_394; // 0x8B7EF60
        char pad_1462[0x4C8];
        unsigned __int64 ClassDescriptor_395; // 0x8B7F430
        char pad_1463[0x378];
        unsigned __int64 ClassDescriptor_396; // 0x8B7F7B0
        char pad_1464[0x338];
        unsigned __int64 ClassDescriptor_397; // 0x8B7FAF0
        char pad_1465[0x228];
        unsigned __int64 ClassDescriptor_398; // 0x8B7FD20
        char pad_1466[0x5B8];
        unsigned __int64 ClassDescriptor_399; // 0x8B802E0
        char pad_1467[0x38];
        unsigned __int64 EditableStatus_; // 0x8B80320
        char pad_1468[0x98];
        unsigned __int64 ClassDescriptor_400; // 0x8B803C0
        char pad_1469[0xD68];
        unsigned __int64 ClassDescriptor_401; // 0x8B81130
        char pad_1470[0x5C8];
        unsigned __int64 Type_78; // 0x8B81700
        char pad_1471[0x198];
        unsigned __int64 DragDetectorDragStyle_; // 0x8B818A0
        char pad_1472[0x1A8];
        unsigned __int64 DragDetectorResponseStyle_; // 0x8B81A50
        char pad_1473[0x278];
        unsigned __int64 DragDetectorPermissionPolicy_; // 0x8B81CD0
        char pad_1474[0x16A8];
        unsigned __int64 ClassDescriptor_402; // 0x8B83380
        char pad_1475[0x918];
        unsigned __int64 DialogBehaviorType_; // 0x8B83CA0
        char pad_1476[0xD8];
        unsigned __int64 DialogPurpose_; // 0x8B83D80
        char pad_1477[0xD8];
        unsigned __int64 DialogTone_; // 0x8B83E60
        char pad_1478[0x148];
        unsigned __int64 ClassDescriptor_403; // 0x8B83FB0
        char pad_1479[0x338];
        unsigned __int64 ClassDescriptor_404; // 0x8B842F0
        char pad_1480[0xB8];
        unsigned __int64 ClassDescriptor_405; // 0x8B843B0
        char pad_1481[0xC8];
        unsigned __int64 ClassDescriptor_406; // 0x8B84480
        char pad_1482[0x16C8];
        unsigned __int64 ClassDescriptor_407; // 0x8B85B50
        char pad_1483[0x5E8];
        unsigned __int64 SampleMethod_; // 0x8B86140
        char pad_1484[0x98];
        unsigned __int64 ClassDescriptor_408; // 0x8B861E0
        char pad_1485[0x338];
        unsigned __int64 ClassDescriptor_409; // 0x8B86520
        char pad_1486[0x328];
        unsigned __int64 ClassDescriptor_410; // 0x8B86850
        char pad_1487[0x4E8];
        unsigned __int64 ClassDescriptor_411; // 0x8B86D40
        char pad_1488[0xF8];
        unsigned __int64 Type_79; // 0x8B86E40
        char pad_1489[0x268];
        unsigned __int64 ClassDescriptor_412; // 0x8B870B0
        char pad_1490[0x398];
        unsigned __int64 ClassDescriptor_413; // 0x8B87450
        char pad_1491[0x38];
        unsigned __int64 Type_80; // 0x8B87490
        char pad_1492[0xC8];
        unsigned __int64 Type_81; // 0x8B87560
        char pad_1493[0xC8];
        unsigned __int64 Type_82; // 0x8B87630
        char pad_1494[0x88];
        unsigned __int64 ClassDescriptor_414; // 0x8B876C0
        char pad_1495[0xBC8];
        unsigned __int64 Type_83; // 0x8B88290
        char pad_1496[0x1F8];
        unsigned __int64 ClassDescriptor_415; // 0x8B88490
        char pad_1497[0x248];
        unsigned __int64 __A6AXW4Button_; // 0x8B886E0
        char pad_1498[0x258];
        unsigned __int64 ClassDescriptor_416; // 0x8B88940
        char pad_1499[0x368];
        unsigned __int64 ConfigSnapshotErrorState_; // 0x8B88CB0
        char pad_1500[0x48];
        unsigned __int64 BA_AW4ConfigSnapshotErrorState_; // 0x8B88D00
        char pad_1501[0xE8];
        unsigned __int64 ClassDescriptor_417; // 0x8B88DF0
        char pad_1502[0x318];
        unsigned __int64 ClassDescriptor_418; // 0x8B89110
        char pad_1503[0x418];
        unsigned __int64 ClassDescriptor_419; // 0x8B89530
        char pad_1504[0xDF8];
        unsigned __int64 ClassDescriptor_420; // 0x8B8A330
        char pad_1505[0x338];
        unsigned __int64 ClassDescriptor_421; // 0x8B8A670
        char pad_1506[0x988];
        unsigned __int64 _34_; // 0x8B8B000
        char pad_1507[0xAE8];
        unsigned __int64 ClassDescriptor_422; // 0x8B8BAF0
        char pad_1508[0xA58];
        unsigned __int64 ClassDescriptor_423; // 0x8B8C550
        char pad_1509[0xC8];
        unsigned __int64 ClassDescriptor_424; // 0x8B8C620
        char pad_1510[0x80];
        unsigned __int64 BA_AVDateTime_; // 0x8B8C6A8
        char pad_1511[0x220];
        unsigned __int64 CaptureType_; // 0x8B8C8D0
        char pad_1512[0x48];
        unsigned __int64 BA_AW4CaptureType_; // 0x8B8C920
        char pad_1513[0x1E8];
        unsigned __int64 ClassDescriptor_425; // 0x8B8CB10
        char pad_1514[0xF98];
        unsigned __int64 Type_84; // 0x8B8DAB0
        char pad_1515[0x818];
        unsigned __int64 CameraType_; // 0x8B8E2D0
        char pad_1516[0xD8];
        unsigned __int64 FieldOfViewMode_; // 0x8B8E3B0
        char pad_1517[0xD8];
        unsigned __int64 ProjectionType_; // 0x8B8E490
        char pad_1518[0x1A8];
        unsigned __int64 OrthographicMode_; // 0x8B8E640
        char pad_1519[0x448];
        unsigned __int64 ClassDescriptor_426; // 0x8B8EA90
        char pad_1520[0x9B8];
        unsigned __int64 ClassDescriptor_427; // 0x8B8F450
        char pad_1521[0x278];
        unsigned __int64 ClassDescriptor_428; // 0x8B8F6D0
        char pad_1522[0x158];
        unsigned __int64 ClassDescriptor_429; // 0x8B8F830
        char pad_1523[0x168];
        unsigned __int64 ClassDescriptor_430; // 0x8B8F9A0
        char pad_1524[0x378];
        unsigned __int64 Type_85; // 0x8B8FD20
        char pad_1525[0xE68];
        unsigned __int64 ClassDescriptor_431; // 0x8B90B90
        char pad_1526[0xC8];
        unsigned __int64 ClassDescriptor_432; // 0x8B90C60
        char pad_1527[0x558];
        unsigned __int64 __A6A_NVUser_; // 0x8B911C0
        char pad_1528[0x318];
        unsigned __int64 ClassDescriptor_433; // 0x8B914E0
        char pad_1529[0x198];
        unsigned __int64 ClassDescriptor_434; // 0x8B91680
        char pad_1530[0x108];
        unsigned __int64 AvatarEffectType_; // 0x8B91790
        char pad_1531[0x98];
        unsigned __int64 ClassDescriptor_435; // 0x8B91830
        char pad_1532[0x1A18];
        unsigned __int64 ClassDescriptor_436; // 0x8B93250
        char pad_1533[0x178];
        unsigned __int64 ClassDescriptor_437; // 0x8B933D0
        char pad_1534[0x1388];
        unsigned __int64 ClassDescriptor_438; // 0x8B94760
        char pad_1535[0x6B8];
        unsigned __int64 AudioSubType_; // 0x8B94E20
        char pad_1536[0xD8];
        unsigned __int64 AudioSortType_; // 0x8B94F00
        char pad_1537[0x178];
        unsigned __int64 ClassDescriptor_439; // 0x8B95080
        char pad_1538[0x5A8];
        unsigned __int64 ClassDescriptor_440; // 0x8B95630
        char pad_1539[0x908];
        unsigned __int64 ClassDescriptor_441; // 0x8B95F40
        char pad_1540[0x148];
        unsigned __int64 WeakObjectRef_8; // 0x8B96090
        char pad_1541[0x278];
        unsigned __int64 ClassDescriptor_442; // 0x8B96310
        char pad_1542[0x328];
        unsigned __int64 ClassDescriptor_443; // 0x8B96640
        char pad_1543[0xF38];
        unsigned __int64 ClassDescriptor_444; // 0x8B97580
        char pad_1544[0x268];
        unsigned __int64 ClassDescriptor_445; // 0x8B977F0
        char pad_1545[0x4D8];
        unsigned __int64 ClassDescriptor_446; // 0x8B97CD0
        char pad_1546[0x38];
        unsigned __int64 AccessoryType_; // 0x8B97D10
        char pad_1547[0x98];
        unsigned __int64 ClassDescriptor_447; // 0x8B97DB0
        char pad_1548[0x5A8];
        unsigned __int64 ClassDescriptor_448; // 0x8B98360
        char pad_1549[0x148];
        unsigned __int64 ZV__signal_; // 0x8B984B0
        char pad_1550[0xB8];
        unsigned __int64 ClassDescriptor_449; // 0x8B98570
        char pad_1551[0x208];
        unsigned __int64 ClassDescriptor_450; // 0x8B98780
        char pad_1552[0x208];
        unsigned __int64 ClassDescriptor_451; // 0x8B98990
        char pad_1553[0x38];
        unsigned __int64 Type_86; // 0x8B989D0
        char pad_1554[0x1C8];
        unsigned __int64 ClassDescriptor_452; // 0x8B98BA0
        char pad_1555[0x208];
        unsigned __int64 ClassDescriptor_453; // 0x8B98DB0
        char pad_1556[0x208];
        unsigned __int64 ClassDescriptor_454; // 0x8B98FC0
        char pad_1557[0x3C0];
        unsigned __int64 EBA_JXZP812__5; // 0x8B99388
        char pad_1558[0x180];
        unsigned __int64 ClassDescriptor_455; // 0x8B99510
        char pad_1559[0x220];
        unsigned __int64 EBANXZP812__3; // 0x8B99738
        char pad_1560[0xC8];
        unsigned __int64 EBANXZP812__4; // 0x8B99808
        char pad_1561[0xC8];
        unsigned __int64 EBANXZP812__5; // 0x8B998D8
        char pad_1562[0x180];
        unsigned __int64 ClassDescriptor_456; // 0x8B99A60
        char pad_1563[0x208];
        unsigned __int64 ClassDescriptor_457; // 0x8B99C70
        char pad_1564[0x208];
        unsigned __int64 ClassDescriptor_458; // 0x8B99E80
        char pad_1565[0x208];
        unsigned __int64 ClassDescriptor_459; // 0x8B9A090
        char pad_1566[0x208];
        unsigned __int64 ClassDescriptor_460; // 0x8B9A2A0
        char pad_1567[0x168];
        unsigned __int64 ClassDescriptor_461; // 0x8B9A410
        char pad_1568[0x2D8];
        unsigned __int64 ClassDescriptor_462; // 0x8B9A6F0
        char pad_1569[0x140];
        unsigned __int64 EBAAEBVContent_; // 0x8B9A838
        char pad_1570[0x110];
        unsigned __int64 ClassDescriptor_463; // 0x8B9A950
        char pad_1571[0x910];
        unsigned __int64 BA_AVVector2_; // 0x8B9B268
        char pad_1572[0x700];
        unsigned __int64 VideoSampleSize_; // 0x8B9B970
        char pad_1573[0xD8];
        unsigned __int64 VideoUsage_; // 0x8B9BA50
        char pad_1574[0x3E8];
        unsigned __int64 ClassDescriptor_464; // 0x8B9BE40
        char pad_1575[0xA20];
        unsigned __int64 EBANXZP812__2; // 0x8B9C868
        char pad_1576[0x2F0];
        unsigned __int64 RollOffMode_; // 0x8B9CB60
        char pad_1577[0x848];
        unsigned __int64 ClassDescriptor_465; // 0x8B9D3B0
        char pad_1578[0x8B8];
        unsigned __int64 ClassDescriptor_466; // 0x8B9DC70
        char pad_1579[0x2A8];
        unsigned __int64 VideoDeviceCaptureQuality_; // 0x8B9DF20
        char pad_1580[0x98];
        unsigned __int64 ClassDescriptor_467; // 0x8B9DFC0
        char pad_1581[0x658];
        unsigned __int64 ClassDescriptor_468; // 0x8B9E620
        char pad_1582[0x198];
        unsigned __int64 ClassDescriptor_469; // 0x8B9E7C0
        char pad_1583[0x220];
        unsigned __int64 EBAMXZP8123__3; // 0x8B9E9E8
        char pad_1584[0x40];
        unsigned __int64 ClassDescriptor_470; // 0x8B9EA30
        char pad_1585[0xCE0];
        unsigned __int64 EBANXZ_; // 0x8B9F718
        char pad_1586[0xC8];
        unsigned __int64 EBANXZP8123_; // 0x8B9F7E8
        char pad_1587[0x338];
        unsigned __int64 EBA_NXZ__2; // 0x8B9FB28
        char pad_1588[0xC8];
        unsigned __int64 EBA_NXZ__3; // 0x8B9FBF8
        char pad_1589[0xC8];
        unsigned __int64 EBA_NXZ__4; // 0x8B9FCC8
        char pad_1590[0x338];
        unsigned __int64 EBANXZP8123__2; // 0x8BA0008
        char pad_1591[0xC8];
        unsigned __int64 EBANXZ__2; // 0x8BA00D8
        char pad_1592[0x4A0];
        unsigned __int64 Type_87; // 0x8BA0580
        char pad_1593[0xC8];
        unsigned __int64 UsageContext_; // 0x8BA0650
        char pad_1594[0xD8];
        unsigned __int64 AssetRepresentation_; // 0x8BA0730
        char pad_1595[0x120];
        unsigned __int64 EBAMXZP8123__4; // 0x8BA0858
        char pad_1596[0x20];
        unsigned __int64 Sound__bool__2; // 0x8BA0880
        char pad_1597[0xA0];
        unsigned __int64 EBA_NXZ__5; // 0x8BA0928
        char pad_1598[0xC8];
        unsigned __int64 EBAMXZP8123__5; // 0x8BA09F8
        char pad_1599[0xC8];
        unsigned __int64 EBAMXZP8123__6; // 0x8BA0AC8
        char pad_1600[0xC8];
        unsigned __int64 EBAMXZP8123__7; // 0x8BA0B98
        char pad_1601[0xC8];
        unsigned __int64 EBAMXZP8123__8; // 0x8BA0C68
        char pad_1602[0xC8];
        unsigned __int64 EBAMXZP8123__9; // 0x8BA0D38
        char pad_1603[0xC8];
        unsigned __int64 EBAMXZP8123__10; // 0x8BA0E08
        char pad_1604[0x810];
        unsigned __int64 ClassDescriptor_471; // 0x8BA1620
        char pad_1605[0xC8];
        unsigned __int64 ClassDescriptor_472; // 0x8BA16F0
        char pad_1606[0x198];
        unsigned __int64 ClassDescriptor_473; // 0x8BA1890
        char pad_1607[0x408];
        unsigned __int64 ClassDescriptor_474; // 0x8BA1CA0
        char pad_1608[0xC8];
        unsigned __int64 ClassDescriptor_475; // 0x8BA1D70
        char pad_1609[0x268];
        unsigned __int64 ClassDescriptor_476; // 0x8BA1FE0
        char pad_1610[0x268];
        unsigned __int64 ClassDescriptor_477; // 0x8BA2250
        char pad_1611[0x338];
        unsigned __int64 ClassDescriptor_478; // 0x8BA2590
        char pad_1612[0xC8];
        unsigned __int64 ClassDescriptor_479; // 0x8BA2660
        char pad_1613[0x378];
        unsigned __int64 Type_88; // 0x8BA29E0
        char pad_1614[0x158];
        unsigned __int64 ClassDescriptor_480; // 0x8BA2B40
        char pad_1615[0x268];
        unsigned __int64 ClassDescriptor_481; // 0x8BA2DB0
        char pad_1616[0xC8];
        unsigned __int64 ClassDescriptor_482; // 0x8BA2E80
        char pad_1617[0x428];
        unsigned __int64 WindSoundProfile_; // 0x8BA32B0
        char pad_1618[0xD8];
        unsigned __int64 AudioPositionType_; // 0x8BA3390
        char pad_1619[0xD8];
        unsigned __int64 Type_89; // 0x8BA3470
        char pad_1620[0x128];
        unsigned __int64 ClassDescriptor_483; // 0x8BA35A0
        char pad_1621[0x898];
        unsigned __int64 ClassDescriptor_484; // 0x8BA3E40
        char pad_1622[0x1278];
        unsigned __int64 ClassDescriptor_485; // 0x8BA50C0
        char pad_1623[0x428];
        unsigned __int64 AudioWindowSize_; // 0x8BA54F0
        char pad_1624[0xD8];
        unsigned __int64 AudioChannelLayout_; // 0x8BA55D0
        char pad_1625[0x1A8];
        unsigned __int64 AudioSampleFormat_; // 0x8BA5780
        char pad_1626[0x48];
        unsigned __int64 BA_AW4AudioSampleFormat_; // 0x8BA57D0
        char pad_1627[0xE8];
        unsigned __int64 ClassDescriptor_486; // 0x8BA58C0
        char pad_1628[0x818];
        unsigned __int64 ClassDescriptor_487; // 0x8BA60E0
        char pad_1629[0xBA8];
        unsigned __int64 ClassDescriptor_488; // 0x8BA6C90
        char pad_1630[0xBB0];
        unsigned __int64 EBAMXZP8123__11; // 0x8BA7848
        char pad_1631[0xC8];
        unsigned __int64 EBAMXZP8123__12; // 0x8BA7918
        char pad_1632[0x1B0];
        unsigned __int64 ClassDescriptor_489; // 0x8BA7AD0
        char pad_1633[0x9E8];
        unsigned __int64 ClassDescriptor_490; // 0x8BA84C0
        char pad_1634[0x1468];
        unsigned __int64 ClassDescriptor_491; // 0x8BA9930
        char pad_1635[0x568];
        unsigned __int64 ClassDescriptor_492; // 0x8BA9EA0
        char pad_1636[0x8F8];
        unsigned __int64 ListenerPositionType_; // 0x8BAA7A0
        char pad_1637[0xD8];
        unsigned __int64 Type_90; // 0x8BAA880
        char pad_1638[0x198];
        unsigned __int64 SimulationMode_; // 0x8BAAA20
        char pad_1639[0x4A8];
        unsigned __int64 AudioListener__bool_; // 0x8BAAED0
        char pad_1640[0x58];
        unsigned __int64 AudioSimulationFidelity_; // 0x8BAAF30
        char pad_1641[0x138];
        unsigned __int64 ClassDescriptor_493; // 0x8BAB070
        char pad_1642[0x628];
        unsigned __int64 ClassDescriptor_494; // 0x8BAB6A0
        char pad_1643[0x6E8];
        unsigned __int64 ClassDescriptor_495; // 0x8BABD90
        char pad_1644[0x628];
        unsigned __int64 ClassDescriptor_496; // 0x8BAC3C0
        char pad_1645[0x358];
        unsigned __int64 AudioFilterType_; // 0x8BAC720
        char pad_1646[0x548];
        unsigned __int64 ClassDescriptor_497; // 0x8BACC70
        char pad_1647[0x488];
        unsigned __int64 ClassDescriptor_498; // 0x8BAD100
        char pad_1648[0x7C8];
        unsigned __int64 ClassDescriptor_499; // 0x8BAD8D0
        char pad_1649[0x838];
        unsigned __int64 EmitterPositionType_; // 0x8BAE110
        char pad_1650[0xD8];
        unsigned __int64 Type_91; // 0x8BAE1F0
        char pad_1651[0x508];
        unsigned __int64 DistanceAttenuationMode_; // 0x8BAE700
        char pad_1652[0x2E8];
        unsigned __int64 AudioEmitter__bool_; // 0x8BAE9F0
        char pad_1653[0x198];
        unsigned __int64 ClassDescriptor_500; // 0x8BAEB90
        char pad_1654[0x888];
        unsigned __int64 ClassDescriptor_501; // 0x8BAF420
        char pad_1655[0x488];
        unsigned __int64 ClassDescriptor_502; // 0x8BAF8B0
        char pad_1656[0x288];
        unsigned __int64 Type_92; // 0x8BAFB40
        char pad_1657[0x128];
        unsigned __int64 ClassDescriptor_503; // 0x8BAFC70
        char pad_1658[0x4E8];
        unsigned __int64 AccessModifierType_; // 0x8BB0160
        char pad_1659[0x418];
        unsigned __int64 Type_93; // 0x8BB0580
        char pad_1660[0x450];
        unsigned __int64 EBA_NXZP8123__7; // 0x8BB09D8
        char pad_1661[0xC8];
        unsigned __int64 EBA_NXZP8123__8; // 0x8BB0AA8
        char pad_1662[0xE0];
        unsigned __int64 ClassDescriptor_504; // 0x8BB0B90
        char pad_1663[0x898];
        unsigned __int64 ClassDescriptor_505; // 0x8BB1430
        char pad_1664[0x628];
        unsigned __int64 ClassDescriptor_506; // 0x8BB1A60
        char pad_1665[0x3C8];
        unsigned __int64 ClassDescriptor_507; // 0x8BB1E30
        char pad_1666[0x3C8];
        unsigned __int64 ClassDescriptor_508; // 0x8BB2200
        char pad_1667[0x708];
        unsigned __int64 ClassDescriptor_509; // 0x8BB2910
        char pad_1668[0x328];
        unsigned __int64 ClassDescriptor_510; // 0x8BB2C40
        char pad_1669[0x2A8];
        unsigned __int64 WrapTargetDebugMode_; // 0x8BB2EF0
        char pad_1670[0x120];
        unsigned __int64 EBAMXZP812_; // 0x8BB3018
        char pad_1671[0x40];
        unsigned __int64 ClassDescriptor_511; // 0x8BB3060
        char pad_1672[0x3B0];
        unsigned __int64 EBA_NXZP812_; // 0x8BB3418
        char pad_1673[0xC8];
        unsigned __int64 EBAHXZP812_; // 0x8BB34E8
        char pad_1674[0x630];
        unsigned __int64 WrapLayerAutoSkin_; // 0x8BB3B20
        char pad_1675[0xD8];
        unsigned __int64 WrapLayerDebugMode_; // 0x8BB3C00
        char pad_1676[0x600];
        unsigned __int64 EBAMXZP812__2; // 0x8BB4208
        char pad_1677[0xC8];
        unsigned __int64 EBAMXZP812__3; // 0x8BB42D8
        char pad_1678[0x40];
        unsigned __int64 ClassDescriptor_512; // 0x8BB4320
        char pad_1679[0x248];
        unsigned __int64 ClassDescriptor_513; // 0x8BB4570
        char pad_1680[0x588];
        unsigned __int64 ClassDescriptor_514; // 0x8BB4B00
        char pad_1681[0x338];
        unsigned __int64 TrackerLodFlagMode_; // 0x8BB4E40
        char pad_1682[0xD8];
        unsigned __int64 TrackerExtrapolationFlagMode_; // 0x8BB4F20
        char pad_1683[0xD8];
        unsigned __int64 TrackerLodValueMode_; // 0x8BB5000
        char pad_1684[0x218];
        unsigned __int64 ClassDescriptor_515; // 0x8BB5220
        char pad_1685[0x220];
        unsigned __int64 EBA_JXZP812_; // 0x8BB5448
        char pad_1686[0x1E0];
        unsigned __int64 ClassDescriptor_516; // 0x8BB5630
        char pad_1687[0x1578];
        unsigned __int64 ChatVersion_; // 0x8BB6BB0
        char pad_1688[0x1B28];
        unsigned __int64 ClassDescriptor_517; // 0x8BB86E0
        char pad_1689[0x268];
        unsigned __int64 ClassDescriptor_518; // 0x8BB8950
        char pad_1690[0x38];
        unsigned __int64 Type_94; // 0x8BB8990
        char pad_1691[0xC8];
        unsigned __int64 Type_95; // 0x8BB8A60
        char pad_1692[0x338];
        unsigned __int64 TextChatMessageStatus_; // 0x8BB8DA0
        char pad_1693[0x4E8];
        unsigned __int64 Type_96; // 0x8BB9290
        char pad_1694[0xC8];
        unsigned __int64 Type_97; // 0x8BB9360
        char pad_1695[0xA48];
        unsigned __int64 ClassDescriptor_519; // 0x8BB9DB0
        char pad_1696[0x378];
        unsigned __int64 TextChatCommandMatchMode_; // 0x8BBA130
        char pad_1697[0x208];
        unsigned __int64 ClassDescriptor_520; // 0x8BBA340
        char pad_1698[0x38];
        unsigned __int64 Type_98; // 0x8BBA380
        char pad_1699[0x3C8];
        unsigned __int64 ClassDescriptor_521; // 0x8BBA750
        char pad_1700[0x718];
        unsigned __int64 Type_99; // 0x8BBAE70
        char pad_1701[0x48];
        unsigned __int64 EBAPEAVPlayer_; // 0x8BBAEC0
        char pad_1702[0x278];
        unsigned __int64 ClassDescriptor_522; // 0x8BBB140
        char pad_1703[0x548];
        unsigned __int64 ClassDescriptor_523; // 0x8BBB690
        char pad_1704[0xC8];
        unsigned __int64 ClassDescriptor_524; // 0x8BBB760
        char pad_1705[0x198];
        unsigned __int64 ClassDescriptor_525; // 0x8BBB900
        char pad_1706[0x268];
        unsigned __int64 ClassDescriptor_526; // 0x8BBBB70
        char pad_1707[0x198];
        unsigned __int64 ClassDescriptor_527; // 0x8BBBD10
        char pad_1708[0xD8];
        unsigned __int64 ClassDescriptor_528; // 0x8BBBDF0
        char pad_1709[0xC8];
        unsigned __int64 ClassDescriptor_529; // 0x8BBBEC0
        char pad_1710[0x188];
        unsigned __int64 ClassDescriptor_530; // 0x8BBC050
        char pad_1711[0x878];
        unsigned __int64 ClassDescriptor_531; // 0x8BBC8D0
        char pad_1712[0x928];
        unsigned __int64 ClassDescriptor_532; // 0x8BBD200
        char pad_1713[0xE08];
        unsigned __int64 Type_100; // 0x8BBE010
        char pad_1714[0x48];
        unsigned __int64 EBAPEAVInstance_; // 0x8BBE060
        char pad_1715[0x3F8];
        unsigned __int64 ClassDescriptor_533; // 0x8BBE460
        char pad_1716[0x878];
        unsigned __int64 ClassDescriptor_534; // 0x8BBECE0
        char pad_1717[0xD58];
        unsigned __int64 ClassDescriptor_535; // 0x8BBFA40
        char pad_1718[0xC8];
        unsigned __int64 ClassDescriptor_536; // 0x8BBFB10
        char pad_1719[0x1B8];
        unsigned __int64 ClassDescriptor_537; // 0x8BBFCD0
        char pad_1720[0x618];
        unsigned __int64 ClassDescriptor_538; // 0x8BC02F0
        char pad_1721[0x24B0];
        unsigned __int64 Plugin_; // 0x8BC27A8
        char pad_1722[0x350];
        unsigned __int64 __A6A_AV__shared_ptr_; // 0x8BC2B00
        char pad_1723[0xC8];
        unsigned __int64 __A6A_AV__shared_ptr__2; // 0x8BC2BD0
        char pad_1724[0x448];
        unsigned __int64 Type_101; // 0x8BC3020
        char pad_1725[0x48];
        unsigned __int64 EBAPEAVMultipleDocumentInterfaceInstance_; // 0x8BC3070
        char pad_1726[0x148];
        unsigned __int64 StudioGameStateType_; // 0x8BC31C0
        char pad_1727[0x48];
        unsigned __int64 BA_AW4StudioGameStateType_; // 0x8BC3210
        char pad_1728[0x5A8];
        unsigned __int64 ClassDescriptor_539; // 0x8BC37C0
        char pad_1729[0x98];
        unsigned __int64 ClassDescriptor_540; // 0x8BC3860
        char pad_1730[0x728];
        unsigned __int64 ClassDescriptor_541; // 0x8BC3F90
        char pad_1731[0x268];
        unsigned __int64 ClassDescriptor_542; // 0x8BC4200
        char pad_1732[0x268];
        unsigned __int64 ClassDescriptor_543; // 0x8BC4470
        char pad_1733[0x148];
        unsigned __int64 WeakObjectRef_9; // 0x8BC45C0
        char pad_1734[0x148];
        unsigned __int64 Type_102; // 0x8BC4710
        char pad_1735[0x48];
        unsigned __int64 EBAPEAVPlugin_; // 0x8BC4760
        char pad_1736[0x7B8];
        unsigned __int64 ClassDescriptor_544; // 0x8BC4F20
        char pad_1737[0x338];
        unsigned __int64 ClassDescriptor_545; // 0x8BC5260
        char pad_1738[0xC8];
        unsigned __int64 ClassDescriptor_546; // 0x8BC5330
        char pad_1739[0x718];
        unsigned __int64 ClassDescriptor_547; // 0x8BC5A50
        char pad_1740[0x268];
        unsigned __int64 ClassDescriptor_548; // 0x8BC5CC0
        char pad_1741[0x1DA8];
        unsigned __int64 ClassDescriptor_549; // 0x8BC7A70
        char pad_1742[0x198];
        unsigned __int64 ClassDescriptor_550; // 0x8BC7C10
        char pad_1743[0x338];
        unsigned __int64 ClassDescriptor_551; // 0x8BC7F50
        char pad_1744[0x548];
        unsigned __int64 ClassDescriptor_552; // 0x8BC84A0
        char pad_1745[0x630];
        unsigned __int64 BA_AVContentId_; // 0x8BC8AD8
        char pad_1746[0x5F0];
        unsigned __int64 ClassDescriptor_553; // 0x8BC90D0
        char pad_1747[0x38];
        unsigned __int64 Type_103; // 0x8BC9110
        char pad_1748[0x48];
        unsigned __int64 EBAPEAVDataModelSession_; // 0x8BC9160
        char pad_1749[0x178];
        unsigned __int64 ClassDescriptor_554; // 0x8BC92E0
        char pad_1750[0x338];
        unsigned __int64 ClassDescriptor_555; // 0x8BC9620
        char pad_1751[0x508];
        unsigned __int64 ClassDescriptor_556; // 0x8BC9B30
        char pad_1752[0x1C8];
        unsigned __int64 Type_104; // 0x8BC9D00
        char pad_1753[0x198];
        unsigned __int64 MakeupType_; // 0x8BC9EA0
        char pad_1754[0x98];
        unsigned __int64 ClassDescriptor_557; // 0x8BC9F40
        char pad_1755[0x678];
        unsigned __int64 ClassDescriptor_558; // 0x8BCA5C0
        char pad_1756[0x878];
        unsigned __int64 ClassDescriptor_559; // 0x8BCAE40
        char pad_1757[0xC8];
        unsigned __int64 ClassDescriptor_560; // 0x8BCAF10
        char pad_1758[0x3C60];
        unsigned __int64 EBAAEBVVector3_; // 0x8BCEB78
        char pad_1759[0x3C0];
        unsigned __int64 Type_105; // 0x8BCEF40
        char pad_1760[0x768];
        unsigned __int64 HumanoidDisplayDistanceType_; // 0x8BCF6B0
        char pad_1761[0x128];
        unsigned __int64 BA_AW4MaterialType_; // 0x8BCF7E0
        char pad_1762[0x88];
        unsigned __int64 HumanoidHealthDisplayType_; // 0x8BCF870
        char pad_1763[0xD8];
        unsigned __int64 NameOcclusion_; // 0x8BCF950
        char pad_1764[0xD8];
        unsigned __int64 StateType_; // 0x8BCFA30
        char pad_1765[0x348];
        unsigned __int64 HumanoidRigType_; // 0x8BCFD80
        char pad_1766[0x5B8];
        unsigned __int64 CollisionType_; // 0x8BD0340
        char pad_1767[0x13D8];
        unsigned __int64 ClassDescriptor_561; // 0x8BD1720
        char pad_1768[0x1580];
        unsigned __int64 EBA_JXZP812__6; // 0x8BD2CA8
        char pad_1769[0xC8];
        unsigned __int64 EBA_JXZP812__7; // 0x8BD2D78
        char pad_1770[0xC8];
        unsigned __int64 EBA_JXZP812__8; // 0x8BD2E48
        char pad_1771[0x198];
        unsigned __int64 EBA_JXZP812__9; // 0x8BD2FE8
        char pad_1772[0x198];
        unsigned __int64 EBA_JXZP812__10; // 0x8BD3188
        char pad_1773[0x268];
        unsigned __int64 EBA_JXZP812__11; // 0x8BD33F8
        char pad_1774[0x198];
        unsigned __int64 EBA_JXZP812__12; // 0x8BD3598
        char pad_1775[0x198];
        unsigned __int64 EBA_JXZP812__13; // 0x8BD3738
        char pad_1776[0x198];
        unsigned __int64 EBA_JXZP812__14; // 0x8BD38D8
        char pad_1777[0xC8];
        unsigned __int64 EBA_JXZP812__15; // 0x8BD39A8
        char pad_1778[0x198];
        unsigned __int64 EBA_JXZP812__16; // 0x8BD3B48
        char pad_1779[0xC8];
        unsigned __int64 EBA_JXZP812__17; // 0x8BD3C18
        char pad_1780[0x268];
        unsigned __int64 EBA_JXZP812__18; // 0x8BD3E88
        char pad_1781[0x4C0];
        unsigned __int64 ClassDescriptor_562; // 0x8BD4350
        char pad_1782[0x198];
        unsigned __int64 ClassDescriptor_563; // 0x8BD44F0
        char pad_1783[0x2D8];
        unsigned __int64 ClassDescriptor_564; // 0x8BD47D0
        char pad_1784[0x1478];
        unsigned __int64 ClassDescriptor_565; // 0x8BD5C50
        char pad_1785[0x588];
        unsigned __int64 ClassDescriptor_566; // 0x8BD61E0
        char pad_1786[0x198];
        unsigned __int64 ClassDescriptor_567; // 0x8BD6380
        char pad_1787[0x178];
        unsigned __int64 ClassDescriptor_568; // 0x8BD6500
        char pad_1788[0x14B0];
        unsigned __int64 EBAMXZP812__23; // 0x8BD79B8
        char pad_1789[0xC8];
        unsigned __int64 EBAMXZP812__24; // 0x8BD7A88
        char pad_1790[0xC8];
        unsigned __int64 EBAMXZP812__25; // 0x8BD7B58
        char pad_1791[0xC8];
        unsigned __int64 EBAMXZP812__26; // 0x8BD7C28
        char pad_1792[0xC8];
        unsigned __int64 EBAMXZP812__27; // 0x8BD7CF8
        char pad_1793[0xC8];
        unsigned __int64 EBAMXZP812__28; // 0x8BD7DC8
        char pad_1794[0xC8];
        unsigned __int64 EBAMXZP812__29; // 0x8BD7E98
        char pad_1795[0xC8];
        unsigned __int64 EBAMXZP812__30; // 0x8BD7F68
        char pad_1796[0xC8];
        unsigned __int64 EBAMXZP812__31; // 0x8BD8038
        char pad_1797[0xC8];
        unsigned __int64 EBAMXZP812__32; // 0x8BD8108
        char pad_1798[0xC8];
        unsigned __int64 EBAMXZP812__33; // 0x8BD81D8
        char pad_1799[0xC8];
        unsigned __int64 EBAMXZP812__34; // 0x8BD82A8
        char pad_1800[0xC8];
        unsigned __int64 EBAMXZP812__35; // 0x8BD8378
        char pad_1801[0xC8];
        unsigned __int64 EBAMXZP812__36; // 0x8BD8448
        char pad_1802[0xC8];
        unsigned __int64 EBAMXZP812__37; // 0x8BD8518
        char pad_1803[0xC8];
        unsigned __int64 EBAMXZP812__38; // 0x8BD85E8
        char pad_1804[0xC8];
        unsigned __int64 EBAMXZP812__39; // 0x8BD86B8
        char pad_1805[0xC8];
        unsigned __int64 EBAMXZP812__40; // 0x8BD8788
        char pad_1806[0xC8];
        unsigned __int64 EBAMXZP812__41; // 0x8BD8858
        char pad_1807[0xC8];
        unsigned __int64 EBAMXZP812__42; // 0x8BD8928
        char pad_1808[0xC8];
        unsigned __int64 EBAMXZP812__43; // 0x8BD89F8
        char pad_1809[0xC8];
        unsigned __int64 EBAMXZP812__44; // 0x8BD8AC8
        char pad_1810[0xC8];
        unsigned __int64 EBAMXZP812__45; // 0x8BD8B98
        char pad_1811[0xC8];
        unsigned __int64 EBAMXZP812__46; // 0x8BD8C68
        char pad_1812[0xC8];
        unsigned __int64 EBAMXZP812__47; // 0x8BD8D38
        char pad_1813[0xC8];
        unsigned __int64 EBAMXZP812__48; // 0x8BD8E08
        char pad_1814[0xC8];
        unsigned __int64 EBAMXZP812__49; // 0x8BD8ED8
        char pad_1815[0xC8];
        unsigned __int64 EBAMXZP812__50; // 0x8BD8FA8
        char pad_1816[0x1B0];
        unsigned __int64 ClassDescriptor_569; // 0x8BD9160
        char pad_1817[0x738];
        unsigned __int64 TrackerFaceTrackingStatus_; // 0x8BD98A0
        char pad_1818[0x1D8];
        unsigned __int64 ClassDescriptor_570; // 0x8BD9A80
        char pad_1819[0x158];
        unsigned __int64 ClassDescriptor_571; // 0x8BD9BE0
        char pad_1820[0x188];
        unsigned __int64 ClassDescriptor_572; // 0x8BD9D70
        char pad_1821[0xC8];
        unsigned __int64 ClassDescriptor_573; // 0x8BD9E40
        char pad_1822[0x758];
        unsigned __int64 ClassDescriptor_574; // 0x8BDA5A0
        char pad_1823[0x5A8];
        unsigned __int64 ClassDescriptor_575; // 0x8BDAB50
        char pad_1824[0x2E8];
        unsigned __int64 ClassDescriptor_576; // 0x8BDAE40
        char pad_1825[0x328];
        unsigned __int64 ClassDescriptor_577; // 0x8BDB170
        char pad_1826[0xC8];
        unsigned __int64 ClassDescriptor_578; // 0x8BDB240
        char pad_1827[0x408];
        unsigned __int64 ClassDescriptor_579; // 0x8BDB650
        char pad_1828[0x108];
        unsigned __int64 Type_106; // 0x8BDB760
        char pad_1829[0x3C8];
        unsigned __int64 ClassDescriptor_580; // 0x8BDBB30
        char pad_1830[0x848];
        unsigned __int64 TextChannelDisplayMode_; // 0x8BDC380
        char pad_1831[0x668];
        unsigned __int64 ClassDescriptor_581; // 0x8BDC9F0
        char pad_1832[0x928];
        unsigned __int64 Type_107; // 0x8BDD320
        char pad_1833[0xC8];
        unsigned __int64 Type_108; // 0x8BDD3F0
        char pad_1834[0x578];
        unsigned __int64 ClassDescriptor_582; // 0x8BDD970
        char pad_1835[0x518];
        unsigned __int64 BodyPart_; // 0x8BDDE90
        char pad_1836[0x98];
        unsigned __int64 ClassDescriptor_583; // 0x8BDDF30
        char pad_1837[0xB58];
        unsigned __int64 ClassDescriptor_584; // 0x8BDEA90
        char pad_1838[0x158];
        unsigned __int64 ClassDescriptor_585; // 0x8BDEBF0
        char pad_1839[0x4D8];
        unsigned __int64 ClassDescriptor_586; // 0x8BDF0D0
        char pad_1840[0xD08];
        unsigned __int64 ClassDescriptor_587; // 0x8BDFDE0
        char pad_1841[0x2B8];
        unsigned __int64 Type_109; // 0x8BE00A0
        char pad_1842[0x158];
        unsigned __int64 ClassDescriptor_588; // 0x8BE0200
        char pad_1843[0x9B8];
        unsigned __int64 ClassDescriptor_589; // 0x8BE0BC0
        char pad_1844[0xFE8];
        unsigned __int64 ClassDescriptor_590; // 0x8BE1BB0
        char pad_1845[0x1D8];
        unsigned __int64 RunContext_; // 0x8BE1D90
        char pad_1846[0x168];
        unsigned __int64 ClassDescriptor_591; // 0x8BE1F00
        char pad_1847[0x538];
        unsigned __int64 ClassDescriptor_592; // 0x8BE2440
        char pad_1848[0xD8];
        unsigned __int64 ClassDescriptor_593; // 0x8BE2520
        char pad_1849[0x3CC8];
        unsigned __int64 ClassDescriptor_594; // 0x8BE61F0
        char pad_1850[0x38];
        unsigned __int64 AvatarSettingsCollisionMode_; // 0x8BE6230
        char pad_1851[0x1A8];
        unsigned __int64 AvatarSettingsTouchAndQueryDetectionMode_; // 0x8BE63E0
        char pad_1852[0x278];
        unsigned __int64 AvatarSettingsLegacyCollisionMode_; // 0x8BE6660
        char pad_1853[0xD8];
        unsigned __int64 AvatarSettingsHitAndTouchDetectionMode_; // 0x8BE6740
        char pad_1854[0x98];
        unsigned __int64 ClassDescriptor_595; // 0x8BE67E0
        char pad_1855[0x108];
        unsigned __int64 AvatarSettingsClothingMode_; // 0x8BE68F0
        char pad_1856[0x1090];
        unsigned __int64 EBA_JXZP812__19; // 0x8BE7988
        char pad_1857[0xC8];
        unsigned __int64 EBA_JXZP812__20; // 0x8BE7A58
        char pad_1858[0xC8];
        unsigned __int64 EBA_JXZP812__21; // 0x8BE7B28
        char pad_1859[0xC8];
        unsigned __int64 EBA_JXZP812__22; // 0x8BE7BF8
        char pad_1860[0xC8];
        unsigned __int64 EBA_JXZP812__23; // 0x8BE7CC8
        char pad_1861[0xC8];
        unsigned __int64 EBA_JXZP812__24; // 0x8BE7D98
        char pad_1862[0x20];
        unsigned __int64 AvatarClothingRules____int64__13; // 0x8BE7DC0
        char pad_1863[0x58];
        unsigned __int64 AvatarSettingsCustomClothingMode_; // 0x8BE7E20
        char pad_1864[0x148];
        unsigned __int64 AvatarClothingRules____int64__14; // 0x8BE7F70
        char pad_1865[0xC8];
        unsigned __int64 AvatarClothingRules____int64__15; // 0x8BE8040
        char pad_1866[0xC8];
        unsigned __int64 AvatarClothingRules____int64__16; // 0x8BE8110
        char pad_1867[0xC8];
        unsigned __int64 AvatarClothingRules____int64__17; // 0x8BE81E0
        char pad_1868[0xC8];
        unsigned __int64 AvatarClothingRules____int64__18; // 0x8BE82B0
        char pad_1869[0xC8];
        unsigned __int64 AvatarClothingRules____int64__19; // 0x8BE8380
        char pad_1870[0xC8];
        unsigned __int64 AvatarClothingRules____int64__20; // 0x8BE8450
        char pad_1871[0xC8];
        unsigned __int64 AvatarClothingRules____int64__21; // 0x8BE8520
        char pad_1872[0xC8];
        unsigned __int64 AvatarClothingRules____int64__22; // 0x8BE85F0
        char pad_1873[0xC8];
        unsigned __int64 AvatarClothingRules____int64__23; // 0x8BE86C0
        char pad_1874[0xC8];
        unsigned __int64 AvatarClothingRules____int64__24; // 0x8BE8790
        char pad_1875[0x170];
        unsigned __int64 EBA_JXZP812__25; // 0x8BE8908
        char pad_1876[0xC8];
        unsigned __int64 EBA_JXZP812__26; // 0x8BE89D8
        char pad_1877[0xC8];
        unsigned __int64 EBA_JXZP812__27; // 0x8BE8AA8
        char pad_1878[0xC8];
        unsigned __int64 EBA_JXZP812__28; // 0x8BE8B78
        char pad_1879[0xC8];
        unsigned __int64 EBA_JXZP812__29; // 0x8BE8C48
        char pad_1880[0xC8];
        unsigned __int64 EBA_JXZP812__30; // 0x8BE8D18
        char pad_1881[0xC8];
        unsigned __int64 EBA_JXZP812__31; // 0x8BE8DE8
        char pad_1882[0xC8];
        unsigned __int64 EBA_JXZP812__32; // 0x8BE8EB8
        char pad_1883[0xC8];
        unsigned __int64 EBA_JXZP812__33; // 0x8BE8F88
        char pad_1884[0xC8];
        unsigned __int64 EBA_JXZP812__34; // 0x8BE9058
        char pad_1885[0xC8];
        unsigned __int64 EBA_JXZP812__35; // 0x8BE9128
        char pad_1886[0xC8];
        unsigned __int64 EBA_JXZP812__36; // 0x8BE91F8
        char pad_1887[0x40];
        unsigned __int64 ClassDescriptor_596; // 0x8BE9240
        char pad_1888[0xC18];
        unsigned __int64 ClassDescriptor_597; // 0x8BE9E60
        char pad_1889[0x118];
        unsigned __int64 AvatarSettingsScaleMode_; // 0x8BE9F80
        char pad_1890[0xB68];
        unsigned __int64 AvatarSettingsBuildMode_; // 0x8BEAAF0
        char pad_1891[0x558];
        unsigned __int64 AvatarBodyRules____int64__7; // 0x8BEB050
        char pad_1892[0x58];
        unsigned __int64 AvatarSettingsAppearanceMode_; // 0x8BEB0B0
        char pad_1893[0x218];
        unsigned __int64 AvatarAnimationRules____int64__11; // 0x8BEB2D0
        char pad_1894[0x268];
        unsigned __int64 AvatarBodyRules____int64__8; // 0x8BEB540
        char pad_1895[0xC8];
        unsigned __int64 AvatarBodyRules____int64__9; // 0x8BEB610
        char pad_1896[0xC8];
        unsigned __int64 AvatarBodyRules____int64__10; // 0x8BEB6E0
        char pad_1897[0xC8];
        unsigned __int64 AvatarBodyRules____int64__11; // 0x8BEB7B0
        char pad_1898[0xC8];
        unsigned __int64 AvatarBodyRules____int64__12; // 0x8BEB880
        char pad_1899[0x948];
        unsigned __int64 AvatarSettingsCustomBodyType_; // 0x8BEC1D0
        char pad_1900[0x648];
        unsigned __int64 ClassDescriptor_598; // 0x8BEC820
        char pad_1901[0x38];
        unsigned __int64 AvatarSettingsAnimationPacksMode_; // 0x8BEC860
        char pad_1902[0x1668];
        unsigned __int64 AvatarAnimationRules____int64__12; // 0x8BEDED0
        char pad_1903[0x58];
        unsigned __int64 AvatarSettingsAnimationClipsMode_; // 0x8BEDF30
        char pad_1904[0x148];
        unsigned __int64 AvatarAnimationRules____int64__13; // 0x8BEE080
        char pad_1905[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__14; // 0x8BEE150
        char pad_1906[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__15; // 0x8BEE220
        char pad_1907[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__16; // 0x8BEE2F0
        char pad_1908[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__17; // 0x8BEE3C0
        char pad_1909[0x198];
        unsigned __int64 AvatarAnimationRules____int64__18; // 0x8BEE560
        char pad_1910[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__19; // 0x8BEE630
        char pad_1911[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__20; // 0x8BEE700
        char pad_1912[0x8C0];
        unsigned __int64 EBA_JXZP812__37; // 0x8BEEFC8
        char pad_1913[0x40];
        unsigned __int64 ClassDescriptor_599; // 0x8BEF010
        char pad_1914[0x448];
        unsigned __int64 AvatarSettingsAccessoryMode_; // 0x8BEF460
        char pad_1915[0xD8];
        unsigned __int64 AvatarSettingsAccessoryLimitMethod_; // 0x8BEF540
        char pad_1916[0xE48];
        unsigned __int64 AvatarAccessoryRules____int64__9; // 0x8BF0390
        char pad_1917[0x58];
        unsigned __int64 AvatarSettingsCustomAccessoryMode_; // 0x8BF03F0
        char pad_1918[0x148];
        unsigned __int64 AvatarAccessoryRules____int64__10; // 0x8BF0540
        char pad_1919[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__11; // 0x8BF0610
        char pad_1920[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__12; // 0x8BF06E0
        char pad_1921[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__13; // 0x8BF07B0
        char pad_1922[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__14; // 0x8BF0880
        char pad_1923[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__15; // 0x8BF0950
        char pad_1924[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__16; // 0x8BF0A20
        char pad_1925[0x768];
        unsigned __int64 ClassDescriptor_600; // 0x8BF1190
        char pad_1926[0x38];
        unsigned __int64 AvatarSettingsCharacterControllerMode_; // 0x8BF11D0
        char pad_1927[0xB28];
        unsigned __int64 ClassDescriptor_601; // 0x8BF1D00
        char pad_1928[0x738];
        unsigned __int64 ClassDescriptor_602; // 0x8BF2440
        char pad_1929[0xA28];
        unsigned __int64 ClassDescriptor_603; // 0x8BF2E70
        char pad_1930[0x1C8];
        unsigned __int64 Type_110; // 0x8BF3040
        char pad_1931[0xC8];
        unsigned __int64 Type_111; // 0x8BF3110
        char pad_1932[0x3C8];
        unsigned __int64 ClassDescriptor_604; // 0x8BF34E0
        char pad_1933[0x218];
        unsigned __int64 ClassDescriptor_605; // 0x8BF3700
        char pad_1934[0x778];
        unsigned __int64 ClassDescriptor_606; // 0x8BF3E80
        char pad_1935[0x178];
        unsigned __int64 ClassDescriptor_607; // 0x8BF4000
        char pad_1936[0x318];
        unsigned __int64 ClassDescriptor_608; // 0x8BF4320
        char pad_1937[0x788];
        unsigned __int64 Type_112; // 0x8BF4AB0
        char pad_1938[0x48];
        unsigned __int64 EBAPEAVBasePart_; // 0x8BF4B00
        char pad_1939[0xC8];
        unsigned __int64 EBAPEAVBasePart__2; // 0x8BF4BD0
        char pad_1940[0xC0];
        unsigned __int64 BA_AVCoordinateFrame_; // 0x8BF4C98
        char pad_1941[0xC8];
        unsigned __int64 BA_AVCoordinateFrame__2; // 0x8BF4D68
        char pad_1942[0x40];
        unsigned __int64 ClassDescriptor_609; // 0x8BF4DB0
        char pad_1943[0x308];
        unsigned __int64 ClassDescriptor_610; // 0x8BF50C0
        char pad_1944[0x1C8];
        unsigned __int64 Type_113; // 0x8BF5290
        char pad_1945[0x648];
        unsigned __int64 ClassDescriptor_611; // 0x8BF58E0
        char pad_1946[0x13A0];
        unsigned __int64 AdService_; // 0x8BF6C88
        char pad_1947[0xDC0];
        unsigned __int64 ClassDescriptor_612; // 0x8BF7A50
        char pad_1948[0x150];
        unsigned __int64 EBA_JXZ_; // 0x8BF7BA8
        char pad_1949[0x80];
        unsigned __int64 AdUnitStatus_; // 0x8BF7C30
        char pad_1950[0x48];
        unsigned __int64 BA_AW4AdUnitStatus_; // 0x8BF7C80
        char pad_1951[0x48];
        unsigned __int64 ClassDescriptor_613; // 0x8BF7CD0
        char pad_1952[0x38];
        unsigned __int64 AdFormat_; // 0x8BF7D10
        char pad_1953[0x120];
        unsigned __int64 EBA_JXZP8123_; // 0x8BF7E38
        char pad_1954[0x80];
        unsigned __int64 Type_114; // 0x8BF7EC0
        char pad_1955[0x380];
        unsigned __int64 BA_AVContent_; // 0x8BF8248
        char pad_1956[0x40];
        unsigned __int64 ClassDescriptor_614; // 0x8BF8290
        char pad_1957[0x4C8];
        unsigned __int64 AdShape_; // 0x8BF8760
        char pad_1958[0x4E8];
        unsigned __int64 ClassDescriptor_615; // 0x8BF8C50
        char pad_1959[0xB8];
        unsigned __int64 ClassDescriptor_616; // 0x8BF8D10
        char pad_1960[0x168];
        unsigned __int64 ClassDescriptor_617; // 0x8BF8E80
        char pad_1961[0x1198];
        unsigned __int64 ClassDescriptor_618; // 0x8BFA020
        char pad_1962[0x248];
        unsigned __int64 ClassDescriptor_619; // 0x8BFA270
        char pad_1963[0x1D8];
        unsigned __int64 NoiseType_; // 0x8BFA450
        char pad_1964[0x168];
        unsigned __int64 ClassDescriptor_620; // 0x8BFA5C0
        char pad_1965[0xB8];
        unsigned __int64 ClassDescriptor_621; // 0x8BFA680
        char pad_1966[0x328];
        unsigned __int64 ClassDescriptor_622; // 0x8BFA9B0
        char pad_1967[0x378];
        unsigned __int64 ClassDescriptor_623; // 0x8BFAD30
        char pad_1968[0x468];
        unsigned __int64 WeakObjectRef_10; // 0x8BFB1A0
        char pad_1969[0xB28];
        unsigned __int64 ClassDescriptor_624; // 0x8BFBCD0
        char pad_1970[0x3B48];
        unsigned __int64 __A6A_NV__shared_ptr_; // 0x8BFF820
        char pad_1971[0x28F8];
        unsigned __int64 ClassDescriptor_625; // 0x8C02120
        char pad_1972[0xC8];
        unsigned __int64 ClassDescriptor_626; // 0x8C021F0
        char pad_1973[0x8A8];
        unsigned __int64 moneypunct_D_0A__std_; // 0x8C02AA0
        char pad_1974[0x48];
        unsigned __int64 ClassDescriptor_627; // 0x8C02AF0
        char pad_1975[0x338];
        unsigned __int64 ClassDescriptor_628; // 0x8C02E30
        char pad_1976[0x288];
        unsigned __int64 TriStateBoolean_; // 0x8C030C0
        char pad_1977[0x178];
        unsigned __int64 ClassDescriptor_629; // 0x8C03240
        char pad_1978[0x8D8];
        unsigned __int64 ClassDescriptor_630; // 0x8C03B20
        char pad_1979[0xD38];
        unsigned __int64 _0000_; // 0x8C04860
        char pad_1980[0x478];
        unsigned __int64 Type_115; // 0x8C04CE0
        char pad_1981[0x88];
        unsigned __int64 ClassDescriptor_631; // 0x8C04D70
        char pad_1982[0x1778];
        unsigned __int64 ClassDescriptor_632; // 0x8C064F0
        char pad_1983[0xB8];
        unsigned __int64 ClassDescriptor_633; // 0x8C065B0
        char pad_1984[0x308];
        unsigned __int64 ClassDescriptor_634; // 0x8C068C0
        char pad_1985[0x308];
        unsigned __int64 ClassDescriptor_635; // 0x8C06BD0
        char pad_1986[0xCC8];
        unsigned __int64 ClassDescriptor_636; // 0x8C078A0
        char pad_1987[0xB38];
        unsigned __int64 ClassDescriptor_637; // 0x8C083E0
        char pad_1988[0x1C8];
        unsigned __int64 ClassDescriptor_638; // 0x8C085B0
        char pad_1989[0x1B28];
        unsigned __int64 BA_AV__shared_ptr_; // 0x8C0A0E0
        char pad_1990[0x358];
        unsigned __int64 ClassDescriptor_639; // 0x8C0A440
        char pad_1991[0x288];
        unsigned __int64 ClassDescriptor_640; // 0x8C0A6D0
        char pad_1992[0x19D8];
        unsigned __int64 Type_116; // 0x8C0C0B0
        char pad_1993[0x48];
        unsigned __int64 EBAPEAVWorkspace_; // 0x8C0C100
        char pad_1994[0xC8];
        unsigned __int64 EBAPEAVWorkspace__2; // 0x8C0C1D0
        char pad_1995[0x1C8];
        unsigned __int64 ClassDescriptor_641; // 0x8C0C3A0
        char pad_1996[0x488];
        unsigned __int64 ClassDescriptor_642; // 0x8C0C830
        char pad_1997[0x2F8];
        unsigned __int64 ClassDescriptor_643; // 0x8C0CB30
        char pad_1998[0x268];
        unsigned __int64 ClassDescriptor_644; // 0x8C0CDA0
        char pad_1999[0x2A8];
        unsigned __int64 Type_117; // 0x8C0D050
        char pad_2000[0x88];
        unsigned __int64 ClassDescriptor_645; // 0x8C0D0E0
        char pad_2001[0x4D8];
        unsigned __int64 ClassDescriptor_646; // 0x8C0D5C0
        char pad_2002[0x308];
        unsigned __int64 ClassDescriptor_647; // 0x8C0D8D0
        char pad_2003[0x268];
        unsigned __int64 ClassDescriptor_648; // 0x8C0DB40
        char pad_2004[0x268];
        unsigned __int64 ClassDescriptor_649; // 0x8C0DDB0
        char pad_2005[0x3F8];
        unsigned __int64 ClassDescriptor_650; // 0x8C0E1B0
        char pad_2006[0x188];
        unsigned __int64 ClassDescriptor_651; // 0x8C0E340
        char pad_2007[0xA00];
        unsigned __int64 EBAHXZP8123_; // 0x8C0ED48
        char pad_2008[0xC8];
        unsigned __int64 EBAHXZP8123__2; // 0x8C0EE18
        char pad_2009[0x350];
        unsigned __int64 ClassDescriptor_652; // 0x8C0F170
        char pad_2010[0x38];
        unsigned __int64 Type_118; // 0x8C0F1B0
        char pad_2011[0x88];
        unsigned __int64 ClassDescriptor_653; // 0x8C0F240
        char pad_2012[0x38];
        unsigned __int64 Type_119; // 0x8C0F280
        char pad_2013[0x228];
        unsigned __int64 ClassDescriptor_654; // 0x8C0F4B0
        char pad_2014[0x2F8];
        unsigned __int64 ClassDescriptor_655; // 0x8C0F7B0
        char pad_2015[0x150];
        unsigned __int64 EBAMXZP8123_; // 0x8C0F908
        char pad_2016[0x198];
        unsigned __int64 EBAMXZP8123__2; // 0x8C0FAA8
        char pad_2017[0xC8];
        unsigned __int64 EBA_NXZP8123_; // 0x8C0FB78
        char pad_2018[0x528];
        unsigned __int64 random__; // 0x8C100A8
        char pad_2019[0x330];
        unsigned __int64 ClassDescriptor_656; // 0x8C103E0
        char pad_2020[0xF98];
        unsigned __int64 ClassDescriptor_657; // 0x8C11380
        char pad_2021[0x108];
        unsigned __int64 Type_120; // 0x8C11490
        char pad_2022[0xB40];
        unsigned __int64 ClientSessionTracker_; // 0x8C11FD8
        char pad_2023[0x1000];
        unsigned __int64 Type_121; // 0x8C12FE0
        char pad_2024[0xC8];
        unsigned __int64 PropertyStatus_; // 0x8C130B0
        char pad_2025[0x48];
        unsigned __int64 BA_AW4PropertyStatus_; // 0x8C13100
        char pad_2026[0x3C8];
        unsigned __int64 PredictionMode_; // 0x8C134D0
        char pad_2027[0x48];
        unsigned __int64 BA_AW4PredictionMode_; // 0x8C13520
        char pad_2028[0x7AE0];
        unsigned __int64 ClientSessionTracker__2; // 0x8C1B008
        char pad_2029[0x178];
        unsigned __int64 ClientSessionTracker__3; // 0x8C1B188
        char pad_2030[0x8];
        unsigned __int64 ClientSessionTracker__4; // 0x8C1B198
        char pad_2031[0x8];
        unsigned __int64 ClientSessionTracker__5; // 0x8C1B1A8
        char pad_2032[0x8];
        unsigned __int64 ClientSessionTracker__6; // 0x8C1B1B8
        char pad_2033[0x28];
        unsigned __int64 ClientSessionTracker__7; // 0x8C1B1E8
        char pad_2034[0x8];
        unsigned __int64 ClientSessionTracker__8; // 0x8C1B1F8
        char pad_2035[0x8];
        unsigned __int64 ClientSessionTracker__9; // 0x8C1B208
        char pad_2036[0x8];
        unsigned __int64 ClientSessionTracker__10; // 0x8C1B218
        char pad_2037[0x68];
        unsigned __int64 ClientSessionTracker__11; // 0x8C1B288
        char pad_2038[0x8];
        unsigned __int64 ClientSessionTracker__12; // 0x8C1B298
        char pad_2039[0x8];
        unsigned __int64 ClientSessionTracker__13; // 0x8C1B2A8
        char pad_2040[0x8];
        unsigned __int64 ClientSessionTracker__14; // 0x8C1B2B8
        char pad_2041[0x8];
        unsigned __int64 ClientSessionTracker__15; // 0x8C1B2C8
        char pad_2042[0x8];
        unsigned __int64 ClientSessionTracker__16; // 0x8C1B2D8
        char pad_2043[0x8];
        unsigned __int64 ClientSessionTracker__17; // 0x8C1B2E8
        char pad_2044[0x8];
        unsigned __int64 ClientSessionTracker__18; // 0x8C1B2F8
        char pad_2045[0x8];
        unsigned __int64 ClientSessionTracker__19; // 0x8C1B308
        char pad_2046[0x8];
        unsigned __int64 ClientSessionTracker__20; // 0x8C1B318
        char pad_2047[0x8];
        unsigned __int64 ClientSessionTracker__21; // 0x8C1B328
        char pad_2048[0x8];
        unsigned __int64 ClientSessionTracker__22; // 0x8C1B338
        char pad_2049[0x8];
        unsigned __int64 ClientSessionTracker__23; // 0x8C1B348
        char pad_2050[0x98];
        unsigned __int64 ClientSessionTracker__24; // 0x8C1B3E8
        char pad_2051[0x8];
        unsigned __int64 ClientSessionTracker__25; // 0x8C1B3F8
        char pad_2052[0x48];
        unsigned __int64 ClientSessionTracker__26; // 0x8C1B448
        char pad_2053[0x28];
        unsigned __int64 ClientSessionTracker__27; // 0x8C1B478
        char pad_2054[0x8];
        unsigned __int64 ClientSessionTracker__28; // 0x8C1B488
        char pad_2055[0x8];
        unsigned __int64 ClientSessionTracker__29; // 0x8C1B498
        char pad_2056[0x38];
        unsigned __int64 ClientSessionTracker__30; // 0x8C1B4D8
        char pad_2057[0x18];
        unsigned __int64 ClientSessionTracker__31; // 0x8C1B4F8
        char pad_2058[0x8];
        unsigned __int64 ClientSessionTracker__32; // 0x8C1B508
        char pad_2059[0xA8];
        unsigned __int64 ClientSessionTracker__33; // 0x8C1B5B8
        char pad_2060[0x8];
        unsigned __int64 ClientSessionTracker__34; // 0x8C1B5C8
        char pad_2061[0x8];
        unsigned __int64 ClientSessionTracker__35; // 0x8C1B5D8
        char pad_2062[0x8];
        unsigned __int64 ClientSessionTracker__36; // 0x8C1B5E8
        char pad_2063[0x8];
        unsigned __int64 ClientSessionTracker__37; // 0x8C1B5F8
        char pad_2064[0x38];
        unsigned __int64 ClientSessionTracker__38; // 0x8C1B638
        char pad_2065[0x28];
        unsigned __int64 ClientSessionTracker__39; // 0x8C1B668
        char pad_2066[0x8];
        unsigned __int64 ClientSessionTracker__40; // 0x8C1B678
        char pad_2067[0x58];
        unsigned __int64 ClientSessionTracker__41; // 0x8C1B6D8
        char pad_2068[0x8];
        unsigned __int64 ClientSessionTracker__42; // 0x8C1B6E8
        char pad_2069[0x48];
        unsigned __int64 ClientSessionTracker__43; // 0x8C1B738
        char pad_2070[0x1E8];
        unsigned __int64 ClientSessionTracker__44; // 0x8C1B928
        char pad_2071[0x8];
        unsigned __int64 ClientSessionTracker__45; // 0x8C1B938
        char pad_2072[0x8];
        unsigned __int64 ClientSessionTracker__46; // 0x8C1B948
        char pad_2073[0x38];
        unsigned __int64 ClientSessionTracker__47; // 0x8C1B988
        char pad_2074[0x8];
        unsigned __int64 ClientSessionTracker__48; // 0x8C1B998
        char pad_2075[0x8];
        unsigned __int64 ClientSessionTracker__49; // 0x8C1B9A8
        char pad_2076[0x8];
        unsigned __int64 ClientSessionTracker__50; // 0x8C1B9B8
        char pad_2077[0x38];
        unsigned __int64 ClientSessionTracker__51; // 0x8C1B9F8
        char pad_2078[0x8];
        unsigned __int64 ClientSessionTracker__52; // 0x8C1BA08
        char pad_2079[0x18];
        unsigned __int64 ClientSessionTracker__53; // 0x8C1BA28
        char pad_2080[0x8];
        unsigned __int64 ClientSessionTracker__54; // 0x8C1BA38
        char pad_2081[0x58];
        unsigned __int64 ClientSessionTracker__55; // 0x8C1BA98
        char pad_2082[0x8];
        unsigned __int64 ClientSessionTracker__56; // 0x8C1BAA8
        char pad_2083[0x18];
        unsigned __int64 ClientSessionTracker__57; // 0x8C1BAC8
        char pad_2084[0x8];
        unsigned __int64 ClientSessionTracker__58; // 0x8C1BAD8
        char pad_2085[0x118];
        unsigned __int64 ClientSessionTracker__59; // 0x8C1BBF8
        char pad_2086[0xB8];
        unsigned __int64 _00_; // 0x8C1BCB8
        char pad_2087[0x8];
        unsigned __int64 _00__2; // 0x8C1BCC8
        char pad_2088[0x8];
        unsigned __int64 _00__3; // 0x8C1BCD8
        char pad_2089[0x8];
        unsigned __int64 _00__4; // 0x8C1BCE8
        char pad_2090[0x8];
        unsigned __int64 ClientSessionTracker__60; // 0x8C1BCF8
        char pad_2091[0x68];
        unsigned __int64 ClientSessionTracker__77; // 0x8C1BD68
        char pad_2092[0x18];
        unsigned __int64 ClientSessionTracker__61; // 0x8C1BD88
        char pad_2093[0x8];
        unsigned __int64 ClientSessionTracker__78; // 0x8C1BD98
        char pad_2094[0x8];
        unsigned __int64 ClientSessionTracker__79; // 0x8C1BDA8
        char pad_2095[0x8];
        unsigned __int64 ClientSessionTracker__80; // 0x8C1BDB8
        char pad_2096[0x18];
        unsigned __int64 ClientSessionTracker__81; // 0x8C1BDD8
        char pad_2097[0x8];
        unsigned __int64 ClientSessionTracker__82; // 0x8C1BDE8
        char pad_2098[0x8];
        unsigned __int64 ClientSessionTracker__83; // 0x8C1BDF8
        char pad_2099[0x8];
        unsigned __int64 ClientSessionTracker__84; // 0x8C1BE08
        char pad_2100[0x8];
        unsigned __int64 ClientSessionTracker__85; // 0x8C1BE18
        char pad_2101[0x8];
        unsigned __int64 ClientSessionTracker__86; // 0x8C1BE28
        char pad_2102[0x8];
        unsigned __int64 ClientSessionTracker__87; // 0x8C1BE38
        char pad_2103[0x8];
        unsigned __int64 ClientSessionTracker__88; // 0x8C1BE48
        char pad_2104[0x28];
        unsigned __int64 ClientSessionTracker__89; // 0x8C1BE78
        char pad_2105[0x8];
        unsigned __int64 ClientSessionTracker__90; // 0x8C1BE88
        char pad_2106[0x8];
        unsigned __int64 ClientSessionTracker__91; // 0x8C1BE98
        char pad_2107[0x8];
        unsigned __int64 ClientSessionTracker__92; // 0x8C1BEA8
        char pad_2108[0x8];
        unsigned __int64 ClientSessionTracker__93; // 0x8C1BEB8
        char pad_2109[0x8];
        unsigned __int64 ClientSessionTracker__62; // 0x8C1BEC8
        char pad_2110[0x8];
        unsigned __int64 ClientSessionTracker__63; // 0x8C1BED8
        char pad_2111[0x8];
        unsigned __int64 ClientSessionTracker__64; // 0x8C1BEE8
        char pad_2112[0x8];
        unsigned __int64 ClientSessionTracker__94; // 0x8C1BEF8
        char pad_2113[0x8];
        unsigned __int64 ClientSessionTracker__95; // 0x8C1BF08
        char pad_2114[0x8];
        unsigned __int64 ClientSessionTracker__65; // 0x8C1BF18
        char pad_2115[0x8];
        unsigned __int64 ClientSessionTracker__66; // 0x8C1BF28
        char pad_2116[0x8];
        unsigned __int64 ClientSessionTracker__67; // 0x8C1BF38
        char pad_2117[0x8];
        unsigned __int64 ClientSessionTracker__96; // 0x8C1BF48
        char pad_2118[0x8];
        unsigned __int64 ClientSessionTracker__97; // 0x8C1BF58
        char pad_2119[0x8];
        unsigned __int64 ClientSessionTracker__98; // 0x8C1BF68
        char pad_2120[0x8];
        unsigned __int64 ClientSessionTracker__68; // 0x8C1BF78
        char pad_2121[0x8];
        unsigned __int64 ClientSessionTracker__99; // 0x8C1BF88
        char pad_2122[0x8];
        unsigned __int64 ClientSessionTracker__100; // 0x8C1BF98
        char pad_2123[0x8];
        unsigned __int64 ClientSessionTracker__69; // 0x8C1BFA8
        char pad_2124[0x8];
        unsigned __int64 ClientSessionTracker__101; // 0x8C1BFB8
        char pad_2125[0x8];
        unsigned __int64 ClientSessionTracker__70; // 0x8C1BFC8
        char pad_2126[0x18];
        unsigned __int64 ClientSessionTracker__71; // 0x8C1BFE8
        char pad_2127[0x8];
        unsigned __int64 ClientSessionTracker__72; // 0x8C1BFF8
        char pad_2128[0x8];
        unsigned __int64 ClientSessionTracker__102; // 0x8C1C008
        char pad_2129[0x8];
        unsigned __int64 ClientSessionTracker__103; // 0x8C1C018
        char pad_2130[0x8];
        unsigned __int64 ClientSessionTracker__104; // 0x8C1C028
        char pad_2131[0x8];
        unsigned __int64 ClientSessionTracker__105; // 0x8C1C038
        char pad_2132[0x18];
        unsigned __int64 ClientSessionTracker__73; // 0x8C1C058
        char pad_2133[0x8];
        unsigned __int64 ClientSessionTracker__106; // 0x8C1C068
        char pad_2134[0x8];
        unsigned __int64 ClientSessionTracker__107; // 0x8C1C078
        char pad_2135[0x8];
        unsigned __int64 ClientSessionTracker__74; // 0x8C1C088
        char pad_2136[0x8];
        unsigned __int64 ClientSessionTracker__75; // 0x8C1C098
        char pad_2137[0xB8];
        unsigned __int64 ClientSessionTracker__108; // 0x8C1C158
        char pad_2138[0x38];
        unsigned __int64 ClientSessionTracker__109; // 0x8C1C198
        char pad_2139[0x8];
        unsigned __int64 ClientSessionTracker__110; // 0x8C1C1A8
        char pad_2140[0x8];
        unsigned __int64 ClientSessionTracker__76; // 0x8C1C1B8
        char pad_2141[0x299AF8];
        unsigned __int64 FileMeshData_; // 0x8EB5CB8
        char pad_2142[0x2D8];
        unsigned __int64 random___2; // 0x8EB5F98
        char pad_2143[0x310];
        unsigned __int64 StringSharedBufferImpl_5; // 0x8EB62B0
        unsigned __int64 StringSharedBufferImpl__5; // 0x8EB62B8
        unsigned __int64 StringSharedBufferImpl_6; // 0x8EB62C0
        unsigned __int64 StringSharedBufferImpl__6; // 0x8EB62C8
        unsigned __int64 StringSharedBufferImpl_7; // 0x8EB62D0
        unsigned __int64 StringSharedBufferImpl__7; // 0x8EB62D8
        unsigned __int64 StringSharedBufferImpl_8; // 0x8EB62E0
        unsigned __int64 StringSharedBufferImpl__8; // 0x8EB62E8
        char pad_2144[0x1C8];
        unsigned __int64 ClientSessionTracker__111; // 0x8EB64B8
        char pad_2145[0x8];
        unsigned __int64 ClientSessionTracker__112; // 0x8EB64C8
        char pad_2146[0x28];
        unsigned __int64 ClientSessionTracker__113; // 0x8EB64F8
        char pad_2147[0x8];
        unsigned __int64 ClientSessionTracker__114; // 0x8EB6508
        char pad_2148[0x8];
        unsigned __int64 ClientSessionTracker__115; // 0x8EB6518
        char pad_2149[0x8];
        unsigned __int64 ClientSessionTracker__116; // 0x8EB6528
        char pad_2150[0x8];
        unsigned __int64 ClientSessionTracker__117; // 0x8EB6538
        char pad_2151[0x8];
        unsigned __int64 ClientSessionTracker__118; // 0x8EB6548
        char pad_2152[0x40];
        unsigned __int64 DataModelEmptySerialize; // 0x8EB6590
        unsigned __int64 DataModelEmptySerialize_; // 0x8EB6598
        char pad_2153[0x598];
        unsigned __int64 EBA_JXZ__3; // 0x8EB6B38
        char pad_2154[0x268];
        unsigned __int64 EBA_JXZ__4; // 0x8EB6DA8
        char pad_2155[0x80];
        unsigned __int64 MatchmakingType_; // 0x8EB6E30
        char pad_2156[0x48];
        unsigned __int64 BA_AW4MatchmakingType_; // 0x8EB6E80
        char pad_2157[0x88];
        unsigned __int64 DataModelCreatorType_; // 0x8EB6F10
        char pad_2158[0x48];
        unsigned __int64 BA_AW4DataModelCreatorType_; // 0x8EB6F60
        char pad_2159[0x88];
        unsigned __int64 Genre_; // 0x8EB6FF0
        char pad_2160[0x48];
        unsigned __int64 BA_AW4Genre_; // 0x8EB7040
        char pad_2161[0x228];
        unsigned __int64 BuildSource_; // 0x8EB7270
        char pad_2162[0x48];
        unsigned __int64 BA_AW4BuildSource_; // 0x8EB72C0
        char pad_2163[0xF8];
        unsigned __int64 DataModel____int64_; // 0x8EB73C0
        char pad_2164[0xA0];
        unsigned __int64 EBA_JXZ__5; // 0x8EB7468
        char pad_2165[0x80];
        unsigned __int64 GearGenreSetting_; // 0x8EB74F0
        char pad_2166[0x48];
        unsigned __int64 BA_AW4GearGenreSetting_; // 0x8EB7540
        char pad_2167[0x728];
        unsigned __int64 ClassDescriptor_658; // 0x8EB7C70
        char pad_2168[0x3C8];
        unsigned __int64 ClassDescriptor_659; // 0x8EB8040
        char pad_2169[0xC8];
        unsigned __int64 ClassDescriptor_660; // 0x8EB8110
        char pad_2170[0x198];
        unsigned __int64 ClassDescriptor_661; // 0x8EB82B0
        char pad_2171[0x188];
        unsigned __int64 ClassDescriptor_662; // 0x8EB8440
        char pad_2172[0x1268];
        unsigned __int64 ClassDescriptor_663; // 0x8EB96B0
        char pad_2173[0x13F8];
        unsigned __int64 ClassDescriptor_664; // 0x8EBAAB0
        char pad_2174[0xB8];
        unsigned __int64 ClassDescriptor_665; // 0x8EBAB70
        char pad_2175[0x98];
        unsigned __int64 ClassDescriptor_666; // 0x8EBAC10
        char pad_2176[0x3A8];
        unsigned __int64 ClassDescriptor_667; // 0x8EBAFC0
        char pad_2177[0x198];
        unsigned __int64 ClassDescriptor_668; // 0x8EBB160
        char pad_2178[0x138];
        unsigned __int64 ClassDescriptor_669; // 0x8EBB2A0
        char pad_2179[0x108];
        unsigned __int64 ClassDescriptor_670; // 0x8EBB3B0
        char pad_2180[0x140];
        unsigned __int64 EBAHXZP81_; // 0x8EBB4F8
        char pad_2181[0xC8];
        unsigned __int64 EBA_NXZP81_; // 0x8EBB5C8
        char pad_2182[0x80];
        unsigned __int64 QualityLevel_; // 0x8EBB650
        char pad_2183[0x120];
        unsigned __int64 EBA_NXZP81__2; // 0x8EBB778
        char pad_2184[0xC8];
        unsigned __int64 EBA_NXZP81__3; // 0x8EBB848
        char pad_2185[0x80];
        unsigned __int64 FramerateManagerMode_; // 0x8EBB8D0
        char pad_2186[0xD8];
        unsigned __int64 GraphicsMode_; // 0x8EBB9B0
        char pad_2187[0x120];
        unsigned __int64 EBAHXZP81__2; // 0x8EBBAD8
        char pad_2188[0x80];
        unsigned __int64 MeshPartDetailLevel_; // 0x8EBBB60
        char pad_2189[0x200];
        unsigned __int64 EBA_NXZP81__4; // 0x8EBBD68
        char pad_2190[0xC8];
        unsigned __int64 EBA_NXZP81__5; // 0x8EBBE38
        char pad_2191[0xC8];
        unsigned __int64 EBA_NXZP81__6; // 0x8EBBF08
        char pad_2192[0xC8];
        unsigned __int64 EBA_NXZP81__7; // 0x8EBBFD8
        char pad_2193[0x80];
        unsigned __int64 ViewMode_; // 0x8EBC060
        char pad_2194[0xA00F8];
        unsigned __int64 EmptyImpl; // 0x8F5C160
        unsigned __int64 EmptyImpl_; // 0x8F5C168
        char pad_2195[0xB0];
        unsigned __int64 ClassDescriptor_671; // 0x8F5C220
        char pad_2196[0x2B78];
        unsigned __int64 ClassDescriptor_672; // 0x8F5EDA0
        char pad_2197[0x558];
        unsigned __int64 ClassDescriptor_673; // 0x8F5F300
        char pad_2198[0x3A8];
        unsigned __int64 ClassDescriptor_674; // 0x8F5F6B0
        char pad_2199[0x548];
        unsigned __int64 ClassDescriptor_675; // 0x8F5FC00
        char pad_2200[0xF8];
        unsigned __int64 NetworkStatus_; // 0x8F5FD00
        char pad_2201[0x48];
        unsigned __int64 BA_AW4NetworkStatus_; // 0x8F5FD50
        char pad_2202[0x68];
        unsigned __int64 ClassDescriptor_676; // 0x8F5FDC0
        char pad_2203[0x188];
        unsigned __int64 ClassDescriptor_677; // 0x8F5FF50
        char pad_2204[0x248];
        unsigned __int64 ClassDescriptor_678; // 0x8F601A0
        char pad_2205[0x188];
        unsigned __int64 ClassDescriptor_679; // 0x8F60330
        char pad_2206[0x3B8];
        unsigned __int64 ClassDescriptor_680; // 0x8F606F0
        char pad_2207[0x248];
        unsigned __int64 ClassDescriptor_681; // 0x8F60940
        char pad_2208[0x408];
        unsigned __int64 ClassDescriptor_682; // 0x8F60D50
        char pad_2209[0xFF8];
        unsigned __int64 ClassDescriptor_683; // 0x8F61D50
        char pad_2210[0x9E8];
        unsigned __int64 ClassDescriptor_684; // 0x8F62740
        char pad_2211[0xA80];
        unsigned __int64 MarketplaceService; // 0x8F631C8
        unsigned __int64 InstanceDeleter_; // 0x8F631D0
        char pad_2212[0xB8];
        unsigned __int64 ClassDescriptor_685; // 0x8F63290
        char pad_2213[0x1468];
        unsigned __int64 VoiceChatState_; // 0x8F64700
        char pad_2214[0x48];
        unsigned __int64 BA_AW4VoiceChatState_; // 0x8F64750
        char pad_2215[0x3A8];
        unsigned __int64 ClassDescriptor_686; // 0x8F64B00
        char pad_2216[0x5FE48];
        unsigned __int64 ClassDescriptor_687; // 0x8FC4950
        char pad_2217[0x528];
        unsigned __int64 ClassDescriptor_688; // 0x8FC4E80
        char pad_2218[0xC78];
        unsigned __int64 MessageBus; // 0x8FC5B00
        char pad_2219[0xA88];
        unsigned __int64 ClassDescriptor_689; // 0x8FC6590
        char pad_2220[0x268];
        unsigned __int64 ClassDescriptor_690; // 0x8FC6800
        char pad_2221[0x1E8];
        unsigned __int64 CookieStorage__; // 0x8FC69F0
        char pad_2222[0x4C8];
        unsigned __int64 ClassDescriptor_691; // 0x8FC6EC0
        char pad_2223[0x668];
        unsigned __int64 ClassDescriptor_692; // 0x8FC7530
        char pad_2224[0x198];
        unsigned __int64 ClassDescriptor_693; // 0x8FC76D0
        char pad_2225[0x178];
        unsigned __int64 ClassDescriptor_694; // 0x8FC7850
        char pad_2226[0x218];
        unsigned __int64 ClassDescriptor_695; // 0x8FC7A70
        char pad_2227[0x48F0];
        unsigned __int64 PopLatencyGateState_; // 0x8FCC368
        char pad_2228[0x28E200];
        unsigned __int64 TrieSnapshot_; // 0x925A570
        char pad_2229[0xA880];
        unsigned __int64 StorageStatsReporter; // 0x9264DF8
        unsigned __int64 StorageStatsReporter_; // 0x9264E00
        char pad_2230[0x290];
        unsigned __int64 SoftwareOcclusionImpl_; // 0x9265098
        char pad_2231[0x24030];
        unsigned __int64 DesktopExternalIdentity; // 0x92890D0
        unsigned __int64 DesktopExternalIdentity_; // 0x92890D8
        char pad_2232[0x249B0];
        unsigned __int64 AppLifecycleStateManager; // 0x92ADA90
        unsigned __int64 AppLifecycleStateManager_; // 0x92ADA98
        char pad_2233[0x8];
        unsigned __int64 WinQoSCallbackExecutor__; // 0x92ADAA8
        char pad_2234[0x3200];
        unsigned __int64 MemProfStorage; // 0x92B0CB0
        unsigned __int64 MemProfStorage_; // 0x92B0CB8
        char pad_2235[0x1A0];
        unsigned __int64 WindowProtocolCore; // 0x92B0E60
        char pad_2236[0x138];
        unsigned __int64 WebViewProtocolCore; // 0x92B0FA0
        char pad_2237[0x70];
        unsigned __int64 AppArchExperimentStorage_; // 0x92B1018
        char pad_2238[0x38];
        unsigned __int64 AppSettingsValues_; // 0x92B1058
        char pad_2239[0x18];
        unsigned __int64 codecvt_DDU_Mbstatet_; // 0x92B1078
        unsigned __int64 numpunct_char_; // 0x92B1080
        char pad_2240[0x8];
        unsigned __int64 ctype_wchar_t_; // 0x92B1090
        char pad_2241[0x28];
        unsigned __int64 DefaultMediaPickerProtocol; // 0x92B10C0
        char pad_2242[0xA0];
        unsigned __int64 PaymentsProtocolImpl; // 0x92B1168
        char pad_2243[0xC0];
        unsigned __int64 Item; // 0x92B1230
        char pad_2244[0x198];
        unsigned __int64 Item_2; // 0x92B13D0
        char pad_2245[0x48];
        unsigned __int64 ClassDescriptor_696; // 0x92B1420
        char pad_2246[0x128];
        unsigned __int64 Item_3; // 0x92B1550
        char pad_2247[0x88];
        unsigned __int64 Item_4; // 0x92B15E0
        char pad_2248[0x198];
        unsigned __int64 Item_5; // 0x92B1780
        char pad_2249[0x78];
        unsigned __int64 Item_6; // 0x92B1800
        char pad_2250[0x198];
        unsigned __int64 Item_7; // 0x92B19A0
        char pad_2251[0xC8];
        unsigned __int64 Item_8; // 0x92B1A70
        char pad_2252[0xC8];
        unsigned __int64 Item_9; // 0x92B1B40
        char pad_2253[0x88];
        unsigned __int64 Item_10; // 0x92B1BD0
        char pad_2254[0x158];
        unsigned __int64 Item_11; // 0x92B1D30
        char pad_2255[0x148];
        unsigned __int64 Item_12; // 0x92B1E80
        char pad_2256[0xB8];
        unsigned __int64 Item_13; // 0x92B1F40
        char pad_2257[0x50];
        unsigned __int64 ClassDescriptor_697; // 0x92B1F98
        char pad_2258[0x70];
        unsigned __int64 Item_14; // 0x92B2010
        char pad_2259[0x268];
        unsigned __int64 Item_15; // 0x92B2280
        char pad_2260[0x88];
        unsigned __int64 Item_16; // 0x92B2310
        char pad_2261[0x88];
        unsigned __int64 Item_17; // 0x92B23A0
        char pad_2262[0x88];
        unsigned __int64 Item_18; // 0x92B2430
        char pad_2263[0x88];
        unsigned __int64 Item_19; // 0x92B24C0
        char pad_2264[0x88];
        unsigned __int64 Item_20; // 0x92B2550
        char pad_2265[0x78];
        unsigned __int64 Item_21; // 0x92B25D0
        char pad_2266[0x88];
        unsigned __int64 Item_22; // 0x92B2660
        char pad_2267[0x88];
        unsigned __int64 Item_23; // 0x92B26F0
        char pad_2268[0x88];
        unsigned __int64 Item_24; // 0x92B2780
        char pad_2269[0x138];
        unsigned __int64 ClassDescriptor_698; // 0x92B28C0
        char pad_2270[0x68];
        unsigned __int64 Item_25; // 0x92B2930
        char pad_2271[0xA8];
        unsigned __int64 Item_26; // 0x92B29E0
        char pad_2272[0x70];
        unsigned __int64 ClassDescriptor_699; // 0x92B2A58
        char pad_2273[0x20];
        unsigned __int64 ClassDescriptor_700; // 0x92B2A80
        char pad_2274[0xD8];
        unsigned __int64 Item_27; // 0x92B2B60
        char pad_2275[0x38];
        unsigned __int64 ClassDescriptor_701; // 0x92B2BA0
        char pad_2276[0x168];
        unsigned __int64 Item_28; // 0x92B2D10
        char pad_2277[0x108];
        unsigned __int64 Item_29; // 0x92B2E20
        char pad_2278[0x148];
        unsigned __int64 Item_30; // 0x92B2F70
        char pad_2279[0x108];
        unsigned __int64 Item_31; // 0x92B3080
        char pad_2280[0xD8];
        unsigned __int64 Item_32; // 0x92B3160
        char pad_2281[0x148];
        unsigned __int64 Item_33; // 0x92B32B0
        char pad_2282[0xB8];
        unsigned __int64 Item_34; // 0x92B3370
        char pad_2283[0xF8];
        unsigned __int64 Item_35; // 0x92B3470
        char pad_2284[0x88];
        unsigned __int64 Item_36; // 0x92B3500
        char pad_2285[0x88];
        unsigned __int64 Item_37; // 0x92B3590
        char pad_2286[0xA8];
        unsigned __int64 Item_38; // 0x92B3640
        char pad_2287[0x108];
        unsigned __int64 Item_39; // 0x92B3750
        char pad_2288[0x88];
        unsigned __int64 Item_40; // 0x92B37E0
        char pad_2289[0xD8];
        unsigned __int64 Item_41; // 0x92B38C0
        char pad_2290[0x78];
        unsigned __int64 Item_42; // 0x92B3940
        char pad_2291[0x50];
        unsigned __int64 ClassDescriptor_702; // 0x92B3998
        char pad_2292[0xC0];
        unsigned __int64 Item_43; // 0x92B3A60
        char pad_2293[0x78];
        unsigned __int64 Item_44; // 0x92B3AE0
        char pad_2294[0x88];
        unsigned __int64 Item_45; // 0x92B3B70
        char pad_2295[0x88];
        unsigned __int64 Item_46; // 0x92B3C00
        char pad_2296[0xA8];
        unsigned __int64 Item_47; // 0x92B3CB0
        char pad_2297[0x108];
        unsigned __int64 Item_48; // 0x92B3DC0
        char pad_2298[0x78];
        unsigned __int64 Item_49; // 0x92B3E40
        char pad_2299[0xB8];
        unsigned __int64 Item_50; // 0x92B3F00
        char pad_2300[0x50];
        unsigned __int64 ClassDescriptor_703; // 0x92B3F58
        char pad_2301[0x110];
        unsigned __int64 Item_51; // 0x92B4070
        char pad_2302[0x78];
        unsigned __int64 Item_52; // 0x92B40F0
        char pad_2303[0x78];
        unsigned __int64 Item_53; // 0x92B4170
        char pad_2304[0x88];
        unsigned __int64 Item_54; // 0x92B4200
        char pad_2305[0x78];
        unsigned __int64 Item_55; // 0x92B4280
        char pad_2306[0x88];
        unsigned __int64 Item_56; // 0x92B4310
        char pad_2307[0x60];
        unsigned __int64 ClassDescriptor_704; // 0x92B4378
        char pad_2308[0x8];
        unsigned __int64 ClassDescriptor_705; // 0x92B4388
        char pad_2309[0x60];
        unsigned __int64 Item_57; // 0x92B43F0
        char pad_2310[0x58];
        unsigned __int64 ClassDescriptor_706; // 0x92B4450
        char pad_2311[0x88];
        unsigned __int64 Item_58; // 0x92B44E0
        char pad_2312[0x88];
        unsigned __int64 Item_59; // 0x92B4570
        char pad_2313[0x108];
        unsigned __int64 Item_60; // 0x92B4680
        char pad_2314[0x88];
        unsigned __int64 Item_61; // 0x92B4710
        char pad_2315[0x148];
        unsigned __int64 Item_62; // 0x92B4860
        char pad_2316[0x88];
        unsigned __int64 Item_63; // 0x92B48F0
        char pad_2317[0x88];
        unsigned __int64 Item_64; // 0x92B4980
        char pad_2318[0x88];
        unsigned __int64 Item_65; // 0x92B4A10
        char pad_2319[0x78];
        unsigned __int64 Item_66; // 0x92B4A90
        char pad_2320[0x118];
        unsigned __int64 Item_67; // 0x92B4BB0
        char pad_2321[0x78];
        unsigned __int64 Item_68; // 0x92B4C30
        char pad_2322[0xD8];
        unsigned __int64 Item_69; // 0x92B4D10
        char pad_2323[0x78];
        unsigned __int64 Item_70; // 0x92B4D90
        char pad_2324[0x128];
        unsigned __int64 Item_71; // 0x92B4EC0
        char pad_2325[0x78];
        unsigned __int64 Item_72; // 0x92B4F40
        char pad_2326[0x78];
        unsigned __int64 Item_73; // 0x92B4FC0
        char pad_2327[0x158];
        unsigned __int64 Item_74; // 0x92B5120
        char pad_2328[0x78];
        unsigned __int64 Item_75; // 0x92B51A0
        char pad_2329[0x88];
        unsigned __int64 Item_76; // 0x92B5230
        char pad_2330[0x78];
        unsigned __int64 Item_77; // 0x92B52B0
        char pad_2331[0x88];
        unsigned __int64 Item_78; // 0x92B5340
        char pad_2332[0x88];
        unsigned __int64 Item_79; // 0x92B53D0
        char pad_2333[0x168];
        unsigned __int64 Item_80; // 0x92B5540
        char pad_2334[0x78];
        unsigned __int64 Item_81; // 0x92B55C0
        char pad_2335[0x88];
        unsigned __int64 Item_82; // 0x92B5650
        char pad_2336[0x88];
        unsigned __int64 Item_83; // 0x92B56E0
        char pad_2337[0x78];
        unsigned __int64 Item_84; // 0x92B5760
        char pad_2338[0x88];
        unsigned __int64 Item_85; // 0x92B57F0
        char pad_2339[0xC8];
        unsigned __int64 Item_86; // 0x92B58C0
        char pad_2340[0x78];
        unsigned __int64 Item_87; // 0x92B5940
        char pad_2341[0x58];
        unsigned __int64 ClassDescriptor_707; // 0x92B59A0
        char pad_2342[0x138];
        unsigned __int64 Item_88; // 0x92B5AE0
        char pad_2343[0x88];
        unsigned __int64 Item_89; // 0x92B5B70
        char pad_2344[0x88];
        unsigned __int64 Item_90; // 0x92B5C00
        char pad_2345[0x108];
        unsigned __int64 Item_91; // 0x92B5D10
        char pad_2346[0xE8];
        unsigned __int64 Item_92; // 0x92B5E00
        char pad_2347[0x78];
        unsigned __int64 Item_93; // 0x92B5E80
        char pad_2348[0x188];
        unsigned __int64 Item_94; // 0x92B6010
        char pad_2349[0x88];
        unsigned __int64 Item_95; // 0x92B60A0
        char pad_2350[0x78];
        unsigned __int64 Item_96; // 0x92B6120
        char pad_2351[0x78];
        unsigned __int64 Item_97; // 0x92B61A0
        char pad_2352[0x88];
        unsigned __int64 Item_98; // 0x92B6230
        char pad_2353[0x88];
        unsigned __int64 Item_99; // 0x92B62C0
        char pad_2354[0x178];
        unsigned __int64 Item_100; // 0x92B6440
        char pad_2355[0x88];
        unsigned __int64 Item_101; // 0x92B64D0
        char pad_2356[0x88];
        unsigned __int64 Item_102; // 0x92B6560
        char pad_2357[0x88];
        unsigned __int64 Item_103; // 0x92B65F0
        char pad_2358[0x50];
        unsigned __int64 ClassDescriptor_708; // 0x92B6648
        char pad_2359[0x8];
        unsigned __int64 ClassDescriptor_709; // 0x92B6658
        char pad_2360[0x70];
        unsigned __int64 Item_104; // 0x92B66D0
        char pad_2361[0x50];
        unsigned __int64 ClassDescriptor_710; // 0x92B6728
        char pad_2362[0xA0];
        unsigned __int64 Item_105; // 0x92B67D0
        char pad_2363[0xA8];
        unsigned __int64 Item_106; // 0x92B6880
        char pad_2364[0x198];
        unsigned __int64 Item_107; // 0x92B6A20
        char pad_2365[0x78];
        unsigned __int64 Item_108; // 0x92B6AA0
        char pad_2366[0x118];
        unsigned __int64 Item_109; // 0x92B6BC0
        char pad_2367[0x1D8];
        unsigned __int64 Item_110; // 0x92B6DA0
        char pad_2368[0x88];
        unsigned __int64 Item_111; // 0x92B6E30
        char pad_2369[0x88];
        unsigned __int64 ClassDescriptor_711; // 0x92B6EC0
        char pad_2370[0x88];
        unsigned __int64 Item_112; // 0x92B6F50
        char pad_2371[0xB8];
        unsigned __int64 Item_113; // 0x92B7010
        char pad_2372[0xF8];
        unsigned __int64 Item_114; // 0x92B7110
        char pad_2373[0x78];
        unsigned __int64 Item_115; // 0x92B7190
        char pad_2374[0xA0];
        unsigned __int64 ClassDescriptor_712; // 0x92B7238
        char pad_2375[0x70];
        unsigned __int64 Item_116; // 0x92B72B0
        char pad_2376[0xA8];
        unsigned __int64 Item_117; // 0x92B7360
        char pad_2377[0xB8];
        unsigned __int64 Item_118; // 0x92B7420
        char pad_2378[0x58];
        unsigned __int64 ClassDescriptor_713; // 0x92B7480
        char pad_2379[0x8];
        unsigned __int64 ClassDescriptor_714; // 0x92B7490
        char pad_2380[0x8];
        unsigned __int64 ClassDescriptor_715; // 0x92B74A0
        char pad_2381[0x58];
        unsigned __int64 ClassDescriptor_716; // 0x92B7500
        char pad_2382[0x8];
        unsigned __int64 ClassDescriptor_717; // 0x92B7510
        char pad_2383[0x10];
        unsigned __int64 ClassDescriptor_718; // 0x92B7528
        char pad_2384[0x8];
        unsigned __int64 ClassDescriptor_719; // 0x92B7538
        char pad_2385[0x60];
        unsigned __int64 Item_119; // 0x92B75A0
        char pad_2386[0xC8];
        unsigned __int64 Item_120; // 0x92B7670
        char pad_2387[0x88];
        unsigned __int64 Item_121; // 0x92B7700
        char pad_2388[0xD8];
        unsigned __int64 Item_122; // 0x92B77E0
        char pad_2389[0xF8];
        unsigned __int64 Item_123; // 0x92B78E0
        char pad_2390[0x88];
        unsigned __int64 Item_124; // 0x92B7970
        char pad_2391[0x88];
        unsigned __int64 ClassDescriptor_720; // 0x92B7A00
        char pad_2392[0x118];
        unsigned __int64 Item_125; // 0x92B7B20
        char pad_2393[0x88];
        unsigned __int64 Item_126; // 0x92B7BB0
        char pad_2394[0x1090];
        unsigned __int64 ClassDescriptor_721; // 0x92B8C48
        char pad_2395[0x8];
        unsigned __int64 ClassDescriptor_722; // 0x92B8C58
        char pad_2396[0x8];
        unsigned __int64 ClassDescriptor_723; // 0x92B8C68
        char pad_2397[0x90];
        unsigned __int64 Item_127; // 0x92B8D00
        char pad_2398[0x78];
        unsigned __int64 Item_128; // 0x92B8D80
        char pad_2399[0x78];
        unsigned __int64 ClassDescriptor_724; // 0x92B8E00
        char pad_2400[0x108];
        unsigned __int64 Item_129; // 0x92B8F10
        char pad_2401[0x78];
        unsigned __int64 Item_130; // 0x92B8F90
        char pad_2402[0x78];
        unsigned __int64 Item_131; // 0x92B9010
        char pad_2403[0xC8];
        unsigned __int64 Item_132; // 0x92B90E0
        char pad_2404[0x98];
        unsigned __int64 Item_133; // 0x92B9180
        char pad_2405[0x88];
        unsigned __int64 Item_134; // 0x92B9210
        char pad_2406[0x98];
        unsigned __int64 ClassDescriptor_725; // 0x92B92B0
        char pad_2407[0x8];
        unsigned __int64 ClassDescriptor_726; // 0x92B92C0
        char pad_2408[0x98];
        unsigned __int64 ClassDescriptor_727; // 0x92B9360
        char pad_2409[0x168];
        unsigned __int64 Item_135; // 0x92B94D0
        char pad_2410[0x88];
        unsigned __int64 Item_136; // 0x92B9560
        char pad_2411[0xF8];
        unsigned __int64 Item_137; // 0x92B9660
        char pad_2412[0xD8];
        unsigned __int64 Item_138; // 0x92B9740
        char pad_2413[0x88];
        unsigned __int64 Item_139; // 0x92B97D0
        char pad_2414[0x308];
        unsigned __int64 Item_140; // 0x92B9AE0
        char pad_2415[0x298];
        unsigned __int64 Item_141; // 0x92B9D80
        char pad_2416[0xA8];
        unsigned __int64 Item_142; // 0x92B9E30
        char pad_2417[0xC8];
        unsigned __int64 Item_143; // 0x92B9F00
        char pad_2418[0xB8];
        unsigned __int64 Item_144; // 0x92B9FC0
        char pad_2419[0x238];
        unsigned __int64 Item_145; // 0x92BA200
        char pad_2420[0x60];
        unsigned __int64 ClassDescriptor_728; // 0x92BA268
        char pad_2421[0x38];
        unsigned __int64 ClassDescriptor_729; // 0x92BA2A8
        char pad_2422[0x90];
        unsigned __int64 Item_146; // 0x92BA340
        char pad_2423[0xA8];
        unsigned __int64 Item_147; // 0x92BA3F0
        char pad_2424[0x98];
        unsigned __int64 ClassDescriptor_730; // 0x92BA490
        char pad_2425[0x48];
        unsigned __int64 Item_148; // 0x92BA4E0
        char pad_2426[0x68];
        unsigned __int64 ClassDescriptor_731; // 0x92BA550
        char pad_2427[0x18];
        unsigned __int64 ClassDescriptor_732; // 0x92BA570
        char pad_2428[0x78];
        unsigned __int64 Item_149; // 0x92BA5F0
        char pad_2429[0x48];
        unsigned __int64 ClassDescriptor_733; // 0x92BA640
        char pad_2430[0x138];
        unsigned __int64 Item_150; // 0x92BA780
        char pad_2431[0x88];
        unsigned __int64 Item_151; // 0x92BA810
        char pad_2432[0x60];
        unsigned __int64 ClassDescriptor_734; // 0x92BA878
        char pad_2433[0x8];
        unsigned __int64 ClassDescriptor_735; // 0x92BA888
        char pad_2434[0x8];
        unsigned __int64 ClassDescriptor_736; // 0x92BA898
        char pad_2435[0x150];
        unsigned __int64 Item_152; // 0x92BA9F0
        char pad_2436[0x78];
        unsigned __int64 Item_153; // 0x92BAA70
        char pad_2437[0x88];
        unsigned __int64 Item_154; // 0x92BAB00
        char pad_2438[0x88];
        unsigned __int64 Item_155; // 0x92BAB90
        char pad_2439[0x88];
        unsigned __int64 Item_156; // 0x92BAC20
        char pad_2440[0x88];
        unsigned __int64 Item_157; // 0x92BACB0
        char pad_2441[0x88];
        unsigned __int64 Item_158; // 0x92BAD40
        char pad_2442[0x88];
        unsigned __int64 Item_159; // 0x92BADD0
        char pad_2443[0x48];
        unsigned __int64 ClassDescriptor_737; // 0x92BAE20
        char pad_2444[0x30];
        unsigned __int64 ClassDescriptor_738; // 0x92BAE58
        char pad_2445[0x50];
        unsigned __int64 Item_160; // 0x92BAEB0
        char pad_2446[0x88];
        unsigned __int64 Item_161; // 0x92BAF40
        char pad_2447[0xD8];
        unsigned __int64 Item_162; // 0x92BB020
        char pad_2448[0xB8];
        unsigned __int64 Item_163; // 0x92BB0E0
        char pad_2449[0xE8];
        unsigned __int64 Item_164; // 0x92BB1D0
        char pad_2450[0x50];
        unsigned __int64 ClassDescriptor_739; // 0x92BB228
        char pad_2451[0x180];
        unsigned __int64 Item_165; // 0x92BB3B0
        char pad_2452[0x88];
        unsigned __int64 Item_166; // 0x92BB440
        char pad_2453[0x88];
        unsigned __int64 Item_167; // 0x92BB4D0
        char pad_2454[0x88];
        unsigned __int64 Item_168; // 0x92BB560
        char pad_2455[0xC8];
        unsigned __int64 Item_169; // 0x92BB630
        char pad_2456[0x88];
        unsigned __int64 Item_170; // 0x92BB6C0
        char pad_2457[0x88];
        unsigned __int64 Item_171; // 0x92BB750
        char pad_2458[0x118];
        unsigned __int64 Item_172; // 0x92BB870
        char pad_2459[0x88];
        unsigned __int64 Item_173; // 0x92BB900
        char pad_2460[0x88];
        unsigned __int64 Item_174; // 0x92BB990
        char pad_2461[0x98];
        unsigned __int64 Item_175; // 0x92BBA30
        char pad_2462[0x288];
        unsigned __int64 Item_176; // 0x92BBCC0
        char pad_2463[0x88];
        unsigned __int64 Item_177; // 0x92BBD50
        char pad_2464[0x88];
        unsigned __int64 Item_178; // 0x92BBDE0
        char pad_2465[0x88];
        unsigned __int64 Item_179; // 0x92BBE70
        char pad_2466[0x88];
        unsigned __int64 Item_180; // 0x92BBF00
        char pad_2467[0x88];
        unsigned __int64 Item_181; // 0x92BBF90
        char pad_2468[0x88];
        unsigned __int64 Item_182; // 0x92BC020
        char pad_2469[0x88];
        unsigned __int64 Item_183; // 0x92BC0B0
        char pad_2470[0x78];
        unsigned __int64 Item_184; // 0x92BC130
        char pad_2471[0x88];
        unsigned __int64 Item_185; // 0x92BC1C0
        char pad_2472[0x88];
        unsigned __int64 Item_186; // 0x92BC250
        char pad_2473[0x88];
        unsigned __int64 Item_187; // 0x92BC2E0
        char pad_2474[0x88];
        unsigned __int64 Item_188; // 0x92BC370
        char pad_2475[0x88];
        unsigned __int64 Item_189; // 0x92BC400
        char pad_2476[0x88];
        unsigned __int64 Item_190; // 0x92BC490
        char pad_2477[0x58];
        unsigned __int64 ClassDescriptor_740; // 0x92BC4F0
        char pad_2478[0x68];
        unsigned __int64 Item_191; // 0x92BC560
        char pad_2479[0x88];
        unsigned __int64 Item_192; // 0x92BC5F0
        char pad_2480[0x88];
        unsigned __int64 Item_193; // 0x92BC680
        char pad_2481[0x128];
        unsigned __int64 Item_194; // 0x92BC7B0
        char pad_2482[0x88];
        unsigned __int64 Item_195; // 0x92BC840
        char pad_2483[0x88];
        unsigned __int64 Item_196; // 0x92BC8D0
        char pad_2484[0x88];
        unsigned __int64 Item_197; // 0x92BC960
        char pad_2485[0x98];
        unsigned __int64 ClassDescriptor_741; // 0x92BCA00
        char pad_2486[0x8];
        unsigned __int64 ClassDescriptor_742; // 0x92BCA10
        char pad_2487[0x18];
        unsigned __int64 ClassDescriptor_743; // 0x92BCA30
        unsigned __int64 ClassDescriptor_744; // 0x92BCA38
        char pad_2488[0x10];
        unsigned __int64 ClassDescriptor_745; // 0x92BCA50
        char pad_2489[0x8];
        unsigned __int64 ClassDescriptor_746; // 0x92BCA60
        char pad_2490[0x8];
        unsigned __int64 ClassDescriptor_747; // 0x92BCA70
        char pad_2491[0x50];
        unsigned __int64 ClassDescriptor_748; // 0x92BCAC8
        char pad_2492[0x80];
        unsigned __int64 Item_198; // 0x92BCB50
        char pad_2493[0xB8];
        unsigned __int64 Item_199; // 0x92BCC10
        char pad_2494[0x58];
        unsigned __int64 ClassDescriptor_749; // 0x92BCC70
        char pad_2495[0xA8];
        unsigned __int64 ClassDescriptor_750; // 0x92BCD20
        char pad_2496[0x8];
        unsigned __int64 ClassDescriptor_751; // 0x92BCD30
        unsigned __int64 ClassDescriptor_752; // 0x92BCD38
        char pad_2497[0x1B0];
        unsigned __int64 Item_200; // 0x92BCEF0
        char pad_2498[0x88];
        unsigned __int64 Item_201; // 0x92BCF80
        char pad_2499[0x88];
        unsigned __int64 Item_202; // 0x92BD010
        char pad_2500[0x88];
        unsigned __int64 Item_203; // 0x92BD0A0
        char pad_2501[0x88];
        unsigned __int64 Item_204; // 0x92BD130
        char pad_2502[0x88];
        unsigned __int64 Item_205; // 0x92BD1C0
        char pad_2503[0xE8];
        unsigned __int64 Item_206; // 0x92BD2B0
        char pad_2504[0x88];
        unsigned __int64 Item_207; // 0x92BD340
        char pad_2505[0x58];
        unsigned __int64 ClassDescriptor_753; // 0x92BD3A0
        char pad_2506[0x188];
        unsigned __int64 Item_208; // 0x92BD530
        char pad_2507[0x88];
        unsigned __int64 Item_209; // 0x92BD5C0
        char pad_2508[0x218];
        unsigned __int64 Item_210; // 0x92BD7E0
        char pad_2509[0x88];
        unsigned __int64 Item_211; // 0x92BD870
        char pad_2510[0x88];
        unsigned __int64 Item_212; // 0x92BD900
        char pad_2511[0x88];
        unsigned __int64 Item_213; // 0x92BD990
        char pad_2512[0x88];
        unsigned __int64 Item_214; // 0x92BDA20
        char pad_2513[0x78];
        unsigned __int64 Item_215; // 0x92BDAA0
        char pad_2514[0x88];
        unsigned __int64 Item_216; // 0x92BDB30
        char pad_2515[0x88];
        unsigned __int64 Item_217; // 0x92BDBC0
        char pad_2516[0x88];
        unsigned __int64 Item_218; // 0x92BDC50
        char pad_2517[0x88];
        unsigned __int64 Item_219; // 0x92BDCE0
        char pad_2518[0x88];
        unsigned __int64 Item_220; // 0x92BDD70
        char pad_2519[0x88];
        unsigned __int64 Item_221; // 0x92BDE00
        char pad_2520[0x88];
        unsigned __int64 Item_222; // 0x92BDE90
        char pad_2521[0x78];
        unsigned __int64 Item_223; // 0x92BDF10
        char pad_2522[0x88];
        unsigned __int64 Item_224; // 0x92BDFA0
        char pad_2523[0x88];
        unsigned __int64 Item_225; // 0x92BE030
        char pad_2524[0x88];
        unsigned __int64 Item_226; // 0x92BE0C0
        char pad_2525[0x88];
        unsigned __int64 Item_227; // 0x92BE150
        char pad_2526[0x88];
        unsigned __int64 Item_228; // 0x92BE1E0
        char pad_2527[0x78];
        unsigned __int64 Item_229; // 0x92BE260
        char pad_2528[0x88];
        unsigned __int64 Item_230; // 0x92BE2F0
        char pad_2529[0xB8];
        unsigned __int64 Item_231; // 0x92BE3B0
        char pad_2530[0xC8];
        unsigned __int64 Item_232; // 0x92BE480
        char pad_2531[0xA8];
        unsigned __int64 Item_233; // 0x92BE530
        char pad_2532[0x158];
        unsigned __int64 Item_234; // 0x92BE690
        char pad_2533[0x88];
        unsigned __int64 Item_235; // 0x92BE720
        char pad_2534[0x88];
        unsigned __int64 Item_236; // 0x92BE7B0
        char pad_2535[0x88];
        unsigned __int64 Item_237; // 0x92BE840
        char pad_2536[0x88];
        unsigned __int64 Item_238; // 0x92BE8D0
        char pad_2537[0x88];
        unsigned __int64 Item_239; // 0x92BE960
        char pad_2538[0x138];
        unsigned __int64 Item_240; // 0x92BEAA0
        char pad_2539[0x88];
        unsigned __int64 Item_241; // 0x92BEB30
        char pad_2540[0x58];
        unsigned __int64 ClassDescriptor_754; // 0x92BEB90
        char pad_2541[0x28];
        unsigned __int64 ClassDescriptor_755; // 0x92BEBC0
        char pad_2542[0x20];
        unsigned __int64 ClassDescriptor_756; // 0x92BEBE8
        char pad_2543[0x18];
        unsigned __int64 ClassDescriptor_757; // 0x92BEC08
        char pad_2544[0x10];
        unsigned __int64 ClassDescriptor_758; // 0x92BEC20
        char pad_2545[0x158];
        unsigned __int64 Item_242; // 0x92BED80
        char pad_2546[0x88];
        unsigned __int64 Item_243; // 0x92BEE10
        char pad_2547[0x88];
        unsigned __int64 Item_244; // 0x92BEEA0
        char pad_2548[0x78];
        unsigned __int64 Item_245; // 0x92BEF20
        char pad_2549[0x88];
        unsigned __int64 Item_246; // 0x92BEFB0
        char pad_2550[0x78];
        unsigned __int64 Item_247; // 0x92BF030
        char pad_2551[0x88];
        unsigned __int64 Item_248; // 0x92BF0C0
        char pad_2552[0x88];
        unsigned __int64 Item_249; // 0x92BF150
        char pad_2553[0x78];
        unsigned __int64 ClassDescriptor_759; // 0x92BF1D0
        char pad_2554[0xA8];
        unsigned __int64 Item_250; // 0x92BF280
        char pad_2555[0x58];
        unsigned __int64 ClassDescriptor_760; // 0x92BF2E0
        char pad_2556[0x8];
        unsigned __int64 ClassDescriptor_761; // 0x92BF2F0
        char pad_2557[0x10];
        unsigned __int64 ClassDescriptor_762; // 0x92BF308
        char pad_2558[0x48];
        unsigned __int64 ClassDescriptor_763; // 0x92BF358
        char pad_2559[0xA0];
        unsigned __int64 Item_251; // 0x92BF400
        char pad_2560[0xB8];
        unsigned __int64 Item_252; // 0x92BF4C0
        char pad_2561[0x118];
        unsigned __int64 Item_253; // 0x92BF5E0
        char pad_2562[0xE8];
        unsigned __int64 Item_254; // 0x92BF6D0
        char pad_2563[0xE8];
        unsigned __int64 Item_255; // 0x92BF7C0
        char pad_2564[0xE8];
        unsigned __int64 Item_256; // 0x92BF8B0
        char pad_2565[0x88];
        unsigned __int64 Item_257; // 0x92BF940
        char pad_2566[0x68];
        unsigned __int64 ClassDescriptor_764; // 0x92BF9B0
        char pad_2567[0xB8];
        unsigned __int64 Item_258; // 0x92BFA70
        char pad_2568[0x58];
        unsigned __int64 ClassDescriptor_765; // 0x92BFAD0
        char pad_2569[0xD8];
        unsigned __int64 Item_259; // 0x92BFBB0
        char pad_2570[0x78];
        unsigned __int64 Item_260; // 0x92BFC30
        char pad_2571[0x88];
        unsigned __int64 Item_261; // 0x92BFCC0
        char pad_2572[0x78];
        unsigned __int64 Item_262; // 0x92BFD40
        char pad_2573[0x50];
        unsigned __int64 ClassDescriptor_766; // 0x92BFD98
        char pad_2574[0xE0];
        unsigned __int64 Item_263; // 0x92BFE80
        char pad_2575[0x88];
        unsigned __int64 Item_264; // 0x92BFF10
        char pad_2576[0x88];
        unsigned __int64 Item_265; // 0x92BFFA0
        char pad_2577[0x70];
        unsigned __int64 ClassDescriptor_767; // 0x92C0018
        char pad_2578[0x80];
        unsigned __int64 Item_266; // 0x92C00A0
        char pad_2579[0x88];
        unsigned __int64 Item_267; // 0x92C0130
        char pad_2580[0x68];
        unsigned __int64 ClassDescriptor_768; // 0x92C01A0
        char pad_2581[0x40];
        unsigned __int64 ClassDescriptor_769; // 0x92C01E8
        char pad_2582[0x50];
        unsigned __int64 Item_268; // 0x92C0240
        char pad_2583[0xC8];
        unsigned __int64 Item_269; // 0x92C0310
        char pad_2584[0xC8];
        unsigned __int64 Item_270; // 0x92C03E0
        char pad_2585[0xA0];
        unsigned __int64 ClassDescriptor_770; // 0x92C0488
        char pad_2586[0xA0];
        unsigned __int64 Item_271; // 0x92C0530
        char pad_2587[0x78];
        unsigned __int64 Item_272; // 0x92C05B0
        char pad_2588[0x88];
        unsigned __int64 Item_273; // 0x92C0640
        char pad_2589[0xE8];
        unsigned __int64 Item_274; // 0x92C0730
        char pad_2590[0x48];
        unsigned __int64 ClassDescriptor_771; // 0x92C0780
        unsigned __int64 ClassDescriptor_772; // 0x92C0788
        char pad_2591[0x10];
        unsigned __int64 ClassDescriptor_773; // 0x92C07A0
        char pad_2592[0x8];
        unsigned __int64 ClassDescriptor_774; // 0x92C07B0
        char pad_2593[0x98];
        unsigned __int64 Item_275; // 0x92C0850
        char pad_2594[0x168];
        unsigned __int64 Item_276; // 0x92C09C0
        char pad_2595[0x88];
        unsigned __int64 Item_277; // 0x92C0A50
        char pad_2596[0xE8];
        unsigned __int64 Item_278; // 0x92C0B40
        char pad_2597[0x88];
        unsigned __int64 Item_279; // 0x92C0BD0
        char pad_2598[0xB0];
        unsigned __int64 ClassDescriptor_775; // 0x92C0C88
        char pad_2599[0x60];
        unsigned __int64 ClassDescriptor_776; // 0x92C0CF0
        char pad_2600[0x68];
        unsigned __int64 Item_280; // 0x92C0D60
        char pad_2601[0x88];
        unsigned __int64 Item_281; // 0x92C0DF0
        char pad_2602[0x88];
        unsigned __int64 Item_282; // 0x92C0E80
        char pad_2603[0x88];
        unsigned __int64 Item_283; // 0x92C0F10
        char pad_2604[0x100];
        unsigned __int64 ClassDescriptor_777; // 0x92C1018
        char pad_2605[0xA0];
        unsigned __int64 Item_284; // 0x92C10C0
        char pad_2606[0x88];
        unsigned __int64 Item_285; // 0x92C1150
        char pad_2607[0x140];
        unsigned __int64 ClassDescriptor_778; // 0x92C1298
        char pad_2608[0x80];
        unsigned __int64 Item_286; // 0x92C1320
        char pad_2609[0xA8];
        unsigned __int64 Item_287; // 0x92C13D0
        char pad_2610[0xC8];
        unsigned __int64 Item_288; // 0x92C14A0
        char pad_2611[0x128];
        unsigned __int64 Item_289; // 0x92C15D0
        char pad_2612[0x78];
        unsigned __int64 Item_290; // 0x92C1650
        char pad_2613[0x88];
        unsigned __int64 Item_291; // 0x92C16E0
        char pad_2614[0x98];
        unsigned __int64 Item_292; // 0x92C1780
        char pad_2615[0x70];
        unsigned __int64 ClassDescriptor_779; // 0x92C17F8
        unsigned __int64 ClassDescriptor_780; // 0x92C1800
        char pad_2616[0x10];
        unsigned __int64 ClassDescriptor_781; // 0x92C1818
        char pad_2617[0x8];
        unsigned __int64 ClassDescriptor_782; // 0x92C1828
        char pad_2618[0x40];
        unsigned __int64 ClassDescriptor_783; // 0x92C1870
        char pad_2619[0x18];
        unsigned __int64 ClassDescriptor_784; // 0x92C1890
        char pad_2620[0x20];
        unsigned __int64 ClassDescriptor_785; // 0x92C18B8
        char pad_2621[0x40];
        unsigned __int64 Item_293; // 0x92C1900
        char pad_2622[0xD8];
        unsigned __int64 Item_294; // 0x92C19E0
        char pad_2623[0xA8];
        unsigned __int64 Item_295; // 0x92C1A90
        char pad_2624[0xB8];
        unsigned __int64 Item_296; // 0x92C1B50
        char pad_2625[0x50];
        unsigned __int64 ClassDescriptor_786; // 0x92C1BA8
        char pad_2626[0x70];
        unsigned __int64 Item_297; // 0x92C1C20
        char pad_2627[0x50];
        unsigned __int64 ClassDescriptor_787; // 0x92C1C78
        char pad_2628[0x70];
        unsigned __int64 Item_298; // 0x92C1CF0
        char pad_2629[0x98];
        unsigned __int64 Item_299; // 0x92C1D90
        char pad_2630[0x60];
        unsigned __int64 ClassDescriptor_788; // 0x92C1DF8
        unsigned __int64 ClassDescriptor_789; // 0x92C1E00
        char pad_2631[0x10];
        unsigned __int64 ClassDescriptor_790; // 0x92C1E18
        char pad_2632[0x8];
        unsigned __int64 ClassDescriptor_791; // 0x92C1E28
        char pad_2633[0x50];
        unsigned __int64 Item_300; // 0x92C1E80
        char pad_2634[0xA8];
        unsigned __int64 Item_301; // 0x92C1F30
        char pad_2635[0x70];
        unsigned __int64 ClassDescriptor_792; // 0x92C1FA8
        char pad_2636[0x70];
        unsigned __int64 Item_302; // 0x92C2020
        char pad_2637[0xB8];
        unsigned __int64 Item_303; // 0x92C20E0
        char pad_2638[0x50];
        unsigned __int64 ClassDescriptor_793; // 0x92C2138
        char pad_2639[0x18];
        unsigned __int64 ClassDescriptor_794; // 0x92C2158
        char pad_2640[0xC0];
        unsigned __int64 Item_304; // 0x92C2220
        char pad_2641[0x78];
        unsigned __int64 Item_305; // 0x92C22A0
        char pad_2642[0xC8];
        unsigned __int64 Item_306; // 0x92C2370
        char pad_2643[0xA8];
        unsigned __int64 Item_307; // 0x92C2420
        char pad_2644[0x78];
        unsigned __int64 Item_308; // 0x92C24A0
        char pad_2645[0x88];
        unsigned __int64 ClassDescriptor_795; // 0x92C2530
        char pad_2646[0x18];
        unsigned __int64 ClassDescriptor_796; // 0x92C2550
        char pad_2647[0xE8];
        unsigned __int64 Item_309; // 0x92C2640
        char pad_2648[0xD8];
        unsigned __int64 Item_310; // 0x92C2720
        char pad_2649[0x88];
        unsigned __int64 Item_311; // 0x92C27B0
        char pad_2650[0xD8];
        unsigned __int64 Item_312; // 0x92C2890
        char pad_2651[0x108];
        unsigned __int64 Item_313; // 0x92C29A0
        char pad_2652[0x88];
        unsigned __int64 Item_314; // 0x92C2A30
        char pad_2653[0x88];
        unsigned __int64 Item_315; // 0x92C2AC0
        char pad_2654[0xF8];
        unsigned __int64 Item_316; // 0x92C2BC0
        char pad_2655[0x78];
        unsigned __int64 Item_317; // 0x92C2C40
        char pad_2656[0x88];
        unsigned __int64 Item_318; // 0x92C2CD0
        char pad_2657[0x50];
        unsigned __int64 ClassDescriptor_797; // 0x92C2D28
        char pad_2658[0xB0];
        unsigned __int64 Item_319; // 0x92C2DE0
        char pad_2659[0x78];
        unsigned __int64 Item_320; // 0x92C2E60
        char pad_2660[0x88];
        unsigned __int64 Item_321; // 0x92C2EF0
        char pad_2661[0xD8];
        unsigned __int64 Item_322; // 0x92C2FD0
        char pad_2662[0x118];
        unsigned __int64 Item_323; // 0x92C30F0
        char pad_2663[0x78];
        unsigned __int64 ClassDescriptor_798; // 0x92C3170
        char pad_2664[0x18];
        unsigned __int64 ClassDescriptor_799; // 0x92C3190
        char pad_2665[0x68];
        unsigned __int64 Item_324; // 0x92C3200
        char pad_2666[0x48];
        unsigned __int64 ClassDescriptor_800; // 0x92C3250
        char pad_2667[0x78];
        unsigned __int64 Item_325; // 0x92C32D0
        char pad_2668[0x48];
        unsigned __int64 ClassDescriptor_801; // 0x92C3320
        char pad_2669[0x68];
        unsigned __int64 Item_326; // 0x92C3390
        char pad_2670[0x118];
        unsigned __int64 Item_327; // 0x92C34B0
        char pad_2671[0x78];
        unsigned __int64 Item_328; // 0x92C3530
        char pad_2672[0xB8];
        unsigned __int64 Item_329; // 0x92C35F0
        char pad_2673[0x68];
        unsigned __int64 ClassDescriptor_802; // 0x92C3660
        char pad_2674[0x68];
        unsigned __int64 Item_330; // 0x92C36D0
        char pad_2675[0x138];
        unsigned __int64 Item_331; // 0x92C3810
        char pad_2676[0x88];
        unsigned __int64 Item_332; // 0x92C38A0
        char pad_2677[0x88];
        unsigned __int64 Item_333; // 0x92C3930
        char pad_2678[0x88];
        unsigned __int64 Item_334; // 0x92C39C0
        char pad_2679[0x88];
        unsigned __int64 Item_335; // 0x92C3A50
        char pad_2680[0x98];
        unsigned __int64 ClassDescriptor_803; // 0x92C3AF0
        char pad_2681[0x20];
        unsigned __int64 ClassDescriptor_804; // 0x92C3B18
        char pad_2682[0x10];
        unsigned __int64 ClassDescriptor_805; // 0x92C3B30
        char pad_2683[0x18];
        unsigned __int64 ClassDescriptor_806; // 0x92C3B50
        char pad_2684[0x68];
        unsigned __int64 Item_336; // 0x92C3BC0
        char pad_2685[0xD8];
        unsigned __int64 Item_337; // 0x92C3CA0
        char pad_2686[0x78];
        unsigned __int64 Item_338; // 0x92C3D20
        char pad_2687[0x88];
        unsigned __int64 Item_339; // 0x92C3DB0
        char pad_2688[0x198];
        unsigned __int64 Item_340; // 0x92C3F50
        char pad_2689[0x78];
        unsigned __int64 Item_341; // 0x92C3FD0
        char pad_2690[0xA8];
        unsigned __int64 Item_342; // 0x92C4080
        char pad_2691[0x78];
        unsigned __int64 Item_343; // 0x92C4100
        char pad_2692[0x88];
        unsigned __int64 ClassDescriptor_807; // 0x92C4190
        char pad_2693[0xB88];
        unsigned __int64 Item_344; // 0x92C4D20
        char pad_2694[0x88];
        unsigned __int64 Item_345; // 0x92C4DB0
        char pad_2695[0x78];
        unsigned __int64 Item_346; // 0x92C4E30
        char pad_2696[0x88];
        unsigned __int64 Item_347; // 0x92C4EC0
        char pad_2697[0x88];
        unsigned __int64 Item_348; // 0x92C4F50
        char pad_2698[0x88];
        unsigned __int64 Item_349; // 0x92C4FE0
        char pad_2699[0x88];
        unsigned __int64 Item_350; // 0x92C5070
        char pad_2700[0x88];
        unsigned __int64 Item_351; // 0x92C5100
        char pad_2701[0x78];
        unsigned __int64 Item_352; // 0x92C5180
        char pad_2702[0x88];
        unsigned __int64 Item_353; // 0x92C5210
        char pad_2703[0x78];
        unsigned __int64 Item_354; // 0x92C5290
        char pad_2704[0x88];
        unsigned __int64 Item_355; // 0x92C5320
        char pad_2705[0x88];
        unsigned __int64 Item_356; // 0x92C53B0
        char pad_2706[0x88];
        unsigned __int64 Item_357; // 0x92C5440
        char pad_2707[0x88];
        unsigned __int64 Item_358; // 0x92C54D0
        char pad_2708[0x88];
        unsigned __int64 Item_359; // 0x92C5560
        char pad_2709[0x78];
        unsigned __int64 Item_360; // 0x92C55E0
        char pad_2710[0x88];
        unsigned __int64 Item_361; // 0x92C5670
        char pad_2711[0x78];
        unsigned __int64 Item_362; // 0x92C56F0
        char pad_2712[0x88];
        unsigned __int64 Item_363; // 0x92C5780
        char pad_2713[0x88];
        unsigned __int64 Item_364; // 0x92C5810
        char pad_2714[0x78];
        unsigned __int64 Item_365; // 0x92C5890
        char pad_2715[0x88];
        unsigned __int64 Item_366; // 0x92C5920
        char pad_2716[0x88];
        unsigned __int64 Item_367; // 0x92C59B0
        char pad_2717[0x88];
        unsigned __int64 Item_368; // 0x92C5A40
        char pad_2718[0x88];
        unsigned __int64 Item_369; // 0x92C5AD0
        char pad_2719[0x78];
        unsigned __int64 Item_370; // 0x92C5B50
        char pad_2720[0x88];
        unsigned __int64 Item_371; // 0x92C5BE0
        char pad_2721[0x88];
        unsigned __int64 Item_372; // 0x92C5C70
        char pad_2722[0x88];
        unsigned __int64 Item_373; // 0x92C5D00
        char pad_2723[0x88];
        unsigned __int64 Item_374; // 0x92C5D90
        char pad_2724[0x78];
        unsigned __int64 Item_375; // 0x92C5E10
        char pad_2725[0x88];
        unsigned __int64 Item_376; // 0x92C5EA0
        char pad_2726[0x78];
        unsigned __int64 Item_377; // 0x92C5F20
        char pad_2727[0x88];
        unsigned __int64 Item_378; // 0x92C5FB0
        char pad_2728[0x88];
        unsigned __int64 Item_379; // 0x92C6040
        char pad_2729[0x78];
        unsigned __int64 Item_380; // 0x92C60C0
        char pad_2730[0x88];
        unsigned __int64 Item_381; // 0x92C6150
        char pad_2731[0x88];
        unsigned __int64 Item_382; // 0x92C61E0
        char pad_2732[0x78];
        unsigned __int64 Item_383; // 0x92C6260
        char pad_2733[0x88];
        unsigned __int64 Item_384; // 0x92C62F0
        char pad_2734[0x88];
        unsigned __int64 Item_385; // 0x92C6380
        char pad_2735[0x78];
        unsigned __int64 Item_386; // 0x92C6400
        char pad_2736[0x88];
        unsigned __int64 Item_387; // 0x92C6490
        char pad_2737[0x78];
        unsigned __int64 Item_388; // 0x92C6510
        char pad_2738[0x88];
        unsigned __int64 Item_389; // 0x92C65A0
        char pad_2739[0x88];
        unsigned __int64 Item_390; // 0x92C6630
        char pad_2740[0x88];
        unsigned __int64 Item_391; // 0x92C66C0
        char pad_2741[0x78];
        unsigned __int64 Item_392; // 0x92C6740
        char pad_2742[0x88];
        unsigned __int64 Item_393; // 0x92C67D0
        char pad_2743[0x88];
        unsigned __int64 Item_394; // 0x92C6860
        char pad_2744[0x78];
        unsigned __int64 Item_395; // 0x92C68E0
        char pad_2745[0x88];
        unsigned __int64 Item_396; // 0x92C6970
        char pad_2746[0x88];
        unsigned __int64 Item_397; // 0x92C6A00
        char pad_2747[0x88];
        unsigned __int64 Item_398; // 0x92C6A90
        char pad_2748[0x88];
        unsigned __int64 Item_399; // 0x92C6B20
        char pad_2749[0x88];
        unsigned __int64 Item_400; // 0x92C6BB0
        char pad_2750[0x88];
        unsigned __int64 Item_401; // 0x92C6C40
        char pad_2751[0x78];
        unsigned __int64 Item_402; // 0x92C6CC0
        char pad_2752[0x78];
        unsigned __int64 Item_403; // 0x92C6D40
        char pad_2753[0x88];
        unsigned __int64 Item_404; // 0x92C6DD0
        char pad_2754[0x88];
        unsigned __int64 Item_405; // 0x92C6E60
        char pad_2755[0x78];
        unsigned __int64 Item_406; // 0x92C6EE0
        char pad_2756[0x88];
        unsigned __int64 Item_407; // 0x92C6F70
        char pad_2757[0x88];
        unsigned __int64 Item_408; // 0x92C7000
        char pad_2758[0x88];
        unsigned __int64 ClassDescriptor_808; // 0x92C7090
        char pad_2759[0x140];
        unsigned __int64 ClassDescriptor_809; // 0x92C71D8
        char pad_2760[0x90];
        unsigned __int64 Item_409; // 0x92C7270
        char pad_2761[0x90];
        unsigned __int64 ClassDescriptor_810; // 0x92C7308
        char pad_2762[0x50];
        unsigned __int64 ClassDescriptor_811; // 0x92C7360
        char pad_2763[0xF0];
        unsigned __int64 ClassDescriptor_812; // 0x92C7458
        char pad_2764[0xB0];
        unsigned __int64 Item_410; // 0x92C7510
        char pad_2765[0x88];
        unsigned __int64 Item_411; // 0x92C75A0
        char pad_2766[0xC8];
        unsigned __int64 Item_412; // 0x92C7670
        char pad_2767[0x208];
        unsigned __int64 Item_413; // 0x92C7880
        char pad_2768[0xD8];
        unsigned __int64 Item_414; // 0x92C7960
        char pad_2769[0xF8];
        unsigned __int64 Item_415; // 0x92C7A60
        char pad_2770[0x88];
        unsigned __int64 Item_416; // 0x92C7AF0
        char pad_2771[0xD8];
        unsigned __int64 Item_417; // 0x92C7BD0
        char pad_2772[0xA8];
        unsigned __int64 ClassDescriptor_813; // 0x92C7C80
        char pad_2773[0x78];
        unsigned __int64 Item_418; // 0x92C7D00
        char pad_2774[0xC8];
        unsigned __int64 Item_419; // 0x92C7DD0
        char pad_2775[0x78];
        unsigned __int64 Item_420; // 0x92C7E50
        char pad_2776[0x68];
        unsigned __int64 ClassDescriptor_814; // 0x92C7EC0
        char pad_2777[0x118];
        unsigned __int64 Item_421; // 0x92C7FE0
        char pad_2778[0x78];
        unsigned __int64 Item_422; // 0x92C8060
        char pad_2779[0x78];
        unsigned __int64 Item_423; // 0x92C80E0
        char pad_2780[0x1B8];
        unsigned __int64 Item_424; // 0x92C82A0
        char pad_2781[0xA8];
        unsigned __int64 Item_425; // 0x92C8350
        char pad_2782[0x50];
        unsigned __int64 ClassDescriptor_815; // 0x92C83A8
        char pad_2783[0x70];
        unsigned __int64 Item_426; // 0x92C8420
        char pad_2784[0x70];
        unsigned __int64 ClassDescriptor_816; // 0x92C8498
        char pad_2785[0x50];
        unsigned __int64 Item_427; // 0x92C84F0
        char pad_2786[0x70];
        unsigned __int64 ClassDescriptor_817; // 0x92C8568
        unsigned __int64 ClassDescriptor_818; // 0x92C8570
        char pad_2787[0xC0];
        unsigned __int64 ClassDescriptor_819; // 0x92C8638
        char pad_2788[0x140];
        unsigned __int64 Item_428; // 0x92C8780
        char pad_2789[0x90];
        unsigned __int64 ClassDescriptor_820; // 0x92C8818
        unsigned __int64 ClassDescriptor_821; // 0x92C8820
        char pad_2790[0x8];
        unsigned __int64 ClassDescriptor_822; // 0x92C8830
        char pad_2791[0x8];
        unsigned __int64 ClassDescriptor_823; // 0x92C8840
        char pad_2792[0x78];
        unsigned __int64 Item_429; // 0x92C88C0
        char pad_2793[0xE8];
        unsigned __int64 Item_430; // 0x92C89B0
        char pad_2794[0x90];
        unsigned __int64 ClassDescriptor_824; // 0x92C8A48
        char pad_2795[0x28];
        unsigned __int64 ClassDescriptor_825; // 0x92C8A78
        char pad_2796[0xB0];
        unsigned __int64 Item_431; // 0x92C8B30
        char pad_2797[0x80];
        unsigned __int64 ClassDescriptor_826; // 0x92C8BB8
        char pad_2798[0xA0];
        unsigned __int64 Item_432; // 0x92C8C60
        char pad_2799[0x58];
        unsigned __int64 ClassDescriptor_827; // 0x92C8CC0
        char pad_2800[0x8];
        unsigned __int64 ClassDescriptor_828; // 0x92C8CD0
        char pad_2801[0x78];
        unsigned __int64 ClassDescriptor_829; // 0x92C8D50
        char pad_2802[0x158];
        unsigned __int64 Item_433; // 0x92C8EB0
        char pad_2803[0x88];
        unsigned __int64 Item_434; // 0x92C8F40
        char pad_2804[0x88];
        unsigned __int64 Item_435; // 0x92C8FD0
        char pad_2805[0x88];
        unsigned __int64 Item_436; // 0x92C9060
        char pad_2806[0x88];
        unsigned __int64 Item_437; // 0x92C90F0
        char pad_2807[0x78];
        unsigned __int64 Item_438; // 0x92C9170
        char pad_2808[0x88];
        unsigned __int64 Item_439; // 0x92C9200
        char pad_2809[0x88];
        unsigned __int64 Item_440; // 0x92C9290
        char pad_2810[0x60];
        unsigned __int64 ClassDescriptor_830; // 0x92C92F8
        char pad_2811[0x28];
        unsigned __int64 ClassDescriptor_831; // 0x92C9328
        char pad_2812[0x18];
        unsigned __int64 ClassDescriptor_832; // 0x92C9348
        char pad_2813[0x90];
        unsigned __int64 Item_441; // 0x92C93E0
        char pad_2814[0xF8];
        unsigned __int64 ClassDescriptor_833; // 0x92C94E0
        char pad_2815[0x88];
        unsigned __int64 Item_442; // 0x92C9570
        char pad_2816[0x78];
        unsigned __int64 ClassDescriptor_834; // 0x92C95F0
        char pad_2817[0x18];
        unsigned __int64 ClassDescriptor_835; // 0x92C9610
        char pad_2818[0xA8];
        unsigned __int64 Item_443; // 0x92C96C0
        char pad_2819[0xE8];
        unsigned __int64 Item_444; // 0x92C97B0
        char pad_2820[0x88];
        unsigned __int64 Item_445; // 0x92C9840
        char pad_2821[0xF8];
        unsigned __int64 Item_446; // 0x92C9940
        char pad_2822[0x88];
        unsigned __int64 Item_447; // 0x92C99D0
        char pad_2823[0xF8];
        unsigned __int64 Item_448; // 0x92C9AD0
        char pad_2824[0x88];
        unsigned __int64 Item_449; // 0x92C9B60
        char pad_2825[0x78];
        unsigned __int64 Item_450; // 0x92C9BE0
        char pad_2826[0x118];
        unsigned __int64 Item_451; // 0x92C9D00
        char pad_2827[0x78];
        unsigned __int64 Item_452; // 0x92C9D80
        char pad_2828[0xD8];
        unsigned __int64 Item_453; // 0x92C9E60
        char pad_2829[0x88];
        unsigned __int64 Item_454; // 0x92C9EF0
        char pad_2830[0x118];
        unsigned __int64 Item_455; // 0x92CA010
        char pad_2831[0x78];
        unsigned __int64 Item_456; // 0x92CA090
        char pad_2832[0x78];
        unsigned __int64 Item_457; // 0x92CA110
        char pad_2833[0x88];
        unsigned __int64 Item_458; // 0x92CA1A0
        char pad_2834[0x98];
        unsigned __int64 Item_459; // 0x92CA240
        char pad_2835[0x78];
        unsigned __int64 Item_460; // 0x92CA2C0
        char pad_2836[0xC8];
        unsigned __int64 Item_461; // 0x92CA390
        char pad_2837[0x78];
        unsigned __int64 Item_462; // 0x92CA410
        char pad_2838[0xE8];
        unsigned __int64 Item_463; // 0x92CA500
        char pad_2839[0x88];
        unsigned __int64 Item_464; // 0x92CA590
        char pad_2840[0x2C8];
        unsigned __int64 Item_465; // 0x92CA860
        char pad_2841[0x78];
        unsigned __int64 Item_466; // 0x92CA8E0
        char pad_2842[0x88];
        unsigned __int64 Item_467; // 0x92CA970
        char pad_2843[0x88];
        unsigned __int64 Item_468; // 0x92CAA00
        char pad_2844[0x88];
        unsigned __int64 Item_469; // 0x92CAA90
        char pad_2845[0x78];
        unsigned __int64 Item_470; // 0x92CAB10
        char pad_2846[0x88];
        unsigned __int64 Item_471; // 0x92CABA0
        char pad_2847[0x78];
        unsigned __int64 Item_472; // 0x92CAC20
        char pad_2848[0x88];
        unsigned __int64 Item_473; // 0x92CACB0
        char pad_2849[0x88];
        unsigned __int64 Item_474; // 0x92CAD40
        char pad_2850[0x88];
        unsigned __int64 Item_475; // 0x92CADD0
        char pad_2851[0x78];
        unsigned __int64 Item_476; // 0x92CAE50
        char pad_2852[0xA8];
        unsigned __int64 Item_477; // 0x92CAF00
        char pad_2853[0x88];
        unsigned __int64 Item_478; // 0x92CAF90
        char pad_2854[0xB0];
        unsigned __int64 ClassDescriptor_836; // 0x92CB048
        char pad_2855[0x50];
        unsigned __int64 Item_479; // 0x92CB0A0
        char pad_2856[0x88];
        unsigned __int64 Item_480; // 0x92CB130
        char pad_2857[0x78];
        unsigned __int64 Item_481; // 0x92CB1B0
        char pad_2858[0x88];
        unsigned __int64 Item_482; // 0x92CB240
        char pad_2859[0x98];
        unsigned __int64 Item_483; // 0x92CB2E0
        char pad_2860[0x1D8];
        unsigned __int64 Item_484; // 0x92CB4C0
        char pad_2861[0x98];
        unsigned __int64 Item_485; // 0x92CB560
        char pad_2862[0x1A0];
        unsigned __int64 ClassDescriptor_837; // 0x92CB708
        char pad_2863[0x28];
        unsigned __int64 ClassDescriptor_838; // 0x92CB738
        char pad_2864[0x70];
        unsigned __int64 Item_486; // 0x92CB7B0
        char pad_2865[0x78];
        unsigned __int64 ClassDescriptor_839; // 0x92CB830
        char pad_2866[0x8];
        unsigned __int64 ClassDescriptor_840; // 0x92CB840
        char pad_2867[0x58];
        unsigned __int64 Item_487; // 0x92CB8A0
        char pad_2868[0x88];
        unsigned __int64 ClassDescriptor_841; // 0x92CB930
        char pad_2869[0x568];
        unsigned __int64 eflection__3; // 0x92CBEA0
        char pad_2870[0x8];
        unsigned __int64 eflection__4; // 0x92CBEB0
        char pad_2871[0x8];
        unsigned __int64 eflection__5; // 0x92CBEC0
        char pad_2872[0x178];
        unsigned __int64 eflection__7; // 0x92CC040
        char pad_2873[0x68];
        unsigned __int64 eflection__8; // 0x92CC0B0
        char pad_2874[0x8];
        unsigned __int64 CharacterMesh____int64_; // 0x92CC0C0
        char pad_2875[0x8];
        unsigned __int64 CharacterMesh____int64__2; // 0x92CC0D0
        char pad_2876[0x8];
        unsigned __int64 CharacterMesh____int64__3; // 0x92CC0E0
        char pad_2877[0x178];
        unsigned __int64 Item_488; // 0x92CC260
        char pad_2878[0x108];
        unsigned __int64 Item_489; // 0x92CC370
        char pad_2879[0x70];
        unsigned __int64 ClassDescriptor_842; // 0x92CC3E8
        char pad_2880[0x240];
        unsigned __int64 CoreGlobalBasicSettings; // 0x92CC630
        char pad_2881[0x48];
        unsigned __int64 Item_490; // 0x92CC680
        char pad_2882[0xB8];
        unsigned __int64 Item_491; // 0x92CC740
        char pad_2883[0x168];
        unsigned __int64 Item_492; // 0x92CC8B0
        char pad_2884[0x88];
        unsigned __int64 Item_493; // 0x92CC940
        char pad_2885[0x88];
        unsigned __int64 Item_494; // 0x92CC9D0
        char pad_2886[0xC0];
        unsigned __int64 PinShortcutCore; // 0x92CCA98
        char pad_2887[0x68];
        unsigned __int64 ClassDescriptor_843; // 0x92CCB08
        char pad_2888[0x18];
        unsigned __int64 ClassDescriptor_844; // 0x92CCB28
        char pad_2889[0x7B0];
        unsigned __int64 Item_495; // 0x92CD2E0
        char pad_2890[0x1208];
        unsigned __int64 char_traits_char___; // 0x92CE4F0
        char pad_2891[0xC8];
        unsigned __int64 Item_496; // 0x92CE5C0
        char pad_2892[0x78];
        unsigned __int64 Item_497; // 0x92CE640
        char pad_2893[0x88];
        unsigned __int64 Item_498; // 0x92CE6D0
        char pad_2894[0x88];
        unsigned __int64 Item_499; // 0x92CE760
        char pad_2895[0x88];
        unsigned __int64 Item_500; // 0x92CE7F0
        char pad_2896[0x88];
        unsigned __int64 Item_501; // 0x92CE880
        char pad_2897[0x88];
        unsigned __int64 Item_502; // 0x92CE910
        char pad_2898[0x158];
        unsigned __int64 Item_503; // 0x92CEA70
        char pad_2899[0x1F0];
        unsigned __int64 ClassDescriptor_845; // 0x92CEC68
        char pad_2900[0xE0];
        unsigned __int64 Item_504; // 0x92CED50
        char pad_2901[0x88];
        unsigned __int64 Item_505; // 0x92CEDE0
        char pad_2902[0x98];
        unsigned __int64 bad_exception__; // 0x92CEE80
        unsigned __int64 bad_exception___; // 0x92CEE88
        char pad_2903[0x10];
        unsigned __int64 bad_alloc__; // 0x92CEEA0
        unsigned __int64 bad_alloc___; // 0x92CEEA8
        char pad_2904[0x9E0];
        unsigned __int64 Item_506; // 0x92CF890
        char pad_2905[0x4C0];
        unsigned __int64 DeviceDisplayHandler; // 0x92CFD58
        char pad_2906[0x820];
        unsigned __int64 LocalStorageHandler; // 0x92D0580
        char pad_2907[0xA0];
        unsigned __int64 RobloxTelemetryImpl; // 0x92D0628
        char pad_2908[0xD0];
        unsigned __int64 TexturePackGenerator__; // 0x92D0700
        char pad_2909[0x408];
        unsigned __int64 Item_507; // 0x92D0B10
        char pad_2910[0xB8];
        unsigned __int64 ClassDescriptor_846; // 0x92D0BD0
        char pad_2911[0x5E8];
        unsigned __int64 Item_508; // 0x92D11C0
        char pad_2912[0x88];
        unsigned __int64 Item_509; // 0x92D1250
        char pad_2913[0x98];
        unsigned __int64 Item_510; // 0x92D12F0
        char pad_2914[0x188];
        unsigned __int64 SoundService; // 0x92D1480
        char pad_2915[0x8B8];
        unsigned __int64 ExternalIdentityCore; // 0x92D1D40
        char pad_2916[0x80];
        unsigned __int64 AppQoSInstance; // 0x92D1DC8
        char pad_2917[0x1B0];
        unsigned __int64 Item_511; // 0x92D1F80
        char pad_2918[0x78];
        unsigned __int64 Item_512; // 0x92D2000
        char pad_2919[0x88];
        unsigned __int64 Item_513; // 0x92D2090
        char pad_2920[0x88];
        unsigned __int64 Item_514; // 0x92D2120
        char pad_2921[0x168];
        unsigned __int64 Item_515; // 0x92D2290
        char pad_2922[0x78];
        unsigned __int64 Item_516; // 0x92D2310
        char pad_2923[0x88];
        unsigned __int64 Item_517; // 0x92D23A0
        char pad_2924[0x40];
        unsigned __int64 ClassDescriptor_847; // 0x92D23E8
        char pad_2925[0x150];
        unsigned __int64 Item_518; // 0x92D2540
        char pad_2926[0x50];
        unsigned __int64 ClassDescriptor_848; // 0x92D2598
        char pad_2927[0x28];
        unsigned __int64 ClassDescriptor_849; // 0x92D25C8
        char pad_2928[0x38];
        unsigned __int64 ClassDescriptor_850; // 0x92D2608
        char pad_2929[0x70];
        unsigned __int64 Item_519; // 0x92D2680
        char pad_2930[0x118];
        unsigned __int64 Item_520; // 0x92D27A0
        char pad_2931[0x88];
        unsigned __int64 Item_521; // 0x92D2830
        char pad_2932[0x88];
        unsigned __int64 Item_522; // 0x92D28C0
        char pad_2933[0x88];
        unsigned __int64 Item_523; // 0x92D2950
        char pad_2934[0x88];
        unsigned __int64 Item_524; // 0x92D29E0
        char pad_2935[0x158];
        unsigned __int64 FilePickerCore; // 0x92D2B40
        char pad_2936[0x148];
        unsigned __int64 AppPlatformQoSEmergencyHandler; // 0x92D2C90
        char pad_2937[0x58];
        unsigned __int64 SystemThemeProtocol; // 0x92D2CF0
        char pad_2938[0x20];
        unsigned __int64 NativeAdsCore; // 0x92D2D18
        char pad_2939[0x78];
        unsigned __int64 ProximityDiscoveryCore; // 0x92D2D98
        char pad_2940[0x40];
        unsigned __int64 AchievementProtocolCore; // 0x92D2DE0
        char pad_2941[0x30];
        unsigned __int64 DesignFoundationsCore; // 0x92D2E18
        char pad_2942[0x20];
        unsigned __int64 BugReporterProtocolV2; // 0x92D2E40
        char pad_2943[0x20];
        unsigned __int64 AccountProtocolCore; // 0x92D2E68
        char pad_2944[0x30];
        unsigned __int64 FacialAgeEstimationProtocolCore; // 0x92D2EA0
        char pad_2945[0x1A8];
        unsigned __int64 Item_525; // 0x92D3050
        char pad_2946[0xA8];
        unsigned __int64 Item_526; // 0x92D3100
        char pad_2947[0xC0];
        unsigned __int64 TraceState_; // 0x92D31C8
        char pad_2948[0x98];
        unsigned __int64 ThreadLocalContextStorage; // 0x92D3268
        unsigned __int64 RuntimeContextStorage_; // 0x92D3270
        char pad_2949[0x160];
        unsigned __int64 HangReporter; // 0x92D33D8
        char pad_2950[0x11C8];
        unsigned __int64 ClassDescriptor_851; // 0x92D45A8
        char pad_2951[0x4800];
        unsigned __int64 AnimationNodeBlend2DInputMode_; // 0x92D8DB0
        char pad_2952[0x70];
        unsigned __int64 AnimationNodeBlendMode_; // 0x92D8E28
        char pad_2953[0xA8];
        unsigned __int64 AnimationNodeInterruptible_; // 0x92D8ED8
        char pad_2954[0xA8];
        unsigned __int64 AnimationNodePhaseSync_; // 0x92D8F88
        char pad_2955[0x70];
        unsigned __int64 AnimationNodePlayMode_; // 0x92D9000
        char pad_2956[0xE0];
        unsigned __int64 AnimationNodeTransitionType_; // 0x92D90E8
        char pad_2957[0xA8];
        unsigned __int64 AnimationNodeTransitionWhen_; // 0x92D9198
        char pad_2958[0x430];
        unsigned __int64 AnimationNodeWaitFor_; // 0x92D95D0
        char pad_2959[0x520];
        unsigned __int64 FeatureChannelEncoding_; // 0x92D9AF8
        char pad_2960[0x70];
        unsigned __int64 FeatureMatchingSource_; // 0x92D9B70
        char pad_2961[0xA8];
        unsigned __int64 FeatureNormalization_; // 0x92D9C20
        char pad_2962[0x1D0];
        unsigned __int64 HumanoidRigLabel_; // 0x92D9DF8
        char pad_2963[0x850];
        unsigned __int64 KeyInterpolationMode_; // 0x92DA650
        char pad_2964[0xA8];
        unsigned __int64 MetadataFieldType_; // 0x92DA700
        char pad_2965[0x828];
        unsigned __int64 Item_527; // 0x92DAF30
        char pad_2966[0x88];
        unsigned __int64 Item_528; // 0x92DAFC0
        char pad_2967[0x88];
        unsigned __int64 Item_529; // 0x92DB050
        char pad_2968[0x88];
        unsigned __int64 Item_530; // 0x92DB0E0
        char pad_2969[0x4000];
        unsigned __int64 NavigationPathStatus_; // 0x92DF0E8
        char pad_2970[0x100];
        unsigned __int64 Item_531; // 0x92DF1F0
        char pad_2971[0x8ED0];
        unsigned __int64 AnimatedImageScaleType_; // 0x92E80C8
        char pad_2972[0x5C0];
        unsigned __int64 CenterDialogType_; // 0x92E8690
        char pad_2973[0xD8];
        unsigned __int64 CoreGuiType_; // 0x92E8770
        char pad_2974[0xB80];
        unsigned __int64 GuiNavigationDirection_; // 0x92E92F8
        char pad_2975[0x268];
        unsigned __int64 GuiType_; // 0x92E9568
        char pad_2976[0x508];
        unsigned __int64 NotificationButtonType_; // 0x92E9A78
        char pad_2977[0x5F0];
        unsigned __int64 ScrollState_; // 0x92EA070
        char pad_2978[0x2E0];
        unsigned __int64 SpecialKey_; // 0x92EA358
        char pad_2979[0xF68];
        unsigned __int64 UiMessageType_; // 0x92EB2C8
        char pad_2980[0x410];
        unsigned __int64 Item_532; // 0x92EB6E0
        char pad_2981[0x88];
        unsigned __int64 Item_533; // 0x92EB770
        char pad_2982[0x88];
        unsigned __int64 Item_534; // 0x92EB800
        char pad_2983[0xDBE8];
        unsigned __int64 SessionAppEventsHandler; // 0x92F93F0
        unsigned __int64 SessionAppEventsHandler_; // 0x92F93F8
        char pad_2984[0x4D0];
        unsigned __int64 DataModelExtractorFileType_; // 0x92F98D0
        char pad_2985[0x120];
        unsigned __int64 ExperienceStateRecordingLoadMode_; // 0x92F99F8
        char pad_2986[0xA8];
        unsigned __int64 ExperienceStateRecordingLoadSourceType_; // 0x92F9AA8
        char pad_2987[0x70];
        unsigned __int64 ExperienceStateRecordingPlaybackMode_; // 0x92F9B20
        char pad_2988[0xF8];
        unsigned __int64 Item_535; // 0x92F9C20
        char pad_2989[0x6EC8];
        unsigned __int64 AvatarContextMenuOption_; // 0x9300AF0
        char pad_2990[0x148];
        unsigned __int64 ChatOption_; // 0x9300C40
        char pad_2991[0x3F8];
        unsigned __int64 PlayerChatType_; // 0x9301040
        char pad_2992[0xA0];
        unsigned __int64 PlayerDeviceTrustDecision_; // 0x93010E8
        char pad_2993[0x190];
        unsigned __int64 PlayerExitReason_; // 0x9301280
        char pad_2994[0x120];
        unsigned __int64 ThumbnailSize_; // 0x93013A8
        char pad_2995[0x180];
        unsigned __int64 ThumbnailType_; // 0x9301530
        char pad_2996[0x148];
        unsigned __int64 VerifiedLevel_; // 0x9301680
        char pad_2997[0x88];
        unsigned __int64 Item_536; // 0x9301710
        char pad_2998[0x88];
        unsigned __int64 Item_537; // 0x93017A0
        char pad_2999[0x29C30];
        unsigned __int64 SlimDebugSettings; // 0x932B3D8
        char pad_3000[0x3798];
        unsigned __int64 AccessMode_; // 0x932EB78
        char pad_3001[0x70];
        unsigned __int64 AccountLinkAvailability_; // 0x932EBF0
        char pad_3002[0xA8];
        unsigned __int64 ActivePayerStatus_; // 0x932ECA0
        char pad_3003[0x2E0];
        unsigned __int64 AnalyticsCustomFieldKeys_; // 0x932EF88
        char pad_3004[0xA8];
        unsigned __int64 AnalyticsEconomyAction_; // 0x932F038
        char pad_3005[0xA0];
        unsigned __int64 AnalyticsEconomyFlowType_; // 0x932F0E0
        char pad_3006[0x70];
        unsigned __int64 AnalyticsEconomyTransactionType_; // 0x932F158
        char pad_3007[0x150];
        unsigned __int64 AnalyticsLogLevel_; // 0x932F2B0
        char pad_3008[0x148];
        unsigned __int64 AnalyticsProgressionStatus_; // 0x932F400
        char pad_3009[0x110];
        unsigned __int64 AnalyticsProgressionType_; // 0x932F518
        char pad_3010[0xE0];
        unsigned __int64 AnimationClipFromVideoStatus_; // 0x932F600
        char pad_3011[0x340];
        unsigned __int64 AntiAliasing_; // 0x932F948
        char pad_3012[0x70];
        unsigned __int64 AppShellActionType_; // 0x932F9C0
        char pad_3013[0x308];
        unsigned __int64 AppShellFeature_; // 0x932FCD0
        char pad_3014[0x1B8];
        unsigned __int64 AppUpdateStatus_; // 0x932FE90
        char pad_3015[0x180];
        unsigned __int64 AssetCreatorType_; // 0x9330018
        char pad_3016[0x68];
        unsigned __int64 AssetFetchStatus_; // 0x9330088
        char pad_3017[0x188];
        unsigned __int64 AssetType_; // 0x9330218
        char pad_3018[0x14C0];
        unsigned __int64 BasicMeshPartShape_; // 0x93316E0
        char pad_3019[0x1C0];
        unsigned __int64 BulkMoveMode_; // 0x93318A8
        char pad_3020[0x68];
        unsigned __int64 Button_; // 0x9331918
        char pad_3021[0xD8];
        unsigned __int64 CameraPanMode_; // 0x93319F8
        char pad_3022[0x228];
        unsigned __int64 CaptureGalleryPermission_; // 0x9331C28
        char pad_3023[0xB0];
        unsigned __int64 CatalogCategoryFilter_; // 0x9331CE0
        char pad_3024[0x148];
        unsigned __int64 CatalogSortAggregation_; // 0x9331E30
        char pad_3025[0x148];
        unsigned __int64 CatalogSortType_; // 0x9331F80
        char pad_3026[0x230];
        unsigned __int64 ChatCallbackType_; // 0x93321B8
        char pad_3027[0xD8];
        unsigned __int64 ChatColor_; // 0x9332298
        char pad_3028[0x298];
        unsigned __int64 CompressionAlgorithm_; // 0x9332538
        char pad_3029[0x270];
        unsigned __int64 ConnectionState_; // 0x93327B0
        char pad_3030[0x68];
        unsigned __int64 ContentExportFormat_; // 0x9332820
        char pad_3031[0x70];
        unsigned __int64 ContentExportIssue_; // 0x9332898
        char pad_3032[0x150];
        unsigned __int64 ContextActionPriority_; // 0x93329F0
        char pad_3033[0xA0];
        unsigned __int64 ContextActionResult_; // 0x9332A98
        char pad_3034[0xD8];
        unsigned __int64 CreateAssetResult_; // 0x9332B78
        char pad_3035[0xE0];
        unsigned __int64 CreateContentResult_; // 0x9332C60
        char pad_3036[0x118];
        unsigned __int64 CreatorTypeFilter_; // 0x9332D80
        char pad_3037[0xA0];
        unsigned __int64 CurrencyType_; // 0x9332E28
        char pad_3038[0x148];
        unsigned __int64 DataStoreRequestType_; // 0x9332F78
        char pad_3039[0x618];
        unsigned __int64 DeveloperTag_; // 0x9333598
        char pad_3040[0x7A0];
        unsigned __int64 DeviceLevelEnum_; // 0x9333D40
        char pad_3041[0xA0];
        unsigned __int64 DeviceTypeEnum_; // 0x9333DE8
        char pad_3042[0x2D0];
        unsigned __int64 DiscountType_; // 0x93340C0
        char pad_3043[0x190];
        unsigned __int64 EngagementLevel_; // 0x9334258
        char pad_3044[0x118];
        unsigned __int64 ExperienceActivationStatus_; // 0x9334378
        char pad_3045[0x118];
        unsigned __int64 ExperienceAuthScope_; // 0x9334498
        char pad_3046[0x68];
        unsigned __int64 ExperienceEventStatus_; // 0x9334508
        char pad_3047[0x118];
        unsigned __int64 ExperienceRatingResult_; // 0x9334628
        char pad_3048[0x150];
        unsigned __int64 FacsActionUnit_; // 0x9334780
        char pad_3049[0xAF0];
        unsigned __int64 FeatureRestrictionAbuseVector_; // 0x9335278
        char pad_3050[0x70];
        unsigned __int64 FeedbackType_; // 0x93352F0
        char pad_3051[0x118];
        unsigned __int64 FinishRecordingOperation_; // 0x9335410
        char pad_3052[0x1F0];
        unsigned __int64 FriendService_FriendEventType_; // 0x9335608
        char pad_3053[0xD8];
        unsigned __int64 FriendService_FriendStatus_; // 0x93356E8
        char pad_3054[0x870];
        unsigned __int64 GenerateMomentTextResult_; // 0x9335F60
        char pad_3055[0x188];
        unsigned __int64 GroupMembershipStatus_; // 0x93360F0
        char pad_3056[0xE0];
        unsigned __int64 GuiSwipeDirection_; // 0x93361D8
        char pad_3057[0x268];
        unsigned __int64 HashAlgorithm_; // 0x9336448
        char pad_3058[0x188];
        unsigned __int64 HttpCachePolicy_; // 0x93365D8
        char pad_3059[0x110];
        unsigned __int64 HttpCompression_; // 0x93366F0
        char pad_3060[0x70];
        unsigned __int64 HttpContentType_; // 0x9336768
        char pad_3061[0x110];
        unsigned __int64 HttpErrorCode_; // 0x9336880
        char pad_3062[0x420];
        unsigned __int64 HttpRequestType_; // 0x9336CA8
        char pad_3063[0x228];
        unsigned __int64 ImageAlphaType_; // 0x9336ED8
        char pad_3064[0xA8];
        unsigned __int64 ImageCombineType_; // 0x9336F88
        char pad_3065[0x3B0];
        unsigned __int64 InfoType_; // 0x9337340
        char pad_3066[0x390];
        unsigned __int64 InstanceFileSyncStatus_; // 0x93376D8
        char pad_3067[0x1C8];
        unsigned __int64 JoinSource_; // 0x93378A8
        char pad_3068[0x30];
        unsigned __int64 KeyCodeStringFormat_; // 0x93378E0
        char pad_3069[0x4A0];
        unsigned __int64 LocationType_; // 0x9337D88
        char pad_3070[0x190];
        unsigned __int64 MarketplaceBulkPurchasePromptStatus_; // 0x9337F20
        char pad_3071[0xA8];
        unsigned __int64 MarketplaceItemPurchaseStatus_; // 0x9337FD0
        char pad_3072[0x2D8];
        unsigned __int64 MarketplaceProductType_; // 0x93382B0
        char pad_3073[0xE0];
        unsigned __int64 MeshAttribute_; // 0x9338398
        char pad_3074[0x700];
        unsigned __int64 ModerationResultCategory_; // 0x9338AA0
        char pad_3075[0xA8];
        unsigned __int64 ModerationResultLabel_; // 0x9338B50
        char pad_3076[0x188];
        unsigned __int64 ModerationStatus_; // 0x9338CE0
        char pad_3077[0x110];
        unsigned __int64 ModifierKey_; // 0x9338DF8
        char pad_3078[0x298];
        unsigned __int64 MuteState_; // 0x9339098
        char pad_3079[0x1C0];
        unsigned __int64 OperationType_; // 0x9339260
        char pad_3080[0x7D8];
        unsigned __int64 ParticleFlipbookTextureCompatible_; // 0x9339A40
        char pad_3081[0x3E8];
        unsigned __int64 PhysicsSimulationRate_; // 0x9339E30
        char pad_3082[0x150];
        unsigned __int64 PlatformEnum_; // 0x9339F88
        char pad_3083[0x650];
        unsigned __int64 PlayerActionType_; // 0x933A5E0
        char pad_3084[0x1C0];
        unsigned __int64 PlayerPlatformActivationStatus_; // 0x933A7A8
        char pad_3085[0x118];
        unsigned __int64 PlayerPlatformSpenderStatus_; // 0x933A8C8
        char pad_3086[0xA8];
        unsigned __int64 PredictionStatus_; // 0x933A978
        char pad_3087[0x328];
        unsigned __int64 PrimitiveType_; // 0x933ACA8
        char pad_3088[0x148];
        unsigned __int64 PrivilegeType_; // 0x933ADF8
        char pad_3089[0x118];
        unsigned __int64 ProductLocationRestriction_; // 0x933AF18
        char pad_3090[0xA0];
        unsigned __int64 ProductPurchaseChannel_; // 0x933AFC0
        char pad_3091[0xE0];
        unsigned __int64 ProductPurchaseDecision_; // 0x933B0A8
        char pad_3092[0xD8];
        unsigned __int64 PromptAccountLinkResult_; // 0x933B188
        char pad_3093[0x150];
        unsigned __int64 PromptCreateAssetResult_; // 0x933B2E0
        char pad_3094[0x228];
        unsigned __int64 PromptCreateAvatarResult_; // 0x933B510
        char pad_3095[0x298];
        unsigned __int64 PromptCreateOutfitResult_; // 0x933B7B0
        char pad_3096[0x1C0];
        unsigned __int64 PromptCreatePlatformContentResult_; // 0x933B978
        char pad_3097[0x230];
        unsigned __int64 PromptExperienceDetailsResult_; // 0x933BBB0
        char pad_3098[0x70];
        unsigned __int64 PromptLinkSharingResult_; // 0x933BC28
        char pad_3099[0xA8];
        unsigned __int64 PromptPublishAssetResult_; // 0x933BCD8
        char pad_3100[0x1F0];
        unsigned __int64 ProximityPromptInputType_; // 0x933BED0
        char pad_3101[0x110];
        unsigned __int64 PurchaseOption_; // 0x933BFE8
        char pad_3102[0x70];
        unsigned __int64 QueueDecision_; // 0x933C060
        char pad_3103[0x70];
        unsigned __int64 ReadCapturesFromGalleryResult_; // 0x933C0D8
        char pad_3104[0x70];
        unsigned __int64 ReceiptDecision_; // 0x933C150
        char pad_3105[0x70];
        unsigned __int64 ReceiptType_; // 0x933C1C8
        char pad_3106[0x2A0];
        unsigned __int64 RenderPriority_; // 0x933C470
        char pad_3107[0x498];
        unsigned __int64 ReplicateInstanceDestroySetting_; // 0x933C910
        char pad_3108[0x2A0];
        unsigned __int64 Result_; // 0x933CBB8
        char pad_3109[0xA0];
        unsigned __int64 ReviewableContentState_; // 0x933CC60
        char pad_3110[0xA8];
        unsigned __int64 RobuxTransferEligibility_; // 0x933CD10
        char pad_3111[0x200];
        unsigned __int64 RsvpStatus_; // 0x933CF18
        char pad_3112[0x158];
        unsigned __int64 RuntimeUndoBehavior_; // 0x933D078
        char pad_3113[0xA0];
        unsigned __int64 SalesTypeFilter_; // 0x933D120
        char pad_3114[0x200];
        unsigned __int64 ScopeCheckResult_; // 0x933D328
        char pad_3115[0x1B8];
        unsigned __int64 ScreenshotCaptureResult_; // 0x933D4E8
        char pad_3116[0x150];
        unsigned __int64 SelfViewPosition_; // 0x933D640
        char pad_3117[0x110];
        unsigned __int64 SerializationFormat_; // 0x933D758
        char pad_3118[0x238];
        unsigned __int64 SlimEligibilityProblemType_; // 0x933D998
        char pad_3119[0x118];
        unsigned __int64 SlimTintMode_; // 0x933DAB8
        char pad_3120[0x270];
        unsigned __int64 SlimViewContext_; // 0x933DD30
        char pad_3121[0xA8];
        unsigned __int64 SortDirection_; // 0x933DDE0
        char pad_3122[0x68];
        unsigned __int64 StateReferenceFrame_; // 0x933DE50
        char pad_3123[0xA8];
        unsigned __int64 StepFrequency_; // 0x933DF00
        char pad_3124[0x380];
        unsigned __int64 StudioCaptureScreenshotFormat_; // 0x933E288
        char pad_3125[0x70];
        unsigned __int64 SubscriptionExpirationReason_; // 0x933E300
        char pad_3126[0x118];
        unsigned __int64 SubscriptionPaymentStatus_; // 0x933E420
        char pad_3127[0x68];
        unsigned __int64 SubscriptionPeriod_; // 0x933E490
        char pad_3128[0x30];
        unsigned __int64 SubscriptionState_; // 0x933E4C8
        char pad_3129[0x118];
        unsigned __int64 SurfaceConstraint_; // 0x933E5E8
        char pad_3130[0x308];
        unsigned __int64 SyncConflictResolution_; // 0x933E8F8
        char pad_3131[0xA8];
        unsigned __int64 TelemetryBackend_; // 0x933E9A8
        char pad_3132[0x1C0];
        unsigned __int64 TelemetryStandardizedField_; // 0x933EB70
        char pad_3133[0x268];
        unsigned __int64 TeleportResult_; // 0x933EDE0
        char pad_3134[0x1B8];
        unsigned __int64 TeleportService_TeleportMethod_; // 0x933EFA0
        char pad_3135[0x1F0];
        unsigned __int64 TeleportService_TeleportState_; // 0x933F198
        char pad_3136[0x110];
        unsigned __int64 TeleportService_TeleportType_; // 0x933F2B0
        char pad_3137[0x458];
        unsigned __int64 TerrainLiquidMergeOperation_; // 0x933F710
        char pad_3138[0x118];
        unsigned __int64 TerrainSolidMergeOperation_; // 0x933F830
        char pad_3139[0x438];
        unsigned __int64 TextFilterContext_; // 0x933FC70
        char pad_3140[0x1F0];
        unsigned __int64 TextureQueryType_; // 0x933FE68
        char pad_3141[0x340];
        unsigned __int64 ThrottlingPriority_; // 0x93401B0
        char pad_3142[0x3F0];
        unsigned __int64 UpdateState_; // 0x93405A8
        char pad_3143[0x118];
        unsigned __int64 UploadCaptureResult_; // 0x93406C8
        char pad_3144[0x230];
        unsigned __int64 UserAcquisitionSource_; // 0x9340900
        char pad_3145[0x8F8];
        unsigned __int64 UserNewReturningStatus_; // 0x9341200
        char pad_3146[0xA8];
        unsigned __int64 UserReturnStatus_; // 0x93412B0
        char pad_3147[0x558];
        unsigned __int64 VRTouchpad_; // 0x9341810
        char pad_3148[0x68];
        unsigned __int64 VRTouchpadMode_; // 0x9341880
        char pad_3149[0xA0];
        unsigned __int64 VibrationMotor_; // 0x9341928
        char pad_3150[0x148];
        unsigned __int64 VideoCaptureResult_; // 0x9341A78
        char pad_3151[0xE0];
        unsigned __int64 VideoCaptureStartedResult_; // 0x9341B60
        char pad_3152[0x200];
        unsigned __int64 VideoError_; // 0x9341D68
        char pad_3153[0xB20];
        unsigned __int64 WebStreamClientType_; // 0x9342890
        char pad_3154[0xA8];
        unsigned __int64 WeldConstraintPreserve_; // 0x9342940
        char pad_3155[0xA0];
        unsigned __int64 WhenUserFirstPlayed_; // 0x93429E8
        char pad_3156[0x150];
        unsigned __int64 WhisperChatPrivacyMode_; // 0x9342B40
        char pad_3157[0x98];
        unsigned __int64 Item_538; // 0x9342BE0
        char pad_3158[0x88];
        unsigned __int64 Item_539; // 0x9342C70
        char pad_3159[0x88];
        unsigned __int64 Item_540; // 0x9342D00
        char pad_3160[0x88];
        unsigned __int64 Item_541; // 0x9342D90
        char pad_3161[0x88];
        unsigned __int64 Item_542; // 0x9342E20
        char pad_3162[0x88];
        unsigned __int64 Item_543; // 0x9342EB0
        char pad_3163[0x88];
        unsigned __int64 Item_544; // 0x9342F40
        char pad_3164[0x88];
        unsigned __int64 Item_545; // 0x9342FD0
        char pad_3165[0x88];
        unsigned __int64 Item_546; // 0x9343060
        char pad_3166[0x88];
        unsigned __int64 Item_547; // 0x93430F0
        char pad_3167[0x88];
        unsigned __int64 Item_548; // 0x9343180
        char pad_3168[0x88];
        unsigned __int64 Item_549; // 0x9343210
        char pad_3169[0x88];
        unsigned __int64 Item_550; // 0x93432A0
        char pad_3170[0x88];
        unsigned __int64 Item_551; // 0x9343330
        char pad_3171[0x88];
        unsigned __int64 Item_552; // 0x93433C0
        char pad_3172[0x88];
        unsigned __int64 Item_553; // 0x9343450
        char pad_3173[0x88];
        unsigned __int64 Item_554; // 0x93434E0
        char pad_3174[0x88];
        unsigned __int64 Item_555; // 0x9343570
        char pad_3175[0x88];
        unsigned __int64 Item_556; // 0x9343600
        char pad_3176[0x88];
        unsigned __int64 Item_557; // 0x9343690
        char pad_3177[0x88];
        unsigned __int64 Item_558; // 0x9343720
        char pad_3178[0x88];
        unsigned __int64 Item_559; // 0x93437B0
        char pad_3179[0x88];
        unsigned __int64 Item_560; // 0x9343840
        char pad_3180[0x88];
        unsigned __int64 Item_561; // 0x93438D0
        char pad_3181[0x88];
        unsigned __int64 Item_562; // 0x9343960
        char pad_3182[0x88];
        unsigned __int64 Item_563; // 0x93439F0
        char pad_3183[0x118];
        unsigned __int64 Item_564; // 0x9343B10
        char pad_3184[0x88];
        unsigned __int64 Item_565; // 0x9343BA0
        char pad_3185[0x88];
        unsigned __int64 Item_566; // 0x9343C30
        char pad_3186[0x88];
        unsigned __int64 Item_567; // 0x9343CC0
        char pad_3187[0x88];
        unsigned __int64 Item_568; // 0x9343D50
        char pad_3188[0x88];
        unsigned __int64 Item_569; // 0x9343DE0
        char pad_3189[0x88];
        unsigned __int64 Item_570; // 0x9343E70
        char pad_3190[0x88];
        unsigned __int64 Item_571; // 0x9343F00
        char pad_3191[0x88];
        unsigned __int64 Item_572; // 0x9343F90
        char pad_3192[0x88];
        unsigned __int64 Item_573; // 0x9344020
        char pad_3193[0x88];
        unsigned __int64 Item_574; // 0x93440B0
        char pad_3194[0x88];
        unsigned __int64 Item_575; // 0x9344140
        char pad_3195[0x118];
        unsigned __int64 Item_576; // 0x9344260
        char pad_3196[0x88];
        unsigned __int64 Item_577; // 0x93442F0
        char pad_3197[0x88];
        unsigned __int64 Item_578; // 0x9344380
        char pad_3198[0xF28];
        unsigned __int64 AdvArrowToolJointCreationMode_; // 0x93452B0
        char pad_3199[0xA0];
        unsigned __int64 IkDragCollisionsMode_; // 0x9345358
        char pad_3200[0x1CC48];
        unsigned __int64 AppLifecycleManagerState_; // 0x9361FA8
        char pad_3201[0xE0];
        unsigned __int64 AssetTypeVerification_; // 0x9362090
        char pad_3202[0xA0];
        unsigned __int64 AvatarAssetType_; // 0x9362138
        char pad_3203[0x9D0];
        unsigned __int64 AvatarChatServiceFeature_; // 0x9362B10
        char pad_3204[0x2D8];
        unsigned __int64 AvatarGenerationError_; // 0x9362DF0
        char pad_3205[0x188];
        unsigned __int64 AvatarItemType_; // 0x9362F80
        char pad_3206[0x68];
        unsigned __int64 AvatarPromptResult_; // 0x9362FF0
        char pad_3207[0x808];
        unsigned __int64 AvatarSettingsJumpMode_; // 0x9363800
        char pad_3208[0x210];
        unsigned __int64 AvatarThumbnailCustomizationType_; // 0x9363A18
        char pad_3209[0x1B8];
        unsigned __int64 BreakReason_; // 0x9363BD8
        char pad_3210[0xD8];
        unsigned __int64 BundleType_; // 0x9363CB8
        char pad_3211[0x110];
        unsigned __int64 CageType_; // 0x9363DD0
        char pad_3212[0x68];
        unsigned __int64 CellBlock_; // 0x9363E40
        char pad_3213[0x110];
        unsigned __int64 CellMaterial_; // 0x9363F58
        char pad_3214[0x3E8];
        unsigned __int64 CellOrientation_; // 0x9364348
        char pad_3215[0x1B8];
        unsigned __int64 CommandPermission_; // 0x9364508
        char pad_3216[0x68];
        unsigned __int64 CreateOutfitFailure_; // 0x9364578
        char pad_3217[0xA0];
        unsigned __int64 DebugBreakModeType_; // 0x9364620
        char pad_3218[0xA8];
        unsigned __int64 DebuggerResumeType_; // 0x93646D0
        char pad_3219[0xE0];
        unsigned __int64 DeviceFeatureType_; // 0x93647B8
        char pad_3220[0x70];
        unsigned __int64 DeviceSimulatorScalingMode_; // 0x9364830
        char pad_3221[0x3F8];
        unsigned __int64 FacialAgeEstimationResultType_; // 0x9364C30
        char pad_3222[0xA8];
        unsigned __int64 FacialAnimationStreamingState_; // 0x9364CE0
        char pad_3223[0x180];
        unsigned __int64 GamepadType_; // 0x9364E68
        char pad_3224[0x2A0];
        unsigned __int64 HumanoidStatus_; // 0x9365110
        char pad_3225[0x68];
        unsigned __int64 InitialDockState_; // 0x9365180
        char pad_3226[0x1C8];
        unsigned __int64 IntermediateMeshGenerationResult_; // 0x9365350
        char pad_3227[0x38];
        unsigned __int64 InviteState_; // 0x9365390
        char pad_3228[0xE0];
        unsigned __int64 Limb_; // 0x9365478
        char pad_3229[0x348];
        unsigned __int64 OutfitSource_; // 0x93657C8
        char pad_3230[0xA0];
        unsigned __int64 OutfitType_; // 0x9365870
        char pad_3231[0x110];
        unsigned __int64 Permission_; // 0x9365988
        char pad_3232[0x1B8];
        unsigned __int64 R15PartType_; // 0x9365B48
        char pad_3233[0x3B0];
        unsigned __int64 RibbonTool_; // 0x9365F00
        char pad_3234[0x340];
        unsigned __int64 SaveAvatarThumbnailCustomizationFailure_; // 0x9366248
        char pad_3235[0x148];
        unsigned __int64 ScriptStoppedReason_; // 0x9366398
        char pad_3236[0x118];
        unsigned __int64 ScriptVariableScope_; // 0x93664B8
        char pad_3237[0xA8];
        unsigned __int64 SecurityCapability_; // 0x9366568
        char pad_3238[0xB98];
        unsigned __int64 StateObjectFieldType_DEPRECATED_; // 0x9367108
        char pad_3239[0x5B0];
        unsigned __int64 StudioAction_; // 0x93676C0
        char pad_3240[0x230];
        unsigned __int64 StudioCloseMode_; // 0x93678F8
        char pad_3241[0xD8];
        unsigned __int64 StudioPlaceUpdateFailureReason_; // 0x93679D8
        char pad_3242[0x70];
        unsigned __int64 SystemThemeValue_; // 0x9367A50
        char pad_3243[0x438];
        unsigned __int64 TrackerError_; // 0x9367E90
        char pad_3244[0x6F8];
        unsigned __int64 TrackerPromptEvent_; // 0x9368590
        char pad_3245[0x30];
        unsigned __int64 VRDeviceType_; // 0x93685C8
        char pad_3246[0x1C0];
        unsigned __int64 WaterCellDirection_; // 0x9368790
        char pad_3247[0x148];
        unsigned __int64 WaterCellForce_; // 0x93688E0
        char pad_3248[0x788];
        unsigned __int64 Item_579; // 0x9369070
        char pad_3249[0x88];
        unsigned __int64 Item_580; // 0x9369100
        char pad_3250[0x88];
        unsigned __int64 Item_581; // 0x9369190
        char pad_3251[0x88];
        unsigned __int64 Item_582; // 0x9369220
        char pad_3252[0x88];
        unsigned __int64 Item_583; // 0x93692B0
        char pad_3253[0x88];
        unsigned __int64 Item_584; // 0x9369340
        char pad_3254[0x88];
        unsigned __int64 Item_585; // 0x93693D0
        char pad_3255[0x88];
        unsigned __int64 Item_586; // 0x9369460
        char pad_3256[0x88];
        unsigned __int64 Item_587; // 0x93694F0
        char pad_3257[0x88];
        unsigned __int64 Item_588; // 0x9369580
        char pad_3258[0x88];
        unsigned __int64 Item_589; // 0x9369610
        char pad_3259[0x88];
        unsigned __int64 Item_590; // 0x93696A0
        char pad_3260[0x14C8];
        unsigned __int64 AdAvailabilityResult_; // 0x936AB70
        char pad_3261[0x188];
        unsigned __int64 AdEventType_; // 0x936AD00
        char pad_3262[0x1C8];
        unsigned __int64 AdTeleportMethod_; // 0x936AED0
        char pad_3263[0xD8];
        unsigned __int64 AdUIEventType_; // 0x936AFB0
        char pad_3264[0x1F8];
        unsigned __int64 AdUIType_; // 0x936B1B0
        char pad_3265[0x118];
        unsigned __int64 ShowAdResult_; // 0x936B2D0
        char pad_3266[0x178];
        unsigned __int64 Item_591; // 0x936B450
        char pad_3267[0x88];
        unsigned __int64 Item_592; // 0x936B4E0
        char pad_3268[0x2D50];
        unsigned __int64 ActionType_; // 0x936E238
        char pad_3269[0x118];
        unsigned __int64 DeviceForm_; // 0x936E358
        char pad_3270[0x118];
        unsigned __int64 EngineFolder_; // 0x936E478
        char pad_3271[0xE0];
        unsigned __int64 FilterType_; // 0x936E560
        char pad_3272[0x70];
        unsigned __int64 IXPLoadingStatus_; // 0x936E5D8
        char pad_3273[0x180];
        unsigned __int64 KeywordFilterType_; // 0x936E760
        char pad_3274[0xA8];
        unsigned __int64 RaycastFilterType_; // 0x936E810
        char pad_3275[0x1A8];
        unsigned __int64 Item_593; // 0x936E9C0
        char pad_3276[0x88];
        unsigned __int64 Item_594; // 0x936EA50
        char pad_3277[0x88];
        unsigned __int64 Item_595; // 0x936EAE0
        char pad_3278[0xC0];
        unsigned __int64 NetworkQualityReportStore_; // 0x936EBA8
        char pad_3279[0x18];
        unsigned __int64 Client_; // 0x936EBC8
        char pad_3280[0xC00];
        unsigned __int64 BenefitType_; // 0x936F7D0
        char pad_3281[0x1FA8];
        unsigned __int64 ScreenProtocolCore_; // 0x9371780
        char pad_3282[0x10];
        unsigned __int64 MessageBus_; // 0x9371798
        char pad_3283[0x150];
        unsigned __int64 PageMilestoneType_; // 0x93718F0
        char pad_3284[0xE0];
        unsigned __int64 PageType_; // 0x93719D8
        char pad_3285[0x1D18];
        unsigned __int64 EngineContext; // 0x93736F8
        char pad_3286[0x10];
        unsigned __int64 DataModelPatchManager_; // 0x9373710
        char pad_3287[0x37C8];
        unsigned __int64 Item_596; // 0x9376EE0
        char pad_3288[0x2F38];
        unsigned __int64 MessageType_; // 0x9379E20
        char pad_3289[0x270];
        unsigned __int64 DomainType_; // 0x937A098
        char pad_3290[0x4FE8];
        unsigned __int64 KnownWindow_; // 0x937F088
        char pad_3291[0xA18];
        unsigned __int64 PathWaypointAction_; // 0x937FAA8
        char pad_3292[0xA0];
        unsigned __int64 PinExperienceStatus_; // 0x937FB50
        char pad_3293[0x200];
        unsigned __int64 SaveFilter_DEPRECATED_; // 0x937FD58
        char pad_3294[0xA0];
        unsigned __int64 Style_; // 0x937FE00
        char pad_3295[0x68];
        unsigned __int64 TitleBarControlsPosition_; // 0x937FE70
        char pad_3296[0xA8];
        unsigned __int64 TitleBarMode_; // 0x937FF20
        char pad_3297[0x70];
        unsigned __int64 TweenStatus_; // 0x937FF98
        char pad_3298[0x68];
        unsigned __int64 Weight_; // 0x9380008
        char pad_3299[0x1F0];
        unsigned __int64 WindowFullscreenMethod_; // 0x9380200
        char pad_3300[0x118];
        unsigned __int64 WindowState_; // 0x9380320
        char pad_3301[0xC8];
        unsigned __int64 Item_597; // 0x93803F0
        char pad_3302[0x88];
        unsigned __int64 Item_598; // 0x9380480
        char pad_3303[0x88];
        unsigned __int64 Item_599; // 0x9380510
        char pad_3304[0x1070];
        unsigned __int64 ClassDescriptor_852; // 0x9381588
        char pad_3305[0x188];
        unsigned __int64 AtomicPoolArena; // 0x9381718
        char pad_3306[0xF88];
        unsigned __int64 EngineContext_2; // 0x93826A8
        char pad_3307[0x7770];
        unsigned __int64 _Locimp_2; // 0x9389E20
        char pad_3308[0x2A50];
        unsigned __int64 EncodedDescriptorDatabase; // 0x938C878
        char pad_3309[0x68];
        unsigned __int64 GeneratedMessageFactory; // 0x938C8E8
        char pad_3310[0x33E8];
        unsigned __int64 ToastWrapper_; // 0x938FCD8
        char pad_3311[0x80];
        unsigned __int64 DurationLogger_; // 0x938FD60
        char pad_3312[0x1860];
        unsigned __int64 ContentSourceType_; // 0x93915C8
        char pad_3313[0xE280];
        unsigned __int64 AppStorage; // 0x939F850
        unsigned __int64 AppStorage__; // 0x939F858
        char pad_3314[0x3F0];
        unsigned __int64 HttpPointsReporter; // 0x939FC50
        unsigned __int64 HttpPointsReporter_; // 0x939FC58
        char pad_3315[0x10068];
        unsigned __int64 MemoryProfiling__; // 0x93AFCC8
        char pad_3316[0x27B8];
        unsigned __int64 _6A_KPEBD0H__2; // 0x93B2488
        char pad_3317[0x38];
        unsigned __int64 _6A_K_K__2; // 0x93B24C8
        char pad_3318[0x38];
        unsigned __int64 _6AX_K0__2; // 0x93B2508
        char pad_3319[0x40];
        unsigned __int64 string_; // 0x93B2550
        unsigned __int64 BindableFunction; // 0x93B2558
        char pad_3320[0x480];
        unsigned __int64 Item_600; // 0x93B29E0
        char pad_3321[0xB8];
        unsigned __int64 Item_601; // 0x93B2AA0
        char pad_3322[0x88];
        unsigned __int64 Item_602; // 0x93B2B30
        char pad_3323[0xA8];
        unsigned __int64 Item_603; // 0x93B2BE0
        char pad_3324[0x1F0];
        unsigned __int64 EngineContext_3; // 0x93B2DD8
        char pad_3325[0x4C0];
        unsigned __int64 Item_604; // 0x93B32A0
        char pad_3326[0xB8];
        unsigned __int64 Item_605; // 0x93B3360
        char pad_3327[0x23A8];
        unsigned __int64 Item_606; // 0x93B5710
        char pad_3328[0x2CA88];
        unsigned __int64 MilestoneEvent__; // 0x93E21A0
        char pad_3329[0x60];
        unsigned __int64 MilestoneEvent___2; // 0x93E2208
        char pad_3330[0x38];
        unsigned __int64 MilestoneEvent___3; // 0x93E2248
        char pad_3331[0x1D8];
        unsigned __int64 MilestoneEvent___4; // 0x93E2428
        char pad_3332[0x4C8];
        unsigned __int64 MilestoneEvent___5; // 0x93E28F8
        char pad_3333[0x38];
        unsigned __int64 MilestoneEvent___6; // 0x93E2938
        char pad_3334[0x60];
        unsigned __int64 MilestoneEvent___7; // 0x93E29A0
        char pad_3335[0x38];
        unsigned __int64 MilestoneEvent___8; // 0x93E29E0
        char pad_3336[0x198];
        unsigned __int64 MilestoneEvent___9; // 0x93E2B80
        char pad_3337[0x700];
        unsigned __int64 ExperimentationProtocolCore__; // 0x93E3288
        char pad_3338[0x70];
        unsigned __int64 LocalIxpOverridesStub; // 0x93E3300
        char pad_3339[0x808];
        unsigned __int64 Item_607; // 0x93E3B10
        char pad_3340[0x148];
        unsigned __int64 Item_608; // 0x93E3C60
        char pad_3341[0x3E8];
        unsigned __int64 Item_609; // 0x93E4050
        char pad_3342[0x68];
        unsigned __int64 DataModelChangeType_; // 0x93E40C0
        char pad_3343[0xD58];
        unsigned __int64 CloseReason_; // 0x93E4E20
        char pad_3344[0x310];
        unsigned __int64 GearType_; // 0x93E5138
        char pad_3345[0x5B0];
        unsigned __int64 MemoryPressure_; // 0x93E56F0
        char pad_3346[0x118];
        unsigned __int64 UICaptureMode_; // 0x93E5810
        char pad_3347[0x88];
        unsigned __int64 Item_610; // 0x93E58A0
        char pad_3348[0x1248];
        unsigned __int64 CookieStorage; // 0x93E6AF0
        char pad_3349[0x18];
        unsigned __int64 LinkingProtocol_; // 0x93E6B10
        char pad_3350[0x10];
        unsigned __int64 LoggingProtocolCore_; // 0x93E6B28
        char pad_3351[0x10];
        unsigned __int64 ExperienceProtocolCore_; // 0x93E6B40
        char pad_3352[0x8];
        unsigned __int64 AuthenticationProtocol; // 0x93E6B50
        unsigned __int64 AuthenticationProtocol_; // 0x93E6B58
        char pad_3353[0x10];
        unsigned __int64 ExperienceProtocol_; // 0x93E6B70
        char pad_3354[0x3398];
        unsigned __int64 RecommendationActionType_; // 0x93E9F10
        char pad_3355[0x188];
        unsigned __int64 RecommendationDepartureIntent_; // 0x93EA0A0
        char pad_3356[0xA8];
        unsigned __int64 RecommendationImpressionType_; // 0x93EA150
        char pad_3357[0x70];
        unsigned __int64 RecommendationItemContentType_; // 0x93EA1C8
        char pad_3358[0xA8];
        unsigned __int64 RecommendationItemVisibility_; // 0x93EA278
        char pad_3359[0x70];
        unsigned __int64 RecommendationPreferenceTargetType_; // 0x93EA2F0
        char pad_3360[0xA8];
        unsigned __int64 RecommendationPreferenceType_; // 0x93EA3A0
        char pad_3361[0x2288];
        unsigned __int64 PerformanceOverlayMode_; // 0x93EC630
        char pad_3362[0x6B8];
        unsigned __int64 Item_611; // 0x93ECCF0
        char pad_3363[0x90];
        unsigned __int64 _01_; // 0x93ECD88
        char pad_3364[0xC0];
        unsigned __int64 ConnectionError_; // 0x93ECE50
        char pad_3365[0x22370];
        unsigned __int64 WindowsUpdateAdapter; // 0x940F1C8
        unsigned __int64 WindowsUpdateAdapter_; // 0x940F1D0
        char pad_3366[0x190];
        unsigned __int64 StartupController_; // 0x940F368
        char pad_3367[0xA8];
        unsigned __int64 InstanceDeleter__2; // 0x940F418
        char pad_3368[0x938];
        unsigned __int64 MouseMoveEvent___0BA__L_; // 0x940FD58
        char pad_3369[0x228];
        unsigned __int64 MouseButtonEvent___0BA__L_; // 0x940FF88
        char pad_3370[0x2A8];
        unsigned __int64 PointerActionEvent___0BA__L_; // 0x9410238
        char pad_3371[0x2C8];
        unsigned __int64 TouchEvent___0BA__L_; // 0x9410508
        char pad_3372[0x1A8];
        unsigned __int64 KeyEvent___0BA__L_; // 0x94106B8
        char pad_3373[0xE8];
        unsigned __int64 _07_; // 0x94107A8
        char pad_3374[0xE8];
        unsigned __int64 _07__2; // 0x9410898
        char pad_3375[0x88];
        unsigned __int64 _03_; // 0x9410928
        char pad_3376[0x6A0];
        unsigned __int64 MilestoneEvent___10; // 0x9410FD0
        char pad_3377[0x480];
        unsigned __int64 SDLGameController; // 0x9411458
        unsigned __int64 _Ref_count_obj2_SDLGameController_; // 0x9411460
        char pad_3378[0x3C98];
        unsigned __int64 MouseMoveEvent___0BA__L__2; // 0x9415100
        char pad_3379[0x228];
        unsigned __int64 MouseButtonEvent___0BA__L__2; // 0x9415330
        char pad_3380[0x2A8];
        unsigned __int64 PointerActionEvent___0BA__L__2; // 0x94155E0
        char pad_3381[0x2C8];
        unsigned __int64 TouchEvent___0BA__L__2; // 0x94158B0
        char pad_3382[0x1A8];
        unsigned __int64 KeyEvent___0BA__L__2; // 0x9415A60
        char pad_3383[0xE8];
        unsigned __int64 _07__3; // 0x9415B50
        char pad_3384[0xE8];
        unsigned __int64 _07__4; // 0x9415C40
        char pad_3385[0x88];
        unsigned __int64 _03__2; // 0x9415CD0
        char pad_3386[0xB00];
        unsigned __int64 MilestoneEvent___11; // 0x94167D8
        char pad_3387[0x3A78];
        unsigned __int64 scoped_connection__; // 0x941A258
        char pad_3388[0xC0];
        unsigned __int64 Item_612; // 0x941A320
        char pad_3389[0x140];
        unsigned __int64 SystemDialogHandler; // 0x941A468
        char pad_3390[0x2B0];
        unsigned __int64 PrefetchDownloadStatus_; // 0x941A720
        char pad_3391[0x11DE8];
        unsigned __int64 GameDownloadPhase_; // 0x942C510
        char pad_3392[0xA8];
        unsigned __int64 GameDownloadResult_; // 0x942C5C0
        char pad_3393[0x1F8];
        unsigned __int64 GameDownloadStartResult_; // 0x942C7C0
        char pad_3394[0x178];
        unsigned __int64 Item_613; // 0x942C940
        char pad_3395[0x88];
        unsigned __int64 Item_614; // 0x942C9D0
        char pad_3396[0x3D8];
        unsigned __int64 MilestoneEvent___12; // 0x942CDB0
        char pad_3397[0x22AE0];
        unsigned __int64 Win32DesignFoundationsImpl; // 0x944F898
        unsigned __int64 Win32DesignFoundationsImpl_; // 0x944F8A0
        char pad_3398[0x10];
        unsigned __int64 LinkingProtocolCore_; // 0x944F8B8
        char pad_3399[0x3E0];
        unsigned __int64 SessionizedEventIngest; // 0x944FCA0
        unsigned __int64 SessionizedEventIngest_; // 0x944FCA8
        char pad_3400[0x20];
        unsigned __int64 SessionManager; // 0x944FCD0
        unsigned __int64 SessionManager_; // 0x944FCD8
        char pad_3401[0x440];
        unsigned __int64 ControlPath_; // 0x9450120
        char pad_3402[0xA8];
        unsigned __int64 VoiceClientLeaveReasons_; // 0x94501D0
        char pad_3403[0x1F8];
        unsigned __int64 VoiceRccReconnectReason_; // 0x94503D0
        char pad_3404[0x138];
        unsigned __int64 Item_615; // 0x9450510
        char pad_3405[0x88];
        unsigned __int64 Item_616; // 0x94505A0
        char pad_3406[0x88];
        unsigned __int64 Item_617; // 0x9450630
        char pad_3407[0x588];
        unsigned __int64 ThreadsafePool_; // 0x9450BC0
        char pad_3408[0x1990];
        unsigned __int64 ToastNotificationsProtocolCore_; // 0x9452558
        char pad_3409[0xA60];
        unsigned __int64 CallProtocolCore_; // 0x9452FC0
        char pad_3410[0xBF8];
        unsigned __int64 VirtualInputMode_; // 0x9453BC0
        char pad_3411[0x9E0];
        unsigned __int64 ConnectivityProtocol; // 0x94545A8
        unsigned __int64 ConnectivityProtocol_; // 0x94545B0
        char pad_3412[0x2C8];
        unsigned __int64 FilterResult_; // 0x9454880
        char pad_3413[0x2E0];
        unsigned __int64 ExternalContentSharingProtocol_; // 0x9454B68
        char pad_3414[0xE0];
        unsigned __int64 PermissionsProtocol_; // 0x9454C50
    }; // sizeof = 0x9454C58

}
