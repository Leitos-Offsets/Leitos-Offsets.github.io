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

namespace Structs {
    inline std::string ClientVersion = "version-70bb79661b974de9";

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
        char pad_2[0x9B1EF08];
        unsigned __int64 Pointer; // 0x9B1EF88
    }; // sizeof = 0x9B1EF90

    struct VisualEngine {
        char pad_0[0x1B0];
        ViewMatrix_t ViewMatrix; // 0x1B0
        char pad_1[0x900];
        unsigned __int64 FakeDataModel; // 0xAF0
        char pad_2[0x18];
        Vector2 Dimensions; // 0xB10
        char pad_3[0x138];
        unsigned __int64 RenderView; // 0xC50
        char pad_4[0x8D16BE0];
        unsigned __int64 Pointer; // 0x8D17838
    }; // sizeof = 0x8D17840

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
    }; // sizeof = 0x80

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
    }; // sizeof = 0x80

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
        char pad_0[0x853C690];
        unsigned __int64 windows_category_impl; // 0x853C690
        char pad_1[0x8];
        unsigned __int64 xbox_services_error_code_category_impl; // 0x853C6A0
        char pad_2[0x8];
        unsigned __int64 xbox_services_error_condition_category_impl; // 0x853C6B0
        char pad_3[0x160];
        unsigned __int64 bad_exception; // 0x853C818
        char pad_4[0xB8];
        unsigned __int64 bad_alloc; // 0x853C8D8
        char pad_5[0x17D78];
        unsigned __int64 AvatarIDStats; // 0x8554658
        char pad_6[0xA0];
        unsigned __int64 AvatarIdentificationOutput; // 0x8554700
        char pad_7[0xA0];
        unsigned __int64 Vector3; // 0x85547A8
        char pad_8[0xF8];
        unsigned __int64 VisiblePlayer; // 0x85548A8
        char pad_9[0x128];
        unsigned __int64 Rect2D; // 0x85549D8
        char pad_10[0xA8];
        unsigned __int64 CoordinateFrame; // 0x8554A88
        char pad_11[0xD8];
        unsigned __int64 HumanoidDescriptionCapture; // 0x8554B68
        char pad_12[0x460];
        unsigned __int64 CameraStats; // 0x8554FD0
        char pad_13[0x100];
        unsigned __int64 AccessoryBlob; // 0x85550D8
        char pad_14[0x1A8];
        unsigned __int64 Vector4; // 0x8555288
        char pad_15[0xA8];
        unsigned __int64 Matrix4; // 0x8555338
        char pad_16[0x1F8];
        unsigned __int64 Color3; // 0x8555538
        char pad_17[0xA0];
        unsigned __int64 Matrix3; // 0x85555E0
        char pad_18[0x1A8];
        unsigned __int64 OBB; // 0x8555790
        char pad_19[0xB8];
        unsigned __int64 CompressedColorBuffer; // 0x8555850
        char pad_20[0x70];
        unsigned __int64 Instance; // 0x85558C8
        char pad_21[0x140];
        unsigned __int64 InstanceCaptureFrame; // 0x8555A10
        char pad_22[0x118];
        unsigned __int64 InstanceList; // 0x8555B30
        char pad_23[0x60];
        unsigned __int64 CompressedInstanceList; // 0x8555B98
        char pad_24[0x70];
        unsigned __int64 CameraCoordinateFrame; // 0x8555C10
        char pad_25[0xB8];
        unsigned __int64 DepthBufferMetadata; // 0x8555CD0
        char pad_26[0x110];
        unsigned __int64 DepthBuffer; // 0x8555DE8
        char pad_27[0xD8];
        unsigned __int64 CompressedDepthBuffer; // 0x8555EC8
        char pad_28[0xA8];
        unsigned __int64 AvatarJointsCFrames; // 0x8555F78
        char pad_29[0x118];
        unsigned __int64 AvatarMovementCaptureOutputProto; // 0x8556098
        char pad_30[0xA0];
        unsigned __int64 AvatarMovementCaptureMetadata; // 0x8556140
        char pad_31[0xA8];
        unsigned __int64 AvatarMovementCaptureFrame; // 0x85561F0
        char pad_32[0x110];
        unsigned __int64 BoolValue; // 0x8556308
        char pad_33[0x58];
        unsigned __int64 Int64Value; // 0x8556368
        char pad_34[0x58];
        unsigned __int64 FloatValue; // 0x85563C8
        char pad_35[0x58];
        unsigned __int64 DoubleValue; // 0x8556428
        char pad_36[0x58];
        unsigned __int64 Int32Value; // 0x8556488
        char pad_37[0x58];
        unsigned __int64 UInt32Value; // 0x85564E8
        char pad_38[0x58];
        unsigned __int64 UInt64Value; // 0x8556548
        char pad_39[0x58];
        unsigned __int64 BytesValue; // 0x85565A8
        char pad_40[0x58];
        unsigned __int64 StringValue; // 0x8556608
        char pad_41[0xD8];
        unsigned __int64 FieldOptions_EditionDefault; // 0x85566E8
        char pad_42[0xB8];
        unsigned __int64 EnumValueDescriptorProto; // 0x85567A8
        char pad_43[0xD8];
        unsigned __int64 FileDescriptorSet; // 0x8556888
        char pad_44[0x60];
        unsigned __int64 ServiceDescriptorProto; // 0x85568F0
        char pad_45[0xE0];
        unsigned __int64 ServiceOptions; // 0x85569D8
        char pad_46[0xC8];
        unsigned __int64 FieldDescriptorProto; // 0x8556AA8
        char pad_47[0x230];
        unsigned __int64 GeneratedCodeInfo; // 0x8556CE0
        char pad_48[0x60];
        unsigned __int64 UninterpretedOption_NamePart; // 0x8556D48
        char pad_49[0xB0];
        unsigned __int64 EnumDescriptorProto; // 0x8556E00
        char pad_50[0x148];
        unsigned __int64 EnumOptions; // 0x8556F50
        char pad_51[0x118];
        unsigned __int64 FeatureSet; // 0x8557070
        char pad_52[0x138];
        unsigned __int64 OneofOptions; // 0x85571B0
        char pad_53[0xB0];
        unsigned __int64 FieldOptions; // 0x8557268
        char pad_54[0x230];
        unsigned __int64 UninterpretedOption; // 0x85574A0
        char pad_55[0x160];
        unsigned __int64 EnumDescriptorProto_EnumReservedRange; // 0x8557608
        char pad_56[0x70];
        unsigned __int64 DescriptorProto_ExtensionRange; // 0x8557680
        char pad_57[0xA8];
        unsigned __int64 ExtensionRangeOptions; // 0x8557730
        char pad_58[0x120];
        unsigned __int64 ExtensionRangeOptions_Declaration; // 0x8557858
        char pad_59[0x138];
        unsigned __int64 SourceCodeInfo; // 0x8557998
        char pad_60[0x60];
        unsigned __int64 SourceCodeInfo_Location; // 0x8557A00
        char pad_61[0x160];
        unsigned __int64 FieldOptions_FeatureSupport; // 0x8557B68
        char pad_62[0x108];
        unsigned __int64 GeneratedCodeInfo_Annotation; // 0x8557C78
        char pad_63[0x138];
        unsigned __int64 MethodDescriptorProto; // 0x8557DB8
        char pad_64[0x150];
        unsigned __int64 FileDescriptorProto; // 0x8557F10
        char pad_65[0x258];
        unsigned __int64 FeatureSetDefaults; // 0x8558170
        char pad_66[0x98];
        unsigned __int64 MethodOptions; // 0x8558210
        char pad_67[0x118];
        unsigned __int64 DescriptorProto; // 0x8558330
        char pad_68[0x238];
        unsigned __int64 EnumValueOptions; // 0x8558570
        char pad_69[0x108];
        unsigned __int64 FileOptions; // 0x8558680
        char pad_70[0x430];
        unsigned __int64 DescriptorProto_ReservedRange; // 0x8558AB8
        char pad_71[0x70];
        unsigned __int64 FeatureSetDefaults_FeatureSetEditionDefault; // 0x8558B30
        char pad_72[0xB8];
        unsigned __int64 OneofDescriptorProto; // 0x8558BF0
        char pad_73[0xB0];
        unsigned __int64 MessageOptions; // 0x8558CA8
        char pad_74[0x118];
        unsigned __int64 CppFeatures; // 0x8558DC8
        char pad_75[0x128];
        unsigned __int64 ServiceContractOptions; // 0x8558EF8
        char pad_76[0xF8];
        unsigned __int64 ScreenshotMetadata_ClientMetadata; // 0x8558FF8
        char pad_77[0x158];
        unsigned __int64 ScreenshotMetadata_InferenceResult_DecisionResult; // 0x8559158
        char pad_78[0x178];
        unsigned __int64 ScreenshotSummary; // 0x85592D8
        char pad_79[0x150];
        unsigned __int64 ScreenshotImage; // 0x8559430
        char pad_80[0x70];
        unsigned __int64 ScreenshotMetadata; // 0x85594A8
        char pad_81[0x188];
        unsigned __int64 ScreenshotMetadata_InferenceResult; // 0x8559638
        char pad_82[0x60];
        unsigned __int64 ClientCaptureMetadata; // 0x85596A0
        char pad_83[0x188];
        unsigned __int64 ClientCaptureMetadata_Rm3CadenceExperiment; // 0x8559830
        char pad_84[0x110];
        unsigned __int64 ClientCaptureMetadata_ClientUiState; // 0x8559948
        char pad_85[0xF8];
        unsigned __int64 DeviceOs; // 0x8559A48
        char pad_86[0xC0];
        unsigned __int64 ByIngestionTime; // 0x8559B10
        char pad_87[0x48];
        unsigned __int64 UploadScreenshotResponse; // 0x8559B60
        char pad_88[0x58];
        unsigned __int64 UploadScreenshotRequest; // 0x8559BC0
        char pad_89[0x1D8];
        unsigned __int64 UploadScreenshotRequest_ClientCaptureAuth; // 0x8559DA0
        char pad_90[0x15F90];
        unsigned __int64 EngineTelemetryPointTags; // 0x856FD38
        char pad_91[0x1D8];
        unsigned __int64 EngineTelemetryAttributes; // 0x856FF18
        char pad_92[0x1B8];
        unsigned __int64 FrostOptions; // 0x85700D8
        char pad_93[0xC8];
        unsigned __int64 EngineTelemetryPointFields; // 0x85701A8
        char pad_94[0x198];
        unsigned __int64 FrostFeatureServiceOptions; // 0x8570348
        char pad_95[0x108];
        unsigned __int64 EngineTelemetryPointEvent; // 0x8570458
        char pad_96[0x168];
        unsigned __int64 CompatibilityOptions; // 0x85705C8
        char pad_97[0xC8];
        unsigned __int64 EngineTelemetryCounterMetricEvent; // 0x8570698
        char pad_98[0x168];
        unsigned __int64 PIIOptions; // 0x8570808
        char pad_99[0x118];
        unsigned __int64 EngineTelemetryHistogramMetricEvent; // 0x8570928
        char pad_100[0x218];
        unsigned __int64 GdprOptions; // 0x8570B48
        char pad_101[0xC8];
        unsigned __int64 EngineTelemetryBatchEvent; // 0x8570C18
        char pad_102[0x228];
        unsigned __int64 DataVolumeOptions; // 0x8570E48
        char pad_103[0xF8];
        unsigned __int64 SinkOptions; // 0x8570F48
        char pad_104[0x58];
        unsigned __int64 EventMetaOptions; // 0x8570FA8
        char pad_105[0x58];
        unsigned __int64 JsonOptions; // 0x8571008
        char pad_106[0x78];
        unsigned __int64 FrostFeatureLoggingOptions; // 0x8571088
        char pad_107[0xB8];
        unsigned __int64 AugmentOptions; // 0x8571148
        char pad_108[0x3A8];
        unsigned __int64 HiveTableOptions; // 0x85714F8
        char pad_109[0x1B8];
        unsigned __int64 EventType; // 0x85716B8
        char pad_110[0x148];
        unsigned __int64 AuthOptions; // 0x8571808
        char pad_111[0x58];
        unsigned __int64 KafkaOptions; // 0x8571868
        char pad_112[0x168];
        unsigned __int64 EaasEntity; // 0x85719D8
        char pad_113[0xB0];
        unsigned __int64 DatabaseTable; // 0x8571A90
        char pad_114[0xE8];
        unsigned __int64 DataModelOptions; // 0x8571B80
        char pad_115[0x248];
        unsigned __int64 EventSchema; // 0x8571DD0
        char pad_116[0x178];
        unsigned __int64 Owner; // 0x8571F50
        char pad_117[0xC8];
        unsigned __int64 EngineTelemetryReleaseInformation; // 0x8572020
        char pad_118[0x190];
        unsigned __int64 EngineTelemetryRolloutFlagsInformation; // 0x85721B8
        char pad_119[0x148];
        unsigned __int64 EngineTelemetryBatchChecksum; // 0x8572308
        char pad_120[0xC8];
        unsigned __int64 EngineTelemetryMetadata; // 0x85723D8
        char pad_121[0x178];
        unsigned __int64 EngineTelemetryUserInformation; // 0x8572558
        char pad_122[0x148];
        unsigned __int64 EngineTelemetryReplayInformation; // 0x85726A8
        char pad_123[0xC8];
        unsigned __int64 EventsParquet; // 0x8572778
        char pad_124[0x278];
        unsigned __int64 SendOptimizedBatchRequest_SubBatch; // 0x85729F8
        char pad_125[0x168];
        unsigned __int64 SendBatchRequest; // 0x8572B68
        char pad_126[0xB8];
        unsigned __int64 TouchSourceResponse; // 0x8572C28
        char pad_127[0xB8];
        unsigned __int64 SendBatchResponse; // 0x8572CE8
        char pad_128[0x48];
        unsigned __int64 ListSourcesResponse; // 0x8572D38
        char pad_129[0x60];
        unsigned __int64 GetSourceRequest; // 0x8572DA0
        char pad_130[0xA8];
        unsigned __int64 SendEventResponse; // 0x8572E50
        char pad_131[0x48];
        unsigned __int64 ListSourcesRequest; // 0x8572EA0
        char pad_132[0x48];
        unsigned __int64 SendUniformBatchResponse; // 0x8572EF0
        char pad_133[0x48];
        unsigned __int64 SendEventRequest; // 0x8572F40
        char pad_134[0x60];
        unsigned __int64 SendOptimizedBatchRequest; // 0x8572FA8
        char pad_135[0x60];
        unsigned __int64 SendUniformBatchRequest; // 0x8573010
        char pad_136[0x100];
        unsigned __int64 SendOptimizedBatchResponse; // 0x8573118
        char pad_137[0x48];
        unsigned __int64 DeleteSourceResponse; // 0x8573168
        char pad_138[0x58];
        unsigned __int64 TouchSourceRequest; // 0x85731C8
        char pad_139[0xB0];
        unsigned __int64 UpdateSourceResponse; // 0x8573280
        char pad_140[0x60];
        unsigned __int64 DeleteSourceRequest; // 0x85732E8
        char pad_141[0xB0];
        unsigned __int64 CreateSourceResponse; // 0x85733A0
        char pad_142[0x60];
        unsigned __int64 UpdateSourceRequest; // 0x8573408
        char pad_143[0x110];
        unsigned __int64 GetSourceResponse; // 0x8573520
        char pad_144[0x60];
        unsigned __int64 CreateSourceRequest; // 0x8573588
        char pad_145[0x60];
        unsigned __int64 RobloxCtx; // 0x85735F0
        char pad_146[0xB0];
        unsigned __int64 Event; // 0x85736A8
        char pad_147[0x148];
        unsigned __int64 Source; // 0x85737F8
        char pad_148[0x108];
        unsigned __int64 Response; // 0x8573908
        char pad_149[0xA8];
        unsigned __int64 Sources; // 0x85739B8
        char pad_150[0xB8];
        unsigned __int64 Http; // 0x8573A78
        char pad_151[0xD8];
        unsigned __int64 HttpRule; // 0x8573B58
        char pad_152[0x198];
        unsigned __int64 CustomHttpPattern; // 0x8573CF8
        char pad_153[0xE4B0];
        unsigned __int64 Handshake; // 0x85821B0
        char pad_154[0x48];
        unsigned __int64 HandshakeAck; // 0x8582200
        char pad_155[0x80];
        unsigned __int64 RunNamedTest; // 0x8582288
        char pad_156[0x148];
        unsigned __int64 TestControlsResponse; // 0x85823D8
        char pad_157[0x148];
        unsigned __int64 TestControlsRequest; // 0x8582528
        char pad_158[0x108];
        unsigned __int64 ValidationPayload; // 0x8582638
        char pad_159[0x70];
        unsigned __int64 ValidationRequest; // 0x85826B0
        char pad_160[0x150];
        unsigned __int64 ValidationResult; // 0x8582808
        char pad_161[0x1B8];
        unsigned __int64 ProfilingControl; // 0x85829C8
        char pad_162[0x128];
        unsigned __int64 TestsList; // 0x8582AF8
        char pad_163[0xB8];
        unsigned __int64 TestRunSummary; // 0x8582BB8
        char pad_164[0x158];
        unsigned __int64 TestEntry; // 0x8582D18
        char pad_165[0x98];
        unsigned __int64 TestStatus; // 0x8582DB8
        char pad_166[0x138];
        unsigned __int64 ImageChunk; // 0x8582EF8
        char pad_167[0x138];
        unsigned __int64 ImageBinary; // 0x8583038
        char pad_168[0x170];
        unsigned __int64 ImageBegin; // 0x85831B0
        char pad_169[0x170];
        unsigned __int64 ImageEnd; // 0x8583328
        char pad_170[0xD8];
        unsigned __int64 VideoBegin; // 0x8583408
        char pad_171[0x248];
        unsigned __int64 VideoBinaryBegin; // 0x8583658
        char pad_172[0x1F8];
        unsigned __int64 VideoBinaryEnd; // 0x8583858
        char pad_173[0xD8];
        unsigned __int64 VideoEnd; // 0x8583938
        char pad_174[0xD8];
        unsigned __int64 VideoBinaryAbort; // 0x8583A18
        char pad_175[0x138];
        unsigned __int64 VideoChunk; // 0x8583B58
        char pad_176[0x1BB30];
        unsigned __int64 ClientHint; // 0x859F690
        char pad_177[0x60];
        unsigned __int64 ClientLatency; // 0x859F6F8
        char pad_178[0x26D0];
        unsigned __int64 ArrayValue; // 0x85A1DD0
        char pad_179[0x60];
        unsigned __int64 KeyValueList; // 0x85A1E38
        char pad_180[0x60];
        unsigned __int64 InstrumentationScope; // 0x85A1EA0
        char pad_181[0xF8];
        unsigned __int64 KeyValue; // 0x85A1FA0
        char pad_182[0xB0];
        unsigned __int64 AnyValue; // 0x85A2058
        char pad_183[0xE8];
        unsigned __int64 Resource; // 0x85A2148
        char pad_184[0xD8];
        unsigned __int64 TracesData; // 0x85A2228
        char pad_185[0xB8];
        unsigned __int64 ResourceSpans; // 0x85A22E8
        char pad_186[0xE8];
        unsigned __int64 Span_Event; // 0x85A23D8
        char pad_187[0xE8];
        unsigned __int64 ScopeSpans; // 0x85A24C8
        char pad_188[0xE8];
        unsigned __int64 Status; // 0x85A25B8
        char pad_189[0xA0];
        unsigned __int64 Span; // 0x85A2660
        char pad_190[0x268];
        unsigned __int64 Span_Link; // 0x85A28D0
        char pad_191[0x1A0];
        unsigned __int64 ExportTraceServiceResponse; // 0x85A2A78
        char pad_192[0x60];
        unsigned __int64 ExportTracePartialSuccess; // 0x85A2AE0
        char pad_193[0xC8];
        unsigned __int64 ExportTraceServiceRequest; // 0x85A2BB0
        char pad_194[0x60];
        unsigned __int64 ScopeLogs; // 0x85A2C18
        char pad_195[0x138];
        unsigned __int64 LogRecord; // 0x85A2D58
        char pad_196[0x208];
        unsigned __int64 ResourceLogs; // 0x85A2F68
        char pad_197[0xE8];
        unsigned __int64 LogsData; // 0x85A3058
        char pad_198[0x1EC8];
        unsigned __int64 AnswerMedia; // 0x85A4F28
        char pad_199[0xF8];
        unsigned __int64 OfferMedia; // 0x85A5028
        char pad_200[0xF8];
        unsigned __int64 SdpAnswer; // 0x85A5128
        char pad_201[0x1E8];
        unsigned __int64 Candidate; // 0x85A5318
        char pad_202[0xA8];
        unsigned __int64 SdpOffer; // 0x85A53C8
        char pad_203[0xF78];
        unsigned __int64 ViolativeDMInstances; // 0x85A6348
        char pad_204[0xA8];
        unsigned __int64 ViolativeDMInstances_ViolativeDetection; // 0x85A63F8
        char pad_205[0x1C8];
        unsigned __int64 ViolativeDMInstances_BoundingBox; // 0x85A65C8
        char pad_206[0xA8];
        unsigned __int64 Value; // 0x85A6678
        char pad_207[0xD0];
        unsigned __int64 ListValue; // 0x85A6750
        char pad_208[0x60];
        unsigned __int64 Struct; // 0x85A67B8
        char pad_209[0x88];
        unsigned __int64 Enum; // 0x85A6848
        char pad_210[0x198];
        unsigned __int64 EnumValue; // 0x85A69E8
        char pad_211[0xC8];
        unsigned __int64 Field; // 0x85A6AB8
        char pad_212[0x200];
        unsigned __int64 Option; // 0x85A6CC0
        char pad_213[0xA0];
        unsigned __int64 Type; // 0x85A6D68
        char pad_214[0x1A8];
        unsigned __int64 SourceContext; // 0x85A6F18
        char pad_215[0xD8];
        unsigned __int64 Any; // 0x85A6FF8
        char pad_216[0x2D8];
        unsigned __int64 SetUserSetting; // 0x85A72D8
        char pad_217[0xF8];
        unsigned __int64 PermissionsResponse; // 0x85A73D8
        char pad_218[0xA8];
        unsigned __int64 SetResolution; // 0x85A7488
        char pad_219[0xB8];
        unsigned __int64 DebugUnblockUser; // 0x85A7548
        char pad_220[0x58];
        unsigned __int64 DebugSessionInfo; // 0x85A75A8
        char pad_221[0x58];
        unsigned __int64 PipelineProbe; // 0x85A7608
        char pad_222[0x58];
        unsigned __int64 LinkingProtocolOpenUrl; // 0x85A7668
        char pad_223[0x88];
        unsigned __int64 WireAudioInput; // 0x85A76F8
        char pad_224[0x48];
        unsigned __int64 Disconnect; // 0x85A7748
        char pad_225[0x58];
        unsigned __int64 ScrollInput; // 0x85A77A8
        char pad_226[0x70];
        unsigned __int64 GamepadAxis; // 0x85A7820
        char pad_227[0xA0];
        unsigned __int64 GamepadButton; // 0x85A78C8
        char pad_228[0xA0];
        unsigned __int64 WebViewClosed; // 0x85A7970
        char pad_229[0x48];
        unsigned __int64 WebViewClose; // 0x85A79C0
        char pad_230[0x48];
        unsigned __int64 DebugUnmuteUser; // 0x85A7A10
        char pad_231[0x58];
        unsigned __int64 DebugMuteUser; // 0x85A7A70
        char pad_232[0x58];
        unsigned __int64 BrowserServiceClosed; // 0x85A7AD0
        char pad_233[0x48];
        unsigned __int64 AudioDevice; // 0x85A7B20
        char pad_234[0x98];
        unsigned __int64 ShowKeyboard; // 0x85A7BC0
        char pad_235[0x60];
        unsigned __int64 PermissionsRequest; // 0x85A7C28
        char pad_236[0x88];
        unsigned __int64 DebugBlockUser; // 0x85A7CB8
        char pad_237[0x58];
        unsigned __int64 DebugSelfUnmute; // 0x85A7D18
        char pad_238[0x48];
        unsigned __int64 WebViewMutate; // 0x85A7D68
        char pad_239[0x158];
        unsigned __int64 UnmuteMic; // 0x85A7EC8
        char pad_240[0x48];
        unsigned __int64 ReleaseTextBoxFocus; // 0x85A7F18
        char pad_241[0x58];
        unsigned __int64 WebViewOpen; // 0x85A7F78
        char pad_242[0x158];
        unsigned __int64 SetScreenOrientation; // 0x85A80D8
        char pad_243[0x58];
        unsigned __int64 TouchInput; // 0x85A8138
        char pad_244[0x1A8];
        unsigned __int64 BrowserServiceCommand; // 0x85A82E8
        char pad_245[0x88];
        unsigned __int64 PipelineResp; // 0x85A8378
        char pad_246[0xA0];
        unsigned __int64 MuteMic; // 0x85A8420
        char pad_247[0x48];
        unsigned __int64 DebugSelfMute; // 0x85A8470
        char pad_248[0x48];
        unsigned __int64 KeyInput; // 0x85A84C0
        char pad_249[0xA8];
        unsigned __int64 ImeComposition; // 0x85A8570
        char pad_250[0xC8];
        unsigned __int64 MouseInput; // 0x85A8640
        char pad_251[0x118];
        unsigned __int64 GamepadConnect; // 0x85A8760
        char pad_252[0x70];
        unsigned __int64 BrowserServiceExecJs; // 0x85A87D8
        char pad_253[0x88];
        unsigned __int64 HideKeyboard; // 0x85A8868
        char pad_254[0x48];
        unsigned __int64 ClientForegrounded; // 0x85A88B8
        char pad_255[0x48];
        unsigned __int64 TextInput; // 0x85A8908
        char pad_256[0x78];
        unsigned __int64 GamepadDisconnect; // 0x85A8988
        char pad_257[0x58];
        unsigned __int64 SelectAudioDevice; // 0x85A89E8
        char pad_258[0xA0];
        unsigned __int64 BrowserServiceNativeOverlay; // 0x85A8A90
        char pad_259[0xA8];
        unsigned __int64 BrowserServiceOpen; // 0x85A8B40
        char pad_260[0x80];
        unsigned __int64 WebViewJsCallback; // 0x85A8BC8
        char pad_261[0x88];
        unsigned __int64 AudioDeviceList; // 0x85A8C58
        char pad_262[0xD8];
        unsigned __int64 SetFrameRate; // 0x85A8D38
        char pad_263[0x58];
        unsigned __int64 CloudClientMessage; // 0x85A8D98
        char pad_264[0x478];
        unsigned __int64 SafeAreaInsets; // 0x85A9218
        char pad_265[0xA8];
        unsigned __int64 BrowserServiceClose; // 0x85A92C8
        char pad_266[0x48];
        unsigned __int64 SyncText; // 0x85A9318
        char pad_267[0x98];
        unsigned __int64 TextBoxState; // 0x85A93B8
        char pad_268[0x210];
        unsigned __int64 CursorVisibility; // 0x85A95D0
        char pad_269[0x58];
        unsigned __int64 MouseMode; // 0x85A9630
        char pad_270[0x58];
        unsigned __int64 ClientBackgrounded; // 0x85A9690
        char pad_271[0x48];
        unsigned __int64 BrowserServiceJsCallback; // 0x85A96E0
        char pad_272[0x4790];
        unsigned __int64 Entry_CSV; // 0x85ADE78
        char pad_273[0xF8];
        unsigned __int64 Entry_YAML; // 0x85ADF78
        char pad_274[0xC0];
        unsigned __int64 Entry_Enum; // 0x85AE040
        char pad_275[0xC8];
        unsigned __int64 Entry_JSON; // 0x85AE110
        char pad_276[0xC0];
        unsigned __int64 Entry; // 0x85AE1D8
        char pad_277[0x1A0];
        unsigned __int64 Entry_Pattern; // 0x85AE380
        char pad_278[0xC8];
        unsigned __int64 Entry_Luau; // 0x85AE450
        char pad_279[0xA0];
        unsigned __int64 Entry_CEL; // 0x85AE4F8
        char pad_280[0xA0];
        unsigned __int64 Revision; // 0x85AE5A0
        char pad_281[0x170];
        unsigned __int64 Actor; // 0x85AE718
        char pad_282[0xB8];
        unsigned __int64 Section_Elem; // 0x85AE7D8
        char pad_283[0xE8];
        unsigned __int64 Section; // 0x85AE8C8
        char pad_284[0x60];
        unsigned __int64 Settings_Map; // 0x85AE930
        char pad_285[0xB0];
        unsigned __int64 Diff_Operation; // 0x85AE9E8
        char pad_286[0x100];
        unsigned __int64 Diff; // 0x85AEAF0
        char pad_287[0xF0];
        unsigned __int64 Settings_Node; // 0x85AEBE8
        char pad_288[0x78];
        unsigned __int64 Settings; // 0x85AEC68
        char pad_289[0x60];
        unsigned __int64 Cluster_Template; // 0x85AECD0
        char pad_290[0x100];
        unsigned __int64 Ref; // 0x85AEDD8
        char pad_291[0xF8];
        unsigned __int64 Config; // 0x85AEED8
        char pad_292[0xA0];
        unsigned __int64 Environment; // 0x85AEF80
        char pad_293[0xA0];
        unsigned __int64 Cluster_Signature; // 0x85AF028
        char pad_294[0x70];
        unsigned __int64 Cluster_Pipeline; // 0x85AF0A0
        char pad_295[0xC8];
        unsigned __int64 Cluster_Func; // 0x85AF170
        char pad_296[0xC8];
        unsigned __int64 Cluster; // 0x85AF240
        char pad_297[0x158];
        unsigned __int64 GetClusterResponse; // 0x85AF3A0
        char pad_298[0x60];
        unsigned __int64 CreateConfigResponse; // 0x85AF408
        char pad_299[0xB8];
        unsigned __int64 GetClusterRequest; // 0x85AF4C8
        char pad_300[0x48];
        unsigned __int64 ListConfigsRequest; // 0x85AF518
        char pad_301[0xF8];
        unsigned __int64 ListConfigsResponse; // 0x85AF618
        char pad_302[0xF8];
        unsigned __int64 CreateConfigRequest; // 0x85AF718
        char pad_303[0xA8];
        unsigned __int64 DeleteConfigRequest; // 0x85AF7C8
        char pad_304[0xA8];
        unsigned __int64 DeleteConfigResponse; // 0x85AF878
        char pad_305[0x48];
        unsigned __int64 CreateEnvironmentRequest; // 0x85AF8C8
        char pad_306[0xD8];
        unsigned __int64 GetConfigRequest; // 0x85AF9A8
        char pad_307[0xA8];
        unsigned __int64 GetConfigResponse; // 0x85AFA58
        char pad_308[0x60];
        unsigned __int64 ListEnvironmentsResponse; // 0x85AFAC0
        char pad_309[0x100];
        unsigned __int64 GetEnvironmentRequest; // 0x85AFBC8
        char pad_310[0xD8];
        unsigned __int64 CreateEnvironmentResponse; // 0x85AFCA8
        char pad_311[0x60];
        unsigned __int64 ListEnvironmentsRequest; // 0x85AFD10
        char pad_312[0x110];
        unsigned __int64 ResolveEnvironmentRequest; // 0x85AFE28
        char pad_313[0x130];
        unsigned __int64 GetEnvironmentResponse; // 0x85AFF60
        char pad_314[0x60];
        unsigned __int64 DeleteEnvironmentRequest; // 0x85AFFC8
        char pad_315[0xD8];
        unsigned __int64 DeleteEnvironmentResponse; // 0x85B00A8
        char pad_316[0x48];
        unsigned __int64 ResolveEnvironmentResponse; // 0x85B00F8
        char pad_317[0xE0];
        unsigned __int64 ReviseEnvironmentRequest; // 0x85B01E0
        char pad_318[0x170];
        unsigned __int64 MergeEnvironmentResponse; // 0x85B0358
        char pad_319[0x60];
        unsigned __int64 SquashEnvironmentRequest; // 0x85B03C0
        char pad_320[0x120];
        unsigned __int64 ReviseEnvironmentResponse; // 0x85B04E8
        char pad_321[0x60];
        unsigned __int64 MergeEnvironmentRequest; // 0x85B0550
        char pad_322[0x120];
        unsigned __int64 RebaseEnvironmentResponse; // 0x85B0678
        char pad_323[0x60];
        unsigned __int64 ResetEnvironmentRequest; // 0x85B06E0
        char pad_324[0x118];
        unsigned __int64 ResetEnvironmentResponse; // 0x85B0800
        char pad_325[0x60];
        unsigned __int64 SquashEnvironmentResponse; // 0x85B0868
        char pad_326[0x60];
        unsigned __int64 RebaseEnvironmentRequest; // 0x85B08D0
        char pad_327[0x120];
        unsigned __int64 CherryPickEnvironmentRequest; // 0x85B09F8
        char pad_328[0x120];
        unsigned __int64 CherryPickEnvironmentResponse; // 0x85B0B20
        char pad_329[0x60];
        unsigned __int64 RevertEnvironmentRequest; // 0x85B0B88
        char pad_330[0x118];
        unsigned __int64 RevertEnvironmentResponse; // 0x85B0CA8
        char pad_331[0x60];
        unsigned __int64 ResolveRevisionRequest; // 0x85B0D10
        char pad_332[0xE8];
        unsigned __int64 ResolveRevisionResponse; // 0x85B0E00
        char pad_333[0x60];
        unsigned __int64 GetRevisionRequest; // 0x85B0E68
        char pad_334[0xB0];
        unsigned __int64 GetRevisionResponse; // 0x85B0F20
        char pad_335[0x60];
        unsigned __int64 CompareRevisionsRequest; // 0x85B0F88
        char pad_336[0x118];
        unsigned __int64 FindRevisionRefsRequest; // 0x85B10A8
        char pad_337[0x100];
        unsigned __int64 FindRevisionRefsResponse; // 0x85B11B0
        char pad_338[0x100];
        unsigned __int64 CompareRevisionsResponse; // 0x85B12B8
        char pad_339[0x60];
        unsigned __int64 ValidateEntryRequest; // 0x85B1320
        char pad_340[0x60];
        unsigned __int64 ValidateEntryResponse; // 0x85B1388
        char pad_341[0x598];
        unsigned __int64 ClientInfo; // 0x85B1928
        char pad_342[0x158];
        unsigned __int64 TurnInfo; // 0x85B1A88
        char pad_343[0xD8];
        unsigned __int64 SfuInfo; // 0x85B1B68
        char pad_344[0xB0];
        unsigned __int64 ConnectBlob_V1; // 0x85B1C20
        char pad_345[0xC8];
        unsigned __int64 TurnBlob_V1; // 0x85B1CF0
        char pad_346[0x60];
        unsigned __int64 ConnectBlob; // 0x85B1D58
        char pad_347[0x60];
        unsigned __int64 TurnBlob; // 0x85B1DC0
        char pad_348[0x60];
        unsigned __int64 Endpoint; // 0x85B1E28
        char pad_349[0xA8];
        unsigned __int64 Credentials; // 0x85B1ED8
        char pad_350[0xB8];
        unsigned __int64 RequestDeviceState; // 0x85B1F98
        char pad_351[0xF8];
        unsigned __int64 ServerHello_ResumeData; // 0x85B2098
        char pad_352[0x48];
        unsigned __int64 SfuEnvelope; // 0x85B20E8
        char pad_353[0x80];
        unsigned __int64 UpdateMediaConfig; // 0x85B2170
        char pad_354[0x60];
        unsigned __int64 SfuEnvelope_V1; // 0x85B21D8
        char pad_355[0xF0];
        unsigned __int64 GoAway; // 0x85B22D0
        char pad_356[0x70];
        unsigned __int64 UpdateCallState; // 0x85B2348
        char pad_357[0x140];
        unsigned __int64 ServerHello; // 0x85B2490
        char pad_358[0x210];
        unsigned __int64 Ack; // 0x85B26A8
        char pad_359[0x70];
        unsigned __int64 Ping; // 0x85B2720
        char pad_360[0xA0];
        unsigned __int64 Pong; // 0x85B27C8
        char pad_361[0xF8];
        unsigned __int64 CallSettings; // 0x85B28C8
        char pad_362[0xB8];
        unsigned __int64 CallMetadata; // 0x85B2988
        char pad_363[0xC8];
        unsigned __int64 CallFeedbackSettings; // 0x85B2A58
        char pad_364[0xF8];
        unsigned __int64 RtpHeaderExtensionIds; // 0x85B2B58
        char pad_365[0xF8];
        unsigned __int64 RtpOptions; // 0x85B2C58
        char pad_366[0x88];
        unsigned __int64 RtpPayloadTypeIds; // 0x85B2CE8
        char pad_367[0x58];
        unsigned __int64 ClientMidMap; // 0x85B2D48
        char pad_368[0x138];
        unsigned __int64 MediaConfig; // 0x85B2E88
        char pad_369[0x58];
        unsigned __int64 ClientMediaConfigs; // 0x85B2EE8
        char pad_370[0x58];
        unsigned __int64 SlotDescription; // 0x85B2F48
        char pad_371[0xF8];
        unsigned __int64 SlotAssignment; // 0x85B3048
        char pad_372[0xF8];
        unsigned __int64 ParticipantUpdate; // 0x85B3148
        char pad_373[0xA0];
        unsigned __int64 Participant; // 0x85B31F0
        char pad_374[0x210];
        unsigned __int64 Duration; // 0x85B3408
        char pad_375[0xC8];
        unsigned __int64 Timestamp; // 0x85B34D8
        char pad_376[0x138];
        unsigned __int64 FieldMask; // 0x85B3618
        char pad_377[0x2B8];
        unsigned __int64 UpdateDeviceState; // 0x85B38D8
        char pad_378[0xD8];
        unsigned __int64 SetReceiveStates_State; // 0x85B39B8
        char pad_379[0x70];
        unsigned __int64 ClientEnvelope; // 0x85B3A30
        char pad_380[0x80];
        unsigned __int64 SetReceiveStates; // 0x85B3AB8
        char pad_381[0x60];
        unsigned __int64 SetSelfState; // 0x85B3B20
        char pad_382[0x70];
        unsigned __int64 SetSlotBudget; // 0x85B3B98
        char pad_383[0x58];
        unsigned __int64 ClientEnvelope_V1; // 0x85B3BF8
        char pad_384[0x100];
        unsigned __int64 ByeBye; // 0x85B3D00
        char pad_385[0x58];
        unsigned __int64 ClientHello; // 0x85B3D60
        char pad_386[0x1F0];
        unsigned __int64 DeviceState; // 0x85B3F58
        char pad_387[0xB8];
        unsigned __int64 DeviceInfo; // 0x85B4018
        char pad_388[0x108];
        unsigned __int64 DeviceLatencies; // 0x85B4128
        char pad_389[0x60];
        unsigned __int64 DeviceLatencies_Latency; // 0x85B4190
        char pad_390[0xA8];
        unsigned __int64 DeviceMemory; // 0x85B4240
        char pad_391[0x70];
        unsigned __int64 DeviceBattery; // 0x85B42B8
        char pad_392[0xBD0];
        unsigned __int64 TextLabel__float_; // 0x85B4E90
        char pad_393[0x8];
        unsigned __int64 TextLabel__bool_; // 0x85B4EA0
        char pad_394[0x18];
        unsigned __int64 GuiTextButton__float_; // 0x85B4EC0
        char pad_395[0x8];
        unsigned __int64 GuiTextButton__bool_; // 0x85B4ED0
        char pad_396[0x18];
        unsigned __int64 TextBox__float_; // 0x85B4EF0
        char pad_397[0x8];
        unsigned __int64 TextBox__bool_; // 0x85B4F00
        char pad_398[0x98];
        unsigned __int64 GuiObject__float_; // 0x85B4FA0
        char pad_399[0x18];
        unsigned __int64 GuiBase2d__bool_; // 0x85B4FC0
        char pad_400[0x38];
        unsigned __int64 InputBinding__float_; // 0x85B5000
        char pad_401[0x68];
        unsigned __int64 Players__int_; // 0x85B5070
        char pad_402[0x8];
        unsigned __int64 Players__int__2; // 0x85B5080
        char pad_403[0x8];
        unsigned __int64 Player__int_; // 0x85B5090
        char pad_404[0x8];
        unsigned __int64 Player____int64_; // 0x85B50A0
        char pad_405[0x18];
        unsigned __int64 Player____int64__2; // 0x85B50C0
        char pad_406[0x98];
        unsigned __int64 DataModel__int_; // 0x85B5160
        char pad_407[0x8];
        unsigned __int64 Workspace__bool_; // 0x85B5170
        char pad_408[0xA8];
        unsigned __int64 TestService__bool_; // 0x85B5220
        char pad_409[0x68];
        unsigned __int64 Smoke__float_; // 0x85B5290
        char pad_410[0x8];
        unsigned __int64 Smoke__float__2; // 0x85B52A0
        char pad_411[0x8];
        unsigned __int64 Smoke__float__3; // 0x85B52B0
        char pad_412[0x118];
        unsigned __int64 MaterialService__bool_; // 0x85B53D0
        char pad_413[0x28];
        unsigned __int64 Fire__float_; // 0x85B5400
        char pad_414[0x8];
        unsigned __int64 Fire__float__2; // 0x85B5410
        char pad_415[0x128];
        unsigned __int64 IntConstrainedValue____int64_; // 0x85B5540
        char pad_416[0x18];
        unsigned __int64 DoubleConstrainedValue__double_; // 0x85B5560
        char pad_417[0x28];
        unsigned __int64 VideoFrame__bool_; // 0x85B5590
        char pad_418[0x8];
        unsigned __int64 VideoFrame__double_; // 0x85B55A0
        char pad_419[0x8];
        unsigned __int64 VehicleSeat__float_; // 0x85B55B0
        char pad_420[0x8];
        unsigned __int64 VehicleSeat__float__2; // 0x85B55C0
        char pad_421[0x28];
        unsigned __int64 TriangleMeshPart__int_; // 0x85B55F0
        char pad_422[0x28];
        unsigned __int64 TorsionSpringConstraint__bool_; // 0x85B5620
        char pad_423[0x38];
        unsigned __int64 ModelInstance__float_; // 0x85B5660
        char pad_424[0x188];
        unsigned __int64 BallSocketConstraint__float_; // 0x85B57F0
        char pad_425[0x348];
        unsigned __int64 Sound__double_; // 0x85B5B40
        char pad_426[0x8];
        unsigned __int64 Sound__bool_; // 0x85B5B50
        char pad_427[0x8];
        unsigned __int64 Sound__float_; // 0x85B5B60
        char pad_428[0x8];
        unsigned __int64 Sound__float__2; // 0x85B5B70
        char pad_429[0x8];
        unsigned __int64 Sound__float__3; // 0x85B5B80
        char pad_430[0x68];
        unsigned __int64 eflection__2; // 0x85B5BF0
        char pad_431[0x8];
        unsigned __int64 TextSource____int64_; // 0x85B5C00
        char pad_432[0x88];
        unsigned __int64 Humanoid__bool_; // 0x85B5C90
        char pad_433[0x8];
        unsigned __int64 Humanoid__float_; // 0x85B5CA0
        char pad_434[0x18];
        unsigned __int64 Humanoid__float__2; // 0x85B5CC0
        char pad_435[0x8];
        unsigned __int64 Humanoid__bool__2; // 0x85B5CD0
        char pad_436[0x8];
        unsigned __int64 DebuggerBreakpoint__int_; // 0x85B5CE0
        char pad_437[0x68];
        unsigned __int64 ChatInputBarConfiguration__bool_; // 0x85B5D50
        char pad_438[0x88];
        unsigned __int64 AvatarClothingRules____int64_; // 0x85B5DE0
        char pad_439[0x8];
        unsigned __int64 AvatarClothingRules____int64__2; // 0x85B5DF0
        char pad_440[0x8];
        unsigned __int64 AvatarClothingRules____int64__3; // 0x85B5E00
        char pad_441[0x8];
        unsigned __int64 AvatarClothingRules____int64__4; // 0x85B5E10
        char pad_442[0x8];
        unsigned __int64 AvatarClothingRules____int64__5; // 0x85B5E20
        char pad_443[0x8];
        unsigned __int64 AvatarClothingRules____int64__6; // 0x85B5E30
        char pad_444[0x8];
        unsigned __int64 AvatarClothingRules____int64__7; // 0x85B5E40
        char pad_445[0x8];
        unsigned __int64 AvatarClothingRules____int64__8; // 0x85B5E50
        char pad_446[0x8];
        unsigned __int64 AvatarClothingRules____int64__9; // 0x85B5E60
        char pad_447[0x8];
        unsigned __int64 AvatarClothingRules____int64__10; // 0x85B5E70
        char pad_448[0x8];
        unsigned __int64 AvatarClothingRules____int64__11; // 0x85B5E80
        char pad_449[0x8];
        unsigned __int64 AvatarClothingRules____int64__12; // 0x85B5E90
        char pad_450[0x8];
        unsigned __int64 AvatarBodyRules____int64_; // 0x85B5EA0
        char pad_451[0x8];
        unsigned __int64 AvatarBodyRules____int64__2; // 0x85B5EB0
        char pad_452[0x8];
        unsigned __int64 AvatarBodyRules____int64__3; // 0x85B5EC0
        char pad_453[0x8];
        unsigned __int64 AvatarBodyRules____int64__4; // 0x85B5ED0
        char pad_454[0x8];
        unsigned __int64 AvatarBodyRules____int64__5; // 0x85B5EE0
        char pad_455[0x8];
        unsigned __int64 AvatarBodyRules____int64__6; // 0x85B5EF0
        char pad_456[0x68];
        unsigned __int64 AvatarAnimationRules____int64_; // 0x85B5F60
        char pad_457[0x8];
        unsigned __int64 AvatarAnimationRules____int64__2; // 0x85B5F70
        char pad_458[0x8];
        unsigned __int64 AvatarAnimationRules____int64__3; // 0x85B5F80
        char pad_459[0x8];
        unsigned __int64 AvatarAnimationRules____int64__4; // 0x85B5F90
        char pad_460[0x8];
        unsigned __int64 AvatarAnimationRules____int64__5; // 0x85B5FA0
        char pad_461[0x8];
        unsigned __int64 AvatarAnimationRules____int64__6; // 0x85B5FB0
        char pad_462[0x8];
        unsigned __int64 AvatarAnimationRules____int64__7; // 0x85B5FC0
        char pad_463[0x8];
        unsigned __int64 AvatarAnimationRules____int64__8; // 0x85B5FD0
        char pad_464[0x8];
        unsigned __int64 AvatarAnimationRules____int64__9; // 0x85B5FE0
        char pad_465[0x8];
        unsigned __int64 AvatarAnimationRules____int64__10; // 0x85B5FF0
        char pad_466[0x8];
        unsigned __int64 AvatarAccessoryRules____int64_; // 0x85B6000
        char pad_467[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__2; // 0x85B6010
        char pad_468[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__3; // 0x85B6020
        char pad_469[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__4; // 0x85B6030
        char pad_470[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__5; // 0x85B6040
        char pad_471[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__6; // 0x85B6050
        char pad_472[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__7; // 0x85B6060
        char pad_473[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__8; // 0x85B6070
        char pad_474[0xE30];
        unsigned __int64 eflection__6; // 0x85B6EA8
        char pad_475[0x1FE8];
        unsigned __int64 VideoJob__; // 0x85B8E98
        char pad_476[0x9FD0];
        unsigned __int64 Instance__bool_; // 0x85C2E70
        char pad_477[0x8];
        unsigned __int64 Instance__bool__2; // 0x85C2E80
        char pad_478[0x7A0];
        unsigned __int64 DiscardingDataCollector; // 0x85C3628
        char pad_479[0xDD78];
        unsigned __int64 _6AXXZX__V_; // 0x85D13A8
        char pad_480[0x38];
        unsigned __int64 _6A_K_K_; // 0x85D13E8
        char pad_481[0x38];
        unsigned __int64 _6A_KPEBD0H_; // 0x85D1428
        char pad_482[0x38];
        unsigned __int64 _6AX_K0_; // 0x85D1468
        char pad_483[0xB8];
        unsigned __int64 X__V_; // 0x85D1528
        char pad_484[0x38];
        unsigned __int64 string__2; // 0x85D1568
        char pad_485[0x38];
        unsigned __int64 string__3; // 0x85D15A8
        char pad_486[0x38];
        unsigned __int64 string__4; // 0x85D15E8
        char pad_487[0x9B58];
        unsigned __int64 _07_07X_; // 0x85DB148
        char pad_488[0xA518];
        unsigned __int64 WebRTCStatic; // 0x85E5668
        char pad_489[0x1C290];
        unsigned __int64 SingleSurfaceAppImpl; // 0x8601900
        unsigned __int64 Allocator_SingleSurfaceAppImpl__; // 0x8601908
        char pad_490[0x3A0];
        unsigned __int64 system_error_category; // 0x8601CB0
        char pad_491[0x298];
        unsigned __int64 WindowsUpdateAdapter; // 0x8601F50
        char pad_492[0x408];
        unsigned __int64 ThirdPartyUserService; // 0x8602360
        char pad_493[0x5E8];
        unsigned __int64 TelemetryJob__; // 0x8602950
        char pad_494[0x2938];
        unsigned __int64 ClientQoSImplWindows; // 0x8605290
        char pad_495[0x2B0780];
        unsigned __int64 _Locimp; // 0x88B5A18
        char pad_496[0x468];
        unsigned __int64 char_traits_wchar_t__; // 0x88B5E88
        char pad_497[0x118];
        unsigned __int64 char_traits_char__; // 0x88B5FA8
        char pad_498[0x118];
        unsigned __int64 char_traits_char___2; // 0x88B60C8
        char pad_499[0x40A0];
        unsigned __int64 LocalStorageManager; // 0x88BA170
        char pad_500[0x58A68];
        unsigned __int64 CrashReportProtocolApp; // 0x8912BE0
        char pad_501[0x16F8];
        unsigned __int64 ClassDescriptor; // 0x89142E0
        char pad_502[0x308];
        unsigned __int64 ClassDescriptor_2; // 0x89145F0
        char pad_503[0x6E8];
        unsigned __int64 eflection_; // 0x8914CE0
        char pad_504[0x228];
        unsigned __int64 ClassDescriptor_3; // 0x8914F10
        char pad_505[0x338];
        unsigned __int64 ClassDescriptor_4; // 0x8915250
        char pad_506[0xC8];
        unsigned __int64 ClassDescriptor_5; // 0x8915320
        char pad_507[0x1C8];
        unsigned __int64 TrackerType_; // 0x89154F0
        char pad_508[0x1A8];
        unsigned __int64 TrackerMode_; // 0x89156A0
        char pad_509[0x48];
        unsigned __int64 BA_AW4TrackerMode_; // 0x89156F0
        char pad_510[0x308];
        unsigned __int64 ClassDescriptor_6; // 0x8915A00
        char pad_511[0x748];
        unsigned __int64 ClassDescriptor_7; // 0x8916150
        char pad_512[0x3F8];
        unsigned __int64 ClassDescriptor_8; // 0x8916550
        char pad_513[0x108];
        unsigned __int64 PoseEasingDirection_; // 0x8916660
        char pad_514[0xD8];
        unsigned __int64 PoseEasingStyle_; // 0x8916740
        char pad_515[0x98];
        unsigned __int64 ClassDescriptor_9; // 0x89167E0
        char pad_516[0xC8];
        unsigned __int64 ClassDescriptor_10; // 0x89168B0
        char pad_517[0x4C8];
        unsigned __int64 ClassDescriptor_11; // 0x8916D80
        char pad_518[0x638];
        unsigned __int64 ClassDescriptor_12; // 0x89173C0
        char pad_519[0x328];
        unsigned __int64 ClassDescriptor_13; // 0x89176F0
        char pad_520[0x588];
        unsigned __int64 ClassDescriptor_14; // 0x8917C80
        char pad_521[0xC8];
        unsigned __int64 ClassDescriptor_15; // 0x8917D50
        char pad_522[0x598];
        unsigned __int64 Type_2; // 0x89182F0
        char pad_523[0x460];
        unsigned __int64 AtomicMultiPoolArena; // 0x8918758
        char pad_524[0x2E0];
        unsigned __int64 Type_; // 0x8918A40
        char pad_525[0x168];
        unsigned __int64 ClassDescriptor_16; // 0x8918BB0
        char pad_526[0x1128];
        unsigned __int64 Type_3; // 0x8919CE0
        char pad_527[0x2BA0];
        unsigned __int64 Z__22; // 0x891C888
        char pad_528[0x338];
        unsigned __int64 Z__23; // 0x891CBC8
        char pad_529[0xC8];
        unsigned __int64 Z__24; // 0x891CC98
        char pad_530[0xC8];
        unsigned __int64 EBAMXZP812__12; // 0x891CD68
        char pad_531[0x268];
        unsigned __int64 Z__25; // 0x891CFD8
        char pad_532[0xC8];
        unsigned __int64 Z__26; // 0x891D0A8
        char pad_533[0xC8];
        unsigned __int64 EBAMXZP812__13; // 0x891D178
        char pad_534[0x268];
        unsigned __int64 Z__27; // 0x891D3E8
        char pad_535[0xC8];
        unsigned __int64 Z__28; // 0x891D4B8
        char pad_536[0xC8];
        unsigned __int64 EBAMXZP812__14; // 0x891D588
        char pad_537[0x268];
        unsigned __int64 Z__29; // 0x891D7F8
        char pad_538[0xC8];
        unsigned __int64 Z__30; // 0x891D8C8
        char pad_539[0xC8];
        unsigned __int64 EBAMXZP812__15; // 0x891D998
        char pad_540[0x268];
        unsigned __int64 Z__31; // 0x891DC08
        char pad_541[0xC8];
        unsigned __int64 Z__32; // 0x891DCD8
        char pad_542[0xC8];
        unsigned __int64 EBAMXZP812__16; // 0x891DDA8
        char pad_543[0x268];
        unsigned __int64 Z__33; // 0x891E018
        char pad_544[0xC8];
        unsigned __int64 Z__34; // 0x891E0E8
        char pad_545[0xC8];
        unsigned __int64 EBAMXZP812__17; // 0x891E1B8
        char pad_546[0x268];
        unsigned __int64 Z__35; // 0x891E428
        char pad_547[0xC8];
        unsigned __int64 Z__36; // 0x891E4F8
        char pad_548[0xC8];
        unsigned __int64 EBAMXZP812__18; // 0x891E5C8
        char pad_549[0x268];
        unsigned __int64 Z__37; // 0x891E838
        char pad_550[0xC8];
        unsigned __int64 Z__38; // 0x891E908
        char pad_551[0xC8];
        unsigned __int64 EBAMXZP812__19; // 0x891E9D8
        char pad_552[0x268];
        unsigned __int64 Z__39; // 0x891EC48
        char pad_553[0xC8];
        unsigned __int64 Z__40; // 0x891ED18
        char pad_554[0xC8];
        unsigned __int64 EBAMXZP812__20; // 0x891EDE8
        char pad_555[0x278];
        unsigned __int64 Z__41; // 0x891F068
        char pad_556[0xC8];
        unsigned __int64 Z__42; // 0x891F138
        char pad_557[0xC8];
        unsigned __int64 EBAMXZP812__21; // 0x891F208
        char pad_558[0x268];
        unsigned __int64 Z__43; // 0x891F478
        char pad_559[0xC8];
        unsigned __int64 Z__44; // 0x891F548
        char pad_560[0xC8];
        unsigned __int64 EBAMXZP812__22; // 0x891F618
        char pad_561[0x110];
        unsigned __int64 ClassDescriptor_17; // 0x891F730
        char pad_562[0x38];
        unsigned __int64 Type_4; // 0x891F770
        char pad_563[0xC8];
        unsigned __int64 FollowTwistBoneAxisMode_; // 0x891F840
        char pad_564[0xD8];
        unsigned __int64 Axis_; // 0x891F920
        char pad_565[0x3D8];
        unsigned __int64 ClassDescriptor_18; // 0x891FD00
        char pad_566[0x38];
        unsigned __int64 Type_5; // 0x891FD40
        char pad_567[0x228];
        unsigned __int64 ClassDescriptor_19; // 0x891FF70
        char pad_568[0x768];
        unsigned __int64 ClassDescriptor_20; // 0x89206E0
        char pad_569[0xB58];
        unsigned __int64 FeatureSelectionMode_; // 0x8921240
        char pad_570[0x308];
        unsigned __int64 ClassDescriptor_21; // 0x8921550
        char pad_571[0x258];
        unsigned __int64 ClassDescriptor_22; // 0x89217B0
        char pad_572[0x8A8];
        unsigned __int64 ClassDescriptor_23; // 0x8922060
        char pad_573[0x338];
        unsigned __int64 ClassDescriptor_24; // 0x89223A0
        char pad_574[0x418];
        unsigned __int64 RotationOrder_; // 0x89227C0
        char pad_575[0x98];
        unsigned __int64 ClassDescriptor_25; // 0x8922860
        char pad_576[0x778];
        unsigned __int64 DigitsSide_; // 0x8922FE0
        char pad_577[0xD8];
        unsigned __int64 Type_6; // 0x89230C0
        char pad_578[0x2038];
        unsigned __int64 ClassDescriptor_26; // 0x8925100
        char pad_579[0x1C8];
        unsigned __int64 CompositeValueCurveType_; // 0x89252D0
        char pad_580[0x98];
        unsigned __int64 ClassDescriptor_27; // 0x8925370
        char pad_581[0x268];
        unsigned __int64 ClassDescriptor_28; // 0x89255E0
        char pad_582[0x4728];
        unsigned __int64 ClassDescriptor_29; // 0x8929D10
        char pad_583[0x38];
        unsigned __int64 AnimationValueNodeType_; // 0x8929D50
        char pad_584[0x168];
        unsigned __int64 ClassDescriptor_30; // 0x8929EC0
        char pad_585[0xE18];
        unsigned __int64 Type_7; // 0x892ACE0
        char pad_586[0x48];
        unsigned __int64 EBAPEAVAnimation_; // 0x892AD30
        char pad_587[0x628];
        unsigned __int64 AnimationPriority_; // 0x892B360
        char pad_588[0x3B8];
        unsigned __int64 ClassDescriptor_31; // 0x892B720
        char pad_589[0x4F8];
        unsigned __int64 Type_8; // 0x892BC20
        char pad_590[0x48];
        unsigned __int64 EBAPEAVTrackerStreamAnimation_; // 0x892BC70
        char pad_591[0x3C8];
        unsigned __int64 FACSDataLod_; // 0x892C040
        char pad_592[0x48];
        unsigned __int64 BA_AW4FACSDataLod_; // 0x892C090
        char pad_593[0xE8];
        unsigned __int64 ClassDescriptor_32; // 0x892C180
        char pad_594[0xDF8];
        unsigned __int64 ClassDescriptor_33; // 0x892CF80
        char pad_595[0x198];
        unsigned __int64 ClassDescriptor_34; // 0x892D120
        char pad_596[0x368];
        unsigned __int64 AnimationNodeType_; // 0x892D490
        char pad_597[0x2D8];
        unsigned __int64 ClassDescriptor_35; // 0x892D770
        char pad_598[0x228];
        unsigned __int64 ClassDescriptor_36; // 0x892D9A0
        char pad_599[0xF08];
        unsigned __int64 ClassDescriptor_37; // 0x892E8B0
        char pad_600[0x418];
        unsigned __int64 ClassDescriptor_38; // 0x892ECD0
        char pad_601[0x368];
        unsigned __int64 PathStatus_; // 0x892F040
        char pad_602[0x48];
        unsigned __int64 BA_AW4PathStatus_; // 0x892F090
        char pad_603[0x1A8];
        unsigned __int64 ClassDescriptor_39; // 0x892F240
        char pad_604[0x458];
        unsigned __int64 ClassDescriptor_40; // 0x892F6A0
        char pad_605[0x198];
        unsigned __int64 ClassDescriptor_41; // 0x892F840
        char pad_606[0x1D8];
        unsigned __int64 Type_9; // 0x892FA20
        char pad_607[0x1E8];
        unsigned __int64 ClassDescriptor_42; // 0x892FC10
        char pad_608[0xF78];
        unsigned __int64 ClassDescriptor_43; // 0x8930B90
        char pad_609[0xBB0];
        unsigned __int64 _01__2; // 0x8931748
        char pad_610[0x1A60];
        unsigned __int64 ClassDescriptor_44; // 0x89331B0
        char pad_611[0x398];
        unsigned __int64 ClassDescriptor_45; // 0x8933550
        char pad_612[0x8E8];
        unsigned __int64 ClassDescriptor_46; // 0x8933E40
        char pad_613[0x368];
        unsigned __int64 Type_10; // 0x89341B0
        char pad_614[0x118];
        unsigned __int64 Z__2; // 0x89342D0
        char pad_615[0xC8];
        unsigned __int64 ZP6AXPEAU342_; // 0x89343A0
        char pad_616[0x198];
        unsigned __int64 Z__3; // 0x8934540
        char pad_617[0xC8];
        unsigned __int64 Z_; // 0x8934610
        char pad_618[0x38];
        unsigned __int64 ClassDescriptor_47; // 0x8934650
        char pad_619[0x158];
        unsigned __int64 ZP6AXPEAU342__2; // 0x89347B0
        char pad_620[0x38];
        unsigned __int64 ClassDescriptor_48; // 0x89347F0
        char pad_621[0x1D8];
        unsigned __int64 TableMajorAxis_; // 0x89349D0
        char pad_622[0x168];
        unsigned __int64 ClassDescriptor_49; // 0x8934B40
        char pad_623[0x2A8];
        unsigned __int64 StrokeSizingMode_; // 0x8934DF0
        char pad_624[0xD8];
        unsigned __int64 BorderStrokePosition_; // 0x8934ED0
        char pad_625[0x1A8];
        unsigned __int64 ApplyStrokeMode_; // 0x8935080
        char pad_626[0xD8];
        unsigned __int64 LineJoinMode_; // 0x8935160
        char pad_627[0x238];
        unsigned __int64 ClassDescriptor_50; // 0x89353A0
        char pad_628[0x198];
        unsigned __int64 ClassDescriptor_51; // 0x8935540
        char pad_629[0x708];
        unsigned __int64 ZP6AXPEAU342__3; // 0x8935C50
        char pad_630[0x78];
        unsigned __int64 ApplyShadowMode_; // 0x8935CD0
        char pad_631[0xA8];
        unsigned __int64 ClassDescriptor_52; // 0x8935D80
        char pad_632[0xC8];
        unsigned __int64 ClassDescriptor_53; // 0x8935E50
        char pad_633[0x4F8];
        unsigned __int64 Type_11; // 0x8936350
        char pad_634[0x48];
        unsigned __int64 EBAPEAVGuiObject_; // 0x89363A0
        char pad_635[0x268];
        unsigned __int64 ZP6AXPEAU342__4; // 0x8936610
        char pad_636[0xC8];
        unsigned __int64 ZP6AXPEAU342__5; // 0x89366E0
        char pad_637[0x148];
        unsigned __int64 EasingDirection_; // 0x8936830
        char pad_638[0xF8];
        unsigned __int64 EasingStyle_; // 0x8936930
        char pad_639[0x298];
        unsigned __int64 ClassDescriptor_54; // 0x8936BD0
        char pad_640[0x2F8];
        unsigned __int64 Z__4; // 0x8936ED0
        char pad_641[0x38];
        unsigned __int64 ClassDescriptor_55; // 0x8936F10
        char pad_642[0x108];
        unsigned __int64 UIFlexAlignment_; // 0x8937020
        char pad_643[0x428];
        unsigned __int64 ItemLineAlignment_; // 0x8937450
        char pad_644[0x98];
        unsigned __int64 ClassDescriptor_56; // 0x89374F0
        char pad_645[0x148];
        unsigned __int64 WeakObjectRef; // 0x8937640
        char pad_646[0x148];
        unsigned __int64 FillDirection_; // 0x8937790
        char pad_647[0xD8];
        unsigned __int64 HorizontalAlignment_; // 0x8937870
        char pad_648[0xD8];
        unsigned __int64 SortOrder_; // 0x8937950
        char pad_649[0xD8];
        unsigned __int64 VerticalAlignment_; // 0x8937A30
        char pad_650[0x98];
        unsigned __int64 ClassDescriptor_57; // 0x8937AD0
        char pad_651[0x448];
        unsigned __int64 StartCorner_; // 0x8937F20
        char pad_652[0x98];
        unsigned __int64 ClassDescriptor_58; // 0x8937FC0
        char pad_653[0x448];
        unsigned __int64 GradientTypeEnum_; // 0x8938410
        char pad_654[0xD8];
        unsigned __int64 GradientTileModeEnum_; // 0x89384F0
        char pad_655[0x168];
        unsigned __int64 ClassDescriptor_59; // 0x8938660
        char pad_656[0x38];
        unsigned __int64 UIFlexMode_; // 0x89386A0
        char pad_657[0x318];
        unsigned __int64 ClassDescriptor_60; // 0x89389C0
        char pad_658[0x428];
        unsigned __int64 UIDragDetectorDragStyle_; // 0x8938DF0
        char pad_659[0xD8];
        unsigned __int64 UIDragDetectorResponseStyle_; // 0x8938ED0
        char pad_660[0xD8];
        unsigned __int64 UIDragDetectorDragRelativity_; // 0x8938FB0
        char pad_661[0xD8];
        unsigned __int64 UIDragDetectorDragSpace_; // 0x8939090
        char pad_662[0xD8];
        unsigned __int64 UIDragDetectorBoundingBehavior_; // 0x8939170
        char pad_663[0x1A8];
        unsigned __int64 Type_12; // 0x8939320
        char pad_664[0xC8];
        unsigned __int64 Type_13; // 0x89393F0
        char pad_665[0x1A8];
        unsigned __int64 UIDragSpeedAxisMapping_; // 0x89395A0
        char pad_666[0xC38];
        unsigned __int64 ClassDescriptor_61; // 0x893A1E0
        char pad_667[0x3C8];
        unsigned __int64 Z__5; // 0x893A5B0
        char pad_668[0x38];
        unsigned __int64 ClassDescriptor_62; // 0x893A5F0
        char pad_669[0x108];
        unsigned __int64 UIBlurStrength_; // 0x893A700
        char pad_670[0x238];
        unsigned __int64 ClassDescriptor_63; // 0x893A940
        char pad_671[0x108];
        unsigned __int64 AspectType_; // 0x893AA50
        char pad_672[0x108];
        unsigned __int64 DominantAxis_; // 0x893AB60
        char pad_673[0x98];
        unsigned __int64 ClassDescriptor_64; // 0x893AC00
        char pad_674[0x688];
        unsigned __int64 ClassDescriptor_65; // 0x893B290
        char pad_675[0x378];
        unsigned __int64 Font_; // 0x893B610
        char pad_676[0x8F8];
        unsigned __int64 TextDirection_; // 0x893BF10
        char pad_677[0x5B8];
        unsigned __int64 TextTruncate_; // 0x893C4D0
        char pad_678[0x1A8];
        unsigned __int64 XAlignment_; // 0x893C680
        char pad_679[0xD8];
        unsigned __int64 YAlignment_; // 0x893C760
        char pad_680[0x278];
        unsigned __int64 FontSize_; // 0x893C9E0
        char pad_681[0x178];
        unsigned __int64 ClassDescriptor_66; // 0x893CB60
        char pad_682[0x298];
        unsigned __int64 Type_14; // 0x893CE00
        char pad_683[0x48];
        unsigned __int64 EBAPEAVTextFilterResultInstance_; // 0x893CE50
        char pad_684[0x68];
        unsigned __int64 ClassDescriptor_67; // 0x893CEC0
        char pad_685[0x268];
        unsigned __int64 ClassDescriptor_68; // 0x893D130
        char pad_686[0x1A08];
        unsigned __int64 ClassDescriptor_69; // 0x893EB40
        char pad_687[0x1328];
        unsigned __int64 ReturnKeyType_; // 0x893FE70
        char pad_688[0x838];
        unsigned __int64 TextInputType_; // 0x89406B0
        char pad_689[0x128];
        unsigned __int64 ZP6AXPEAU342__6; // 0x89407E0
        char pad_690[0x4E8];
        unsigned __int64 ZP6AXPEAU342__7; // 0x8940CD0
        char pad_691[0x9C8];
        unsigned __int64 ClassDescriptor_70; // 0x89416A0
        char pad_692[0x788];
        unsigned __int64 SurfaceGuiShape_; // 0x8941E30
        char pad_693[0xD8];
        unsigned __int64 SizingMode_; // 0x8941F10
        char pad_694[0x168];
        unsigned __int64 ClassDescriptor_71; // 0x8942080
        char pad_695[0x108];
        unsigned __int64 Type_15; // 0x8942190
        char pad_696[0xC8];
        unsigned __int64 NormalId_; // 0x8942260
        char pad_697[0x98];
        unsigned __int64 ClassDescriptor_72; // 0x8942300
        char pad_698[0x6A8];
        unsigned __int64 DisplaySize_; // 0x89429B0
        char pad_699[0xD8];
        unsigned __int64 PreferredInput_; // 0x8942A90
        char pad_700[0xD8];
        unsigned __int64 PreferredTextSize_; // 0x8942B70
        char pad_701[0x238];
        unsigned __int64 ClassDescriptor_73; // 0x8942DB0
        char pad_702[0x6A8];
        unsigned __int64 RtlTextSupport_; // 0x8943460
        char pad_703[0xD8];
        unsigned __int64 ScreenOrientation_; // 0x8943540
        char pad_704[0xD8];
        unsigned __int64 VirtualCursorMode_; // 0x8943620
        char pad_705[0x298];
        unsigned __int64 UIInteractionMode_; // 0x89438C0
        char pad_706[0xD8];
        unsigned __int64 Type_16; // 0x89439A0
        char pad_707[0x1A8];
        unsigned __int64 RolloutState_; // 0x8943B50
        char pad_708[0x218];
        unsigned __int64 ClassDescriptor_74; // 0x8943D70
        char pad_709[0xC60];
        unsigned __int64 BA_AVRect2D_; // 0x89449D8
        char pad_710[0x5A8];
        unsigned __int64 BA_AVRect2D__2; // 0x8944F88
        char pad_711[0x80];
        unsigned __int64 AutomaticSize_; // 0x8945010
        char pad_712[0xE8];
        unsigned __int64 ElasticBehavior_; // 0x8945100
        char pad_713[0xE8];
        unsigned __int64 ScrollBarInset_; // 0x89451F0
        char pad_714[0xD8];
        unsigned __int64 ScrollingDirection_; // 0x89452D0
        char pad_715[0x1D8];
        unsigned __int64 VerticalScrollBarPosition_; // 0x89454B0
        char pad_716[0xD8];
        unsigned __int64 DraggingScrollBar_; // 0x8945590
        char pad_717[0x48];
        unsigned __int64 BA_AW4DraggingScrollBar_; // 0x89455E0
        char pad_718[0x1F8];
        unsigned __int64 ClassDescriptor_75; // 0x89457E0
        char pad_719[0x448];
        unsigned __int64 SafeAreaCompatMode_; // 0x8945C30
        char pad_720[0xE8];
        unsigned __int64 ScreenInsetsType_; // 0x8945D20
        char pad_721[0x98];
        unsigned __int64 ClassDescriptor_76; // 0x8945DC0
        char pad_722[0x1D8];
        unsigned __int64 Type_17; // 0x8945FA0
        char pad_723[0x128];
        unsigned __int64 BA_AW4ScreenOrientation_; // 0x89460D0
        char pad_724[0x2C8];
        unsigned __int64 ClassDescriptor_77; // 0x89463A0
        char pad_725[0xB38];
        unsigned __int64 ClassDescriptor_78; // 0x8946EE0
        char pad_726[0x1358];
        unsigned __int64 ClassDescriptor_79; // 0x8948240
        char pad_727[0x9F8];
        unsigned __int64 ParticleEmitter2DEmissionMode_; // 0x8948C40
        char pad_728[0x1E28];
        unsigned __int64 ParticleFlipbookLayout_; // 0x894AA70
        char pad_729[0x278];
        unsigned __int64 ParticleFlipbookMode_; // 0x894ACF0
        char pad_730[0x218];
        unsigned __int64 ClassDescriptor_80; // 0x894AF10
        char pad_731[0x318];
        unsigned __int64 ClassDescriptor_81; // 0x894B230
        char pad_732[0x438];
        unsigned __int64 ZIndexBehavior_; // 0x894B670
        char pad_733[0x188];
        unsigned __int64 ClassDescriptor_82; // 0x894B800
        char pad_734[0x38];
        unsigned __int64 Type_18; // 0x894B840
        char pad_735[0x9B8];
        unsigned __int64 ClassDescriptor_83; // 0x894C200
        char pad_736[0x858];
        unsigned __int64 ImageResampleMode_; // 0x894CA60
        char pad_737[0xD8];
        unsigned __int64 ImageScale_; // 0x894CB40
        char pad_738[0x308];
        unsigned __int64 ClassDescriptor_84; // 0x894CE50
        char pad_739[0xFA8];
        unsigned __int64 ClassDescriptor_85; // 0x894DE00
        char pad_740[0x188];
        unsigned __int64 GuiBase2d__bool__2; // 0x894DF90
        char pad_741[0x3658];
        unsigned __int64 Type_19; // 0x89515F0
        char pad_742[0x790];
        unsigned __int64 BA_AVRect2D__3; // 0x8951D88
        char pad_743[0x220];
        unsigned __int64 Type_20; // 0x8951FB0
        char pad_744[0x528];
        unsigned __int64 BA_AW4PreferredTextSize_; // 0x89524E0
        char pad_745[0x278];
        unsigned __int64 BA_AW4DisplaySize_; // 0x8952760
        char pad_746[0x88];
        unsigned __int64 DisplayScalingMode_; // 0x89527F0
        char pad_747[0x2A38];
        unsigned __int64 ClassDescriptor_86; // 0x8955230
        char pad_748[0xB0];
        unsigned __int64 WeakObjectRef_2; // 0x89552E8
        char pad_749[0xE8];
        unsigned __int64 WeakObjectRef_3; // 0x89553D8
        char pad_750[0xF0];
        unsigned __int64 WeakObjectRef_4; // 0x89554D0
        char pad_751[0x120];
        unsigned __int64 WeakObjectRef_5; // 0x89555F8
        char pad_752[0xE8];
        unsigned __int64 WeakObjectRef_6; // 0x89556E8
        char pad_753[0xF0];
        unsigned __int64 WeakObjectRef_7; // 0x89557E0
        char pad_754[0x658];
        unsigned __int64 Type_21; // 0x8955E40
        char pad_755[0xA48];
        unsigned __int64 InputSink_; // 0x8956890
        char pad_756[0x5C8];
        unsigned __int64 BorderMode_; // 0x8956E60
        char pad_757[0x3C0];
        unsigned __int64 EBAHXZP812__8; // 0x8957228
        char pad_758[0xC8];
        unsigned __int64 EBAHXZP812__9; // 0x89572F8
        char pad_759[0xC8];
        unsigned __int64 EBAHXZP812__10; // 0x89573C8
        char pad_760[0xC8];
        unsigned __int64 EBAHXZP812__11; // 0x8957498
        char pad_761[0x80];
        unsigned __int64 SizeConstraint_; // 0x8957520
        char pad_762[0xD8];
        unsigned __int64 GuiState_; // 0x8957600
        char pad_763[0x48];
        unsigned __int64 BA_AW4GuiState_; // 0x8957650
        char pad_764[0xDE0];
        unsigned __int64 _Root_node; // 0x8958438
        unsigned __int64 collate_char_; // 0x8958440
        unsigned __int64 ctype_char_; // 0x8958448
        char pad_765[0x260];
        unsigned __int64 ClassDescriptor_87; // 0x89586B0
        char pad_766[0x788];
        unsigned __int64 ButtonStyle_; // 0x8958E40
        char pad_767[0xF8];
        unsigned __int64 Type_22; // 0x8958F40
        char pad_768[0x708];
        unsigned __int64 ClassDescriptor_88; // 0x8959650
        char pad_769[0x338];
        unsigned __int64 ClassDescriptor_89; // 0x8959990
        char pad_770[0x6B8];
        unsigned __int64 Type_23; // 0x895A050
        char pad_771[0xC8];
        unsigned __int64 SelectionBehavior_; // 0x895A120
        char pad_772[0x728];
        unsigned __int64 ClassDescriptor_90; // 0x895A850
        char pad_773[0x38];
        unsigned __int64 FrameStyle_; // 0x895A890
        char pad_774[0xA8];
        unsigned __int64 ClassDescriptor_91; // 0x895A940
        char pad_775[0x298];
        unsigned __int64 Type_24; // 0x895ABE0
        char pad_776[0x1F8];
        unsigned __int64 ClassDescriptor_92; // 0x895ADE0
        char pad_777[0x2970];
        unsigned __int64 _Root_node_2; // 0x895D758
        char pad_778[0xE40];
        unsigned __int64 ClassDescriptor_93; // 0x895E5A0
        char pad_779[0x268];
        unsigned __int64 ClassDescriptor_94; // 0x895E810
        char pad_780[0x1C8];
        unsigned __int64 Type_25; // 0x895E9E0
        char pad_781[0xDA8];
        unsigned __int64 ClassDescriptor_95; // 0x895F790
        char pad_782[0x198];
        unsigned __int64 ClassDescriptor_96; // 0x895F930
        char pad_783[0x198];
        unsigned __int64 ClassDescriptor_97; // 0x895FAD0
        char pad_784[0xC8];
        unsigned __int64 ClassDescriptor_98; // 0x895FBA0
        char pad_785[0x348];
        unsigned __int64 HapticEffectType_; // 0x895FEF0
        char pad_786[0x478];
        unsigned __int64 ClassDescriptor_99; // 0x8960370
        char pad_787[0x338];
        unsigned __int64 ClassDescriptor_100; // 0x89606B0
        char pad_788[0x38];
        unsigned __int64 TonemapperPreset_; // 0x89606F0
        char pad_789[0x98];
        unsigned __int64 ClassDescriptor_101; // 0x8960790
        char pad_790[0x4D8];
        unsigned __int64 ClassDescriptor_102; // 0x8960C70
        char pad_791[0xC8];
        unsigned __int64 ClassDescriptor_103; // 0x8960D40
        char pad_792[0x268];
        unsigned __int64 ClassDescriptor_104; // 0x8960FB0
        char pad_793[0x38];
        unsigned __int64 MeshType_; // 0x8960FF0
        char pad_794[0xB8];
        unsigned __int64 ClassDescriptor_105; // 0x89610B0
        char pad_795[0x38];
        unsigned __int64 NegateOperationHiddenHistory_; // 0x89610F0
        char pad_796[0x98];
        unsigned __int64 ClassDescriptor_106; // 0x8961190
        char pad_797[0xC08];
        unsigned __int64 ClassDescriptor_107; // 0x8961DA0
        char pad_798[0x338];
        unsigned __int64 ClassDescriptor_108; // 0x89620E0
        char pad_799[0x52E8];
        unsigned __int64 ClassDescriptor_109; // 0x89673D0
        char pad_800[0x268];
        unsigned __int64 ClassDescriptor_110; // 0x8967640
        char pad_801[0x268];
        unsigned __int64 ClassDescriptor_111; // 0x89678B0
        char pad_802[0x1DA0];
        unsigned __int64 BA_AVVector2__2; // 0x8969658
        char pad_803[0x268];
        unsigned __int64 BA_AVVector2__3; // 0x89698C8
        char pad_804[0x268];
        unsigned __int64 EBA_NXZ__6; // 0x8969B38
        char pad_805[0x198];
        unsigned __int64 BA_AVVector2__4; // 0x8969CD8
        char pad_806[0xC8];
        unsigned __int64 BA_AVVector2__5; // 0x8969DA8
        char pad_807[0xC8];
        unsigned __int64 BA_AVVector2__6; // 0x8969E78
        char pad_808[0xC8];
        unsigned __int64 EBA_NXZ__7; // 0x8969F48
        char pad_809[0xC8];
        unsigned __int64 EBA_NXZ__8; // 0x896A018
        char pad_810[0xC8];
        unsigned __int64 EBA_NXZ__9; // 0x896A0E8
        char pad_811[0x80];
        unsigned __int64 MouseType_; // 0x896A170
        char pad_812[0xD8];
        unsigned __int64 OverrideMouseIconBehavior_; // 0x896A250
        char pad_813[0x128];
        unsigned __int64 BA_AW4PreferredInput_; // 0x896A380
        char pad_814[0x1C8];
        unsigned __int64 GuiService__bool_; // 0x896A550
        char pad_815[0x12B8];
        unsigned __int64 ClassDescriptor_112; // 0x896B810
        char pad_816[0x138];
        unsigned __int64 ClassDescriptor_113; // 0x896B950
        char pad_817[0x378];
        unsigned __int64 Type_26; // 0x896BCD0
        char pad_818[0xC8];
        unsigned __int64 Type_27; // 0x896BDA0
        char pad_819[0x110];
        unsigned __int64 BA_AVRay_; // 0x896BEB8
        char pad_820[0x410];
        unsigned __int64 BA_AW4NormalId_; // 0x896C2D0
        char pad_821[0xD0];
        unsigned __int64 BA_AVCoordinateFrame__3; // 0x896C3A8
        char pad_822[0x410];
        unsigned __int64 __A6AXV__shared_ptr_; // 0x896C7C0
        char pad_823[0x98];
        unsigned __int64 __A6AXV__shared_ptr__2; // 0x896C860
        char pad_824[0x378];
        unsigned __int64 ClassDescriptor_114; // 0x896CBE0
        char pad_825[0x2A8];
        unsigned __int64 KeyCode_; // 0x896CE90
        char pad_826[0xD8];
        unsigned __int64 UserInputState_; // 0x896CF70
        char pad_827[0xE8];
        unsigned __int64 UserInputType_; // 0x896D060
        char pad_828[0xB8];
        unsigned __int64 ClassDescriptor_115; // 0x896D120
        char pad_829[0x498];
        unsigned __int64 ClassDescriptor_116; // 0x896D5C0
        char pad_830[0x1C8];
        unsigned __int64 InputBindingType_; // 0x896D790
        char pad_831[0x1D8];
        unsigned __int64 Type_28; // 0x896D970
        char pad_832[0x1328];
        unsigned __int64 ClassDescriptor_117; // 0x896ECA0
        char pad_833[0x428];
        unsigned __int64 InputActionType_; // 0x896F0D0
        char pad_834[0x5B8];
        unsigned __int64 Type_29; // 0x896F690
        char pad_835[0x48];
        unsigned __int64 EBAPEAVInputBinding_; // 0x896F6E0
        char pad_836[0x388];
        unsigned __int64 ClassDescriptor_118; // 0x896FA70
        char pad_837[0x548];
        unsigned __int64 ClassDescriptor_119; // 0x896FFC0
        char pad_838[0x5E0];
        unsigned __int64 MultiCache; // 0x89705A8
        char pad_839[0x318];
        unsigned __int64 NullCache; // 0x89708C8
        char pad_840[0x1150];
        unsigned __int64 ClassDescriptor_120; // 0x8971A20
        char pad_841[0x658];
        unsigned __int64 ClassDescriptor_121; // 0x8972080
        char pad_842[0xF8];
        unsigned __int64 Type_30; // 0x8972180
        char pad_843[0xCF8];
        unsigned __int64 TextureMode_; // 0x8972E80
        char pad_844[0x218];
        unsigned __int64 ClassDescriptor_122; // 0x89730A0
        char pad_845[0x2148];
        unsigned __int64 Type_31; // 0x89751F0
        char pad_846[0x6C8];
        unsigned __int64 EBAPEAVPlayer__2; // 0x89758C0
        char pad_847[0xE8];
        unsigned __int64 Players__int__3; // 0x89759B0
        char pad_848[0xD58];
        unsigned __int64 ClassDescriptor_123; // 0x8976710
        char pad_849[0xF08];
        unsigned __int64 ClassDescriptor_124; // 0x8977620
        char pad_850[0xB88];
        unsigned __int64 __A6A_AVVariant_; // 0x89781B0
        char pad_851[0x2F88];
        unsigned __int64 string____int64_; // 0x897B140
        char pad_852[0x8A8];
        unsigned __int64 string__bool_; // 0x897B9F0
        char pad_853[0xC8];
        unsigned __int64 Z_0A_; // 0x897BAC0
        char pad_854[0xC8];
        unsigned __int64 string__double_; // 0x897BB90
        char pad_855[0xC8];
        unsigned __int64 _0_; // 0x897BC60
        char pad_856[0x2C8];
        unsigned __int64 Type_32; // 0x897BF30
        char pad_857[0x748];
        unsigned __int64 Type_33; // 0x897C680
        char pad_858[0x198];
        unsigned __int64 Type_34; // 0x897C820
        char pad_859[0xA10];
        unsigned __int64 EBA_JXZP812__2; // 0x897D238
        char pad_860[0x408];
        unsigned __int64 EBA_JXZP812__3; // 0x897D648
        char pad_861[0x630];
        unsigned __int64 Type_35; // 0x897DC80
        char pad_862[0x678];
        unsigned __int64 CameraMode_; // 0x897E300
        char pad_863[0x1A8];
        unsigned __int64 ChatMode_; // 0x897E4B0
        char pad_864[0x48];
        unsigned __int64 BA_AW4ChatMode_; // 0x897E500
        char pad_865[0x88];
        unsigned __int64 ChatPrivacyMode_; // 0x897E590
        char pad_866[0x1A8];
        unsigned __int64 DeveloperCameraOcclusionMode_; // 0x897E740
        char pad_867[0xD8];
        unsigned __int64 DeveloperComputerCameraMovementMode_; // 0x897E820
        char pad_868[0xD8];
        unsigned __int64 DeveloperComputerMovementMode_; // 0x897E900
        char pad_869[0xD8];
        unsigned __int64 DeveloperTouchCameraMovementMode_; // 0x897E9E0
        char pad_870[0xD8];
        unsigned __int64 DeveloperTouchMovementMode_; // 0x897EAC0
        char pad_871[0xD8];
        unsigned __int64 MembershipType_; // 0x897EBA0
        char pad_872[0x48];
        unsigned __int64 BA_AW4MembershipType_; // 0x897EBF0
        char pad_873[0x168];
        unsigned __int64 UserIdMode_; // 0x897ED60
        char pad_874[0x1A8];
        unsigned __int64 AgeCheckStatus_; // 0x897EF10
        char pad_875[0xD8];
        unsigned __int64 PlayerPresence_; // 0x897EFF0
        char pad_876[0x358];
        unsigned __int64 ChatRestrictionStatus_; // 0x897F350
        char pad_877[0x1A8];
        unsigned __int64 FrustumStreamingMode_; // 0x897F500
        char pad_878[0x278];
        unsigned __int64 PlayerDeviceTrustLevel_; // 0x897F780
        char pad_879[0x48];
        unsigned __int64 BA_AW4PlayerDeviceTrustLevel_; // 0x897F7D0
        char pad_880[0xD0];
        unsigned __int64 EBA_JXZP812__4; // 0x897F8A8
        char pad_881[0xF0];
        unsigned __int64 Player____int64__3; // 0x897F9A0
        char pad_882[0x21D8];
        unsigned __int64 ClassDescriptor_125; // 0x8981B80
        char pad_883[0x1508];
        unsigned __int64 LoadDynamicHeads_; // 0x8983090
        char pad_884[0xD8];
        unsigned __int64 GameAvatarType_; // 0x8983170
        char pad_885[0xD8];
        unsigned __int64 Type_36; // 0x8983250
        char pad_886[0xC8];
        unsigned __int64 R15CollisionType_; // 0x8983320
        char pad_887[0xD8];
        unsigned __int64 CharacterControlMode_; // 0x8983400
        char pad_888[0x278];
        unsigned __int64 LoadCharacterLayeredClothing_; // 0x8983680
        char pad_889[0x318];
        unsigned __int64 ClassDescriptor_126; // 0x89839A0
        char pad_890[0x1C8];
        unsigned __int64 ClassDescriptor_127; // 0x8983B70
        char pad_891[0x328];
        unsigned __int64 ClassDescriptor_128; // 0x8983EA0
        char pad_892[0xC8];
        unsigned __int64 ClassDescriptor_129; // 0x8983F70
        char pad_893[0xA8];
        unsigned __int64 ClassDescriptor_130; // 0x8984020
        char pad_894[0x38];
        unsigned __int64 Type_37; // 0x8984060
        char pad_895[0xA8];
        unsigned __int64 ClassDescriptor_131; // 0x8984110
        char pad_896[0xD8];
        unsigned __int64 ClassDescriptor_132; // 0x89841F0
        char pad_897[0x678];
        unsigned __int64 ClassDescriptor_133; // 0x8984870
        char pad_898[0xB8];
        unsigned __int64 ClassDescriptor_134; // 0x8984930
        char pad_899[0x468];
        unsigned __int64 ClassDescriptor_135; // 0x8984DA0
        char pad_900[0x5D8];
        unsigned __int64 ClassDescriptor_136; // 0x8985380
        char pad_901[0x188];
        unsigned __int64 ClassDescriptor_137; // 0x8985510
        char pad_902[0x698];
        unsigned __int64 ClassDescriptor_138; // 0x8985BB0
        char pad_903[0x438];
        unsigned __int64 ClassDescriptor_139; // 0x8985FF0
        char pad_904[0x198];
        unsigned __int64 ClassDescriptor_140; // 0x8986190
        char pad_905[0x268];
        unsigned __int64 ClassDescriptor_141; // 0x8986400
        char pad_906[0xC8];
        unsigned __int64 ClassDescriptor_142; // 0x89864D0
        char pad_907[0xC8];
        unsigned __int64 ClassDescriptor_143; // 0x89865A0
        char pad_908[0xC8];
        unsigned __int64 ClassDescriptor_144; // 0x8986670
        char pad_909[0x2D0];
        unsigned __int64 EBA_JXZ__2; // 0x8986948
        char pad_910[0x110];
        unsigned __int64 ClassDescriptor_145; // 0x8986A60
        char pad_911[0x268];
        unsigned __int64 ClassDescriptor_146; // 0x8986CD0
        char pad_912[0x188];
        unsigned __int64 ClassDescriptor_147; // 0x8986E60
        char pad_913[0xC8];
        unsigned __int64 ClassDescriptor_148; // 0x8986F30
        char pad_914[0x338];
        unsigned __int64 ClassDescriptor_149; // 0x8987270
        char pad_915[0x198];
        unsigned __int64 ClassDescriptor_150; // 0x8987410
        char pad_916[0x808];
        unsigned __int64 ClassDescriptor_151; // 0x8987C20
        char pad_917[0x98];
        unsigned __int64 ClassDescriptor_152; // 0x8987CC0
        char pad_918[0x3890];
        unsigned __int64 BA_AVRegion3int16_; // 0x898B558
        char pad_919[0x8A0];
        unsigned __int64 TerrainAcquisitionMethod_; // 0x898BE00
        char pad_920[0x2E8];
        unsigned __int64 ClassDescriptor_153; // 0x898C0F0
        char pad_921[0x168];
        unsigned __int64 ClassDescriptor_154; // 0x898C260
        char pad_922[0x168];
        unsigned __int64 ClassDescriptor_155; // 0x898C3D0
        char pad_923[0xB98];
        unsigned __int64 TerrainFace_; // 0x898CF70
        char pad_924[0xD8];
        unsigned __int64 MaterialPattern_; // 0x898D050
        char pad_925[0x98];
        unsigned __int64 ClassDescriptor_156; // 0x898D0F0
        char pad_926[0xF38];
        unsigned __int64 RenderingCacheOptimizationMode_; // 0x898E030
        char pad_927[0x470];
        unsigned __int64 EBA_NXZP812__2; // 0x898E4A8
        char pad_928[0xC8];
        unsigned __int64 EBA_NXZP812__3; // 0x898E578
        char pad_929[0xC8];
        unsigned __int64 EBAHXZP812__2; // 0x898E648
        char pad_930[0x1A8];
        unsigned __int64 EBAHXZP812__3; // 0x898E7F8
        char pad_931[0x80];
        unsigned __int64 Type_38; // 0x898E880
        char pad_932[0x110];
        unsigned __int64 EBANXZP812_; // 0x898E998
        char pad_933[0xC8];
        unsigned __int64 EBA_NXZP812__4; // 0x898EA68
        char pad_934[0x198];
        unsigned __int64 EBA_NXZP812__5; // 0x898EC08
        char pad_935[0x150];
        unsigned __int64 Type_39; // 0x898ED60
        char pad_936[0x48];
        unsigned __int64 EBAPEAVMegaClusterInstance_; // 0x898EDB0
        char pad_937[0xC0];
        unsigned __int64 EBA_NXZP812__6; // 0x898EE78
        char pad_938[0xC8];
        unsigned __int64 EBA_NXZP812__7; // 0x898EF48
        char pad_939[0x370];
        unsigned __int64 Z__6; // 0x898F2C0
        char pad_940[0xD8];
        unsigned __int64 Z__7; // 0x898F3A0
        char pad_941[0x1A0];
        unsigned __int64 EBAMXZP812__4; // 0x898F548
        char pad_942[0xD0];
        unsigned __int64 Z__8; // 0x898F620
        char pad_943[0x88];
        unsigned __int64 AvatarUnificationMode_; // 0x898F6B0
        char pad_944[0xD8];
        unsigned __int64 ClientAnimatorThrottlingMode_; // 0x898F790
        char pad_945[0xD8];
        unsigned __int64 FluidForceModelMode_; // 0x898F870
        char pad_946[0xD8];
        unsigned __int64 IkControlConstraintSupport_; // 0x898F950
        char pad_947[0xD8];
        unsigned __int64 MeshPartHeadsAndAccessories_; // 0x898FA30
        char pad_948[0xD8];
        unsigned __int64 ModelStreamingBehavior_; // 0x898FB10
        char pad_949[0xD8];
        unsigned __int64 PhysicsSteppingMethod_; // 0x898FBF0
        char pad_950[0xD8];
        unsigned __int64 RejectCharacterDeletions_; // 0x898FCD0
        char pad_951[0xF8];
        unsigned __int64 AnimatorRetargetingMode_; // 0x898FDD0
        char pad_952[0xD8];
        unsigned __int64 SignalBehavior_; // 0x898FEB0
        char pad_953[0x298];
        unsigned __int64 StreamOutBehavior_; // 0x8990150
        char pad_954[0xD8];
        unsigned __int64 PredictiveStreamingMode_; // 0x8990230
        char pad_955[0x128];
        unsigned __int64 Z__9; // 0x8990360
        char pad_956[0xD8];
        unsigned __int64 Z__10; // 0x8990440
        char pad_957[0x88];
        unsigned __int64 StreamingIntegrityMode_; // 0x89904D0
        char pad_958[0xD8];
        unsigned __int64 StreamingPauseMode_; // 0x89905B0
        char pad_959[0x120];
        unsigned __int64 EBA_NXZP812__8; // 0x89906D8
        char pad_960[0xD0];
        unsigned __int64 Z__11; // 0x89907B0
        char pad_961[0x88];
        unsigned __int64 PlayerCharacterDestroyBehavior_; // 0x8990840
        char pad_962[0xD8];
        unsigned __int64 PathfindingUseImprovedSearch_; // 0x8990920
        char pad_963[0xD8];
        unsigned __int64 SandboxedInstanceMode_; // 0x8990A00
        char pad_964[0x128];
        unsigned __int64 Z__12; // 0x8990B30
        char pad_965[0x1A8];
        unsigned __int64 Z__13; // 0x8990CE0
        char pad_966[0xD8];
        unsigned __int64 Z__14; // 0x8990DC0
        char pad_967[0x88];
        unsigned __int64 ReplicationMode_; // 0x8990E50
        char pad_968[0x1B8];
        unsigned __int64 AuthorityMode_; // 0x8991010
        char pad_969[0x128];
        unsigned __int64 Z__15; // 0x8991140
        char pad_970[0x88];
        unsigned __int64 LuauTypeCheckMode_; // 0x89911D0
        char pad_971[0x120];
        unsigned __int64 EBAHXZP812__4; // 0x89912F8
        char pad_972[0x1A0];
        unsigned __int64 Z__16; // 0x89914A0
        char pad_973[0xD8];
        unsigned __int64 Z__17; // 0x8991580
        char pad_974[0x1B8];
        unsigned __int64 Z__18; // 0x8991740
        char pad_975[0xD0];
        unsigned __int64 EBA_NXZP812__9; // 0x8991818
        char pad_976[0xD0];
        unsigned __int64 Z__19; // 0x89918F0
        char pad_977[0xD8];
        unsigned __int64 Z__20; // 0x89919D0
        char pad_978[0xD8];
        unsigned __int64 Z__21; // 0x8991AB0
        char pad_979[0xD0];
        unsigned __int64 EBA_NXZP812__10; // 0x8991B88
        char pad_980[0x80];
        unsigned __int64 InterpolationThrottlingMode_; // 0x8991C10
        char pad_981[0x1F8];
        unsigned __int64 ClassDescriptor_157; // 0x8991E10
        char pad_982[0x1C8];
        unsigned __int64 Type_40; // 0x8991FE0
        char pad_983[0x2F8];
        unsigned __int64 ClassDescriptor_158; // 0x89922E0
        char pad_984[0x578];
        unsigned __int64 StringSharedBufferImpl; // 0x8992860
        unsigned __int64 StringSharedBufferImpl_; // 0x8992868
        unsigned __int64 StringSharedBufferImpl_2; // 0x8992870
        unsigned __int64 StringSharedBufferImpl__2; // 0x8992878
        char pad_985[0x30];
        unsigned __int64 ClassDescriptor_159; // 0x89928B0
        char pad_986[0x1C8];
        unsigned __int64 WebStreamClientState_; // 0x8992A80
        char pad_987[0x48];
        unsigned __int64 BA_AW4WebStreamClientState_; // 0x8992AD0
        char pad_988[0x2C8];
        unsigned __int64 ClassDescriptor_160; // 0x8992DA0
        char pad_989[0xC8];
        unsigned __int64 ClassDescriptor_161; // 0x8992E70
        char pad_990[0x1C8];
        unsigned __int64 WebSocketState_; // 0x8993040
        char pad_991[0x48];
        unsigned __int64 BA_AW4WebSocketState_; // 0x8993090
        char pad_992[0x228];
        unsigned __int64 ClassDescriptor_162; // 0x89932C0
        char pad_993[0x940];
        unsigned __int64 EBAAEBVCoordinateFrame_; // 0x8993C08
        char pad_994[0x3C0];
        unsigned __int64 VRScaling_; // 0x8993FD0
        char pad_995[0x1A8];
        unsigned __int64 VRControllerModelMode_; // 0x8994180
        char pad_996[0xD8];
        unsigned __int64 VRLaserPointerMode_; // 0x8994260
        char pad_997[0xD8];
        unsigned __int64 UserCFrame_; // 0x8994340
        char pad_998[0xD8];
        unsigned __int64 VRSessionState_; // 0x8994420
        char pad_999[0x48];
        unsigned __int64 BA_AW4VRSessionState_; // 0x8994470
        char pad_1000[0x88];
        unsigned __int64 VRPresentationMode_; // 0x8994500
        char pad_1001[0x48];
        unsigned __int64 BA_AW4VRPresentationMode_; // 0x8994550
        char pad_1002[0x5D8];
        unsigned __int64 ClassDescriptor_163; // 0x8994B30
        char pad_1003[0x688];
        unsigned __int64 ClassDescriptor_164; // 0x89951C0
        char pad_1004[0x5E8];
        unsigned __int64 AudioApiRollout_; // 0x89957B0
        char pad_1005[0xD8];
        unsigned __int64 VoiceChatDistanceAttenuationType_; // 0x8995890
        char pad_1006[0x1FA8];
        unsigned __int64 ClassDescriptor_165; // 0x8997840
        char pad_1007[0x268];
        unsigned __int64 ClassDescriptor_166; // 0x8997AB0
        char pad_1008[0x198];
        unsigned __int64 ClassDescriptor_167; // 0x8997C50
        char pad_1009[0xA58];
        unsigned __int64 ClassDescriptor_168; // 0x89986B0
        char pad_1010[0x938];
        unsigned __int64 ClassDescriptor_169; // 0x8998FF0
        char pad_1011[0x878];
        unsigned __int64 ClassDescriptor_170; // 0x8999870
        char pad_1012[0x248];
        unsigned __int64 ClassDescriptor_171; // 0x8999AC0
        char pad_1013[0x178];
        unsigned __int64 ClassDescriptor_172; // 0x8999C40
        char pad_1014[0x12F0];
        unsigned __int64 EBAMXZP812__6; // 0x899AF38
        char pad_1015[0x408];
        unsigned __int64 EBAMXZP812__7; // 0x899B348
        char pad_1016[0x5A8];
        unsigned __int64 EBAMXZP812__8; // 0x899B8F8
        char pad_1017[0x338];
        unsigned __int64 EBAMXZP812__9; // 0x899BC38
        char pad_1018[0x198];
        unsigned __int64 EBAHXZP812__5; // 0x899BDD8
        char pad_1019[0x630];
        unsigned __int64 CustomCameraMode_; // 0x899C410
        char pad_1020[0x120];
        unsigned __int64 EBA_NXZP812__11; // 0x899C538
        char pad_1021[0xC8];
        unsigned __int64 EBA_NXZP812__12; // 0x899C608
        char pad_1022[0x80];
        unsigned __int64 ComputerCameraMovementMode_; // 0x899C690
        char pad_1023[0x120];
        unsigned __int64 EBA_NXZP812__13; // 0x899C7B8
        char pad_1024[0x80];
        unsigned __int64 ComputerMovementMode_; // 0x899C840
        char pad_1025[0xD8];
        unsigned __int64 ControlMode_; // 0x899C920
        char pad_1026[0xD8];
        unsigned __int64 GraphicsOptimizationMode_; // 0x899CA00
        char pad_1027[0x120];
        unsigned __int64 EBA_NXZP812__14; // 0x899CB28
        char pad_1028[0xC8];
        unsigned __int64 EBA_NXZP812__15; // 0x899CBF8
        char pad_1029[0xC8];
        unsigned __int64 EBA_NXZP812__16; // 0x899CCC8
        char pad_1030[0xC8];
        unsigned __int64 EBA_NXZP812__17; // 0x899CD98
        char pad_1031[0xC8];
        unsigned __int64 EBA_NXZP812__18; // 0x899CE68
        char pad_1032[0x80];
        unsigned __int64 RotationType_; // 0x899CEF0
        char pad_1033[0xD8];
        unsigned __int64 RenderQualitySetting_; // 0x899CFD0
        char pad_1034[0x120];
        unsigned __int64 EBAHXZP812__6; // 0x899D0F8
        char pad_1035[0xC8];
        unsigned __int64 EBAHXZP812__7; // 0x899D1C8
        char pad_1036[0xC8];
        unsigned __int64 EBA_NXZP812__19; // 0x899D298
        char pad_1037[0xC8];
        unsigned __int64 EBA_NXZP812__20; // 0x899D368
        char pad_1038[0x80];
        unsigned __int64 TouchCameraMovementMode_; // 0x899D3F0
        char pad_1039[0x120];
        unsigned __int64 EBA_NXZP812__21; // 0x899D518
        char pad_1040[0x80];
        unsigned __int64 TouchMovementMode_; // 0x899D5A0
        char pad_1041[0x120];
        unsigned __int64 EBA_NXZP812__22; // 0x899D6C8
        char pad_1042[0xC8];
        unsigned __int64 EBA_NXZP812__23; // 0x899D798
        char pad_1043[0xC8];
        unsigned __int64 EBA_NXZP812__24; // 0x899D868
        char pad_1044[0x80];
        unsigned __int64 VRSafetyBubbleMode_; // 0x899D8F0
        char pad_1045[0x120];
        unsigned __int64 EBA_NXZP812__25; // 0x899DA18
        char pad_1046[0xC8];
        unsigned __int64 EBA_NXZP812__26; // 0x899DAE8
        char pad_1047[0xC8];
        unsigned __int64 EBA_NXZP812__27; // 0x899DBB8
        char pad_1048[0x198];
        unsigned __int64 EBA_NXZP812__28; // 0x899DD58
        char pad_1049[0xC8];
        unsigned __int64 EBA_NXZP812__29; // 0x899DE28
        char pad_1050[0xC8];
        unsigned __int64 EBA_NXZP812__30; // 0x899DEF8
        char pad_1051[0xC8];
        unsigned __int64 EBA_NXZP812__31; // 0x899DFC8
        char pad_1052[0x80];
        unsigned __int64 VRComfortSetting_; // 0x899E050
        char pad_1053[0x120];
        unsigned __int64 EBA_NXZP812__32; // 0x899E178
        char pad_1054[0xC8];
        unsigned __int64 EBA_NXZP812__33; // 0x899E248
        char pad_1055[0x80];
        unsigned __int64 PeoplePageLayout_; // 0x899E2D0
        char pad_1056[0x278];
        unsigned __int64 ClassDescriptor_173; // 0x899E550
        char pad_1057[0x478];
        unsigned __int64 ClassDescriptor_174; // 0x899E9D0
        char pad_1058[0x3738];
        unsigned __int64 ClassDescriptor_175; // 0x89A2110
        char pad_1059[0x378];
        unsigned __int64 ClassDescriptor_176; // 0x89A2490
        char pad_1060[0x38];
        unsigned __int64 Type_41; // 0x89A24D0
        char pad_1061[0x110];
        unsigned __int64 BA_AVTweenInfo_; // 0x89A25E8
        char pad_1062[0x40];
        unsigned __int64 ClassDescriptor_177; // 0x89A2630
        char pad_1063[0x278];
        unsigned __int64 PlaybackState_; // 0x89A28B0
        char pad_1064[0x48];
        unsigned __int64 BA_AW4PlaybackState_; // 0x89A2900
        char pad_1065[0xE8];
        unsigned __int64 ClassDescriptor_178; // 0x89A29F0
        char pad_1066[0xCE8];
        unsigned __int64 ClassDescriptor_179; // 0x89A36E0
        char pad_1067[0x698];
        unsigned __int64 BA_AW4ChatRestrictionStatus_; // 0x89A3D80
        char pad_1068[0xD8];
        unsigned __int64 BA_AW4ChatRestrictionStatus__2; // 0x89A3E60
        char pad_1069[0xE8];
        unsigned __int64 ClassDescriptor_180; // 0x89A3F50
        char pad_1070[0x338];
        unsigned __int64 ClassDescriptor_181; // 0x89A4290
        char pad_1071[0x3F8];
        unsigned __int64 ClassDescriptor_182; // 0x89A4690
        char pad_1072[0x188];
        unsigned __int64 ClassDescriptor_183; // 0x89A4820
        char pad_1073[0x338];
        unsigned __int64 ClassDescriptor_184; // 0x89A4B60
        char pad_1074[0x2DA8];
        unsigned __int64 ClassDescriptor_185; // 0x89A7910
        char pad_1075[0xF8];
        unsigned __int64 TestRunStatus_; // 0x89A7A10
        char pad_1076[0x48];
        unsigned __int64 BA_AW4TestRunStatus_; // 0x89A7A60
        char pad_1077[0x528];
        unsigned __int64 ClassDescriptor_186; // 0x89A7F90
        char pad_1078[0x428];
        unsigned __int64 TestCaseStatus_; // 0x89A83C0
        char pad_1079[0x48];
        unsigned __int64 BA_AW4TestCaseStatus_; // 0x89A8410
        char pad_1080[0x458];
        unsigned __int64 ClassDescriptor_187; // 0x89A8870
        char pad_1081[0x578];
        unsigned __int64 ClassDescriptor_188; // 0x89A8DF0
        char pad_1082[0xC8];
        unsigned __int64 ClassDescriptor_189; // 0x89A8EC0
        char pad_1083[0x4A8];
        unsigned __int64 ClassDescriptor_190; // 0x89A9370
        char pad_1084[0xA38];
        unsigned __int64 ClassDescriptor_191; // 0x89A9DB0
        char pad_1085[0x1B08];
        unsigned __int64 ClassDescriptor_192; // 0x89AB8C0
        char pad_1086[0x668];
        unsigned __int64 ClassDescriptor_193; // 0x89ABF30
        char pad_1087[0x198];
        unsigned __int64 ClassDescriptor_194; // 0x89AC0D0
        char pad_1088[0x178];
        unsigned __int64 ClassDescriptor_195; // 0x89AC250
        char pad_1089[0x608];
        unsigned __int64 ClassDescriptor_196; // 0x89AC860
        char pad_1090[0xC8];
        unsigned __int64 ClassDescriptor_197; // 0x89AC930
        char pad_1091[0x2A8];
        unsigned __int64 ThreadPoolConfig_; // 0x89ACBE0
        char pad_1092[0x98];
        unsigned __int64 ClassDescriptor_198; // 0x89ACC80
        char pad_1093[0xD8];
        unsigned __int64 ClassDescriptor_199; // 0x89ACD60
        char pad_1094[0x278];
        unsigned __int64 ClassDescriptor_200; // 0x89ACFE0
        char pad_1095[0xAC8];
        unsigned __int64 TexturePackAlphaMode_; // 0x89ADAB0
        char pad_1096[0x318];
        unsigned __int64 ClassDescriptor_201; // 0x89ADDD0
        char pad_1097[0xC8];
        unsigned __int64 ClassDescriptor_202; // 0x89ADEA0
        char pad_1098[0x910];
        unsigned __int64 EBAHXZ_; // 0x89AE7B8
        char pad_1099[0xC8];
        unsigned __int64 EBAMXZ_; // 0x89AE888
        char pad_1100[0xC8];
        unsigned __int64 EBAMXZ__2; // 0x89AE958
        char pad_1101[0xC8];
        unsigned __int64 EBAHXZ__2; // 0x89AEA28
        char pad_1102[0xC8];
        unsigned __int64 EBA_NXZ_; // 0x89AEAF8
        char pad_1103[0xC8];
        unsigned __int64 EBAHXZ__3; // 0x89AEBC8
        char pad_1104[0xC8];
        unsigned __int64 EBAMXZ__3; // 0x89AEC98
        char pad_1105[0xC8];
        unsigned __int64 EBAMXZ__4; // 0x89AED68
        char pad_1106[0xC8];
        unsigned __int64 EBAHXZ__4; // 0x89AEE38
        char pad_1107[0xC8];
        unsigned __int64 EBAMXZ__5; // 0x89AEF08
        char pad_1108[0xC8];
        unsigned __int64 EBAMXZ__6; // 0x89AEFD8
        char pad_1109[0xC8];
        unsigned __int64 EBAMXZ__7; // 0x89AF0A8
        char pad_1110[0xC8];
        unsigned __int64 EBAMXZ__8; // 0x89AF178
        char pad_1111[0xC8];
        unsigned __int64 EBAMXZ__9; // 0x89AF248
        char pad_1112[0xC8];
        unsigned __int64 EBAHXZ__5; // 0x89AF318
        char pad_1113[0xC8];
        unsigned __int64 EBAHXZ__6; // 0x89AF3E8
        char pad_1114[0xC8];
        unsigned __int64 EBAHXZ__7; // 0x89AF4B8
        char pad_1115[0xC8];
        unsigned __int64 EBAHXZ__8; // 0x89AF588
        char pad_1116[0xC8];
        unsigned __int64 EBAHXZ__9; // 0x89AF658
        char pad_1117[0xC8];
        unsigned __int64 EBAHXZ__10; // 0x89AF728
        char pad_1118[0xC8];
        unsigned __int64 EBAHXZ__11; // 0x89AF7F8
        char pad_1119[0xC8];
        unsigned __int64 EBAHXZ__12; // 0x89AF8C8
        char pad_1120[0xC8];
        unsigned __int64 EBAMXZ__10; // 0x89AF998
        char pad_1121[0xC8];
        unsigned __int64 EBAMXZ__11; // 0x89AFA68
        char pad_1122[0x40];
        unsigned __int64 ClassDescriptor_203; // 0x89AFAB0
        char pad_1123[0x248];
        unsigned __int64 ClassDescriptor_204; // 0x89AFD00
        char pad_1124[0xC8];
        unsigned __int64 ClassDescriptor_205; // 0x89AFDD0
        char pad_1125[0x268];
        unsigned __int64 ClassDescriptor_206; // 0x89B0040
        char pad_1126[0x278];
        unsigned __int64 ClassDescriptor_207; // 0x89B02C0
        char pad_1127[0x108];
        unsigned __int64 AdornShading_; // 0x89B03D0
        char pad_1128[0x168];
        unsigned __int64 ClassDescriptor_208; // 0x89B0540
        char pad_1129[0x4D8];
        unsigned __int64 ClassDescriptor_209; // 0x89B0A20
        char pad_1130[0x1528];
        unsigned __int64 ListenerType_; // 0x89B1F50
        char pad_1131[0x1A8];
        unsigned __int64 Type_42; // 0x89B2100
        char pad_1132[0xC8];
        unsigned __int64 ListenerLocation_; // 0x89B21D0
        char pad_1133[0x418];
        unsigned __int64 ReverbType_; // 0x89B25F0
        char pad_1134[0x120];
        unsigned __int64 EBA_NXZP8123__2; // 0x89B2718
        char pad_1135[0xC8];
        unsigned __int64 EBA_NXZP8123__3; // 0x89B27E8
        char pad_1136[0xC8];
        unsigned __int64 EBA_NXZP8123__4; // 0x89B28B8
        char pad_1137[0xC8];
        unsigned __int64 EBA_NXZP8123__5; // 0x89B2988
        char pad_1138[0x160];
        unsigned __int64 VolumetricMode_; // 0x89B2AF0
        char pad_1139[0x200];
        unsigned __int64 EBA_NXZP8123__6; // 0x89B2CF8
        char pad_1140[0x6B0];
        unsigned __int64 ClassDescriptor_210; // 0x89B33B0
        char pad_1141[0x1E48];
        unsigned __int64 ClassDescriptor_211; // 0x89B5200
        char pad_1142[0x218];
        unsigned __int64 ClassDescriptor_212; // 0x89B5420
        char pad_1143[0x8E8];
        unsigned __int64 ClassDescriptor_213; // 0x89B5D10
        char pad_1144[0xA8];
        unsigned __int64 ClassDescriptor_214; // 0x89B5DC0
        char pad_1145[0x258];
        unsigned __int64 ClassDescriptor_215; // 0x89B6020
        char pad_1146[0x1D8];
        unsigned __int64 Type_43; // 0x89B6200
        char pad_1147[0x568];
        unsigned __int64 ClassDescriptor_216; // 0x89B6770
        char pad_1148[0x1108];
        unsigned __int64 ClassDescriptor_217; // 0x89B7880
        char pad_1149[0x238];
        unsigned __int64 ClassDescriptor_218; // 0x89B7AC0
        char pad_1150[0xC8];
        unsigned __int64 ClassDescriptor_219; // 0x89B7B90
        char pad_1151[0x328];
        unsigned __int64 ClassDescriptor_220; // 0x89B7EC0
        char pad_1152[0xC8];
        unsigned __int64 ClassDescriptor_221; // 0x89B7F90
        char pad_1153[0x268];
        unsigned __int64 ClassDescriptor_222; // 0x89B8200
        char pad_1154[0x5C8];
        unsigned __int64 Type_44; // 0x89B87D0
        char pad_1155[0x408];
        unsigned __int64 RenderMode_; // 0x89B8BE0
        char pad_1156[0x48];
        unsigned __int64 BA_AW4RenderMode_; // 0x89B8C30
        char pad_1157[0x188];
        unsigned __int64 ClassDescriptor_223; // 0x89B8DC0
        char pad_1158[0xC8];
        unsigned __int64 ClassDescriptor_224; // 0x89B8E90
        char pad_1159[0x38];
        unsigned __int64 Type_45; // 0x89B8ED0
        char pad_1160[0x88];
        unsigned __int64 ClassDescriptor_225; // 0x89B8F60
        char pad_1161[0x38];
        unsigned __int64 Type_46; // 0x89B8FA0
        char pad_1162[0x88];
        unsigned __int64 ClassDescriptor_226; // 0x89B9030
        char pad_1163[0x408];
        unsigned __int64 ClassDescriptor_227; // 0x89B9440
        char pad_1164[0x8F8];
        unsigned __int64 ClassDescriptor_228; // 0x89B9D40
        char pad_1165[0x248];
        unsigned __int64 ClassDescriptor_229; // 0x89B9F90
        char pad_1166[0x538];
        unsigned __int64 ClassDescriptor_230; // 0x89BA4D0
        char pad_1167[0x208];
        unsigned __int64 ClassDescriptor_231; // 0x89BA6E0
        char pad_1168[0x1B88];
        unsigned __int64 RunState_; // 0x89BC270
        char pad_1169[0x7E8];
        unsigned __int64 Type_47; // 0x89BCA60
        char pad_1170[0x48];
        unsigned __int64 EBAPEAVRunService_; // 0x89BCAB0
        char pad_1171[0x38];
        unsigned __int64 ClassDescriptor_232; // 0x89BCAF0
        char pad_1172[0x230];
        unsigned __int64 RolloutValidation_; // 0x89BCD28
        char pad_1173[0xC8];
        unsigned __int64 RolloutValidation__2; // 0x89BCDF8
        char pad_1174[0xC8];
        unsigned __int64 RolloutValidation__3; // 0x89BCEC8
        char pad_1175[0x198];
        unsigned __int64 RolloutValidation__4; // 0x89BD068
        char pad_1176[0x268];
        unsigned __int64 RolloutValidation__5; // 0x89BD2D8
        char pad_1177[0xC8];
        unsigned __int64 RolloutValidation__6; // 0x89BD3A8
        char pad_1178[0x510];
        unsigned __int64 ClassDescriptor_233; // 0x89BD8C0
        char pad_1179[0xC8];
        unsigned __int64 ClassDescriptor_234; // 0x89BD990
        char pad_1180[0x4D8];
        unsigned __int64 ClassDescriptor_235; // 0x89BDE70
        char pad_1181[0xC58];
        unsigned __int64 RenderingTestComparisonMethod_; // 0x89BEAD0
        char pad_1182[0x138];
        unsigned __int64 ClassDescriptor_236; // 0x89BEC10
        char pad_1183[0x588];
        unsigned __int64 ClassDescriptor_237; // 0x89BF1A0
        char pad_1184[0x478];
        unsigned __int64 ClassDescriptor_238; // 0x89BF620
        char pad_1185[0x618];
        unsigned __int64 ClassDescriptor_239; // 0x89BFC40
        char pad_1186[0xA68];
        unsigned __int64 ClassDescriptor_240; // 0x89C06B0
        char pad_1187[0xC8];
        unsigned __int64 ClassDescriptor_241; // 0x89C0780
        char pad_1188[0x328];
        unsigned __int64 ClassDescriptor_242; // 0x89C0AB0
        char pad_1189[0x418];
        unsigned __int64 ClassDescriptor_243; // 0x89C0ED0
        char pad_1190[0x38];
        unsigned __int64 Type_48; // 0x89C0F10
        char pad_1191[0x88];
        unsigned __int64 ClassDescriptor_244; // 0x89C0FA0
        char pad_1192[0x6D8];
        unsigned __int64 ClassDescriptor_245; // 0x89C1680
        char pad_1193[0x768];
        unsigned __int64 ClassDescriptor_246; // 0x89C1DF0
        char pad_1194[0x1B8];
        unsigned __int64 Type_49; // 0x89C1FB0
        char pad_1195[0x8E8];
        unsigned __int64 ProximityPromptExclusivity_; // 0x89C28A0
        char pad_1196[0x298];
        unsigned __int64 ProximityPromptStyle_; // 0x89C2B40
        char pad_1197[0x928];
        unsigned __int64 ClassDescriptor_247; // 0x89C3470
        char pad_1198[0x11B8];
        unsigned __int64 ClassDescriptor_248; // 0x89C4630
        char pad_1199[0x1B8];
        unsigned __int64 Type_50; // 0x89C47F0
        char pad_1200[0x2F8];
        unsigned __int64 ClassDescriptor_249; // 0x89C4AF0
        char pad_1201[0x3B8];
        unsigned __int64 ClassDescriptor_250; // 0x89C4EB0
        char pad_1202[0xC8];
        unsigned __int64 ClassDescriptor_251; // 0x89C4F80
        char pad_1203[0x158];
        unsigned __int64 ClassDescriptor_252; // 0x89C50E0
        char pad_1204[0x158];
        unsigned __int64 ClassDescriptor_253; // 0x89C5240
        char pad_1205[0x608];
        unsigned __int64 ClassDescriptor_254; // 0x89C5850
        char pad_1206[0x7A8];
        unsigned __int64 ClassDescriptor_255; // 0x89C6000
        char pad_1207[0x2D08];
        unsigned __int64 ParticleOrientation_; // 0x89C8D10
        char pad_1208[0xD8];
        unsigned __int64 ParticleEmitterShape_; // 0x89C8DF0
        char pad_1209[0xD8];
        unsigned __int64 ParticleEmitterShapeInOut_; // 0x89C8ED0
        char pad_1210[0xD8];
        unsigned __int64 ParticleEmitterShapeStyle_; // 0x89C8FB0
        char pad_1211[0x120];
        unsigned __int64 EBAMXZP812__10; // 0x89C90D8
        char pad_1212[0xC8];
        unsigned __int64 EBAMXZP812__11; // 0x89C91A8
        char pad_1213[0x1A0];
        unsigned __int64 ClassDescriptor_256; // 0x89C9350
        char pad_1214[0x598];
        unsigned __int64 ClassDescriptor_257; // 0x89C98F0
        char pad_1215[0x38];
        unsigned __int64 Type_51; // 0x89C9930
        char pad_1216[0x88];
        unsigned __int64 ClassDescriptor_258; // 0x89C99C0
        char pad_1217[0x4D8];
        unsigned __int64 ClassDescriptor_259; // 0x89C9EA0
        char pad_1218[0x3F8];
        unsigned __int64 ClassDescriptor_260; // 0x89CA2A0
        char pad_1219[0x1A8];
        unsigned __int64 ClassDescriptor_261; // 0x89CA450
        char pad_1220[0x10F8];
        unsigned __int64 ClassDescriptor_262; // 0x89CB550
        char pad_1221[0xE98];
        unsigned __int64 ClassDescriptor_263; // 0x89CC3F0
        char pad_1222[0x568];
        unsigned __int64 ClassDescriptor_264; // 0x89CC960
        char pad_1223[0xC8];
        unsigned __int64 ClassDescriptor_265; // 0x89CCA30
        char pad_1224[0x198];
        unsigned __int64 ClassDescriptor_266; // 0x89CCBD0
        char pad_1225[0xC8];
        unsigned __int64 ClassDescriptor_267; // 0x89CCCA0
        char pad_1226[0x4C8];
        unsigned __int64 ClassDescriptor_268; // 0x89CD170
        char pad_1227[0x338];
        unsigned __int64 ClassDescriptor_269; // 0x89CD4B0
        char pad_1228[0x318];
        unsigned __int64 ClassDescriptor_270; // 0x89CD7D0
        char pad_1229[0x3D8];
        unsigned __int64 ClassDescriptor_271; // 0x89CDBB0
        char pad_1230[0x188];
        unsigned __int64 ClassDescriptor_272; // 0x89CDD40
        char pad_1231[0xEE8];
        unsigned __int64 MaterialType_; // 0x89CEC30
        char pad_1232[0x178];
        unsigned __int64 ClassDescriptor_273; // 0x89CEDB0
        char pad_1233[0x29B8];
        unsigned __int64 ClassDescriptor_274; // 0x89D1770
        char pad_1234[0x268];
        unsigned __int64 ClassDescriptor_275; // 0x89D19E0
        char pad_1235[0x1378];
        unsigned __int64 ClassDescriptor_276; // 0x89D2D60
        char pad_1236[0x2B8];
        unsigned __int64 ClassDescriptor_277; // 0x89D3020
        char pad_1237[0x788];
        unsigned __int64 ClassDescriptor_278; // 0x89D37B0
        char pad_1238[0xA8];
        unsigned __int64 ClassDescriptor_279; // 0x89D3860
        char pad_1239[0x518];
        unsigned __int64 Type_52; // 0x89D3D80
        char pad_1240[0xC8];
        unsigned __int64 Type_53; // 0x89D3E50
        char pad_1241[0x268];
        unsigned __int64 SlimTranscoderStatus_; // 0x89D40C0
        char pad_1242[0x238];
        unsigned __int64 ClassDescriptor_280; // 0x89D4300
        char pad_1243[0x198];
        unsigned __int64 ClassDescriptor_281; // 0x89D44A0
        char pad_1244[0x338];
        unsigned __int64 ClassDescriptor_282; // 0x89D47E0
        char pad_1245[0x1368];
        unsigned __int64 LightingStyle_; // 0x89D5B50
        char pad_1246[0xD8];
        unsigned __int64 LightAttenuationMode_; // 0x89D5C30
        char pad_1247[0x428];
        unsigned __int64 LightingTechnology_; // 0x89D6060
        char pad_1248[0x178];
        unsigned __int64 Type_54; // 0x89D61E0
        char pad_1249[0x88];
        unsigned __int64 ClassDescriptor_283; // 0x89D6270
        char pad_1250[0x1278];
        unsigned __int64 ClassDescriptor_284; // 0x89D74F0
        char pad_1251[0x98];
        unsigned __int64 ClassDescriptor_285; // 0x89D7590
        char pad_1252[0xC8];
        unsigned __int64 ClassDescriptor_286; // 0x89D7660
        char pad_1253[0x38];
        unsigned __int64 Type_55; // 0x89D76A0
        char pad_1254[0x88];
        unsigned __int64 ClassDescriptor_287; // 0x89D7730
        char pad_1255[0x11E8];
        unsigned __int64 ClassDescriptor_288; // 0x89D8920
        char pad_1256[0x248];
        unsigned __int64 ClassDescriptor_289; // 0x89D8B70
        char pad_1257[0x308];
        unsigned __int64 StringSharedBufferImpl_3; // 0x89D8E80
        unsigned __int64 StringSharedBufferImpl__3; // 0x89D8E88
        unsigned __int64 StringSharedBufferImpl_4; // 0x89D8E90
        unsigned __int64 StringSharedBufferImpl__4; // 0x89D8E98
        char pad_1258[0x30];
        unsigned __int64 ClassDescriptor_290; // 0x89D8ED0
        char pad_1259[0xE68];
        unsigned __int64 ClassDescriptor_291; // 0x89D9D40
        char pad_1260[0x188];
        unsigned __int64 ClassDescriptor_292; // 0x89D9ED0
        char pad_1261[0x518];
        unsigned __int64 ClassDescriptor_293; // 0x89DA3F0
        char pad_1262[0x288];
        unsigned __int64 BinType_; // 0x89DA680
        char pad_1263[0x428];
        unsigned __int64 ClassDescriptor_294; // 0x89DAAB0
        char pad_1264[0x38];
        unsigned __int64 Type_56; // 0x89DAAF0
        char pad_1265[0x5A8];
        unsigned __int64 HighlightDepthMode_; // 0x89DB0A0
        char pad_1266[0xD8];
        unsigned __int64 ReservedHighlightId_; // 0x89DB180
        char pad_1267[0x98];
        unsigned __int64 ClassDescriptor_295; // 0x89DB220
        char pad_1268[0x6E8];
        unsigned __int64 ClassDescriptor_296; // 0x89DB910
        char pad_1269[0x348];
        unsigned __int64 ClassDescriptor_297; // 0x89DBC60
        char pad_1270[0x108];
        unsigned __int64 VisualStyle_; // 0x89DBD70
        char pad_1271[0x818];
        unsigned __int64 ClassDescriptor_298; // 0x89DC590
        char pad_1272[0x378];
        unsigned __int64 AdornCullingMode_; // 0x89DC910
        char pad_1273[0xD8];
        unsigned __int64 Type_57; // 0x89DC9F0
        char pad_1274[0x348];
        unsigned __int64 ClassDescriptor_299; // 0x89DCD40
        char pad_1275[0x608];
        unsigned __int64 ClassDescriptor_300; // 0x89DD350
        char pad_1276[0x3E8];
        unsigned __int64 ClassDescriptor_301; // 0x89DD740
        char pad_1277[0x798];
        unsigned __int64 ClassDescriptor_302; // 0x89DDEE0
        char pad_1278[0xC8];
        unsigned __int64 ClassDescriptor_303; // 0x89DDFB0
        char pad_1279[0x168];
        unsigned __int64 ClassDescriptor_304; // 0x89DE120
        char pad_1280[0x8E8];
        unsigned __int64 ClassDescriptor_305; // 0x89DEA10
        char pad_1281[0x368];
        unsigned __int64 ClassDescriptor_306; // 0x89DED80
        char pad_1282[0x4D8];
        unsigned __int64 ClassDescriptor_307; // 0x89DF260
        char pad_1283[0x108];
        unsigned __int64 FriendsCallingParticipantStatus_; // 0x89DF370
        char pad_1284[0x48];
        unsigned __int64 BA_AW4FriendsCallingParticipantStatus_; // 0x89DF3C0
        char pad_1285[0x88];
        unsigned __int64 FriendsCallingParticipantLeaveReason_; // 0x89DF450
        char pad_1286[0x348];
        unsigned __int64 FriendsCallingParticipantErrors_; // 0x89DF7A0
        char pad_1287[0x48];
        unsigned __int64 BA_AW4FriendsCallingParticipantErrors_; // 0x89DF7F0
        char pad_1288[0x48];
        unsigned __int64 ClassDescriptor_308; // 0x89DF840
        char pad_1289[0x108];
        unsigned __int64 FriendsCallingPhase_; // 0x89DF950
        char pad_1290[0x48];
        unsigned __int64 BA_AW4FriendsCallingPhase_; // 0x89DF9A0
        char pad_1291[0x158];
        unsigned __int64 FriendsCallingEndReason_; // 0x89DFB00
        char pad_1292[0x48];
        unsigned __int64 BA_AW4FriendsCallingEndReason_; // 0x89DFB50
        char pad_1293[0x2B8];
        unsigned __int64 ClassDescriptor_309; // 0x89DFE10
        char pad_1294[0x268];
        unsigned __int64 ClassDescriptor_310; // 0x89E0080
        char pad_1295[0x108];
        unsigned __int64 Type_58; // 0x89E0190
        char pad_1296[0x568];
        unsigned __int64 ClassDescriptor_311; // 0x89E0700
        char pad_1297[0x168];
        unsigned __int64 ClassDescriptor_312; // 0x89E0870
        char pad_1298[0xC8];
        unsigned __int64 ClassDescriptor_313; // 0x89E0940
        char pad_1299[0x7F8];
        unsigned __int64 Fire__float__3; // 0x89E1140
        char pad_1300[0xE8];
        unsigned __int64 ClassDescriptor_314; // 0x89E1230
        char pad_1301[0x4C8];
        unsigned __int64 ClassDescriptor_315; // 0x89E1700
        char pad_1302[0x378];
        unsigned __int64 ClassDescriptor_316; // 0x89E1A80
        char pad_1303[0x338];
        unsigned __int64 ClassDescriptor_317; // 0x89E1DC0
        char pad_1304[0x228];
        unsigned __int64 ClassDescriptor_318; // 0x89E1FF0
        char pad_1305[0x5B8];
        unsigned __int64 ClassDescriptor_319; // 0x89E25B0
        char pad_1306[0x38];
        unsigned __int64 EditableStatus_; // 0x89E25F0
        char pad_1307[0x98];
        unsigned __int64 ClassDescriptor_320; // 0x89E2690
        char pad_1308[0xD68];
        unsigned __int64 ClassDescriptor_321; // 0x89E3400
        char pad_1309[0x5C8];
        unsigned __int64 Type_59; // 0x89E39D0
        char pad_1310[0x198];
        unsigned __int64 DragDetectorDragStyle_; // 0x89E3B70
        char pad_1311[0x1A8];
        unsigned __int64 DragDetectorResponseStyle_; // 0x89E3D20
        char pad_1312[0x278];
        unsigned __int64 DragDetectorPermissionPolicy_; // 0x89E3FA0
        char pad_1313[0x16A8];
        unsigned __int64 ClassDescriptor_322; // 0x89E5650
        char pad_1314[0x918];
        unsigned __int64 DialogBehaviorType_; // 0x89E5F70
        char pad_1315[0xD8];
        unsigned __int64 DialogPurpose_; // 0x89E6050
        char pad_1316[0xD8];
        unsigned __int64 DialogTone_; // 0x89E6130
        char pad_1317[0x148];
        unsigned __int64 ClassDescriptor_323; // 0x89E6280
        char pad_1318[0x338];
        unsigned __int64 ClassDescriptor_324; // 0x89E65C0
        char pad_1319[0xB8];
        unsigned __int64 ClassDescriptor_325; // 0x89E6680
        char pad_1320[0xC8];
        unsigned __int64 ClassDescriptor_326; // 0x89E6750
        char pad_1321[0x16C8];
        unsigned __int64 ClassDescriptor_327; // 0x89E7E20
        char pad_1322[0x5E8];
        unsigned __int64 SampleMethod_; // 0x89E8410
        char pad_1323[0x98];
        unsigned __int64 ClassDescriptor_328; // 0x89E84B0
        char pad_1324[0x338];
        unsigned __int64 ClassDescriptor_329; // 0x89E87F0
        char pad_1325[0x328];
        unsigned __int64 ClassDescriptor_330; // 0x89E8B20
        char pad_1326[0x4E8];
        unsigned __int64 ClassDescriptor_331; // 0x89E9010
        char pad_1327[0xF8];
        unsigned __int64 Type_60; // 0x89E9110
        char pad_1328[0x268];
        unsigned __int64 ClassDescriptor_332; // 0x89E9380
        char pad_1329[0x398];
        unsigned __int64 ClassDescriptor_333; // 0x89E9720
        char pad_1330[0x38];
        unsigned __int64 Type_61; // 0x89E9760
        char pad_1331[0xC8];
        unsigned __int64 Type_62; // 0x89E9830
        char pad_1332[0xC8];
        unsigned __int64 Type_63; // 0x89E9900
        char pad_1333[0x88];
        unsigned __int64 ClassDescriptor_334; // 0x89E9990
        char pad_1334[0xBC8];
        unsigned __int64 Type_64; // 0x89EA560
        char pad_1335[0x1F8];
        unsigned __int64 ClassDescriptor_335; // 0x89EA760
        char pad_1336[0x248];
        unsigned __int64 __A6AXW4Button_; // 0x89EA9B0
        char pad_1337[0x258];
        unsigned __int64 ClassDescriptor_336; // 0x89EAC10
        char pad_1338[0x368];
        unsigned __int64 ConfigSnapshotErrorState_; // 0x89EAF80
        char pad_1339[0x48];
        unsigned __int64 BA_AW4ConfigSnapshotErrorState_; // 0x89EAFD0
        char pad_1340[0xE8];
        unsigned __int64 ClassDescriptor_337; // 0x89EB0C0
        char pad_1341[0x318];
        unsigned __int64 ClassDescriptor_338; // 0x89EB3E0
        char pad_1342[0x418];
        unsigned __int64 ClassDescriptor_339; // 0x89EB800
        char pad_1343[0xDF8];
        unsigned __int64 ClassDescriptor_340; // 0x89EC600
        char pad_1344[0x338];
        unsigned __int64 ClassDescriptor_341; // 0x89EC940
        char pad_1345[0x988];
        unsigned __int64 _34_; // 0x89ED2D0
        char pad_1346[0xAE8];
        unsigned __int64 ClassDescriptor_342; // 0x89EDDC0
        char pad_1347[0xA58];
        unsigned __int64 ClassDescriptor_343; // 0x89EE820
        char pad_1348[0xC8];
        unsigned __int64 ClassDescriptor_344; // 0x89EE8F0
        char pad_1349[0x80];
        unsigned __int64 BA_AVDateTime_; // 0x89EE978
        char pad_1350[0x220];
        unsigned __int64 CaptureType_; // 0x89EEBA0
        char pad_1351[0x48];
        unsigned __int64 BA_AW4CaptureType_; // 0x89EEBF0
        char pad_1352[0x1E8];
        unsigned __int64 ClassDescriptor_345; // 0x89EEDE0
        char pad_1353[0xF98];
        unsigned __int64 Type_65; // 0x89EFD80
        char pad_1354[0x818];
        unsigned __int64 CameraType_; // 0x89F05A0
        char pad_1355[0xD8];
        unsigned __int64 FieldOfViewMode_; // 0x89F0680
        char pad_1356[0xD8];
        unsigned __int64 ProjectionType_; // 0x89F0760
        char pad_1357[0x1A8];
        unsigned __int64 OrthographicMode_; // 0x89F0910
        char pad_1358[0x448];
        unsigned __int64 ClassDescriptor_346; // 0x89F0D60
        char pad_1359[0x9B8];
        unsigned __int64 ClassDescriptor_347; // 0x89F1720
        char pad_1360[0x278];
        unsigned __int64 ClassDescriptor_348; // 0x89F19A0
        char pad_1361[0x158];
        unsigned __int64 ClassDescriptor_349; // 0x89F1B00
        char pad_1362[0x168];
        unsigned __int64 ClassDescriptor_350; // 0x89F1C70
        char pad_1363[0x378];
        unsigned __int64 Type_66; // 0x89F1FF0
        char pad_1364[0xE68];
        unsigned __int64 ClassDescriptor_351; // 0x89F2E60
        char pad_1365[0xC8];
        unsigned __int64 ClassDescriptor_352; // 0x89F2F30
        char pad_1366[0x628];
        unsigned __int64 __A6A_NVUser_; // 0x89F3560
        char pad_1367[0x248];
        unsigned __int64 ClassDescriptor_353; // 0x89F37B0
        char pad_1368[0x198];
        unsigned __int64 ClassDescriptor_354; // 0x89F3950
        char pad_1369[0x108];
        unsigned __int64 AvatarEffectType_; // 0x89F3A60
        char pad_1370[0x98];
        unsigned __int64 ClassDescriptor_355; // 0x89F3B00
        char pad_1371[0x1A18];
        unsigned __int64 ClassDescriptor_356; // 0x89F5520
        char pad_1372[0x1388];
        unsigned __int64 ClassDescriptor_357; // 0x89F68B0
        char pad_1373[0x6B8];
        unsigned __int64 AudioSubType_; // 0x89F6F70
        char pad_1374[0xD8];
        unsigned __int64 AudioSortType_; // 0x89F7050
        char pad_1375[0x178];
        unsigned __int64 ClassDescriptor_358; // 0x89F71D0
        char pad_1376[0x5A8];
        unsigned __int64 ClassDescriptor_359; // 0x89F7780
        char pad_1377[0x908];
        unsigned __int64 ClassDescriptor_360; // 0x89F8090
        char pad_1378[0x148];
        unsigned __int64 WeakObjectRef_8; // 0x89F81E0
        char pad_1379[0x278];
        unsigned __int64 ClassDescriptor_361; // 0x89F8460
        char pad_1380[0x328];
        unsigned __int64 ClassDescriptor_362; // 0x89F8790
        char pad_1381[0xF38];
        unsigned __int64 ClassDescriptor_363; // 0x89F96D0
        char pad_1382[0x268];
        unsigned __int64 ClassDescriptor_364; // 0x89F9940
        char pad_1383[0x4D8];
        unsigned __int64 ClassDescriptor_365; // 0x89F9E20
        char pad_1384[0x38];
        unsigned __int64 AccessoryType_; // 0x89F9E60
        char pad_1385[0x98];
        unsigned __int64 ClassDescriptor_366; // 0x89F9F00
        char pad_1386[0x338];
        unsigned __int64 ClassDescriptor_367; // 0x89FA240
        char pad_1387[0x268];
        unsigned __int64 ClassDescriptor_368; // 0x89FA4B0
        char pad_1388[0x148];
        unsigned __int64 ZV__signal_; // 0x89FA600
        char pad_1389[0xB8];
        unsigned __int64 ClassDescriptor_369; // 0x89FA6C0
        char pad_1390[0x208];
        unsigned __int64 ClassDescriptor_370; // 0x89FA8D0
        char pad_1391[0x208];
        unsigned __int64 ClassDescriptor_371; // 0x89FAAE0
        char pad_1392[0x38];
        unsigned __int64 Type_67; // 0x89FAB20
        char pad_1393[0x1C8];
        unsigned __int64 ClassDescriptor_372; // 0x89FACF0
        char pad_1394[0x208];
        unsigned __int64 ClassDescriptor_373; // 0x89FAF00
        char pad_1395[0x208];
        unsigned __int64 ClassDescriptor_374; // 0x89FB110
        char pad_1396[0x3C0];
        unsigned __int64 EBA_JXZP812__5; // 0x89FB4D8
        char pad_1397[0x180];
        unsigned __int64 ClassDescriptor_375; // 0x89FB660
        char pad_1398[0x220];
        unsigned __int64 EBANXZP812__3; // 0x89FB888
        char pad_1399[0xC8];
        unsigned __int64 EBANXZP812__4; // 0x89FB958
        char pad_1400[0xC8];
        unsigned __int64 EBANXZP812__5; // 0x89FBA28
        char pad_1401[0x180];
        unsigned __int64 ClassDescriptor_376; // 0x89FBBB0
        char pad_1402[0x208];
        unsigned __int64 ClassDescriptor_377; // 0x89FBDC0
        char pad_1403[0x208];
        unsigned __int64 ClassDescriptor_378; // 0x89FBFD0
        char pad_1404[0x208];
        unsigned __int64 ClassDescriptor_379; // 0x89FC1E0
        char pad_1405[0x208];
        unsigned __int64 ClassDescriptor_380; // 0x89FC3F0
        char pad_1406[0x168];
        unsigned __int64 ClassDescriptor_381; // 0x89FC560
        char pad_1407[0x2D8];
        unsigned __int64 ClassDescriptor_382; // 0x89FC840
        char pad_1408[0x140];
        unsigned __int64 EBAAEBVContent_; // 0x89FC988
        char pad_1409[0x110];
        unsigned __int64 ClassDescriptor_383; // 0x89FCAA0
        char pad_1410[0x910];
        unsigned __int64 BA_AVVector2_; // 0x89FD3B8
        char pad_1411[0x700];
        unsigned __int64 VideoSampleSize_; // 0x89FDAC0
        char pad_1412[0xD8];
        unsigned __int64 VideoUsage_; // 0x89FDBA0
        char pad_1413[0x3E8];
        unsigned __int64 ClassDescriptor_384; // 0x89FDF90
        char pad_1414[0xA20];
        unsigned __int64 EBANXZP812__2; // 0x89FE9B8
        char pad_1415[0x2F0];
        unsigned __int64 RollOffMode_; // 0x89FECB0
        char pad_1416[0x848];
        unsigned __int64 ClassDescriptor_385; // 0x89FF500
        char pad_1417[0x8B8];
        unsigned __int64 ClassDescriptor_386; // 0x89FFDC0
        char pad_1418[0x2A8];
        unsigned __int64 VideoDeviceCaptureQuality_; // 0x8A00070
        char pad_1419[0x98];
        unsigned __int64 ClassDescriptor_387; // 0x8A00110
        char pad_1420[0x658];
        unsigned __int64 ClassDescriptor_388; // 0x8A00770
        char pad_1421[0x198];
        unsigned __int64 ClassDescriptor_389; // 0x8A00910
        char pad_1422[0x2698];
        unsigned __int64 ClassDescriptor_390; // 0x8A02FB0
        char pad_1423[0xC8];
        unsigned __int64 ClassDescriptor_391; // 0x8A03080
        char pad_1424[0xC8];
        unsigned __int64 ClassDescriptor_392; // 0x8A03150
        char pad_1425[0x2A8];
        unsigned __int64 Type_68; // 0x8A03400
        char pad_1426[0x498];
        unsigned __int64 ClassDescriptor_393; // 0x8A038A0
        char pad_1427[0x1D8];
        unsigned __int64 Type_69; // 0x8A03A80
        char pad_1428[0x158];
        unsigned __int64 ClassDescriptor_394; // 0x8A03BE0
        char pad_1429[0x788];
        unsigned __int64 Type_70; // 0x8A04370
        char pad_1430[0x48];
        unsigned __int64 EBAPEAVHumanoid_; // 0x8A043C0
        char pad_1431[0x190];
        unsigned __int64 EBAMXZP812__5; // 0x8A04558
        char pad_1432[0x1A0];
        unsigned __int64 ClassDescriptor_395; // 0x8A04700
        char pad_1433[0x1D8];
        unsigned __int64 ActuatorRelativeTo_; // 0x8A048E0
        char pad_1434[0x98];
        unsigned __int64 ClassDescriptor_396; // 0x8A04980
        char pad_1435[0x338];
        unsigned __int64 ClassDescriptor_397; // 0x8A04CC0
        char pad_1436[0x38];
        unsigned __int64 VisualTrussStyle_; // 0x8A04D00
        char pad_1437[0x178];
        unsigned __int64 ClassDescriptor_398; // 0x8A04E80
        char pad_1438[0x378];
        unsigned __int64 CollisionFidelity_; // 0x8A05200
        char pad_1439[0x1A8];
        unsigned __int64 FluidFidelity_; // 0x8A053B0
        char pad_1440[0x688];
        unsigned __int64 ClassDescriptor_399; // 0x8A05A40
        char pad_1441[0x728];
        unsigned __int64 TorsionSpringConstraint__bool__2; // 0x8A06170
        char pad_1442[0xE8];
        unsigned __int64 ClassDescriptor_400; // 0x8A06260
        char pad_1443[0x1A8];
        unsigned __int64 ClassDescriptor_401; // 0x8A06410
        char pad_1444[0x408];
        unsigned __int64 ClassDescriptor_402; // 0x8A06820
        char pad_1445[0x8E8];
        unsigned __int64 ClassDescriptor_403; // 0x8A07110
        char pad_1446[0x408];
        unsigned __int64 ClassDescriptor_404; // 0x8A07520
        char pad_1447[0xAC8];
        unsigned __int64 ActuatorType_; // 0x8A07FF0
        char pad_1448[0x168];
        unsigned __int64 ClassDescriptor_405; // 0x8A08160
        char pad_1449[0x108];
        unsigned __int64 Type_71; // 0x8A08270
        char pad_1450[0x48];
        unsigned __int64 EBAPEAVSkateboardController_; // 0x8A082C0
        char pad_1451[0x78];
        unsigned __int64 Type_72; // 0x8A08340
        char pad_1452[0x338];
        unsigned __int64 MoveState_; // 0x8A08680
        char pad_1453[0x518];
        unsigned __int64 ClassDescriptor_406; // 0x8A08BA0
        char pad_1454[0xF8];
        unsigned __int64 SensorUpdateType_; // 0x8A08CA0
        char pad_1455[0x138];
        unsigned __int64 ClassDescriptor_407; // 0x8A08DE0
        char pad_1456[0x1D8];
        unsigned __int64 Type_73; // 0x8A08FC0
        char pad_1457[0x1E8];
        unsigned __int64 ClassDescriptor_408; // 0x8A091B0
        char pad_1458[0x748];
        unsigned __int64 ClassDescriptor_409; // 0x8A09900
        char pad_1459[0x4D8];
        unsigned __int64 ClassDescriptor_410; // 0x8A09DE0
        char pad_1460[0x278];
        unsigned __int64 Type_74; // 0x8A0A060
        char pad_1461[0xA28];
        unsigned __int64 ClassDescriptor_411; // 0x8A0AA90
        char pad_1462[0xC8];
        unsigned __int64 ClassDescriptor_412; // 0x8A0AB60
        char pad_1463[0x328];
        unsigned __int64 ClassDescriptor_413; // 0x8A0AE90
        char pad_1464[0x1E90];
        unsigned __int64 EBA_NXZP812__34; // 0x8A0CD28
        char pad_1465[0xC8];
        unsigned __int64 EBA_NXZP812__35; // 0x8A0CDF8
        char pad_1466[0xC8];
        unsigned __int64 EBA_NXZP812__36; // 0x8A0CEC8
        char pad_1467[0x198];
        unsigned __int64 EBA_NXZP812__37; // 0x8A0D068
        char pad_1468[0xC8];
        unsigned __int64 EBA_NXZP812__38; // 0x8A0D138
        char pad_1469[0xC8];
        unsigned __int64 EBA_NXZP812__39; // 0x8A0D208
        char pad_1470[0xC8];
        unsigned __int64 EBA_NXZP812__40; // 0x8A0D2D8
        char pad_1471[0x268];
        unsigned __int64 EBA_NXZP812__41; // 0x8A0D548
        char pad_1472[0xC8];
        unsigned __int64 EBA_NXZP812__42; // 0x8A0D618
        char pad_1473[0xC8];
        unsigned __int64 EBA_NXZP812__43; // 0x8A0D6E8
        char pad_1474[0x80];
        unsigned __int64 EThrottleType_; // 0x8A0D770
        char pad_1475[0xD8];
        unsigned __int64 ESolverConvergenceVisualizationMode_; // 0x8A0D850
        char pad_1476[0x120];
        unsigned __int64 EBA_NXZP812__44; // 0x8A0D978
        char pad_1477[0xC8];
        unsigned __int64 EBA_NXZP812__45; // 0x8A0DA48
        char pad_1478[0x80];
        unsigned __int64 ESolverConvergenceMetricType_; // 0x8A0DAD0
        char pad_1479[0x120];
        unsigned __int64 EBA_NXZP812__46; // 0x8A0DBF8
        char pad_1480[0x40];
        unsigned __int64 ClassDescriptor_414; // 0x8A0DC40
        char pad_1481[0xE78];
        unsigned __int64 ClassDescriptor_415; // 0x8A0EAC0
        char pad_1482[0x268];
        unsigned __int64 ClassDescriptor_416; // 0x8A0ED30
        char pad_1483[0x38];
        unsigned __int64 PartType_; // 0x8A0ED70
        char pad_1484[0x178];
        unsigned __int64 ClassDescriptor_417; // 0x8A0EEF0
        char pad_1485[0xC68];
        unsigned __int64 FormFactor_; // 0x8A0FB60
        char pad_1486[0xD8];
        unsigned __int64 RenderFidelity_; // 0x8A0FC40
        char pad_1487[0x268];
        unsigned __int64 ClassDescriptor_418; // 0x8A0FEB0
        char pad_1488[0x198];
        unsigned __int64 ClassDescriptor_419; // 0x8A10050
        char pad_1489[0x108];
        unsigned __int64 Type_75; // 0x8A10160
        char pad_1490[0x158];
        unsigned __int64 ClassDescriptor_420; // 0x8A102C0
        char pad_1491[0x408];
        unsigned __int64 ClassDescriptor_421; // 0x8A106D0
        char pad_1492[0x4D8];
        unsigned __int64 ClassDescriptor_422; // 0x8A10BB0
        char pad_1493[0x1078];
        unsigned __int64 Type_76; // 0x8A11C30
        char pad_1494[0xC8];
        unsigned __int64 Type_77; // 0x8A11D00
        char pad_1495[0x4D8];
        unsigned __int64 Type_78; // 0x8A121E0
        char pad_1496[0x4D8];
        unsigned __int64 ModelLevelOfDetail_; // 0x8A126C0
        char pad_1497[0xD8];
        unsigned __int64 ModelStreamingMode_; // 0x8A127A0
        char pad_1498[0x168];
        unsigned __int64 ClassDescriptor_423; // 0x8A12910
        char pad_1499[0xED8];
        unsigned __int64 ClassDescriptor_424; // 0x8A137F0
        char pad_1500[0x408];
        unsigned __int64 ClassDescriptor_425; // 0x8A13C00
        char pad_1501[0x788];
        unsigned __int64 ForceLimitMode_; // 0x8A14390
        char pad_1502[0x1B8];
        unsigned __int64 VelocityConstraintMode_; // 0x8A14550
        char pad_1503[0x238];
        unsigned __int64 ClassDescriptor_426; // 0x8A14790
        char pad_1504[0x3D8];
        unsigned __int64 ClassDescriptor_427; // 0x8A14B70
        char pad_1505[0x2A8];
        unsigned __int64 Type_79; // 0x8A14E20
        char pad_1506[0x2F8];
        unsigned __int64 ClassDescriptor_428; // 0x8A15120
        char pad_1507[0xC38];
        unsigned __int64 ClassDescriptor_429; // 0x8A15D60
        char pad_1508[0x8E8];
        unsigned __int64 ClassDescriptor_430; // 0x8A16650
        char pad_1509[0x338];
        unsigned __int64 ClassDescriptor_431; // 0x8A16990
        char pad_1510[0x298];
        unsigned __int64 ClassDescriptor_432; // 0x8A16C30
        char pad_1511[0xC8];
        unsigned __int64 ClassDescriptor_433; // 0x8A16D00
        char pad_1512[0x220];
        unsigned __int64 BA_AVVector3__2; // 0x8A16F28
        char pad_1513[0xC8];
        unsigned __int64 BA_AVVector3__3; // 0x8A16FF8
        char pad_1514[0xC8];
        unsigned __int64 BA_AVVector3__4; // 0x8A170C8
        char pad_1515[0xC8];
        unsigned __int64 BA_AVVector3__5; // 0x8A17198
        char pad_1516[0x40];
        unsigned __int64 ClassDescriptor_434; // 0x8A171E0
        char pad_1517[0x118];
        unsigned __int64 InOut_; // 0x8A17300
        char pad_1518[0xD8];
        unsigned __int64 LeftRight_; // 0x8A173E0
        char pad_1519[0xD8];
        unsigned __int64 TopBottom_; // 0x8A174C0
        char pad_1520[0x98];
        unsigned __int64 ClassDescriptor_435; // 0x8A17560
        char pad_1521[0xD8];
        unsigned __int64 ClassDescriptor_436; // 0x8A17640
        char pad_1522[0x518];
        unsigned __int64 ExplosionType_; // 0x8A17B60
        char pad_1523[0x208];
        unsigned __int64 ClassDescriptor_437; // 0x8A17D70
        char pad_1524[0xC8];
        unsigned __int64 ClassDescriptor_438; // 0x8A17E40
        char pad_1525[0xBE0];
        unsigned __int64 BA_AVVector3_; // 0x8A18A28
        char pad_1526[0x1F0];
        unsigned __int64 ClassDescriptor_439; // 0x8A18C20
        char pad_1527[0x448];
        unsigned __int64 Type_80; // 0x8A19070
        char pad_1528[0xC8];
        unsigned __int64 SensorMode_; // 0x8A19140
        char pad_1529[0x238];
        unsigned __int64 ClassDescriptor_440; // 0x8A19380
        char pad_1530[0x38];
        unsigned __int64 Type_81; // 0x8A193C0
        char pad_1531[0x268];
        unsigned __int64 Type_82; // 0x8A19630
        char pad_1532[0x408];
        unsigned __int64 Type_83; // 0x8A19A40
        char pad_1533[0x88];
        unsigned __int64 ClassDescriptor_441; // 0x8A19AD0
        char pad_1534[0x268];
        unsigned __int64 ClassDescriptor_442; // 0x8A19D40
        char pad_1535[0x1D8];
        unsigned __int64 Type_84; // 0x8A19F20
        char pad_1536[0x498];
        unsigned __int64 ClassDescriptor_443; // 0x8A1A3C0
        char pad_1537[0x338];
        unsigned __int64 ClassDescriptor_444; // 0x8A1A700
        char pad_1538[0x198];
        unsigned __int64 ClassDescriptor_445; // 0x8A1A8A0
        char pad_1539[0x588];
        unsigned __int64 ClassDescriptor_446; // 0x8A1AE30
        char pad_1540[0x338];
        unsigned __int64 ClassDescriptor_447; // 0x8A1B170
        char pad_1541[0x708];
        unsigned __int64 ClassDescriptor_448; // 0x8A1B880
        char pad_1542[0x4D8];
        unsigned __int64 ClassDescriptor_449; // 0x8A1BD60
        char pad_1543[0x198];
        unsigned __int64 ClassDescriptor_450; // 0x8A1BF00
        char pad_1544[0x1A68];
        unsigned __int64 __A6A_NW4NormalId_; // 0x8A1D970
        char pad_1545[0x538];
        unsigned __int64 Type_85; // 0x8A1DEB0
        char pad_1546[0xD40];
        unsigned __int64 BA_AVPhysicalProperties_; // 0x8A1EBF8
        char pad_1547[0xF68];
        unsigned __int64 BA_AVFaces_; // 0x8A1FB68
        char pad_1548[0x490];
        unsigned __int64 SurfaceType_; // 0x8A20000
        char pad_1549[0x528];
        unsigned __int64 NetworkOwnership_; // 0x8A20530
        char pad_1550[0x578];
        unsigned __int64 BasePart__float_; // 0x8A20AB0
        char pad_1551[0x468];
        unsigned __int64 InputType_; // 0x8A20F20
        char pad_1552[0x10E8];
        unsigned __int64 ClassDescriptor_451; // 0x8A22010
        char pad_1553[0x818];
        unsigned __int64 ClassDescriptor_452; // 0x8A22830
        char pad_1554[0xE68];
        unsigned __int64 ClassDescriptor_453; // 0x8A236A0
        char pad_1555[0x198];
        unsigned __int64 ClassDescriptor_454; // 0x8A23840
        char pad_1556[0x348];
        unsigned __int64 ClassDescriptor_455; // 0x8A23B90
        char pad_1557[0x878];
        unsigned __int64 PositionAlignmentMode_; // 0x8A24410
        char pad_1558[0x98];
        unsigned __int64 ClassDescriptor_456; // 0x8A244B0
        char pad_1559[0x788];
        unsigned __int64 AlignType_; // 0x8A24C40
        char pad_1560[0x1A8];
        unsigned __int64 OrientationAlignmentMode_; // 0x8A24DF0
        char pad_1561[0x98];
        unsigned __int64 ClassDescriptor_457; // 0x8A24E90
        char pad_1562[0x678];
        unsigned __int64 ClassDescriptor_458; // 0x8A25510
        char pad_1563[0x928];
        unsigned __int64 ClassDescriptor_459; // 0x8A25E40
        char pad_1564[0x418];
        unsigned __int64 ExperienceStateCaptureSelectionMode_; // 0x8A26260
        char pad_1565[0x208];
        unsigned __int64 ClassDescriptor_460; // 0x8A26470
        char pad_1566[0x220];
        unsigned __int64 EBAMXZP8123__3; // 0x8A26698
        char pad_1567[0x40];
        unsigned __int64 ClassDescriptor_461; // 0x8A266E0
        char pad_1568[0xCE0];
        unsigned __int64 EBANXZ_; // 0x8A273C8
        char pad_1569[0xC8];
        unsigned __int64 EBANXZP8123_; // 0x8A27498
        char pad_1570[0x338];
        unsigned __int64 EBA_NXZ__2; // 0x8A277D8
        char pad_1571[0xC8];
        unsigned __int64 EBA_NXZ__3; // 0x8A278A8
        char pad_1572[0xC8];
        unsigned __int64 EBA_NXZ__4; // 0x8A27978
        char pad_1573[0x338];
        unsigned __int64 EBANXZP8123__2; // 0x8A27CB8
        char pad_1574[0xC8];
        unsigned __int64 EBANXZ__2; // 0x8A27D88
        char pad_1575[0x4A0];
        unsigned __int64 Type_86; // 0x8A28230
        char pad_1576[0xC8];
        unsigned __int64 UsageContext_; // 0x8A28300
        char pad_1577[0xD8];
        unsigned __int64 AssetRepresentation_; // 0x8A283E0
        char pad_1578[0x120];
        unsigned __int64 EBAMXZP8123__4; // 0x8A28508
        char pad_1579[0x20];
        unsigned __int64 Sound__bool__2; // 0x8A28530
        char pad_1580[0xA0];
        unsigned __int64 EBA_NXZ__5; // 0x8A285D8
        char pad_1581[0xC8];
        unsigned __int64 EBAMXZP8123__5; // 0x8A286A8
        char pad_1582[0xC8];
        unsigned __int64 EBAMXZP8123__6; // 0x8A28778
        char pad_1583[0xC8];
        unsigned __int64 EBAMXZP8123__7; // 0x8A28848
        char pad_1584[0xC8];
        unsigned __int64 EBAMXZP8123__8; // 0x8A28918
        char pad_1585[0xC8];
        unsigned __int64 EBAMXZP8123__9; // 0x8A289E8
        char pad_1586[0xC8];
        unsigned __int64 EBAMXZP8123__10; // 0x8A28AB8
        char pad_1587[0x810];
        unsigned __int64 ClassDescriptor_462; // 0x8A292D0
        char pad_1588[0xC8];
        unsigned __int64 ClassDescriptor_463; // 0x8A293A0
        char pad_1589[0x198];
        unsigned __int64 ClassDescriptor_464; // 0x8A29540
        char pad_1590[0x408];
        unsigned __int64 ClassDescriptor_465; // 0x8A29950
        char pad_1591[0xC8];
        unsigned __int64 ClassDescriptor_466; // 0x8A29A20
        char pad_1592[0x268];
        unsigned __int64 ClassDescriptor_467; // 0x8A29C90
        char pad_1593[0x268];
        unsigned __int64 ClassDescriptor_468; // 0x8A29F00
        char pad_1594[0x338];
        unsigned __int64 ClassDescriptor_469; // 0x8A2A240
        char pad_1595[0xC8];
        unsigned __int64 ClassDescriptor_470; // 0x8A2A310
        char pad_1596[0x378];
        unsigned __int64 Type_87; // 0x8A2A690
        char pad_1597[0x158];
        unsigned __int64 ClassDescriptor_471; // 0x8A2A7F0
        char pad_1598[0x268];
        unsigned __int64 ClassDescriptor_472; // 0x8A2AA60
        char pad_1599[0xC8];
        unsigned __int64 ClassDescriptor_473; // 0x8A2AB30
        char pad_1600[0x428];
        unsigned __int64 WindSoundProfile_; // 0x8A2AF60
        char pad_1601[0xD8];
        unsigned __int64 AudioPositionType_; // 0x8A2B040
        char pad_1602[0xD8];
        unsigned __int64 Type_88; // 0x8A2B120
        char pad_1603[0x128];
        unsigned __int64 ClassDescriptor_474; // 0x8A2B250
        char pad_1604[0x898];
        unsigned __int64 ClassDescriptor_475; // 0x8A2BAF0
        char pad_1605[0x1278];
        unsigned __int64 ClassDescriptor_476; // 0x8A2CD70
        char pad_1606[0x428];
        unsigned __int64 AudioWindowSize_; // 0x8A2D1A0
        char pad_1607[0xD8];
        unsigned __int64 AudioChannelLayout_; // 0x8A2D280
        char pad_1608[0x1A8];
        unsigned __int64 AudioSampleFormat_; // 0x8A2D430
        char pad_1609[0x48];
        unsigned __int64 BA_AW4AudioSampleFormat_; // 0x8A2D480
        char pad_1610[0xE8];
        unsigned __int64 ClassDescriptor_477; // 0x8A2D570
        char pad_1611[0x818];
        unsigned __int64 ClassDescriptor_478; // 0x8A2DD90
        char pad_1612[0xBA8];
        unsigned __int64 ClassDescriptor_479; // 0x8A2E940
        char pad_1613[0xBB0];
        unsigned __int64 EBAMXZP8123__11; // 0x8A2F4F8
        char pad_1614[0xC8];
        unsigned __int64 EBAMXZP8123__12; // 0x8A2F5C8
        char pad_1615[0x1B0];
        unsigned __int64 ClassDescriptor_480; // 0x8A2F780
        char pad_1616[0x9E8];
        unsigned __int64 ClassDescriptor_481; // 0x8A30170
        char pad_1617[0x1468];
        unsigned __int64 ClassDescriptor_482; // 0x8A315E0
        char pad_1618[0x568];
        unsigned __int64 ClassDescriptor_483; // 0x8A31B50
        char pad_1619[0x8F8];
        unsigned __int64 ListenerPositionType_; // 0x8A32450
        char pad_1620[0xD8];
        unsigned __int64 Type_89; // 0x8A32530
        char pad_1621[0x198];
        unsigned __int64 SimulationMode_; // 0x8A326D0
        char pad_1622[0x4A8];
        unsigned __int64 AudioListener__bool_; // 0x8A32B80
        char pad_1623[0x58];
        unsigned __int64 AudioSimulationFidelity_; // 0x8A32BE0
        char pad_1624[0x138];
        unsigned __int64 ClassDescriptor_484; // 0x8A32D20
        char pad_1625[0x628];
        unsigned __int64 ClassDescriptor_485; // 0x8A33350
        char pad_1626[0x6E8];
        unsigned __int64 ClassDescriptor_486; // 0x8A33A40
        char pad_1627[0x628];
        unsigned __int64 ClassDescriptor_487; // 0x8A34070
        char pad_1628[0x358];
        unsigned __int64 AudioFilterType_; // 0x8A343D0
        char pad_1629[0x548];
        unsigned __int64 ClassDescriptor_488; // 0x8A34920
        char pad_1630[0x488];
        unsigned __int64 ClassDescriptor_489; // 0x8A34DB0
        char pad_1631[0x7C8];
        unsigned __int64 ClassDescriptor_490; // 0x8A35580
        char pad_1632[0x838];
        unsigned __int64 EmitterPositionType_; // 0x8A35DC0
        char pad_1633[0xD8];
        unsigned __int64 Type_90; // 0x8A35EA0
        char pad_1634[0x508];
        unsigned __int64 DistanceAttenuationMode_; // 0x8A363B0
        char pad_1635[0x2E8];
        unsigned __int64 AudioEmitter__bool_; // 0x8A366A0
        char pad_1636[0x198];
        unsigned __int64 ClassDescriptor_491; // 0x8A36840
        char pad_1637[0x888];
        unsigned __int64 ClassDescriptor_492; // 0x8A370D0
        char pad_1638[0x488];
        unsigned __int64 ClassDescriptor_493; // 0x8A37560
        char pad_1639[0x288];
        unsigned __int64 Type_91; // 0x8A377F0
        char pad_1640[0x128];
        unsigned __int64 ClassDescriptor_494; // 0x8A37920
        char pad_1641[0x4E8];
        unsigned __int64 AccessModifierType_; // 0x8A37E10
        char pad_1642[0x418];
        unsigned __int64 Type_92; // 0x8A38230
        char pad_1643[0x450];
        unsigned __int64 EBA_NXZP8123__7; // 0x8A38688
        char pad_1644[0xC8];
        unsigned __int64 EBA_NXZP8123__8; // 0x8A38758
        char pad_1645[0xE0];
        unsigned __int64 ClassDescriptor_495; // 0x8A38840
        char pad_1646[0x898];
        unsigned __int64 ClassDescriptor_496; // 0x8A390E0
        char pad_1647[0x628];
        unsigned __int64 ClassDescriptor_497; // 0x8A39710
        char pad_1648[0x3C8];
        unsigned __int64 ClassDescriptor_498; // 0x8A39AE0
        char pad_1649[0x3C8];
        unsigned __int64 ClassDescriptor_499; // 0x8A39EB0
        char pad_1650[0x708];
        unsigned __int64 ClassDescriptor_500; // 0x8A3A5C0
        char pad_1651[0x328];
        unsigned __int64 ClassDescriptor_501; // 0x8A3A8F0
        char pad_1652[0x2A8];
        unsigned __int64 WrapTargetDebugMode_; // 0x8A3ABA0
        char pad_1653[0x120];
        unsigned __int64 EBAMXZP812_; // 0x8A3ACC8
        char pad_1654[0x40];
        unsigned __int64 ClassDescriptor_502; // 0x8A3AD10
        char pad_1655[0x150];
        unsigned __int64 EBA_NXZP812_; // 0x8A3AE68
        char pad_1656[0xC8];
        unsigned __int64 EBAHXZP812_; // 0x8A3AF38
        char pad_1657[0x630];
        unsigned __int64 WrapLayerAutoSkin_; // 0x8A3B570
        char pad_1658[0xD8];
        unsigned __int64 WrapLayerDebugMode_; // 0x8A3B650
        char pad_1659[0x600];
        unsigned __int64 EBAMXZP812__2; // 0x8A3BC58
        char pad_1660[0xC8];
        unsigned __int64 EBAMXZP812__3; // 0x8A3BD28
        char pad_1661[0x40];
        unsigned __int64 ClassDescriptor_503; // 0x8A3BD70
        char pad_1662[0x248];
        unsigned __int64 ClassDescriptor_504; // 0x8A3BFC0
        char pad_1663[0x588];
        unsigned __int64 ClassDescriptor_505; // 0x8A3C550
        char pad_1664[0x338];
        unsigned __int64 TrackerLodFlagMode_; // 0x8A3C890
        char pad_1665[0xD8];
        unsigned __int64 TrackerExtrapolationFlagMode_; // 0x8A3C970
        char pad_1666[0xD8];
        unsigned __int64 TrackerLodValueMode_; // 0x8A3CA50
        char pad_1667[0x218];
        unsigned __int64 ClassDescriptor_506; // 0x8A3CC70
        char pad_1668[0x220];
        unsigned __int64 EBA_JXZP812_; // 0x8A3CE98
        char pad_1669[0x1E0];
        unsigned __int64 ClassDescriptor_507; // 0x8A3D080
        char pad_1670[0x1558];
        unsigned __int64 ChatVersion_; // 0x8A3E5E0
        char pad_1671[0x1B28];
        unsigned __int64 ClassDescriptor_508; // 0x8A40110
        char pad_1672[0x268];
        unsigned __int64 ClassDescriptor_509; // 0x8A40380
        char pad_1673[0x38];
        unsigned __int64 Type_93; // 0x8A403C0
        char pad_1674[0xC8];
        unsigned __int64 Type_94; // 0x8A40490
        char pad_1675[0x338];
        unsigned __int64 TextChatMessageStatus_; // 0x8A407D0
        char pad_1676[0x4E8];
        unsigned __int64 Type_95; // 0x8A40CC0
        char pad_1677[0xC8];
        unsigned __int64 Type_96; // 0x8A40D90
        char pad_1678[0xA48];
        unsigned __int64 ClassDescriptor_510; // 0x8A417E0
        char pad_1679[0x378];
        unsigned __int64 TextChatCommandMatchMode_; // 0x8A41B60
        char pad_1680[0x208];
        unsigned __int64 ClassDescriptor_511; // 0x8A41D70
        char pad_1681[0x38];
        unsigned __int64 Type_97; // 0x8A41DB0
        char pad_1682[0x3C8];
        unsigned __int64 ClassDescriptor_512; // 0x8A42180
        char pad_1683[0x6F8];
        unsigned __int64 Type_98; // 0x8A42880
        char pad_1684[0x48];
        unsigned __int64 EBAPEAVPlayer_; // 0x8A428D0
        char pad_1685[0x278];
        unsigned __int64 ClassDescriptor_513; // 0x8A42B50
        char pad_1686[0x548];
        unsigned __int64 ClassDescriptor_514; // 0x8A430A0
        char pad_1687[0xC8];
        unsigned __int64 ClassDescriptor_515; // 0x8A43170
        char pad_1688[0x198];
        unsigned __int64 ClassDescriptor_516; // 0x8A43310
        char pad_1689[0x268];
        unsigned __int64 ClassDescriptor_517; // 0x8A43580
        char pad_1690[0x198];
        unsigned __int64 ClassDescriptor_518; // 0x8A43720
        char pad_1691[0xD8];
        unsigned __int64 ClassDescriptor_519; // 0x8A43800
        char pad_1692[0xC8];
        unsigned __int64 ClassDescriptor_520; // 0x8A438D0
        char pad_1693[0x188];
        unsigned __int64 ClassDescriptor_521; // 0x8A43A60
        char pad_1694[0x878];
        unsigned __int64 ClassDescriptor_522; // 0x8A442E0
        char pad_1695[0x928];
        unsigned __int64 ClassDescriptor_523; // 0x8A44C10
        char pad_1696[0xE08];
        unsigned __int64 Type_99; // 0x8A45A20
        char pad_1697[0x48];
        unsigned __int64 EBAPEAVInstance_; // 0x8A45A70
        char pad_1698[0x3F8];
        unsigned __int64 ClassDescriptor_524; // 0x8A45E70
        char pad_1699[0x878];
        unsigned __int64 ClassDescriptor_525; // 0x8A466F0
        char pad_1700[0xD58];
        unsigned __int64 ClassDescriptor_526; // 0x8A47450
        char pad_1701[0xC8];
        unsigned __int64 ClassDescriptor_527; // 0x8A47520
        char pad_1702[0x1B8];
        unsigned __int64 ClassDescriptor_528; // 0x8A476E0
        char pad_1703[0x618];
        unsigned __int64 ClassDescriptor_529; // 0x8A47D00
        char pad_1704[0x2320];
        unsigned __int64 Plugin_; // 0x8A4A028
        char pad_1705[0x350];
        unsigned __int64 __A6A_AV__shared_ptr_; // 0x8A4A380
        char pad_1706[0xC8];
        unsigned __int64 __A6A_AV__shared_ptr__2; // 0x8A4A450
        char pad_1707[0x448];
        unsigned __int64 Type_100; // 0x8A4A8A0
        char pad_1708[0x48];
        unsigned __int64 EBAPEAVMultipleDocumentInterfaceInstance_; // 0x8A4A8F0
        char pad_1709[0x148];
        unsigned __int64 StudioGameStateType_; // 0x8A4AA40
        char pad_1710[0x48];
        unsigned __int64 BA_AW4StudioGameStateType_; // 0x8A4AA90
        char pad_1711[0x5A8];
        unsigned __int64 ClassDescriptor_530; // 0x8A4B040
        char pad_1712[0x98];
        unsigned __int64 ClassDescriptor_531; // 0x8A4B0E0
        char pad_1713[0x728];
        unsigned __int64 ClassDescriptor_532; // 0x8A4B810
        char pad_1714[0x268];
        unsigned __int64 ClassDescriptor_533; // 0x8A4BA80
        char pad_1715[0x268];
        unsigned __int64 ClassDescriptor_534; // 0x8A4BCF0
        char pad_1716[0x148];
        unsigned __int64 WeakObjectRef_9; // 0x8A4BE40
        char pad_1717[0x148];
        unsigned __int64 Type_101; // 0x8A4BF90
        char pad_1718[0x48];
        unsigned __int64 EBAPEAVPlugin_; // 0x8A4BFE0
        char pad_1719[0x7B8];
        unsigned __int64 ClassDescriptor_535; // 0x8A4C7A0
        char pad_1720[0x338];
        unsigned __int64 ClassDescriptor_536; // 0x8A4CAE0
        char pad_1721[0xC8];
        unsigned __int64 ClassDescriptor_537; // 0x8A4CBB0
        char pad_1722[0x718];
        unsigned __int64 ClassDescriptor_538; // 0x8A4D2D0
        char pad_1723[0x8FB8];
        unsigned __int64 ClassDescriptor_539; // 0x8A56290
        char pad_1724[0x198];
        unsigned __int64 ClassDescriptor_540; // 0x8A56430
        char pad_1725[0x338];
        unsigned __int64 ClassDescriptor_541; // 0x8A56770
        char pad_1726[0x548];
        unsigned __int64 ClassDescriptor_542; // 0x8A56CC0
        char pad_1727[0x630];
        unsigned __int64 BA_AVContentId_; // 0x8A572F8
        char pad_1728[0x5F0];
        unsigned __int64 ClassDescriptor_543; // 0x8A578F0
        char pad_1729[0x38];
        unsigned __int64 Type_102; // 0x8A57930
        char pad_1730[0x48];
        unsigned __int64 EBAPEAVDataModelSession_; // 0x8A57980
        char pad_1731[0x178];
        unsigned __int64 ClassDescriptor_544; // 0x8A57B00
        char pad_1732[0x338];
        unsigned __int64 ClassDescriptor_545; // 0x8A57E40
        char pad_1733[0x508];
        unsigned __int64 ClassDescriptor_546; // 0x8A58350
        char pad_1734[0x1C8];
        unsigned __int64 Type_103; // 0x8A58520
        char pad_1735[0x198];
        unsigned __int64 MakeupType_; // 0x8A586C0
        char pad_1736[0x98];
        unsigned __int64 ClassDescriptor_547; // 0x8A58760
        char pad_1737[0x5A8];
        unsigned __int64 ClassDescriptor_548; // 0x8A58D10
        char pad_1738[0x7A8];
        unsigned __int64 ClassDescriptor_549; // 0x8A594C0
        char pad_1739[0xC8];
        unsigned __int64 ClassDescriptor_550; // 0x8A59590
        char pad_1740[0x3C60];
        unsigned __int64 EBAAEBVVector3_; // 0x8A5D1F8
        char pad_1741[0x3C0];
        unsigned __int64 Type_104; // 0x8A5D5C0
        char pad_1742[0x768];
        unsigned __int64 HumanoidDisplayDistanceType_; // 0x8A5DD30
        char pad_1743[0x128];
        unsigned __int64 BA_AW4MaterialType_; // 0x8A5DE60
        char pad_1744[0x88];
        unsigned __int64 HumanoidHealthDisplayType_; // 0x8A5DEF0
        char pad_1745[0xD8];
        unsigned __int64 NameOcclusion_; // 0x8A5DFD0
        char pad_1746[0xD8];
        unsigned __int64 StateType_; // 0x8A5E0B0
        char pad_1747[0x348];
        unsigned __int64 HumanoidRigType_; // 0x8A5E400
        char pad_1748[0x5B8];
        unsigned __int64 CollisionType_; // 0x8A5E9C0
        char pad_1749[0x13D8];
        unsigned __int64 ClassDescriptor_551; // 0x8A5FDA0
        char pad_1750[0x1580];
        unsigned __int64 EBA_JXZP812__6; // 0x8A61328
        char pad_1751[0xC8];
        unsigned __int64 EBA_JXZP812__7; // 0x8A613F8
        char pad_1752[0xC8];
        unsigned __int64 EBA_JXZP812__8; // 0x8A614C8
        char pad_1753[0x198];
        unsigned __int64 EBA_JXZP812__9; // 0x8A61668
        char pad_1754[0x198];
        unsigned __int64 EBA_JXZP812__10; // 0x8A61808
        char pad_1755[0x268];
        unsigned __int64 EBA_JXZP812__11; // 0x8A61A78
        char pad_1756[0x198];
        unsigned __int64 EBA_JXZP812__12; // 0x8A61C18
        char pad_1757[0x198];
        unsigned __int64 EBA_JXZP812__13; // 0x8A61DB8
        char pad_1758[0x198];
        unsigned __int64 EBA_JXZP812__14; // 0x8A61F58
        char pad_1759[0xC8];
        unsigned __int64 EBA_JXZP812__15; // 0x8A62028
        char pad_1760[0x198];
        unsigned __int64 EBA_JXZP812__16; // 0x8A621C8
        char pad_1761[0xC8];
        unsigned __int64 EBA_JXZP812__17; // 0x8A62298
        char pad_1762[0x268];
        unsigned __int64 EBA_JXZP812__18; // 0x8A62508
        char pad_1763[0x4C0];
        unsigned __int64 ClassDescriptor_552; // 0x8A629D0
        char pad_1764[0x198];
        unsigned __int64 ClassDescriptor_553; // 0x8A62B70
        char pad_1765[0x2D8];
        unsigned __int64 ClassDescriptor_554; // 0x8A62E50
        char pad_1766[0x1478];
        unsigned __int64 ClassDescriptor_555; // 0x8A642D0
        char pad_1767[0x588];
        unsigned __int64 ClassDescriptor_556; // 0x8A64860
        char pad_1768[0x198];
        unsigned __int64 ClassDescriptor_557; // 0x8A64A00
        char pad_1769[0x178];
        unsigned __int64 ClassDescriptor_558; // 0x8A64B80
        char pad_1770[0x1320];
        unsigned __int64 EBAMXZP812__23; // 0x8A65EA8
        char pad_1771[0xC8];
        unsigned __int64 EBAMXZP812__24; // 0x8A65F78
        char pad_1772[0xC8];
        unsigned __int64 EBAMXZP812__25; // 0x8A66048
        char pad_1773[0xC8];
        unsigned __int64 EBAMXZP812__26; // 0x8A66118
        char pad_1774[0xC8];
        unsigned __int64 EBAMXZP812__27; // 0x8A661E8
        char pad_1775[0xC8];
        unsigned __int64 EBAMXZP812__28; // 0x8A662B8
        char pad_1776[0xC8];
        unsigned __int64 EBAMXZP812__29; // 0x8A66388
        char pad_1777[0xC8];
        unsigned __int64 EBAMXZP812__30; // 0x8A66458
        char pad_1778[0xC8];
        unsigned __int64 EBAMXZP812__31; // 0x8A66528
        char pad_1779[0xC8];
        unsigned __int64 EBAMXZP812__32; // 0x8A665F8
        char pad_1780[0xC8];
        unsigned __int64 EBAMXZP812__33; // 0x8A666C8
        char pad_1781[0xC8];
        unsigned __int64 EBAMXZP812__34; // 0x8A66798
        char pad_1782[0xC8];
        unsigned __int64 EBAMXZP812__35; // 0x8A66868
        char pad_1783[0xC8];
        unsigned __int64 EBAMXZP812__36; // 0x8A66938
        char pad_1784[0xC8];
        unsigned __int64 EBAMXZP812__37; // 0x8A66A08
        char pad_1785[0xC8];
        unsigned __int64 EBAMXZP812__38; // 0x8A66AD8
        char pad_1786[0xC8];
        unsigned __int64 EBAMXZP812__39; // 0x8A66BA8
        char pad_1787[0xC8];
        unsigned __int64 EBAMXZP812__40; // 0x8A66C78
        char pad_1788[0xC8];
        unsigned __int64 EBAMXZP812__41; // 0x8A66D48
        char pad_1789[0xC8];
        unsigned __int64 EBAMXZP812__42; // 0x8A66E18
        char pad_1790[0xC8];
        unsigned __int64 EBAMXZP812__43; // 0x8A66EE8
        char pad_1791[0xC8];
        unsigned __int64 EBAMXZP812__44; // 0x8A66FB8
        char pad_1792[0xC8];
        unsigned __int64 EBAMXZP812__45; // 0x8A67088
        char pad_1793[0xC8];
        unsigned __int64 EBAMXZP812__46; // 0x8A67158
        char pad_1794[0xC8];
        unsigned __int64 EBAMXZP812__47; // 0x8A67228
        char pad_1795[0xC8];
        unsigned __int64 EBAMXZP812__48; // 0x8A672F8
        char pad_1796[0xC8];
        unsigned __int64 EBAMXZP812__49; // 0x8A673C8
        char pad_1797[0xC8];
        unsigned __int64 EBAMXZP812__50; // 0x8A67498
        char pad_1798[0x1B0];
        unsigned __int64 ClassDescriptor_559; // 0x8A67650
        char pad_1799[0x738];
        unsigned __int64 TrackerFaceTrackingStatus_; // 0x8A67D90
        char pad_1800[0x1D8];
        unsigned __int64 ClassDescriptor_560; // 0x8A67F70
        char pad_1801[0x158];
        unsigned __int64 ClassDescriptor_561; // 0x8A680D0
        char pad_1802[0x188];
        unsigned __int64 ClassDescriptor_562; // 0x8A68260
        char pad_1803[0xC8];
        unsigned __int64 ClassDescriptor_563; // 0x8A68330
        char pad_1804[0x758];
        unsigned __int64 ClassDescriptor_564; // 0x8A68A90
        char pad_1805[0x5A8];
        unsigned __int64 ClassDescriptor_565; // 0x8A69040
        char pad_1806[0x2E8];
        unsigned __int64 ClassDescriptor_566; // 0x8A69330
        char pad_1807[0x328];
        unsigned __int64 ClassDescriptor_567; // 0x8A69660
        char pad_1808[0xC8];
        unsigned __int64 ClassDescriptor_568; // 0x8A69730
        char pad_1809[0x408];
        unsigned __int64 ClassDescriptor_569; // 0x8A69B40
        char pad_1810[0x108];
        unsigned __int64 Type_105; // 0x8A69C50
        char pad_1811[0x3C8];
        unsigned __int64 ClassDescriptor_570; // 0x8A6A020
        char pad_1812[0x848];
        unsigned __int64 TextChannelDisplayMode_; // 0x8A6A870
        char pad_1813[0x668];
        unsigned __int64 ClassDescriptor_571; // 0x8A6AEE0
        char pad_1814[0x928];
        unsigned __int64 Type_106; // 0x8A6B810
        char pad_1815[0xC8];
        unsigned __int64 Type_107; // 0x8A6B8E0
        char pad_1816[0x578];
        unsigned __int64 ClassDescriptor_572; // 0x8A6BE60
        char pad_1817[0x518];
        unsigned __int64 BodyPart_; // 0x8A6C380
        char pad_1818[0x98];
        unsigned __int64 ClassDescriptor_573; // 0x8A6C420
        char pad_1819[0xB58];
        unsigned __int64 ClassDescriptor_574; // 0x8A6CF80
        char pad_1820[0x158];
        unsigned __int64 ClassDescriptor_575; // 0x8A6D0E0
        char pad_1821[0x4D8];
        unsigned __int64 ClassDescriptor_576; // 0x8A6D5C0
        char pad_1822[0xD08];
        unsigned __int64 ClassDescriptor_577; // 0x8A6E2D0
        char pad_1823[0x2B8];
        unsigned __int64 Type_108; // 0x8A6E590
        char pad_1824[0x158];
        unsigned __int64 ClassDescriptor_578; // 0x8A6E6F0
        char pad_1825[0x9B8];
        unsigned __int64 ClassDescriptor_579; // 0x8A6F0B0
        char pad_1826[0xFE8];
        unsigned __int64 ClassDescriptor_580; // 0x8A700A0
        char pad_1827[0x1D8];
        unsigned __int64 RunContext_; // 0x8A70280
        char pad_1828[0x168];
        unsigned __int64 ClassDescriptor_581; // 0x8A703F0
        char pad_1829[0x538];
        unsigned __int64 ClassDescriptor_582; // 0x8A70930
        char pad_1830[0xD8];
        unsigned __int64 ClassDescriptor_583; // 0x8A70A10
        char pad_1831[0x3CC8];
        unsigned __int64 ClassDescriptor_584; // 0x8A746E0
        char pad_1832[0x38];
        unsigned __int64 AvatarSettingsCollisionMode_; // 0x8A74720
        char pad_1833[0x1A8];
        unsigned __int64 AvatarSettingsTouchAndQueryDetectionMode_; // 0x8A748D0
        char pad_1834[0x278];
        unsigned __int64 AvatarSettingsLegacyCollisionMode_; // 0x8A74B50
        char pad_1835[0xD8];
        unsigned __int64 AvatarSettingsHitAndTouchDetectionMode_; // 0x8A74C30
        char pad_1836[0x98];
        unsigned __int64 ClassDescriptor_585; // 0x8A74CD0
        char pad_1837[0x108];
        unsigned __int64 AvatarSettingsClothingMode_; // 0x8A74DE0
        char pad_1838[0x1090];
        unsigned __int64 EBA_JXZP812__19; // 0x8A75E78
        char pad_1839[0xC8];
        unsigned __int64 EBA_JXZP812__20; // 0x8A75F48
        char pad_1840[0xC8];
        unsigned __int64 EBA_JXZP812__21; // 0x8A76018
        char pad_1841[0xC8];
        unsigned __int64 EBA_JXZP812__22; // 0x8A760E8
        char pad_1842[0xC8];
        unsigned __int64 EBA_JXZP812__23; // 0x8A761B8
        char pad_1843[0xC8];
        unsigned __int64 EBA_JXZP812__24; // 0x8A76288
        char pad_1844[0x20];
        unsigned __int64 AvatarClothingRules____int64__13; // 0x8A762B0
        char pad_1845[0x58];
        unsigned __int64 AvatarSettingsCustomClothingMode_; // 0x8A76310
        char pad_1846[0x148];
        unsigned __int64 AvatarClothingRules____int64__14; // 0x8A76460
        char pad_1847[0xC8];
        unsigned __int64 AvatarClothingRules____int64__15; // 0x8A76530
        char pad_1848[0xC8];
        unsigned __int64 AvatarClothingRules____int64__16; // 0x8A76600
        char pad_1849[0xC8];
        unsigned __int64 AvatarClothingRules____int64__17; // 0x8A766D0
        char pad_1850[0xC8];
        unsigned __int64 AvatarClothingRules____int64__18; // 0x8A767A0
        char pad_1851[0xC8];
        unsigned __int64 AvatarClothingRules____int64__19; // 0x8A76870
        char pad_1852[0xC8];
        unsigned __int64 AvatarClothingRules____int64__20; // 0x8A76940
        char pad_1853[0xC8];
        unsigned __int64 AvatarClothingRules____int64__21; // 0x8A76A10
        char pad_1854[0xC8];
        unsigned __int64 AvatarClothingRules____int64__22; // 0x8A76AE0
        char pad_1855[0xC8];
        unsigned __int64 AvatarClothingRules____int64__23; // 0x8A76BB0
        char pad_1856[0xC8];
        unsigned __int64 AvatarClothingRules____int64__24; // 0x8A76C80
        char pad_1857[0x170];
        unsigned __int64 EBA_JXZP812__25; // 0x8A76DF8
        char pad_1858[0xC8];
        unsigned __int64 EBA_JXZP812__26; // 0x8A76EC8
        char pad_1859[0xC8];
        unsigned __int64 EBA_JXZP812__27; // 0x8A76F98
        char pad_1860[0xC8];
        unsigned __int64 EBA_JXZP812__28; // 0x8A77068
        char pad_1861[0xC8];
        unsigned __int64 EBA_JXZP812__29; // 0x8A77138
        char pad_1862[0xC8];
        unsigned __int64 EBA_JXZP812__30; // 0x8A77208
        char pad_1863[0xC8];
        unsigned __int64 EBA_JXZP812__31; // 0x8A772D8
        char pad_1864[0xC8];
        unsigned __int64 EBA_JXZP812__32; // 0x8A773A8
        char pad_1865[0xC8];
        unsigned __int64 EBA_JXZP812__33; // 0x8A77478
        char pad_1866[0xC8];
        unsigned __int64 EBA_JXZP812__34; // 0x8A77548
        char pad_1867[0xC8];
        unsigned __int64 EBA_JXZP812__35; // 0x8A77618
        char pad_1868[0xC8];
        unsigned __int64 EBA_JXZP812__36; // 0x8A776E8
        char pad_1869[0x40];
        unsigned __int64 ClassDescriptor_586; // 0x8A77730
        char pad_1870[0xC18];
        unsigned __int64 ClassDescriptor_587; // 0x8A78350
        char pad_1871[0x118];
        unsigned __int64 AvatarSettingsScaleMode_; // 0x8A78470
        char pad_1872[0xB68];
        unsigned __int64 AvatarSettingsBuildMode_; // 0x8A78FE0
        char pad_1873[0x558];
        unsigned __int64 AvatarBodyRules____int64__7; // 0x8A79540
        char pad_1874[0x58];
        unsigned __int64 AvatarSettingsAppearanceMode_; // 0x8A795A0
        char pad_1875[0x218];
        unsigned __int64 AvatarAnimationRules____int64__11; // 0x8A797C0
        char pad_1876[0x268];
        unsigned __int64 AvatarBodyRules____int64__8; // 0x8A79A30
        char pad_1877[0xC8];
        unsigned __int64 AvatarBodyRules____int64__9; // 0x8A79B00
        char pad_1878[0xC8];
        unsigned __int64 AvatarBodyRules____int64__10; // 0x8A79BD0
        char pad_1879[0xC8];
        unsigned __int64 AvatarBodyRules____int64__11; // 0x8A79CA0
        char pad_1880[0xC8];
        unsigned __int64 AvatarBodyRules____int64__12; // 0x8A79D70
        char pad_1881[0x948];
        unsigned __int64 AvatarSettingsCustomBodyType_; // 0x8A7A6C0
        char pad_1882[0x648];
        unsigned __int64 ClassDescriptor_588; // 0x8A7AD10
        char pad_1883[0x38];
        unsigned __int64 AvatarSettingsAnimationPacksMode_; // 0x8A7AD50
        char pad_1884[0x1668];
        unsigned __int64 AvatarAnimationRules____int64__12; // 0x8A7C3C0
        char pad_1885[0x58];
        unsigned __int64 AvatarSettingsAnimationClipsMode_; // 0x8A7C420
        char pad_1886[0x148];
        unsigned __int64 AvatarAnimationRules____int64__13; // 0x8A7C570
        char pad_1887[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__14; // 0x8A7C640
        char pad_1888[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__15; // 0x8A7C710
        char pad_1889[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__16; // 0x8A7C7E0
        char pad_1890[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__17; // 0x8A7C8B0
        char pad_1891[0x198];
        unsigned __int64 AvatarAnimationRules____int64__18; // 0x8A7CA50
        char pad_1892[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__19; // 0x8A7CB20
        char pad_1893[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__20; // 0x8A7CBF0
        char pad_1894[0x8C0];
        unsigned __int64 EBA_JXZP812__37; // 0x8A7D4B8
        char pad_1895[0x40];
        unsigned __int64 ClassDescriptor_589; // 0x8A7D500
        char pad_1896[0x448];
        unsigned __int64 AvatarSettingsAccessoryMode_; // 0x8A7D950
        char pad_1897[0xD8];
        unsigned __int64 AvatarSettingsAccessoryLimitMethod_; // 0x8A7DA30
        char pad_1898[0xE48];
        unsigned __int64 AvatarAccessoryRules____int64__9; // 0x8A7E880
        char pad_1899[0x58];
        unsigned __int64 AvatarSettingsCustomAccessoryMode_; // 0x8A7E8E0
        char pad_1900[0x148];
        unsigned __int64 AvatarAccessoryRules____int64__10; // 0x8A7EA30
        char pad_1901[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__11; // 0x8A7EB00
        char pad_1902[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__12; // 0x8A7EBD0
        char pad_1903[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__13; // 0x8A7ECA0
        char pad_1904[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__14; // 0x8A7ED70
        char pad_1905[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__15; // 0x8A7EE40
        char pad_1906[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__16; // 0x8A7EF10
        char pad_1907[0x768];
        unsigned __int64 ClassDescriptor_590; // 0x8A7F680
        char pad_1908[0x38];
        unsigned __int64 AvatarSettingsCharacterControllerMode_; // 0x8A7F6C0
        char pad_1909[0xB28];
        unsigned __int64 ClassDescriptor_591; // 0x8A801F0
        char pad_1910[0x738];
        unsigned __int64 ClassDescriptor_592; // 0x8A80930
        char pad_1911[0xA28];
        unsigned __int64 ClassDescriptor_593; // 0x8A81360
        char pad_1912[0x1C8];
        unsigned __int64 Type_109; // 0x8A81530
        char pad_1913[0xC8];
        unsigned __int64 Type_110; // 0x8A81600
        char pad_1914[0x3C8];
        unsigned __int64 ClassDescriptor_594; // 0x8A819D0
        char pad_1915[0x218];
        unsigned __int64 ClassDescriptor_595; // 0x8A81BF0
        char pad_1916[0x778];
        unsigned __int64 ClassDescriptor_596; // 0x8A82370
        char pad_1917[0x178];
        unsigned __int64 ClassDescriptor_597; // 0x8A824F0
        char pad_1918[0x318];
        unsigned __int64 ClassDescriptor_598; // 0x8A82810
        char pad_1919[0x788];
        unsigned __int64 Type_111; // 0x8A82FA0
        char pad_1920[0x48];
        unsigned __int64 EBAPEAVBasePart_; // 0x8A82FF0
        char pad_1921[0xC8];
        unsigned __int64 EBAPEAVBasePart__2; // 0x8A830C0
        char pad_1922[0xC0];
        unsigned __int64 BA_AVCoordinateFrame_; // 0x8A83188
        char pad_1923[0xC8];
        unsigned __int64 BA_AVCoordinateFrame__2; // 0x8A83258
        char pad_1924[0x40];
        unsigned __int64 ClassDescriptor_599; // 0x8A832A0
        char pad_1925[0x308];
        unsigned __int64 ClassDescriptor_600; // 0x8A835B0
        char pad_1926[0x1C8];
        unsigned __int64 Type_112; // 0x8A83780
        char pad_1927[0x648];
        unsigned __int64 ClassDescriptor_601; // 0x8A83DD0
        char pad_1928[0x13A0];
        unsigned __int64 AdService_; // 0x8A85178
        char pad_1929[0xDC0];
        unsigned __int64 ClassDescriptor_602; // 0x8A85F40
        char pad_1930[0x150];
        unsigned __int64 EBA_JXZ_; // 0x8A86098
        char pad_1931[0x80];
        unsigned __int64 AdUnitStatus_; // 0x8A86120
        char pad_1932[0x48];
        unsigned __int64 BA_AW4AdUnitStatus_; // 0x8A86170
        char pad_1933[0x48];
        unsigned __int64 ClassDescriptor_603; // 0x8A861C0
        char pad_1934[0x38];
        unsigned __int64 AdFormat_; // 0x8A86200
        char pad_1935[0x120];
        unsigned __int64 EBA_JXZP8123_; // 0x8A86328
        char pad_1936[0x80];
        unsigned __int64 Type_113; // 0x8A863B0
        char pad_1937[0x380];
        unsigned __int64 BA_AVContent_; // 0x8A86738
        char pad_1938[0x40];
        unsigned __int64 ClassDescriptor_604; // 0x8A86780
        char pad_1939[0x4C8];
        unsigned __int64 AdShape_; // 0x8A86C50
        char pad_1940[0x4E8];
        unsigned __int64 ClassDescriptor_605; // 0x8A87140
        char pad_1941[0xB8];
        unsigned __int64 ClassDescriptor_606; // 0x8A87200
        char pad_1942[0x168];
        unsigned __int64 ClassDescriptor_607; // 0x8A87370
        char pad_1943[0x1198];
        unsigned __int64 ClassDescriptor_608; // 0x8A88510
        char pad_1944[0x248];
        unsigned __int64 ClassDescriptor_609; // 0x8A88760
        char pad_1945[0x1D8];
        unsigned __int64 NoiseType_; // 0x8A88940
        char pad_1946[0x168];
        unsigned __int64 ClassDescriptor_610; // 0x8A88AB0
        char pad_1947[0xB8];
        unsigned __int64 ClassDescriptor_611; // 0x8A88B70
        char pad_1948[0x328];
        unsigned __int64 ClassDescriptor_612; // 0x8A88EA0
        char pad_1949[0x378];
        unsigned __int64 ClassDescriptor_613; // 0x8A89220
        char pad_1950[0x468];
        unsigned __int64 WeakObjectRef_10; // 0x8A89690
        char pad_1951[0xB28];
        unsigned __int64 ClassDescriptor_614; // 0x8A8A1C0
        char pad_1952[0x3B48];
        unsigned __int64 __A6A_NV__shared_ptr_; // 0x8A8DD10
        char pad_1953[0x2848];
        unsigned __int64 ClassDescriptor_615; // 0x8A90560
        char pad_1954[0xC8];
        unsigned __int64 ClassDescriptor_616; // 0x8A90630
        char pad_1955[0x8F8];
        unsigned __int64 ClassDescriptor_617; // 0x8A90F30
        char pad_1956[0x338];
        unsigned __int64 ClassDescriptor_618; // 0x8A91270
        char pad_1957[0x288];
        unsigned __int64 TriStateBoolean_; // 0x8A91500
        char pad_1958[0x178];
        unsigned __int64 ClassDescriptor_619; // 0x8A91680
        char pad_1959[0x8D8];
        unsigned __int64 ClassDescriptor_620; // 0x8A91F60
        char pad_1960[0xD38];
        unsigned __int64 _0000_; // 0x8A92CA0
        char pad_1961[0x478];
        unsigned __int64 Type_114; // 0x8A93120
        char pad_1962[0x88];
        unsigned __int64 ClassDescriptor_621; // 0x8A931B0
        char pad_1963[0x1778];
        unsigned __int64 ClassDescriptor_622; // 0x8A94930
        char pad_1964[0xB8];
        unsigned __int64 ClassDescriptor_623; // 0x8A949F0
        char pad_1965[0x308];
        unsigned __int64 ClassDescriptor_624; // 0x8A94D00
        char pad_1966[0x308];
        unsigned __int64 ClassDescriptor_625; // 0x8A95010
        char pad_1967[0xCC8];
        unsigned __int64 ClassDescriptor_626; // 0x8A95CE0
        char pad_1968[0xB38];
        unsigned __int64 ClassDescriptor_627; // 0x8A96820
        char pad_1969[0x1C8];
        unsigned __int64 ClassDescriptor_628; // 0x8A969F0
        char pad_1970[0x1B28];
        unsigned __int64 BA_AV__shared_ptr_; // 0x8A98520
        char pad_1971[0x358];
        unsigned __int64 ClassDescriptor_629; // 0x8A98880
        char pad_1972[0x288];
        unsigned __int64 ClassDescriptor_630; // 0x8A98B10
        char pad_1973[0x18F8];
        unsigned __int64 Type_115; // 0x8A9A410
        char pad_1974[0x48];
        unsigned __int64 EBAPEAVWorkspace_; // 0x8A9A460
        char pad_1975[0xC8];
        unsigned __int64 EBAPEAVWorkspace__2; // 0x8A9A530
        char pad_1976[0x1C8];
        unsigned __int64 ClassDescriptor_631; // 0x8A9A700
        char pad_1977[0x488];
        unsigned __int64 ClassDescriptor_632; // 0x8A9AB90
        char pad_1978[0x2F8];
        unsigned __int64 ClassDescriptor_633; // 0x8A9AE90
        char pad_1979[0x268];
        unsigned __int64 ClassDescriptor_634; // 0x8A9B100
        char pad_1980[0x2A8];
        unsigned __int64 Type_116; // 0x8A9B3B0
        char pad_1981[0x88];
        unsigned __int64 ClassDescriptor_635; // 0x8A9B440
        char pad_1982[0x4D8];
        unsigned __int64 ClassDescriptor_636; // 0x8A9B920
        char pad_1983[0x308];
        unsigned __int64 ClassDescriptor_637; // 0x8A9BC30
        char pad_1984[0x268];
        unsigned __int64 ClassDescriptor_638; // 0x8A9BEA0
        char pad_1985[0x268];
        unsigned __int64 ClassDescriptor_639; // 0x8A9C110
        char pad_1986[0x3F8];
        unsigned __int64 ClassDescriptor_640; // 0x8A9C510
        char pad_1987[0x188];
        unsigned __int64 ClassDescriptor_641; // 0x8A9C6A0
        char pad_1988[0xA00];
        unsigned __int64 EBAHXZP8123_; // 0x8A9D0A8
        char pad_1989[0xC8];
        unsigned __int64 EBAHXZP8123__2; // 0x8A9D178
        char pad_1990[0x350];
        unsigned __int64 ClassDescriptor_642; // 0x8A9D4D0
        char pad_1991[0x38];
        unsigned __int64 Type_117; // 0x8A9D510
        char pad_1992[0x88];
        unsigned __int64 ClassDescriptor_643; // 0x8A9D5A0
        char pad_1993[0x38];
        unsigned __int64 Type_118; // 0x8A9D5E0
        char pad_1994[0x228];
        unsigned __int64 ClassDescriptor_644; // 0x8A9D810
        char pad_1995[0x2F8];
        unsigned __int64 ClassDescriptor_645; // 0x8A9DB10
        char pad_1996[0x150];
        unsigned __int64 EBAMXZP8123_; // 0x8A9DC68
        char pad_1997[0x198];
        unsigned __int64 EBAMXZP8123__2; // 0x8A9DE08
        char pad_1998[0xC8];
        unsigned __int64 EBA_NXZP8123_; // 0x8A9DED8
        char pad_1999[0x528];
        unsigned __int64 random__; // 0x8A9E408
        char pad_2000[0x330];
        unsigned __int64 ClassDescriptor_646; // 0x8A9E740
        char pad_2001[0x2808];
        unsigned __int64 Type_119; // 0x8AA0F50
        char pad_2002[0xC8];
        unsigned __int64 PropertyStatus_; // 0x8AA1020
        char pad_2003[0x48];
        unsigned __int64 BA_AW4PropertyStatus_; // 0x8AA1070
        char pad_2004[0x3C8];
        unsigned __int64 PredictionMode_; // 0x8AA1440
        char pad_2005[0x48];
        unsigned __int64 BA_AW4PredictionMode_; // 0x8AA1490
        char pad_2006[0x7AE0];
        unsigned __int64 ClientSessionTracker_; // 0x8AA8F78
        char pad_2007[0x178];
        unsigned __int64 ClientSessionTracker__2; // 0x8AA90F8
        char pad_2008[0x8];
        unsigned __int64 ClientSessionTracker__3; // 0x8AA9108
        char pad_2009[0x8];
        unsigned __int64 ClientSessionTracker__4; // 0x8AA9118
        char pad_2010[0x8];
        unsigned __int64 ClientSessionTracker__5; // 0x8AA9128
        char pad_2011[0x28];
        unsigned __int64 ClientSessionTracker__6; // 0x8AA9158
        char pad_2012[0x8];
        unsigned __int64 ClientSessionTracker__7; // 0x8AA9168
        char pad_2013[0x8];
        unsigned __int64 ClientSessionTracker__8; // 0x8AA9178
        char pad_2014[0x8];
        unsigned __int64 ClientSessionTracker__9; // 0x8AA9188
        char pad_2015[0x68];
        unsigned __int64 ClientSessionTracker__10; // 0x8AA91F8
        char pad_2016[0x8];
        unsigned __int64 ClientSessionTracker__11; // 0x8AA9208
        char pad_2017[0x8];
        unsigned __int64 ClientSessionTracker__12; // 0x8AA9218
        char pad_2018[0x8];
        unsigned __int64 ClientSessionTracker__13; // 0x8AA9228
        char pad_2019[0x8];
        unsigned __int64 ClientSessionTracker__14; // 0x8AA9238
        char pad_2020[0x8];
        unsigned __int64 ClientSessionTracker__15; // 0x8AA9248
        char pad_2021[0x8];
        unsigned __int64 ClientSessionTracker__16; // 0x8AA9258
        char pad_2022[0x8];
        unsigned __int64 ClientSessionTracker__17; // 0x8AA9268
        char pad_2023[0x8];
        unsigned __int64 ClientSessionTracker__18; // 0x8AA9278
        char pad_2024[0x8];
        unsigned __int64 ClientSessionTracker__19; // 0x8AA9288
        char pad_2025[0x8];
        unsigned __int64 ClientSessionTracker__20; // 0x8AA9298
        char pad_2026[0x8];
        unsigned __int64 ClientSessionTracker__21; // 0x8AA92A8
        char pad_2027[0x8];
        unsigned __int64 ClientSessionTracker__22; // 0x8AA92B8
        char pad_2028[0x98];
        unsigned __int64 ClientSessionTracker__23; // 0x8AA9358
        char pad_2029[0x8];
        unsigned __int64 ClientSessionTracker__24; // 0x8AA9368
        char pad_2030[0x48];
        unsigned __int64 ClientSessionTracker__25; // 0x8AA93B8
        char pad_2031[0x28];
        unsigned __int64 ClientSessionTracker__26; // 0x8AA93E8
        char pad_2032[0x8];
        unsigned __int64 ClientSessionTracker__27; // 0x8AA93F8
        char pad_2033[0x8];
        unsigned __int64 ClientSessionTracker__28; // 0x8AA9408
        char pad_2034[0x38];
        unsigned __int64 ClientSessionTracker__29; // 0x8AA9448
        char pad_2035[0x18];
        unsigned __int64 ClientSessionTracker__30; // 0x8AA9468
        char pad_2036[0x8];
        unsigned __int64 ClientSessionTracker__31; // 0x8AA9478
        char pad_2037[0xA8];
        unsigned __int64 ClientSessionTracker__32; // 0x8AA9528
        char pad_2038[0x8];
        unsigned __int64 ClientSessionTracker__33; // 0x8AA9538
        char pad_2039[0x8];
        unsigned __int64 ClientSessionTracker__34; // 0x8AA9548
        char pad_2040[0x8];
        unsigned __int64 ClientSessionTracker__35; // 0x8AA9558
        char pad_2041[0x8];
        unsigned __int64 ClientSessionTracker__36; // 0x8AA9568
        char pad_2042[0x38];
        unsigned __int64 ClientSessionTracker__37; // 0x8AA95A8
        char pad_2043[0x28];
        unsigned __int64 ClientSessionTracker__38; // 0x8AA95D8
        char pad_2044[0x8];
        unsigned __int64 ClientSessionTracker__39; // 0x8AA95E8
        char pad_2045[0x58];
        unsigned __int64 ClientSessionTracker__40; // 0x8AA9648
        char pad_2046[0x8];
        unsigned __int64 ClientSessionTracker__41; // 0x8AA9658
        char pad_2047[0x18];
        unsigned __int64 ClientSessionTracker__42; // 0x8AA9678
        char pad_2048[0x1E8];
        unsigned __int64 ClientSessionTracker__43; // 0x8AA9868
        char pad_2049[0x8];
        unsigned __int64 ClientSessionTracker__44; // 0x8AA9878
        char pad_2050[0x8];
        unsigned __int64 ClientSessionTracker__45; // 0x8AA9888
        char pad_2051[0x8];
        unsigned __int64 ClientSessionTracker__46; // 0x8AA9898
        char pad_2052[0x38];
        unsigned __int64 ClientSessionTracker__47; // 0x8AA98D8
        char pad_2053[0x8];
        unsigned __int64 ClientSessionTracker__48; // 0x8AA98E8
        char pad_2054[0x8];
        unsigned __int64 ClientSessionTracker__49; // 0x8AA98F8
        char pad_2055[0x38];
        unsigned __int64 ClientSessionTracker__50; // 0x8AA9938
        char pad_2056[0x8];
        unsigned __int64 ClientSessionTracker__51; // 0x8AA9948
        char pad_2057[0x18];
        unsigned __int64 ClientSessionTracker__52; // 0x8AA9968
        char pad_2058[0x8];
        unsigned __int64 ClientSessionTracker__53; // 0x8AA9978
        char pad_2059[0x58];
        unsigned __int64 ClientSessionTracker__54; // 0x8AA99D8
        char pad_2060[0x8];
        unsigned __int64 ClientSessionTracker__55; // 0x8AA99E8
        char pad_2061[0x18];
        unsigned __int64 ClientSessionTracker__56; // 0x8AA9A08
        char pad_2062[0x8];
        unsigned __int64 ClientSessionTracker__57; // 0x8AA9A18
        char pad_2063[0x118];
        unsigned __int64 ClientSessionTracker__58; // 0x8AA9B38
        char pad_2064[0xB8];
        unsigned __int64 _00_; // 0x8AA9BF8
        char pad_2065[0x8];
        unsigned __int64 _00__2; // 0x8AA9C08
        char pad_2066[0x8];
        unsigned __int64 _00__3; // 0x8AA9C18
        char pad_2067[0x8];
        unsigned __int64 _00__4; // 0x8AA9C28
        char pad_2068[0x8];
        unsigned __int64 ClientSessionTracker__59; // 0x8AA9C38
        char pad_2069[0x58];
        unsigned __int64 ClientSessionTracker__76; // 0x8AA9C98
        char pad_2070[0x8];
        unsigned __int64 ClientSessionTracker__77; // 0x8AA9CA8
        char pad_2071[0x18];
        unsigned __int64 ClientSessionTracker__60; // 0x8AA9CC8
        char pad_2072[0x8];
        unsigned __int64 ClientSessionTracker__78; // 0x8AA9CD8
        char pad_2073[0x8];
        unsigned __int64 ClientSessionTracker__79; // 0x8AA9CE8
        char pad_2074[0x8];
        unsigned __int64 ClientSessionTracker__80; // 0x8AA9CF8
        char pad_2075[0x18];
        unsigned __int64 ClientSessionTracker__81; // 0x8AA9D18
        char pad_2076[0x8];
        unsigned __int64 ClientSessionTracker__82; // 0x8AA9D28
        char pad_2077[0x8];
        unsigned __int64 ClientSessionTracker__83; // 0x8AA9D38
        char pad_2078[0x8];
        unsigned __int64 ClientSessionTracker__84; // 0x8AA9D48
        char pad_2079[0x8];
        unsigned __int64 ClientSessionTracker__85; // 0x8AA9D58
        char pad_2080[0x8];
        unsigned __int64 ClientSessionTracker__86; // 0x8AA9D68
        char pad_2081[0x8];
        unsigned __int64 ClientSessionTracker__87; // 0x8AA9D78
        char pad_2082[0x8];
        unsigned __int64 ClientSessionTracker__88; // 0x8AA9D88
        char pad_2083[0x28];
        unsigned __int64 ClientSessionTracker__89; // 0x8AA9DB8
        char pad_2084[0x8];
        unsigned __int64 ClientSessionTracker__90; // 0x8AA9DC8
        char pad_2085[0x8];
        unsigned __int64 ClientSessionTracker__91; // 0x8AA9DD8
        char pad_2086[0x8];
        unsigned __int64 ClientSessionTracker__92; // 0x8AA9DE8
        char pad_2087[0x8];
        unsigned __int64 ClientSessionTracker__93; // 0x8AA9DF8
        char pad_2088[0x8];
        unsigned __int64 ClientSessionTracker__61; // 0x8AA9E08
        char pad_2089[0x8];
        unsigned __int64 ClientSessionTracker__62; // 0x8AA9E18
        char pad_2090[0x8];
        unsigned __int64 ClientSessionTracker__63; // 0x8AA9E28
        char pad_2091[0x8];
        unsigned __int64 ClientSessionTracker__94; // 0x8AA9E38
        char pad_2092[0x8];
        unsigned __int64 ClientSessionTracker__95; // 0x8AA9E48
        char pad_2093[0x8];
        unsigned __int64 ClientSessionTracker__64; // 0x8AA9E58
        char pad_2094[0x8];
        unsigned __int64 ClientSessionTracker__65; // 0x8AA9E68
        char pad_2095[0x8];
        unsigned __int64 ClientSessionTracker__66; // 0x8AA9E78
        char pad_2096[0x8];
        unsigned __int64 ClientSessionTracker__96; // 0x8AA9E88
        char pad_2097[0x8];
        unsigned __int64 ClientSessionTracker__97; // 0x8AA9E98
        char pad_2098[0x8];
        unsigned __int64 ClientSessionTracker__98; // 0x8AA9EA8
        char pad_2099[0x8];
        unsigned __int64 ClientSessionTracker__67; // 0x8AA9EB8
        char pad_2100[0x8];
        unsigned __int64 ClientSessionTracker__99; // 0x8AA9EC8
        char pad_2101[0x8];
        unsigned __int64 ClientSessionTracker__100; // 0x8AA9ED8
        char pad_2102[0x8];
        unsigned __int64 ClientSessionTracker__68; // 0x8AA9EE8
        char pad_2103[0x8];
        unsigned __int64 ClientSessionTracker__101; // 0x8AA9EF8
        char pad_2104[0x8];
        unsigned __int64 ClientSessionTracker__69; // 0x8AA9F08
        char pad_2105[0x18];
        unsigned __int64 ClientSessionTracker__70; // 0x8AA9F28
        char pad_2106[0x8];
        unsigned __int64 ClientSessionTracker__71; // 0x8AA9F38
        char pad_2107[0x8];
        unsigned __int64 ClientSessionTracker__102; // 0x8AA9F48
        char pad_2108[0x8];
        unsigned __int64 ClientSessionTracker__103; // 0x8AA9F58
        char pad_2109[0x8];
        unsigned __int64 ClientSessionTracker__104; // 0x8AA9F68
        char pad_2110[0x8];
        unsigned __int64 ClientSessionTracker__105; // 0x8AA9F78
        char pad_2111[0x18];
        unsigned __int64 ClientSessionTracker__72; // 0x8AA9F98
        char pad_2112[0x8];
        unsigned __int64 ClientSessionTracker__106; // 0x8AA9FA8
        char pad_2113[0x8];
        unsigned __int64 ClientSessionTracker__107; // 0x8AA9FB8
        char pad_2114[0x8];
        unsigned __int64 ClientSessionTracker__73; // 0x8AA9FC8
        char pad_2115[0x8];
        unsigned __int64 ClientSessionTracker__74; // 0x8AA9FD8
        char pad_2116[0xB8];
        unsigned __int64 ClientSessionTracker__108; // 0x8AAA098
        char pad_2117[0x38];
        unsigned __int64 ClientSessionTracker__109; // 0x8AAA0D8
        char pad_2118[0x8];
        unsigned __int64 ClientSessionTracker__110; // 0x8AAA0E8
        char pad_2119[0x8];
        unsigned __int64 ClientSessionTracker__75; // 0x8AAA0F8
        char pad_2120[0x299B38];
        unsigned __int64 FileMeshData_; // 0x8D43C38
        char pad_2121[0x2D8];
        unsigned __int64 random___2; // 0x8D43F18
        char pad_2122[0x310];
        unsigned __int64 StringSharedBufferImpl_5; // 0x8D44230
        unsigned __int64 StringSharedBufferImpl__5; // 0x8D44238
        unsigned __int64 StringSharedBufferImpl_6; // 0x8D44240
        unsigned __int64 StringSharedBufferImpl__6; // 0x8D44248
        unsigned __int64 StringSharedBufferImpl_7; // 0x8D44250
        unsigned __int64 StringSharedBufferImpl__7; // 0x8D44258
        unsigned __int64 StringSharedBufferImpl_8; // 0x8D44260
        unsigned __int64 StringSharedBufferImpl__8; // 0x8D44268
        char pad_2123[0x1C8];
        unsigned __int64 ClientSessionTracker__111; // 0x8D44438
        char pad_2124[0x8];
        unsigned __int64 ClientSessionTracker__112; // 0x8D44448
        char pad_2125[0x28];
        unsigned __int64 ClientSessionTracker__113; // 0x8D44478
        char pad_2126[0x8];
        unsigned __int64 ClientSessionTracker__114; // 0x8D44488
        char pad_2127[0x8];
        unsigned __int64 ClientSessionTracker__115; // 0x8D44498
        char pad_2128[0x8];
        unsigned __int64 ClientSessionTracker__116; // 0x8D444A8
        char pad_2129[0x8];
        unsigned __int64 ClientSessionTracker__117; // 0x8D444B8
        char pad_2130[0x8];
        unsigned __int64 ClientSessionTracker__118; // 0x8D444C8
        char pad_2131[0x148];
        unsigned __int64 DataModelEmptySerialize; // 0x8D44618
        unsigned __int64 DataModelEmptySerialize_; // 0x8D44620
        char pad_2132[0x5A0];
        unsigned __int64 EBA_JXZ__3; // 0x8D44BC8
        char pad_2133[0x268];
        unsigned __int64 EBA_JXZ__4; // 0x8D44E38
        char pad_2134[0x80];
        unsigned __int64 MatchmakingType_; // 0x8D44EC0
        char pad_2135[0x48];
        unsigned __int64 BA_AW4MatchmakingType_; // 0x8D44F10
        char pad_2136[0x88];
        unsigned __int64 DataModelCreatorType_; // 0x8D44FA0
        char pad_2137[0x48];
        unsigned __int64 BA_AW4DataModelCreatorType_; // 0x8D44FF0
        char pad_2138[0x88];
        unsigned __int64 Genre_; // 0x8D45080
        char pad_2139[0x48];
        unsigned __int64 BA_AW4Genre_; // 0x8D450D0
        char pad_2140[0x228];
        unsigned __int64 BuildSource_; // 0x8D45300
        char pad_2141[0x48];
        unsigned __int64 BA_AW4BuildSource_; // 0x8D45350
        char pad_2142[0xF8];
        unsigned __int64 DataModel____int64_; // 0x8D45450
        char pad_2143[0xA0];
        unsigned __int64 EBA_JXZ__5; // 0x8D454F8
        char pad_2144[0x80];
        unsigned __int64 GearGenreSetting_; // 0x8D45580
        char pad_2145[0x48];
        unsigned __int64 BA_AW4GearGenreSetting_; // 0x8D455D0
        char pad_2146[0x728];
        unsigned __int64 ClassDescriptor_647; // 0x8D45D00
        char pad_2147[0x3C8];
        unsigned __int64 ClassDescriptor_648; // 0x8D460D0
        char pad_2148[0xC8];
        unsigned __int64 ClassDescriptor_649; // 0x8D461A0
        char pad_2149[0x198];
        unsigned __int64 ClassDescriptor_650; // 0x8D46340
        char pad_2150[0x288];
        unsigned __int64 ClassDescriptor_651; // 0x8D465D0
        char pad_2151[0x1268];
        unsigned __int64 ClassDescriptor_652; // 0x8D47840
        char pad_2152[0x13F8];
        unsigned __int64 ClassDescriptor_653; // 0x8D48C40
        char pad_2153[0xC8];
        unsigned __int64 ClassDescriptor_654; // 0x8D48D10
        char pad_2154[0x138];
        unsigned __int64 ClassDescriptor_655; // 0x8D48E50
        char pad_2155[0x3A8];
        unsigned __int64 ClassDescriptor_656; // 0x8D49200
        char pad_2156[0xB8];
        unsigned __int64 ClassDescriptor_657; // 0x8D492C0
        char pad_2157[0x98];
        unsigned __int64 ClassDescriptor_658; // 0x8D49360
        char pad_2158[0x1D8];
        unsigned __int64 ClassDescriptor_659; // 0x8D49540
        char pad_2159[0x140];
        unsigned __int64 EBAHXZP81_; // 0x8D49688
        char pad_2160[0xC8];
        unsigned __int64 EBA_NXZP81_; // 0x8D49758
        char pad_2161[0x80];
        unsigned __int64 QualityLevel_; // 0x8D497E0
        char pad_2162[0x120];
        unsigned __int64 EBA_NXZP81__2; // 0x8D49908
        char pad_2163[0xC8];
        unsigned __int64 EBA_NXZP81__3; // 0x8D499D8
        char pad_2164[0x80];
        unsigned __int64 FramerateManagerMode_; // 0x8D49A60
        char pad_2165[0xD8];
        unsigned __int64 GraphicsMode_; // 0x8D49B40
        char pad_2166[0x120];
        unsigned __int64 EBAHXZP81__2; // 0x8D49C68
        char pad_2167[0x80];
        unsigned __int64 MeshPartDetailLevel_; // 0x8D49CF0
        char pad_2168[0x200];
        unsigned __int64 EBA_NXZP81__4; // 0x8D49EF8
        char pad_2169[0xC8];
        unsigned __int64 EBA_NXZP81__5; // 0x8D49FC8
        char pad_2170[0xC8];
        unsigned __int64 EBA_NXZP81__6; // 0x8D4A098
        char pad_2171[0xC8];
        unsigned __int64 EBA_NXZP81__7; // 0x8D4A168
        char pad_2172[0x80];
        unsigned __int64 ViewMode_; // 0x8D4A1F0
        char pad_2173[0x7B8];
        unsigned __int64 MeshResource_; // 0x8D4A9B0
        char pad_2174[0x28];
        unsigned __int64 MeshResource__2; // 0x8D4A9E0
        char pad_2175[0x1D8];
        unsigned __int64 GuiUpdateStruct___0EA__BX____; // 0x8D4ABC0
        char pad_2176[0xB8];
        unsigned __int64 MeshResource__3; // 0x8D4AC80
        char pad_2177[0x430];
        unsigned __int64 MeshPart; // 0x8D4B0B8
        char pad_2178[0x238];
        unsigned __int64 StringSharedBufferImpl__9; // 0x8D4B2F8
        char pad_2179[0x148];
        unsigned __int64 UIAspectRatioConstraint; // 0x8D4B448
        char pad_2180[0x923EE0];
        unsigned __int64 EmptyImpl; // 0x966F330
        unsigned __int64 EmptyImpl_; // 0x966F338
        char pad_2181[0xB0];
        unsigned __int64 ClassDescriptor_660; // 0x966F3F0
        char pad_2182[0x2B78];
        unsigned __int64 ClassDescriptor_661; // 0x9671F70
        char pad_2183[0x488];
        unsigned __int64 ClassDescriptor_662; // 0x9672400
        char pad_2184[0x3A8];
        unsigned __int64 ClassDescriptor_663; // 0x96727B0
        char pad_2185[0x548];
        unsigned __int64 ClassDescriptor_664; // 0x9672D00
        char pad_2186[0xF8];
        unsigned __int64 NetworkStatus_; // 0x9672E00
        char pad_2187[0x48];
        unsigned __int64 BA_AW4NetworkStatus_; // 0x9672E50
        char pad_2188[0x68];
        unsigned __int64 ClassDescriptor_665; // 0x9672EC0
        char pad_2189[0x188];
        unsigned __int64 ClassDescriptor_666; // 0x9673050
        char pad_2190[0x248];
        unsigned __int64 ClassDescriptor_667; // 0x96732A0
        char pad_2191[0x188];
        unsigned __int64 ClassDescriptor_668; // 0x9673430
        char pad_2192[0x3B8];
        unsigned __int64 ClassDescriptor_669; // 0x96737F0
        char pad_2193[0x248];
        unsigned __int64 ClassDescriptor_670; // 0x9673A40
        char pad_2194[0x3E8];
        unsigned __int64 ClassDescriptor_671; // 0x9673E30
        char pad_2195[0xDA8];
        unsigned __int64 ClassDescriptor_672; // 0x9674BE0
        char pad_2196[0x9E8];
        unsigned __int64 ClassDescriptor_673; // 0x96755D0
        char pad_2197[0xA80];
        unsigned __int64 MarketplaceService; // 0x9676058
        unsigned __int64 InstanceDeleter_; // 0x9676060
        char pad_2198[0xB8];
        unsigned __int64 ClassDescriptor_674; // 0x9676120
        char pad_2199[0x1468];
        unsigned __int64 VoiceChatState_; // 0x9677590
        char pad_2200[0x48];
        unsigned __int64 BA_AW4VoiceChatState_; // 0x96775E0
        char pad_2201[0xFB28];
        unsigned __int64 ClassDescriptor_675; // 0x9687110
        char pad_2202[0x2E8];
        unsigned __int64 ClassDescriptor_676; // 0x9687400
        char pad_2203[0x504F8];
        unsigned __int64 ClassDescriptor_677; // 0x96D7900
        char pad_2204[0xD48];
        unsigned __int64 CSGDictionaryService; // 0x96D8650
        char pad_2205[0x9B8];
        unsigned __int64 ClassDescriptor_678; // 0x96D9010
        char pad_2206[0x268];
        unsigned __int64 ClassDescriptor_679; // 0x96D9280
        char pad_2207[0x2C8];
        unsigned __int64 MessageBus; // 0x96D9550
        char pad_2208[0x3E8];
        unsigned __int64 ClassDescriptor_680; // 0x96D9940
        char pad_2209[0x668];
        unsigned __int64 ClassDescriptor_681; // 0x96D9FB0
        char pad_2210[0x198];
        unsigned __int64 ClassDescriptor_682; // 0x96DA150
        char pad_2211[0x178];
        unsigned __int64 ClassDescriptor_683; // 0x96DA2D0
        char pad_2212[0x218];
        unsigned __int64 ClassDescriptor_684; // 0x96DA4F0
        char pad_2213[0x29D2D0];
        unsigned __int64 StorageStatsReporter; // 0x99777C8
        unsigned __int64 StorageStatsReporter_; // 0x99777D0
        char pad_2214[0x290];
        unsigned __int64 SoftwareOcclusionImpl_; // 0x9977A68
        char pad_2215[0x24058];
        unsigned __int64 TrieSnapshot_; // 0x999BAC8
        char pad_2216[0x40];
        unsigned __int64 DesktopExternalIdentity; // 0x999BB10
        unsigned __int64 DesktopExternalIdentity_; // 0x999BB18
        char pad_2217[0x249B0];
        unsigned __int64 AppLifecycleStateManager; // 0x99C04D0
        unsigned __int64 AppLifecycleStateManager_; // 0x99C04D8
        char pad_2218[0x8];
        unsigned __int64 WinQoSCallbackExecutor__; // 0x99C04E8
        char pad_2219[0x31E0];
        unsigned __int64 MemProfStorage; // 0x99C36D0
        unsigned __int64 MemProfStorage_; // 0x99C36D8
        char pad_2220[0x1A0];
        unsigned __int64 WindowProtocolCore; // 0x99C3880
        char pad_2221[0x138];
        unsigned __int64 WebViewProtocolCore; // 0x99C39C0
        char pad_2222[0x70];
        unsigned __int64 AppArchExperimentStorage_; // 0x99C3A38
        char pad_2223[0x38];
        unsigned __int64 AppSettingsValues_; // 0x99C3A78
        char pad_2224[0x18];
        unsigned __int64 codecvt_DDU_Mbstatet_; // 0x99C3A98
        unsigned __int64 numpunct_char_; // 0x99C3AA0
        char pad_2225[0x8];
        unsigned __int64 ctype_wchar_t_; // 0x99C3AB0
        char pad_2226[0x28];
        unsigned __int64 DefaultMediaPickerProtocol; // 0x99C3AE0
        char pad_2227[0xA0];
        unsigned __int64 PaymentsProtocolImpl; // 0x99C3B88
        char pad_2228[0xC0];
        unsigned __int64 Item; // 0x99C3C50
        char pad_2229[0x198];
        unsigned __int64 Item_2; // 0x99C3DF0
        char pad_2230[0x48];
        unsigned __int64 ClassDescriptor_685; // 0x99C3E40
        char pad_2231[0x128];
        unsigned __int64 Item_3; // 0x99C3F70
        char pad_2232[0x78];
        unsigned __int64 Item_4; // 0x99C3FF0
        char pad_2233[0x198];
        unsigned __int64 Item_5; // 0x99C4190
        char pad_2234[0x78];
        unsigned __int64 Item_6; // 0x99C4210
        char pad_2235[0x198];
        unsigned __int64 Item_7; // 0x99C43B0
        char pad_2236[0xD8];
        unsigned __int64 Item_8; // 0x99C4490
        char pad_2237[0xD8];
        unsigned __int64 Item_9; // 0x99C4570
        char pad_2238[0x88];
        unsigned __int64 Item_10; // 0x99C4600
        char pad_2239[0x158];
        unsigned __int64 Item_11; // 0x99C4760
        char pad_2240[0x138];
        unsigned __int64 Item_12; // 0x99C48A0
        char pad_2241[0xB8];
        unsigned __int64 Item_13; // 0x99C4960
        char pad_2242[0x58];
        unsigned __int64 ClassDescriptor_686; // 0x99C49C0
        char pad_2243[0x68];
        unsigned __int64 Item_14; // 0x99C4A30
        char pad_2244[0x258];
        unsigned __int64 Item_15; // 0x99C4C90
        char pad_2245[0x88];
        unsigned __int64 Item_16; // 0x99C4D20
        char pad_2246[0x88];
        unsigned __int64 Item_17; // 0x99C4DB0
        char pad_2247[0x78];
        unsigned __int64 Item_18; // 0x99C4E30
        char pad_2248[0x88];
        unsigned __int64 Item_19; // 0x99C4EC0
        char pad_2249[0x78];
        unsigned __int64 Item_20; // 0x99C4F40
        char pad_2250[0x88];
        unsigned __int64 Item_21; // 0x99C4FD0
        char pad_2251[0x78];
        unsigned __int64 Item_22; // 0x99C5050
        char pad_2252[0x88];
        unsigned __int64 Item_23; // 0x99C50E0
        char pad_2253[0x78];
        unsigned __int64 Item_24; // 0x99C5160
        char pad_2254[0x150];
        unsigned __int64 ClassDescriptor_687; // 0x99C52B8
        char pad_2255[0x60];
        unsigned __int64 Item_25; // 0x99C5320
        char pad_2256[0xB8];
        unsigned __int64 Item_26; // 0x99C53E0
        char pad_2257[0x70];
        unsigned __int64 ClassDescriptor_688; // 0x99C5458
        char pad_2258[0x18];
        unsigned __int64 ClassDescriptor_689; // 0x99C5478
        char pad_2259[0xD0];
        unsigned __int64 Item_27; // 0x99C5550
        char pad_2260[0x40];
        unsigned __int64 ClassDescriptor_690; // 0x99C5598
        char pad_2261[0x180];
        unsigned __int64 Item_28; // 0x99C5720
        char pad_2262[0x128];
        unsigned __int64 Item_29; // 0x99C5850
        char pad_2263[0xA8];
        unsigned __int64 Item_30; // 0x99C5900
        char pad_2264[0x68];
        unsigned __int64 ClassDescriptor_691; // 0x99C5970
        char pad_2265[0x8];
        unsigned __int64 ClassDescriptor_692; // 0x99C5980
        char pad_2266[0x8];
        unsigned __int64 ClassDescriptor_693; // 0x99C5990
        char pad_2267[0x8];
        unsigned __int64 ClassDescriptor_694; // 0x99C59A0
        char pad_2268[0x1D8];
        unsigned __int64 Item_31; // 0x99C5B80
        char pad_2269[0xB0];
        unsigned __int64 ClassDescriptor_695; // 0x99C5C38
        char pad_2270[0x38];
        unsigned __int64 ClassDescriptor_696; // 0x99C5C78
        char pad_2271[0xC0];
        unsigned __int64 Item_32; // 0x99C5D40
        char pad_2272[0xC8];
        unsigned __int64 Item_33; // 0x99C5E10
        char pad_2273[0xD8];
        unsigned __int64 Item_34; // 0x99C5EF0
        char pad_2274[0x88];
        unsigned __int64 Item_35; // 0x99C5F80
        char pad_2275[0x78];
        unsigned __int64 Item_36; // 0x99C6000
        char pad_2276[0xC8];
        unsigned __int64 Item_37; // 0x99C60D0
        char pad_2277[0xE8];
        unsigned __int64 Item_38; // 0x99C61C0
        char pad_2278[0x78];
        unsigned __int64 Item_39; // 0x99C6240
        char pad_2279[0xE8];
        unsigned __int64 Item_40; // 0x99C6330
        char pad_2280[0x78];
        unsigned __int64 Item_41; // 0x99C63B0
        char pad_2281[0x58];
        unsigned __int64 ClassDescriptor_697; // 0x99C6410
        char pad_2282[0xC8];
        unsigned __int64 Item_42; // 0x99C64E0
        char pad_2283[0x88];
        unsigned __int64 Item_43; // 0x99C6570
        char pad_2284[0x78];
        unsigned __int64 Item_44; // 0x99C65F0
        char pad_2285[0x78];
        unsigned __int64 Item_45; // 0x99C6670
        char pad_2286[0xB8];
        unsigned __int64 Item_46; // 0x99C6730
        char pad_2287[0xF8];
        unsigned __int64 Item_47; // 0x99C6830
        char pad_2288[0x88];
        unsigned __int64 Item_48; // 0x99C68C0
        char pad_2289[0xA8];
        unsigned __int64 Item_49; // 0x99C6970
        char pad_2290[0x58];
        unsigned __int64 ClassDescriptor_698; // 0x99C69D0
        char pad_2291[0xF8];
        unsigned __int64 Item_50; // 0x99C6AD0
        char pad_2292[0x88];
        unsigned __int64 Item_51; // 0x99C6B60
        char pad_2293[0x78];
        unsigned __int64 Item_52; // 0x99C6BE0
        char pad_2294[0x88];
        unsigned __int64 Item_53; // 0x99C6C70
        char pad_2295[0x88];
        unsigned __int64 Item_54; // 0x99C6D00
        char pad_2296[0x78];
        unsigned __int64 Item_55; // 0x99C6D80
        char pad_2297[0x60];
        unsigned __int64 ClassDescriptor_699; // 0x99C6DE8
        char pad_2298[0x8];
        unsigned __int64 ClassDescriptor_700; // 0x99C6DF8
        char pad_2299[0x60];
        unsigned __int64 Item_56; // 0x99C6E60
        char pad_2300[0x48];
        unsigned __int64 ClassDescriptor_701; // 0x99C6EB0
        char pad_2301[0x98];
        unsigned __int64 Item_57; // 0x99C6F50
        char pad_2302[0x78];
        unsigned __int64 Item_58; // 0x99C6FD0
        char pad_2303[0x108];
        unsigned __int64 Item_59; // 0x99C70E0
        char pad_2304[0x88];
        unsigned __int64 Item_60; // 0x99C7170
        char pad_2305[0x148];
        unsigned __int64 Item_61; // 0x99C72C0
        char pad_2306[0x78];
        unsigned __int64 Item_62; // 0x99C7340
        char pad_2307[0x78];
        unsigned __int64 Item_63; // 0x99C73C0
        char pad_2308[0x88];
        unsigned __int64 Item_64; // 0x99C7450
        char pad_2309[0x78];
        unsigned __int64 Item_65; // 0x99C74D0
        char pad_2310[0x128];
        unsigned __int64 Item_66; // 0x99C7600
        char pad_2311[0x88];
        unsigned __int64 Item_67; // 0x99C7690
        char pad_2312[0xD8];
        unsigned __int64 Item_68; // 0x99C7770
        char pad_2313[0x88];
        unsigned __int64 Item_69; // 0x99C7800
        char pad_2314[0x128];
        unsigned __int64 Item_70; // 0x99C7930
        char pad_2315[0x88];
        unsigned __int64 Item_71; // 0x99C79C0
        char pad_2316[0x88];
        unsigned __int64 Item_72; // 0x99C7A50
        char pad_2317[0x148];
        unsigned __int64 Item_73; // 0x99C7BA0
        char pad_2318[0x88];
        unsigned __int64 Item_74; // 0x99C7C30
        char pad_2319[0x88];
        unsigned __int64 Item_75; // 0x99C7CC0
        char pad_2320[0x88];
        unsigned __int64 Item_76; // 0x99C7D50
        char pad_2321[0x88];
        unsigned __int64 Item_77; // 0x99C7DE0
        char pad_2322[0x88];
        unsigned __int64 Item_78; // 0x99C7E70
        char pad_2323[0x168];
        unsigned __int64 Item_79; // 0x99C7FE0
        char pad_2324[0x88];
        unsigned __int64 Item_80; // 0x99C8070
        char pad_2325[0x88];
        unsigned __int64 Item_81; // 0x99C8100
        char pad_2326[0x88];
        unsigned __int64 Item_82; // 0x99C8190
        char pad_2327[0x88];
        unsigned __int64 Item_83; // 0x99C8220
        char pad_2328[0x88];
        unsigned __int64 Item_84; // 0x99C82B0
        char pad_2329[0xC8];
        unsigned __int64 Item_85; // 0x99C8380
        char pad_2330[0x88];
        unsigned __int64 Item_86; // 0x99C8410
        char pad_2331[0x50];
        unsigned __int64 ClassDescriptor_702; // 0x99C8468
        char pad_2332[0x140];
        unsigned __int64 Item_87; // 0x99C85B0
        char pad_2333[0x88];
        unsigned __int64 Item_88; // 0x99C8640
        char pad_2334[0x88];
        unsigned __int64 Item_89; // 0x99C86D0
        char pad_2335[0xD8];
        unsigned __int64 Item_90; // 0x99C87B0
        char pad_2336[0xE8];
        unsigned __int64 Item_91; // 0x99C88A0
        char pad_2337[0x88];
        unsigned __int64 Item_92; // 0x99C8930
        char pad_2338[0x178];
        unsigned __int64 Item_93; // 0x99C8AB0
        char pad_2339[0x88];
        unsigned __int64 Item_94; // 0x99C8B40
        char pad_2340[0x88];
        unsigned __int64 Item_95; // 0x99C8BD0
        char pad_2341[0x88];
        unsigned __int64 Item_96; // 0x99C8C60
        char pad_2342[0x88];
        unsigned __int64 Item_97; // 0x99C8CF0
        char pad_2343[0x88];
        unsigned __int64 Item_98; // 0x99C8D80
        char pad_2344[0x168];
        unsigned __int64 Item_99; // 0x99C8EF0
        char pad_2345[0x88];
        unsigned __int64 Item_100; // 0x99C8F80
        char pad_2346[0x88];
        unsigned __int64 Item_101; // 0x99C9010
        char pad_2347[0x78];
        unsigned __int64 Item_102; // 0x99C9090
        char pad_2348[0x50];
        unsigned __int64 ClassDescriptor_703; // 0x99C90E8
        char pad_2349[0x8];
        unsigned __int64 ClassDescriptor_704; // 0x99C90F8
        char pad_2350[0x70];
        unsigned __int64 Item_103; // 0x99C9170
        char pad_2351[0x50];
        unsigned __int64 ClassDescriptor_705; // 0x99C91C8
        char pad_2352[0x90];
        unsigned __int64 Item_104; // 0x99C9260
        char pad_2353[0xB8];
        unsigned __int64 Item_105; // 0x99C9320
        char pad_2354[0x178];
        unsigned __int64 Item_106; // 0x99C94A0
        char pad_2355[0xD8];
        unsigned __int64 Item_107; // 0x99C9580
        char pad_2356[0xC8];
        unsigned __int64 Item_108; // 0x99C9650
        char pad_2357[0xB8];
        unsigned __int64 Item_109; // 0x99C9710
        char pad_2358[0xC8];
        unsigned __int64 Item_110; // 0x99C97E0
        char pad_2359[0x80];
        unsigned __int64 ClassDescriptor_706; // 0x99C9868
        char pad_2360[0x40];
        unsigned __int64 Item_111; // 0x99C98B0
        char pad_2361[0x68];
        unsigned __int64 ClassDescriptor_707; // 0x99C9920
        char pad_2362[0x78];
        unsigned __int64 Item_112; // 0x99C99A0
        char pad_2363[0x48];
        unsigned __int64 ClassDescriptor_708; // 0x99C99F0
        char pad_2364[0x88];
        unsigned __int64 Item_113; // 0x99C9A80
        char pad_2365[0x50];
        unsigned __int64 ClassDescriptor_709; // 0x99C9AD8
        char pad_2366[0xD0];
        unsigned __int64 Item_114; // 0x99C9BB0
        char pad_2367[0x178];
        unsigned __int64 Item_115; // 0x99C9D30
        char pad_2368[0x68];
        unsigned __int64 ClassDescriptor_710; // 0x99C9DA0
        unsigned __int64 ClassDescriptor_711; // 0x99C9DA8
        char pad_2369[0x8];
        unsigned __int64 ClassDescriptor_712; // 0x99C9DB8
        char pad_2370[0x150];
        unsigned __int64 Item_116; // 0x99C9F10
        char pad_2371[0x88];
        unsigned __int64 Item_117; // 0x99C9FA0
        char pad_2372[0x88];
        unsigned __int64 Item_118; // 0x99CA030
        char pad_2373[0x88];
        unsigned __int64 Item_119; // 0x99CA0C0
        char pad_2374[0x78];
        unsigned __int64 Item_120; // 0x99CA140
        char pad_2375[0x88];
        unsigned __int64 Item_121; // 0x99CA1D0
        char pad_2376[0x88];
        unsigned __int64 Item_122; // 0x99CA260
        char pad_2377[0x88];
        unsigned __int64 Item_123; // 0x99CA2F0
        char pad_2378[0x50];
        unsigned __int64 ClassDescriptor_713; // 0x99CA348
        char pad_2379[0x48];
        unsigned __int64 ClassDescriptor_714; // 0x99CA398
        char pad_2380[0x70];
        unsigned __int64 Item_124; // 0x99CA410
        char pad_2381[0x88];
        unsigned __int64 Item_125; // 0x99CA4A0
        char pad_2382[0xC8];
        unsigned __int64 Item_126; // 0x99CA570
        char pad_2383[0xB8];
        unsigned __int64 Item_127; // 0x99CA630
        char pad_2384[0xE8];
        unsigned __int64 Item_128; // 0x99CA720
        char pad_2385[0x1198];
        unsigned __int64 Item_129; // 0x99CB8C0
        char pad_2386[0x88];
        unsigned __int64 Item_130; // 0x99CB950
        char pad_2387[0x88];
        unsigned __int64 Item_131; // 0x99CB9E0
        char pad_2388[0x88];
        unsigned __int64 Item_132; // 0x99CBA70
        char pad_2389[0x78];
        unsigned __int64 ClassDescriptor_715; // 0x99CBAF0
        char pad_2390[0x228];
        unsigned __int64 Item_133; // 0x99CBD20
        char pad_2391[0x88];
        unsigned __int64 Item_134; // 0x99CBDB0
        char pad_2392[0x88];
        unsigned __int64 Item_135; // 0x99CBE40
        char pad_2393[0x88];
        unsigned __int64 Item_136; // 0x99CBED0
        char pad_2394[0x78];
        unsigned __int64 Item_137; // 0x99CBF50
        char pad_2395[0x88];
        unsigned __int64 Item_138; // 0x99CBFE0
        char pad_2396[0x88];
        unsigned __int64 Item_139; // 0x99CC070
        char pad_2397[0x118];
        unsigned __int64 Item_140; // 0x99CC190
        char pad_2398[0x88];
        unsigned __int64 Item_141; // 0x99CC220
        char pad_2399[0x88];
        unsigned __int64 Item_142; // 0x99CC2B0
        char pad_2400[0x88];
        unsigned __int64 Item_143; // 0x99CC340
        char pad_2401[0x2B8];
        unsigned __int64 Item_144; // 0x99CC600
        char pad_2402[0x78];
        unsigned __int64 Item_145; // 0x99CC680
        char pad_2403[0x88];
        unsigned __int64 Item_146; // 0x99CC710
        char pad_2404[0x88];
        unsigned __int64 Item_147; // 0x99CC7A0
        char pad_2405[0x78];
        unsigned __int64 Item_148; // 0x99CC820
        char pad_2406[0x78];
        unsigned __int64 Item_149; // 0x99CC8A0
        char pad_2407[0x88];
        unsigned __int64 Item_150; // 0x99CC930
        char pad_2408[0x88];
        unsigned __int64 Item_151; // 0x99CC9C0
        char pad_2409[0x88];
        unsigned __int64 Item_152; // 0x99CCA50
        char pad_2410[0x78];
        unsigned __int64 Item_153; // 0x99CCAD0
        char pad_2411[0x88];
        unsigned __int64 Item_154; // 0x99CCB60
        char pad_2412[0x78];
        unsigned __int64 Item_155; // 0x99CCBE0
        char pad_2413[0x78];
        unsigned __int64 Item_156; // 0x99CCC60
        char pad_2414[0x88];
        unsigned __int64 Item_157; // 0x99CCCF0
        char pad_2415[0x88];
        unsigned __int64 Item_158; // 0x99CCD80
        char pad_2416[0x50];
        unsigned __int64 ClassDescriptor_716; // 0x99CCDD8
        char pad_2417[0x50];
        unsigned __int64 Item_159; // 0x99CCE30
        char pad_2418[0x78];
        unsigned __int64 Item_160; // 0x99CCEB0
        char pad_2419[0x98];
        unsigned __int64 Item_161; // 0x99CCF50
        char pad_2420[0x118];
        unsigned __int64 Item_162; // 0x99CD070
        char pad_2421[0x88];
        unsigned __int64 Item_163; // 0x99CD100
        char pad_2422[0x78];
        unsigned __int64 Item_164; // 0x99CD180
        char pad_2423[0x88];
        unsigned __int64 Item_165; // 0x99CD210
        char pad_2424[0x90];
        unsigned __int64 ClassDescriptor_717; // 0x99CD2A8
        char pad_2425[0x8];
        unsigned __int64 ClassDescriptor_718; // 0x99CD2B8
        char pad_2426[0x10];
        unsigned __int64 ClassDescriptor_719; // 0x99CD2D0
        char pad_2427[0x10];
        unsigned __int64 ClassDescriptor_720; // 0x99CD2E8
        unsigned __int64 ClassDescriptor_721; // 0x99CD2F0
        char pad_2428[0x10];
        unsigned __int64 ClassDescriptor_722; // 0x99CD308
        char pad_2429[0x8];
        unsigned __int64 ClassDescriptor_723; // 0x99CD318
        char pad_2430[0x58];
        unsigned __int64 ClassDescriptor_724; // 0x99CD378
        char pad_2431[0x70];
        unsigned __int64 Item_166; // 0x99CD3F0
        char pad_2432[0xB8];
        unsigned __int64 Item_167; // 0x99CD4B0
        char pad_2433[0x58];
        unsigned __int64 ClassDescriptor_725; // 0x99CD510
        char pad_2434[0xA0];
        unsigned __int64 ClassDescriptor_726; // 0x99CD5B8
        char pad_2435[0x10];
        unsigned __int64 ClassDescriptor_727; // 0x99CD5D0
        char pad_2436[0x8];
        unsigned __int64 ClassDescriptor_728; // 0x99CD5E0
        char pad_2437[0x1B8];
        unsigned __int64 Item_168; // 0x99CD7A0
        char pad_2438[0x88];
        unsigned __int64 Item_169; // 0x99CD830
        char pad_2439[0x88];
        unsigned __int64 Item_170; // 0x99CD8C0
        char pad_2440[0x88];
        unsigned __int64 Item_171; // 0x99CD950
        char pad_2441[0x88];
        unsigned __int64 Item_172; // 0x99CD9E0
        char pad_2442[0x78];
        unsigned __int64 Item_173; // 0x99CDA60
        char pad_2443[0xF8];
        unsigned __int64 Item_174; // 0x99CDB60
        char pad_2444[0x88];
        unsigned __int64 Item_175; // 0x99CDBF0
        char pad_2445[0x48];
        unsigned __int64 ClassDescriptor_729; // 0x99CDC40
        char pad_2446[0x328];
        unsigned __int64 Item_176; // 0x99CDF70
        char pad_2447[0x88];
        unsigned __int64 Item_177; // 0x99CE000
        char pad_2448[0x88];
        unsigned __int64 Item_178; // 0x99CE090
        char pad_2449[0x88];
        unsigned __int64 Item_179; // 0x99CE120
        char pad_2450[0x78];
        unsigned __int64 Item_180; // 0x99CE1A0
        char pad_2451[0x88];
        unsigned __int64 Item_181; // 0x99CE230
        char pad_2452[0x88];
        unsigned __int64 Item_182; // 0x99CE2C0
        char pad_2453[0x88];
        unsigned __int64 Item_183; // 0x99CE350
        char pad_2454[0x88];
        unsigned __int64 Item_184; // 0x99CE3E0
        char pad_2455[0x88];
        unsigned __int64 Item_185; // 0x99CE470
        char pad_2456[0x88];
        unsigned __int64 Item_186; // 0x99CE500
        char pad_2457[0x88];
        unsigned __int64 Item_187; // 0x99CE590
        char pad_2458[0x78];
        unsigned __int64 Item_188; // 0x99CE610
        char pad_2459[0x88];
        unsigned __int64 Item_189; // 0x99CE6A0
        char pad_2460[0x78];
        unsigned __int64 Item_190; // 0x99CE720
        char pad_2461[0x88];
        unsigned __int64 Item_191; // 0x99CE7B0
        char pad_2462[0x88];
        unsigned __int64 Item_192; // 0x99CE840
        char pad_2463[0x88];
        unsigned __int64 Item_193; // 0x99CE8D0
        char pad_2464[0x88];
        unsigned __int64 Item_194; // 0x99CE960
        char pad_2465[0x88];
        unsigned __int64 Item_195; // 0x99CE9F0
        char pad_2466[0x88];
        unsigned __int64 Item_196; // 0x99CEA80
        char pad_2467[0x88];
        unsigned __int64 Item_197; // 0x99CEB10
        char pad_2468[0x88];
        unsigned __int64 Item_198; // 0x99CEBA0
        char pad_2469[0xC8];
        unsigned __int64 Item_199; // 0x99CEC70
        char pad_2470[0xC8];
        unsigned __int64 Item_200; // 0x99CED40
        char pad_2471[0x98];
        unsigned __int64 Item_201; // 0x99CEDE0
        char pad_2472[0x158];
        unsigned __int64 Item_202; // 0x99CEF40
        char pad_2473[0x88];
        unsigned __int64 Item_203; // 0x99CEFD0
        char pad_2474[0x78];
        unsigned __int64 Item_204; // 0x99CF050
        char pad_2475[0x88];
        unsigned __int64 Item_205; // 0x99CF0E0
        char pad_2476[0x88];
        unsigned __int64 Item_206; // 0x99CF170
        char pad_2477[0x88];
        unsigned __int64 Item_207; // 0x99CF200
        char pad_2478[0x148];
        unsigned __int64 Item_208; // 0x99CF350
        char pad_2479[0x88];
        unsigned __int64 Item_209; // 0x99CF3E0
        char pad_2480[0x48];
        unsigned __int64 ClassDescriptor_730; // 0x99CF430
        char pad_2481[0x28];
        unsigned __int64 ClassDescriptor_731; // 0x99CF460
        char pad_2482[0x30];
        unsigned __int64 ClassDescriptor_732; // 0x99CF498
        char pad_2483[0x18];
        unsigned __int64 ClassDescriptor_733; // 0x99CF4B8
        unsigned __int64 ClassDescriptor_734; // 0x99CF4C0
        char pad_2484[0xA8];
        unsigned __int64 Item_210; // 0x99CF570
        char pad_2485[0x88];
        unsigned __int64 Item_211; // 0x99CF600
        char pad_2486[0x78];
        unsigned __int64 Item_212; // 0x99CF680
        char pad_2487[0x88];
        unsigned __int64 Item_213; // 0x99CF710
        char pad_2488[0x88];
        unsigned __int64 Item_214; // 0x99CF7A0
        char pad_2489[0x88];
        unsigned __int64 Item_215; // 0x99CF830
        char pad_2490[0x148];
        unsigned __int64 Item_216; // 0x99CF980
        char pad_2491[0x88];
        unsigned __int64 Item_217; // 0x99CFA10
        char pad_2492[0xC8];
        unsigned __int64 Item_218; // 0x99CFAE0
        char pad_2493[0x50];
        unsigned __int64 ClassDescriptor_735; // 0x99CFB38
        char pad_2494[0x80];
        unsigned __int64 Item_219; // 0x99CFBC0
        char pad_2495[0x68];
        unsigned __int64 ClassDescriptor_736; // 0x99CFC30
        char pad_2496[0x8];
        unsigned __int64 ClassDescriptor_737; // 0x99CFC40
        char pad_2497[0x18];
        unsigned __int64 ClassDescriptor_738; // 0x99CFC60
        char pad_2498[0x48];
        unsigned __int64 ClassDescriptor_739; // 0x99CFCB0
        char pad_2499[0x68];
        unsigned __int64 Item_220; // 0x99CFD20
        char pad_2500[0xB8];
        unsigned __int64 Item_221; // 0x99CFDE0
        char pad_2501[0x128];
        unsigned __int64 Item_222; // 0x99CFF10
        char pad_2502[0x108];
        unsigned __int64 Item_223; // 0x99D0020
        char pad_2503[0xB8];
        unsigned __int64 Item_224; // 0x99D00E0
        char pad_2504[0xF8];
        unsigned __int64 Item_225; // 0x99D01E0
        char pad_2505[0x88];
        unsigned __int64 Item_226; // 0x99D0270
        char pad_2506[0x60];
        unsigned __int64 ClassDescriptor_740; // 0x99D02D8
        char pad_2507[0xC0];
        unsigned __int64 Item_227; // 0x99D03A0
        char pad_2508[0x48];
        unsigned __int64 ClassDescriptor_741; // 0x99D03F0
        char pad_2509[0xD8];
        unsigned __int64 Item_228; // 0x99D04D0
        char pad_2510[0x88];
        unsigned __int64 Item_229; // 0x99D0560
        char pad_2511[0x88];
        unsigned __int64 Item_230; // 0x99D05F0
        char pad_2512[0x78];
        unsigned __int64 Item_231; // 0x99D0670
        char pad_2513[0x50];
        unsigned __int64 ClassDescriptor_742; // 0x99D06C8
        char pad_2514[0xF0];
        unsigned __int64 Item_232; // 0x99D07C0
        char pad_2515[0x78];
        unsigned __int64 Item_233; // 0x99D0840
        char pad_2516[0x88];
        unsigned __int64 Item_234; // 0x99D08D0
        char pad_2517[0x70];
        unsigned __int64 ClassDescriptor_743; // 0x99D0948
        char pad_2518[0xA0];
        unsigned __int64 Item_235; // 0x99D09F0
        char pad_2519[0x88];
        unsigned __int64 Item_236; // 0x99D0A80
        char pad_2520[0x50];
        unsigned __int64 ClassDescriptor_744; // 0x99D0AD8
        char pad_2521[0x30];
        unsigned __int64 ClassDescriptor_745; // 0x99D0B10
        char pad_2522[0x68];
        unsigned __int64 Item_237; // 0x99D0B80
        char pad_2523[0xD8];
        unsigned __int64 Item_238; // 0x99D0C60
        char pad_2524[0xB8];
        unsigned __int64 ClassDescriptor_746; // 0x99D0D20
        char pad_2525[0xF8];
        unsigned __int64 Item_239; // 0x99D0E20
        char pad_2526[0x88];
        unsigned __int64 Item_240; // 0x99D0EB0
        char pad_2527[0x78];
        unsigned __int64 Item_241; // 0x99D0F30
        char pad_2528[0x88];
        unsigned __int64 Item_242; // 0x99D0FC0
        char pad_2529[0x68];
        unsigned __int64 ClassDescriptor_747; // 0x99D1030
        char pad_2530[0x8];
        unsigned __int64 ClassDescriptor_748; // 0x99D1040
        unsigned __int64 ClassDescriptor_749; // 0x99D1048
        char pad_2531[0x8];
        unsigned __int64 ClassDescriptor_750; // 0x99D1058
        char pad_2532[0xA0];
        unsigned __int64 Item_243; // 0x99D1100
        char pad_2533[0x148];
        unsigned __int64 Item_244; // 0x99D1250
        char pad_2534[0x88];
        unsigned __int64 Item_245; // 0x99D12E0
        char pad_2535[0x148];
        unsigned __int64 Item_246; // 0x99D1430
        char pad_2536[0x78];
        unsigned __int64 Item_247; // 0x99D14B0
        char pad_2537[0xF0];
        unsigned __int64 ClassDescriptor_751; // 0x99D15A8
        char pad_2538[0x68];
        unsigned __int64 ClassDescriptor_752; // 0x99D1618
        char pad_2539[0xE0];
        unsigned __int64 Item_248; // 0x99D1700
        char pad_2540[0x88];
        unsigned __int64 Item_249; // 0x99D1790
        char pad_2541[0x88];
        unsigned __int64 Item_250; // 0x99D1820
        char pad_2542[0x78];
        unsigned __int64 Item_251; // 0x99D18A0
        char pad_2543[0x78];
        unsigned __int64 ClassDescriptor_753; // 0x99D1920
        char pad_2544[0x108];
        unsigned __int64 Item_252; // 0x99D1A30
        char pad_2545[0x88];
        unsigned __int64 Item_253; // 0x99D1AC0
        char pad_2546[0xE0];
        unsigned __int64 ClassDescriptor_754; // 0x99D1BA8
        char pad_2547[0xB0];
        unsigned __int64 Item_254; // 0x99D1C60
        char pad_2548[0x98];
        unsigned __int64 Item_255; // 0x99D1D00
        char pad_2549[0xE8];
        unsigned __int64 Item_256; // 0x99D1DF0
        char pad_2550[0x108];
        unsigned __int64 Item_257; // 0x99D1F00
        char pad_2551[0x78];
        unsigned __int64 Item_258; // 0x99D1F80
        char pad_2552[0x88];
        unsigned __int64 Item_259; // 0x99D2010
        char pad_2553[0xB8];
        unsigned __int64 Item_260; // 0x99D20D0
        char pad_2554[0x58];
        unsigned __int64 ClassDescriptor_755; // 0x99D2130
        unsigned __int64 ClassDescriptor_756; // 0x99D2138
        char pad_2555[0x8];
        unsigned __int64 ClassDescriptor_757; // 0x99D2148
        char pad_2556[0x8];
        unsigned __int64 ClassDescriptor_758; // 0x99D2158
        char pad_2557[0xA0];
        unsigned __int64 Item_261; // 0x99D2200
        char pad_2558[0x50];
        unsigned __int64 ClassDescriptor_759; // 0x99D2258
        char pad_2559[0x18];
        unsigned __int64 ClassDescriptor_760; // 0x99D2278
        char pad_2560[0x20];
        unsigned __int64 ClassDescriptor_761; // 0x99D22A0
        char pad_2561[0x48];
        unsigned __int64 Item_262; // 0x99D22F0
        char pad_2562[0xD8];
        unsigned __int64 Item_263; // 0x99D23D0
        char pad_2563[0xE8];
        unsigned __int64 Item_264; // 0x99D24C0
        char pad_2564[0x88];
        unsigned __int64 Item_265; // 0x99D2550
        char pad_2565[0x48];
        unsigned __int64 ClassDescriptor_762; // 0x99D25A0
        char pad_2566[0x78];
        unsigned __int64 Item_266; // 0x99D2620
        char pad_2567[0x48];
        unsigned __int64 ClassDescriptor_763; // 0x99D2670
        char pad_2568[0x48];
        unsigned __int64 Item_267; // 0x99D26C0
        char pad_2569[0x88];
        unsigned __int64 Item_268; // 0x99D2750
        char pad_2570[0x98];
        unsigned __int64 ClassDescriptor_764; // 0x99D27F0
        char pad_2571[0x8];
        unsigned __int64 ClassDescriptor_765; // 0x99D2800
        char pad_2572[0x10];
        unsigned __int64 ClassDescriptor_766; // 0x99D2818
        char pad_2573[0x8];
        unsigned __int64 ClassDescriptor_767; // 0x99D2828
        char pad_2574[0x60];
        unsigned __int64 Item_269; // 0x99D2890
        char pad_2575[0xD8];
        unsigned __int64 Item_270; // 0x99D2970
        char pad_2576[0x48];
        unsigned __int64 ClassDescriptor_768; // 0x99D29C0
        char pad_2577[0x78];
        unsigned __int64 Item_271; // 0x99D2A40
        char pad_2578[0x88];
        unsigned __int64 Item_272; // 0x99D2AD0
        char pad_2579[0x70];
        unsigned __int64 ClassDescriptor_769; // 0x99D2B48
        char pad_2580[0x18];
        unsigned __int64 ClassDescriptor_770; // 0x99D2B68
        char pad_2581[0x110];
        unsigned __int64 Item_273; // 0x99D2C80
        char pad_2582[0x88];
        unsigned __int64 Item_274; // 0x99D2D10
        char pad_2583[0x78];
        unsigned __int64 Item_275; // 0x99D2D90
        char pad_2584[0xD8];
        unsigned __int64 Item_276; // 0x99D2E70
        char pad_2585[0x88];
        unsigned __int64 Item_277; // 0x99D2F00
        char pad_2586[0xB0];
        unsigned __int64 ClassDescriptor_771; // 0x99D2FB8
        char pad_2587[0x18];
        unsigned __int64 ClassDescriptor_772; // 0x99D2FD8
        char pad_2588[0xF0];
        unsigned __int64 Item_278; // 0x99D30D0
        char pad_2589[0xC8];
        unsigned __int64 Item_279; // 0x99D31A0
        char pad_2590[0xD8];
        unsigned __int64 Item_280; // 0x99D3280
        char pad_2591[0x98];
        unsigned __int64 Item_281; // 0x99D3320
        char pad_2592[0x118];
        unsigned __int64 Item_282; // 0x99D3440
        char pad_2593[0x88];
        unsigned __int64 Item_283; // 0x99D34D0
        char pad_2594[0x78];
        unsigned __int64 Item_284; // 0x99D3550
        char pad_2595[0x108];
        unsigned __int64 Item_285; // 0x99D3660
        char pad_2596[0x78];
        unsigned __int64 Item_286; // 0x99D36E0
        char pad_2597[0x78];
        unsigned __int64 Item_287; // 0x99D3760
        char pad_2598[0x50];
        unsigned __int64 ClassDescriptor_773; // 0x99D37B8
        char pad_2599[0xA0];
        unsigned __int64 Item_288; // 0x99D3860
        char pad_2600[0x78];
        unsigned __int64 Item_289; // 0x99D38E0
        char pad_2601[0x88];
        unsigned __int64 Item_290; // 0x99D3970
        char pad_2602[0xC8];
        unsigned __int64 Item_291; // 0x99D3A40
        char pad_2603[0xF8];
        unsigned __int64 Item_292; // 0x99D3B40
        char pad_2604[0x80];
        unsigned __int64 ClassDescriptor_774; // 0x99D3BC8
        char pad_2605[0x18];
        unsigned __int64 ClassDescriptor_775; // 0x99D3BE8
        char pad_2606[0x70];
        unsigned __int64 Item_293; // 0x99D3C60
        char pad_2607[0x48];
        unsigned __int64 ClassDescriptor_776; // 0x99D3CB0
        char pad_2608[0x58];
        unsigned __int64 Item_294; // 0x99D3D10
        char pad_2609[0x68];
        unsigned __int64 ClassDescriptor_777; // 0x99D3D80
        char pad_2610[0x68];
        unsigned __int64 Item_295; // 0x99D3DF0
        char pad_2611[0x108];
        unsigned __int64 Item_296; // 0x99D3F00
        char pad_2612[0x88];
        unsigned __int64 Item_297; // 0x99D3F90
        char pad_2613[0x98];
        unsigned __int64 Item_298; // 0x99D4030
        char pad_2614[0x78];
        unsigned __int64 ClassDescriptor_778; // 0x99D40B0
        char pad_2615[0x68];
        unsigned __int64 Item_299; // 0x99D4120
        char pad_2616[0xE8];
        unsigned __int64 Item_300; // 0x99D4210
        char pad_2617[0x78];
        unsigned __int64 Item_301; // 0x99D4290
        char pad_2618[0x88];
        unsigned __int64 Item_302; // 0x99D4320
        char pad_2619[0x78];
        unsigned __int64 Item_303; // 0x99D43A0
        char pad_2620[0xC8];
        unsigned __int64 Item_304; // 0x99D4470
        char pad_2621[0x98];
        unsigned __int64 ClassDescriptor_779; // 0x99D4510
        char pad_2622[0x18];
        unsigned __int64 ClassDescriptor_780; // 0x99D4530
        char pad_2623[0x18];
        unsigned __int64 ClassDescriptor_781; // 0x99D4550
        char pad_2624[0x18];
        unsigned __int64 ClassDescriptor_782; // 0x99D4570
        char pad_2625[0x58];
        unsigned __int64 Item_305; // 0x99D45D0
        char pad_2626[0x148];
        unsigned __int64 Item_306; // 0x99D4720
        char pad_2627[0xA8];
        unsigned __int64 Item_307; // 0x99D47D0
        char pad_2628[0x88];
        unsigned __int64 Item_308; // 0x99D4860
        char pad_2629[0x128];
        unsigned __int64 Item_309; // 0x99D4990
        char pad_2630[0x88];
        unsigned __int64 Item_310; // 0x99D4A20
        char pad_2631[0x48];
        unsigned __int64 ClassDescriptor_783; // 0x99D4A70
        char pad_2632[0xD18];
        unsigned __int64 Item_311; // 0x99D5790
        char pad_2633[0x88];
        unsigned __int64 Item_312; // 0x99D5820
        char pad_2634[0x88];
        unsigned __int64 Item_313; // 0x99D58B0
        char pad_2635[0x88];
        unsigned __int64 Item_314; // 0x99D5940
        char pad_2636[0x88];
        unsigned __int64 Item_315; // 0x99D59D0
        char pad_2637[0x88];
        unsigned __int64 Item_316; // 0x99D5A60
        char pad_2638[0x88];
        unsigned __int64 Item_317; // 0x99D5AF0
        char pad_2639[0x88];
        unsigned __int64 Item_318; // 0x99D5B80
        char pad_2640[0x88];
        unsigned __int64 Item_319; // 0x99D5C10
        char pad_2641[0x88];
        unsigned __int64 Item_320; // 0x99D5CA0
        char pad_2642[0x88];
        unsigned __int64 Item_321; // 0x99D5D30
        char pad_2643[0x88];
        unsigned __int64 Item_322; // 0x99D5DC0
        char pad_2644[0x88];
        unsigned __int64 Item_323; // 0x99D5E50
        char pad_2645[0x88];
        unsigned __int64 Item_324; // 0x99D5EE0
        char pad_2646[0x88];
        unsigned __int64 Item_325; // 0x99D5F70
        char pad_2647[0x88];
        unsigned __int64 Item_326; // 0x99D6000
        char pad_2648[0x88];
        unsigned __int64 Item_327; // 0x99D6090
        char pad_2649[0x88];
        unsigned __int64 Item_328; // 0x99D6120
        char pad_2650[0x88];
        unsigned __int64 Item_329; // 0x99D61B0
        char pad_2651[0x88];
        unsigned __int64 Item_330; // 0x99D6240
        char pad_2652[0x88];
        unsigned __int64 Item_331; // 0x99D62D0
        char pad_2653[0x88];
        unsigned __int64 Item_332; // 0x99D6360
        char pad_2654[0x88];
        unsigned __int64 Item_333; // 0x99D63F0
        char pad_2655[0x88];
        unsigned __int64 Item_334; // 0x99D6480
        char pad_2656[0x88];
        unsigned __int64 Item_335; // 0x99D6510
        char pad_2657[0x88];
        unsigned __int64 Item_336; // 0x99D65A0
        char pad_2658[0x88];
        unsigned __int64 Item_337; // 0x99D6630
        char pad_2659[0x88];
        unsigned __int64 Item_338; // 0x99D66C0
        char pad_2660[0x88];
        unsigned __int64 Item_339; // 0x99D6750
        char pad_2661[0x88];
        unsigned __int64 Item_340; // 0x99D67E0
        char pad_2662[0x88];
        unsigned __int64 Item_341; // 0x99D6870
        char pad_2663[0x88];
        unsigned __int64 Item_342; // 0x99D6900
        char pad_2664[0x88];
        unsigned __int64 Item_343; // 0x99D6990
        char pad_2665[0x88];
        unsigned __int64 Item_344; // 0x99D6A20
        char pad_2666[0x88];
        unsigned __int64 Item_345; // 0x99D6AB0
        char pad_2667[0x88];
        unsigned __int64 Item_346; // 0x99D6B40
        char pad_2668[0x88];
        unsigned __int64 Item_347; // 0x99D6BD0
        char pad_2669[0x78];
        unsigned __int64 Item_348; // 0x99D6C50
        char pad_2670[0x88];
        unsigned __int64 Item_349; // 0x99D6CE0
        char pad_2671[0x88];
        unsigned __int64 Item_350; // 0x99D6D70
        char pad_2672[0x88];
        unsigned __int64 Item_351; // 0x99D6E00
        char pad_2673[0x88];
        unsigned __int64 Item_352; // 0x99D6E90
        char pad_2674[0x88];
        unsigned __int64 Item_353; // 0x99D6F20
        char pad_2675[0x88];
        unsigned __int64 Item_354; // 0x99D6FB0
        char pad_2676[0x88];
        unsigned __int64 Item_355; // 0x99D7040
        char pad_2677[0x88];
        unsigned __int64 Item_356; // 0x99D70D0
        char pad_2678[0x88];
        unsigned __int64 Item_357; // 0x99D7160
        char pad_2679[0x78];
        unsigned __int64 Item_358; // 0x99D71E0
        char pad_2680[0x88];
        unsigned __int64 Item_359; // 0x99D7270
        char pad_2681[0x88];
        unsigned __int64 Item_360; // 0x99D7300
        char pad_2682[0x88];
        unsigned __int64 Item_361; // 0x99D7390
        char pad_2683[0x88];
        unsigned __int64 Item_362; // 0x99D7420
        char pad_2684[0x88];
        unsigned __int64 Item_363; // 0x99D74B0
        char pad_2685[0x88];
        unsigned __int64 Item_364; // 0x99D7540
        char pad_2686[0x88];
        unsigned __int64 Item_365; // 0x99D75D0
        char pad_2687[0x88];
        unsigned __int64 Item_366; // 0x99D7660
        char pad_2688[0x88];
        unsigned __int64 Item_367; // 0x99D76F0
        char pad_2689[0x88];
        unsigned __int64 Item_368; // 0x99D7780
        char pad_2690[0x88];
        unsigned __int64 Item_369; // 0x99D7810
        char pad_2691[0x88];
        unsigned __int64 Item_370; // 0x99D78A0
        char pad_2692[0x88];
        unsigned __int64 Item_371; // 0x99D7930
        char pad_2693[0x88];
        unsigned __int64 Item_372; // 0x99D79C0
        char pad_2694[0x88];
        unsigned __int64 Item_373; // 0x99D7A50
        char pad_2695[0x88];
        unsigned __int64 Item_374; // 0x99D7AE0
        char pad_2696[0x88];
        unsigned __int64 Item_375; // 0x99D7B70
        char pad_2697[0x88];
        unsigned __int64 Item_376; // 0x99D7C00
        char pad_2698[0x88];
        unsigned __int64 Item_377; // 0x99D7C90
        char pad_2699[0x88];
        unsigned __int64 Item_378; // 0x99D7D20
        char pad_2700[0x88];
        unsigned __int64 Item_379; // 0x99D7DB0
        char pad_2701[0x88];
        unsigned __int64 Item_380; // 0x99D7E40
        char pad_2702[0xD8];
        unsigned __int64 Item_381; // 0x99D7F20
        char pad_2703[0x58];
        unsigned __int64 ClassDescriptor_784; // 0x99D7F80
        char pad_2704[0x1A0];
        unsigned __int64 ClassDescriptor_785; // 0x99D8128
        char pad_2705[0x60];
        unsigned __int64 Item_382; // 0x99D8190
        char pad_2706[0x198];
        unsigned __int64 ClassDescriptor_786; // 0x99D8330
        char pad_2707[0x88];
        unsigned __int64 Item_383; // 0x99D83C0
        char pad_2708[0xB8];
        unsigned __int64 Item_384; // 0x99D8480
        char pad_2709[0xA0];
        unsigned __int64 ClassDescriptor_787; // 0x99D8528
        char pad_2710[0x60];
        unsigned __int64 Item_385; // 0x99D8590
        char pad_2711[0xA8];
        unsigned __int64 Item_386; // 0x99D8640
        char pad_2712[0x60];
        unsigned __int64 ClassDescriptor_788; // 0x99D86A8
        char pad_2713[0x8];
        unsigned __int64 ClassDescriptor_789; // 0x99D86B8
        char pad_2714[0x10];
        unsigned __int64 ClassDescriptor_790; // 0x99D86D0
        char pad_2715[0x58];
        unsigned __int64 ClassDescriptor_791; // 0x99D8730
        char pad_2716[0x8];
        unsigned __int64 ClassDescriptor_792; // 0x99D8740
        unsigned __int64 ClassDescriptor_793; // 0x99D8748
        char pad_2717[0x10];
        unsigned __int64 ClassDescriptor_794; // 0x99D8760
        char pad_2718[0xA8];
        unsigned __int64 Item_387; // 0x99D8810
        char pad_2719[0x78];
        unsigned __int64 Item_388; // 0x99D8890
        char pad_2720[0x78];
        unsigned __int64 Item_389; // 0x99D8910
        char pad_2721[0xB8];
        unsigned __int64 Item_390; // 0x99D89D0
        char pad_2722[0xA8];
        unsigned __int64 Item_391; // 0x99D8A80
        char pad_2723[0x88];
        unsigned __int64 ClassDescriptor_795; // 0x99D8B10
        char pad_2724[0x30];
        unsigned __int64 ClassDescriptor_796; // 0x99D8B48
        char pad_2725[0x8];
        unsigned __int64 ClassDescriptor_797; // 0x99D8B58
        char pad_2726[0x10];
        unsigned __int64 ClassDescriptor_798; // 0x99D8B70
        char pad_2727[0x58];
        unsigned __int64 Item_392; // 0x99D8BD0
        char pad_2728[0x80];
        unsigned __int64 ClassDescriptor_799; // 0x99D8C58
        char pad_2729[0xB0];
        unsigned __int64 Item_393; // 0x99D8D10
        char pad_2730[0x88];
        unsigned __int64 Item_394; // 0x99D8DA0
        char pad_2731[0x88];
        unsigned __int64 Item_395; // 0x99D8E30
        char pad_2732[0xA8];
        unsigned __int64 Item_396; // 0x99D8EE0
        char pad_2733[0xD8];
        unsigned __int64 Item_397; // 0x99D8FC0
        char pad_2734[0x88];
        unsigned __int64 Item_398; // 0x99D9050
        char pad_2735[0x50];
        unsigned __int64 ClassDescriptor_800; // 0x99D90A8
        char pad_2736[0x8];
        unsigned __int64 ClassDescriptor_801; // 0x99D90B8
        char pad_2737[0xA0];
        unsigned __int64 ClassDescriptor_802; // 0x99D9160
        char pad_2738[0xD8];
        unsigned __int64 Item_399; // 0x99D9240
        char pad_2739[0xD8];
        unsigned __int64 Item_400; // 0x99D9320
        char pad_2740[0xD8];
        unsigned __int64 Item_401; // 0x99D9400
        char pad_2741[0x348];
        unsigned __int64 Item_402; // 0x99D9750
        char pad_2742[0x88];
        unsigned __int64 Item_403; // 0x99D97E0
        char pad_2743[0xF8];
        unsigned __int64 Item_404; // 0x99D98E0
        char pad_2744[0x88];
        unsigned __int64 Item_405; // 0x99D9970
        char pad_2745[0xB8];
        unsigned __int64 ClassDescriptor_803; // 0x99D9A30
        char pad_2746[0x50];
        unsigned __int64 ClassDescriptor_804; // 0x99D9A88
        char pad_2747[0xF0];
        unsigned __int64 ClassDescriptor_805; // 0x99D9B80
        char pad_2748[0x78];
        unsigned __int64 Item_406; // 0x99D9C00
        char pad_2749[0x88];
        unsigned __int64 Item_407; // 0x99D9C90
        char pad_2750[0x118];
        unsigned __int64 Item_408; // 0x99D9DB0
        char pad_2751[0x208];
        unsigned __int64 Item_409; // 0x99D9FC0
        char pad_2752[0xC8];
        unsigned __int64 Item_410; // 0x99DA090
        char pad_2753[0x108];
        unsigned __int64 Item_411; // 0x99DA1A0
        char pad_2754[0x78];
        unsigned __int64 Item_412; // 0x99DA220
        char pad_2755[0xE8];
        unsigned __int64 Item_413; // 0x99DA310
        char pad_2756[0xA0];
        unsigned __int64 ClassDescriptor_806; // 0x99DA3B8
        char pad_2757[0x60];
        unsigned __int64 Item_414; // 0x99DA420
        char pad_2758[0xB8];
        unsigned __int64 Item_415; // 0x99DA4E0
        char pad_2759[0x78];
        unsigned __int64 Item_416; // 0x99DA560
        char pad_2760[0x90];
        unsigned __int64 ClassDescriptor_807; // 0x99DA5F8
        char pad_2761[0x110];
        unsigned __int64 Item_417; // 0x99DA710
        char pad_2762[0x78];
        unsigned __int64 Item_418; // 0x99DA790
        char pad_2763[0x78];
        unsigned __int64 Item_419; // 0x99DA810
        char pad_2764[0x1B8];
        unsigned __int64 Item_420; // 0x99DA9D0
        char pad_2765[0xA8];
        unsigned __int64 Item_421; // 0x99DAA80
        char pad_2766[0x48];
        unsigned __int64 ClassDescriptor_808; // 0x99DAAD0
        char pad_2767[0x78];
        unsigned __int64 Item_422; // 0x99DAB50
        char pad_2768[0x68];
        unsigned __int64 ClassDescriptor_809; // 0x99DABC0
        char pad_2769[0x88];
        unsigned __int64 Item_423; // 0x99DAC50
        char pad_2770[0x38];
        unsigned __int64 ClassDescriptor_810; // 0x99DAC90
        char pad_2771[0x8];
        unsigned __int64 ClassDescriptor_811; // 0x99DACA0
        char pad_2772[0xD0];
        unsigned __int64 ClassDescriptor_812; // 0x99DAD78
        char pad_2773[0x130];
        unsigned __int64 Item_424; // 0x99DAEB0
        char pad_2774[0x90];
        unsigned __int64 ClassDescriptor_813; // 0x99DAF48
        char pad_2775[0x10];
        unsigned __int64 ClassDescriptor_814; // 0x99DAF60
        unsigned __int64 ClassDescriptor_815; // 0x99DAF68
        char pad_2776[0x8];
        unsigned __int64 ClassDescriptor_816; // 0x99DAF78
        char pad_2777[0x80];
        unsigned __int64 Item_425; // 0x99DB000
        char pad_2778[0xE8];
        unsigned __int64 Item_426; // 0x99DB0F0
        char pad_2779[0x88];
        unsigned __int64 ClassDescriptor_817; // 0x99DB180
        char pad_2780[0x28];
        unsigned __int64 ClassDescriptor_818; // 0x99DB1B0
        char pad_2781[0x108];
        unsigned __int64 Item_427; // 0x99DB2C0
        char pad_2782[0x88];
        unsigned __int64 Item_428; // 0x99DB350
        char pad_2783[0x88];
        unsigned __int64 Item_429; // 0x99DB3E0
        char pad_2784[0x88];
        unsigned __int64 Item_430; // 0x99DB470
        char pad_2785[0x88];
        unsigned __int64 Item_431; // 0x99DB500
        char pad_2786[0x90];
        unsigned __int64 ClassDescriptor_819; // 0x99DB598
        char pad_2787[0x80];
        unsigned __int64 Item_432; // 0x99DB620
        char pad_2788[0x88];
        unsigned __int64 ClassDescriptor_820; // 0x99DB6B0
        unsigned __int64 ClassDescriptor_821; // 0x99DB6B8
        char pad_2789[0x78];
        unsigned __int64 ClassDescriptor_822; // 0x99DB738
        char pad_2790[0x90];
        unsigned __int64 Item_433; // 0x99DB7D0
        char pad_2791[0x78];
        unsigned __int64 Item_434; // 0x99DB850
        char pad_2792[0x78];
        unsigned __int64 Item_435; // 0x99DB8D0
        char pad_2793[0x88];
        unsigned __int64 Item_436; // 0x99DB960
        char pad_2794[0x88];
        unsigned __int64 Item_437; // 0x99DB9F0
        char pad_2795[0x158];
        unsigned __int64 Item_438; // 0x99DBB50
        char pad_2796[0x88];
        unsigned __int64 Item_439; // 0x99DBBE0
        char pad_2797[0x78];
        unsigned __int64 Item_440; // 0x99DBC60
        char pad_2798[0x68];
        unsigned __int64 ClassDescriptor_823; // 0x99DBCD0
        char pad_2799[0x28];
        unsigned __int64 ClassDescriptor_824; // 0x99DBD00
        char pad_2800[0x10];
        unsigned __int64 ClassDescriptor_825; // 0x99DBD18
        char pad_2801[0x90];
        unsigned __int64 Item_441; // 0x99DBDB0
        char pad_2802[0xF0];
        unsigned __int64 ClassDescriptor_826; // 0x99DBEA8
        char pad_2803[0x90];
        unsigned __int64 Item_442; // 0x99DBF40
        char pad_2804[0x68];
        unsigned __int64 ClassDescriptor_827; // 0x99DBFB0
        char pad_2805[0x18];
        unsigned __int64 ClassDescriptor_828; // 0x99DBFD0
        char pad_2806[0xA8];
        unsigned __int64 Item_443; // 0x99DC080
        char pad_2807[0x178];
        unsigned __int64 Item_444; // 0x99DC200
        char pad_2808[0x88];
        unsigned __int64 Item_445; // 0x99DC290
        char pad_2809[0x78];
        unsigned __int64 Item_446; // 0x99DC310
        char pad_2810[0x88];
        unsigned __int64 Item_447; // 0x99DC3A0
        char pad_2811[0xF8];
        unsigned __int64 Item_448; // 0x99DC4A0
        char pad_2812[0x78];
        unsigned __int64 Item_449; // 0x99DC520
        char pad_2813[0x78];
        unsigned __int64 Item_450; // 0x99DC5A0
        char pad_2814[0xF8];
        unsigned __int64 Item_451; // 0x99DC6A0
        char pad_2815[0x98];
        unsigned __int64 Item_452; // 0x99DC740
        char pad_2816[0xC8];
        unsigned __int64 Item_453; // 0x99DC810
        char pad_2817[0x98];
        unsigned __int64 Item_454; // 0x99DC8B0
        char pad_2818[0x88];
        unsigned __int64 Item_455; // 0x99DC940
        char pad_2819[0x78];
        unsigned __int64 Item_456; // 0x99DC9C0
        char pad_2820[0xE8];
        unsigned __int64 Item_457; // 0x99DCAB0
        char pad_2821[0xB8];
        unsigned __int64 Item_458; // 0x99DCB70
        char pad_2822[0x88];
        unsigned __int64 Item_459; // 0x99DCC00
        char pad_2823[0xD8];
        unsigned __int64 Item_460; // 0x99DCCE0
        char pad_2824[0xF8];
        unsigned __int64 Item_461; // 0x99DCDE0
        char pad_2825[0x88];
        unsigned __int64 Item_462; // 0x99DCE70
        char pad_2826[0x78];
        unsigned __int64 Item_463; // 0x99DCEF0
        char pad_2827[0xB8];
        unsigned __int64 Item_464; // 0x99DCFB0
        char pad_2828[0x238];
        unsigned __int64 Item_465; // 0x99DD1F0
        char pad_2829[0x88];
        unsigned __int64 Item_466; // 0x99DD280
        char pad_2830[0x88];
        unsigned __int64 Item_467; // 0x99DD310
        char pad_2831[0x88];
        unsigned __int64 Item_468; // 0x99DD3A0
        char pad_2832[0x88];
        unsigned __int64 Item_469; // 0x99DD430
        char pad_2833[0x88];
        unsigned __int64 Item_470; // 0x99DD4C0
        char pad_2834[0x88];
        unsigned __int64 Item_471; // 0x99DD550
        char pad_2835[0x88];
        unsigned __int64 Item_472; // 0x99DD5E0
        char pad_2836[0x88];
        unsigned __int64 Item_473; // 0x99DD670
        char pad_2837[0x88];
        unsigned __int64 Item_474; // 0x99DD700
        char pad_2838[0xA8];
        unsigned __int64 ClassDescriptor_829; // 0x99DD7B0
        char pad_2839[0x98];
        unsigned __int64 Item_475; // 0x99DD850
        char pad_2840[0x88];
        unsigned __int64 Item_476; // 0x99DD8E0
        char pad_2841[0x78];
        unsigned __int64 Item_477; // 0x99DD960
        char pad_2842[0x88];
        unsigned __int64 Item_478; // 0x99DD9F0
        char pad_2843[0xB8];
        unsigned __int64 Item_479; // 0x99DDAB0
        char pad_2844[0x178];
        unsigned __int64 Item_480; // 0x99DDC30
        char pad_2845[0xA8];
        unsigned __int64 Item_481; // 0x99DDCE0
        char pad_2846[0x1A8];
        unsigned __int64 ClassDescriptor_830; // 0x99DDE90
        char pad_2847[0x28];
        unsigned __int64 ClassDescriptor_831; // 0x99DDEC0
        char pad_2848[0x88];
        unsigned __int64 Item_482; // 0x99DDF50
        char pad_2849[0x68];
        unsigned __int64 ClassDescriptor_832; // 0x99DDFC0
        char pad_2850[0x8];
        unsigned __int64 ClassDescriptor_833; // 0x99DDFD0
        char pad_2851[0x48];
        unsigned __int64 Item_483; // 0x99DE020
        char pad_2852[0x90];
        unsigned __int64 ClassDescriptor_834; // 0x99DE0B8
        char pad_2853[0x550];
        unsigned __int64 eflection__3; // 0x99DE610
        char pad_2854[0x8];
        unsigned __int64 eflection__4; // 0x99DE620
        char pad_2855[0x8];
        unsigned __int64 eflection__5; // 0x99DE630
        char pad_2856[0x178];
        unsigned __int64 eflection__7; // 0x99DE7B0
        char pad_2857[0x68];
        unsigned __int64 eflection__8; // 0x99DE820
        char pad_2858[0x8];
        unsigned __int64 CharacterMesh____int64_; // 0x99DE830
        char pad_2859[0x8];
        unsigned __int64 CharacterMesh____int64__2; // 0x99DE840
        char pad_2860[0x8];
        unsigned __int64 CharacterMesh____int64__3; // 0x99DE850
        char pad_2861[0x168];
        unsigned __int64 Item_484; // 0x99DE9C0
        char pad_2862[0x108];
        unsigned __int64 Item_485; // 0x99DEAD0
        char pad_2863[0x78];
        unsigned __int64 ClassDescriptor_835; // 0x99DEB50
        char pad_2864[0x240];
        unsigned __int64 CoreGlobalBasicSettings; // 0x99DED98
        char pad_2865[0x40];
        unsigned __int64 Item_486; // 0x99DEDE0
        char pad_2866[0xC8];
        unsigned __int64 Item_487; // 0x99DEEB0
        char pad_2867[0x128];
        unsigned __int64 Item_488; // 0x99DEFE0
        char pad_2868[0x88];
        unsigned __int64 Item_489; // 0x99DF070
        char pad_2869[0xB8];
        unsigned __int64 Item_490; // 0x99DF130
        char pad_2870[0xC0];
        unsigned __int64 PinShortcutCore; // 0x99DF1F8
        char pad_2871[0x58];
        unsigned __int64 ClassDescriptor_836; // 0x99DF258
        char pad_2872[0x18];
        unsigned __int64 ClassDescriptor_837; // 0x99DF278
        char pad_2873[0x1C0];
        unsigned __int64 Item_491; // 0x99DF440
        char pad_2874[0x88];
        unsigned __int64 Item_492; // 0x99DF4D0
        char pad_2875[0x518];
        unsigned __int64 Item_493; // 0x99DF9F0
        char pad_2876[0x1238];
        unsigned __int64 char_traits_char___; // 0x99E0C30
        char pad_2877[0x88];
        unsigned __int64 Item_494; // 0x99E0CC0
        char pad_2878[0x88];
        unsigned __int64 Item_495; // 0x99E0D50
        char pad_2879[0x78];
        unsigned __int64 Item_496; // 0x99E0DD0
        char pad_2880[0x108];
        unsigned __int64 Item_497; // 0x99E0EE0
        char pad_2881[0x1E0];
        unsigned __int64 bad_exception__; // 0x99E10C8
        unsigned __int64 bad_exception___; // 0x99E10D0
        char pad_2882[0x8];
        unsigned __int64 bad_alloc__; // 0x99E10E0
        unsigned __int64 bad_alloc___; // 0x99E10E8
        char pad_2883[0x8];
        unsigned __int64 ClassDescriptor_838; // 0x99E10F8
        char pad_2884[0xC0];
        unsigned __int64 Item_498; // 0x99E11C0
        char pad_2885[0x88];
        unsigned __int64 Item_499; // 0x99E1250
        char pad_2886[0x978];
        unsigned __int64 DeviceDisplayHandler; // 0x99E1BD0
        char pad_2887[0x8E8];
        unsigned __int64 LocalStorageHandler; // 0x99E24C0
        char pad_2888[0x80];
        unsigned __int64 RobloxTelemetryImpl; // 0x99E2548
        char pad_2889[0x110];
        unsigned __int64 TexturePackGenerator__; // 0x99E2660
        char pad_2890[0x108];
        unsigned __int64 Item_500; // 0x99E2770
        char pad_2891[0x468];
        unsigned __int64 Item_501; // 0x99E2BE0
        char pad_2892[0x60];
        unsigned __int64 ClassDescriptor_839; // 0x99E2C48
        char pad_2893[0x980];
        unsigned __int64 Item_502; // 0x99E35D0
        char pad_2894[0x88];
        unsigned __int64 Item_503; // 0x99E3660
        char pad_2895[0xD8];
        unsigned __int64 Item_504; // 0x99E3740
        char pad_2896[0x168];
        unsigned __int64 SoundService; // 0x99E38B0
        char pad_2897[0x960];
        unsigned __int64 ExternalIdentityCore; // 0x99E4218
        char pad_2898[0x80];
        unsigned __int64 AppQoSInstance; // 0x99E42A0
        char pad_2899[0x1D8];
        unsigned __int64 Item_505; // 0x99E4480
        char pad_2900[0x88];
        unsigned __int64 Item_506; // 0x99E4510
        char pad_2901[0x88];
        unsigned __int64 Item_507; // 0x99E45A0
        char pad_2902[0x88];
        unsigned __int64 Item_508; // 0x99E4630
        char pad_2903[0x118];
        unsigned __int64 Item_509; // 0x99E4750
        char pad_2904[0x88];
        unsigned __int64 Item_510; // 0x99E47E0
        char pad_2905[0xE8];
        unsigned __int64 Item_511; // 0x99E48D0
        char pad_2906[0x38];
        unsigned __int64 ClassDescriptor_840; // 0x99E4910
        char pad_2907[0x128];
        unsigned __int64 Item_512; // 0x99E4A40
        char pad_2908[0xA8];
        unsigned __int64 ClassDescriptor_841; // 0x99E4AF0
        char pad_2909[0x18];
        unsigned __int64 ClassDescriptor_842; // 0x99E4B10
        char pad_2910[0x10];
        unsigned __int64 ClassDescriptor_843; // 0x99E4B28
        char pad_2911[0x50];
        unsigned __int64 Item_513; // 0x99E4B80
        char pad_2912[0x138];
        unsigned __int64 Item_514; // 0x99E4CC0
        char pad_2913[0x78];
        unsigned __int64 Item_515; // 0x99E4D40
        char pad_2914[0x78];
        unsigned __int64 Item_516; // 0x99E4DC0
        char pad_2915[0x88];
        unsigned __int64 Item_517; // 0x99E4E50
        char pad_2916[0x78];
        unsigned __int64 Item_518; // 0x99E4ED0
        char pad_2917[0x170];
        unsigned __int64 FilePickerCore; // 0x99E5048
        char pad_2918[0x130];
        unsigned __int64 AppPlatformQoSEmergencyHandler; // 0x99E5180
        char pad_2919[0x48];
        unsigned __int64 NativeAdsCore; // 0x99E51D0
        char pad_2920[0x30];
        unsigned __int64 SystemThemeProtocol; // 0x99E5208
        char pad_2921[0x68];
        unsigned __int64 AchievementProtocolCore; // 0x99E5278
        char pad_2922[0x30];
        unsigned __int64 DesignFoundationsCore; // 0x99E52B0
        char pad_2923[0x30];
        unsigned __int64 BugReporterProtocolV2; // 0x99E52E8
        char pad_2924[0x30];
        unsigned __int64 AccountProtocolCore; // 0x99E5320
        char pad_2925[0x30];
        unsigned __int64 FacialAgeEstimationProtocolCore; // 0x99E5358
        char pad_2926[0x180];
        unsigned __int64 Item_519; // 0x99E54E0
        char pad_2927[0x138];
        unsigned __int64 Item_520; // 0x99E5620
        char pad_2928[0x58];
        unsigned __int64 TraceState_; // 0x99E5680
        char pad_2929[0xA8];
        unsigned __int64 ThreadLocalContextStorage; // 0x99E5730
        unsigned __int64 RuntimeContextStorage_; // 0x99E5738
        char pad_2930[0x158];
        unsigned __int64 HangReporter; // 0x99E5898
        char pad_2931[0x11E8];
        unsigned __int64 ClassDescriptor_844; // 0x99E6A88
        char pad_2932[0x4810];
        unsigned __int64 AnimationNodeBlend2DInputMode_; // 0x99EB2A0
        char pad_2933[0x70];
        unsigned __int64 AnimationNodeBlendMode_; // 0x99EB318
        char pad_2934[0xA8];
        unsigned __int64 AnimationNodeInterruptible_; // 0x99EB3C8
        char pad_2935[0xA8];
        unsigned __int64 AnimationNodePhaseSync_; // 0x99EB478
        char pad_2936[0x70];
        unsigned __int64 AnimationNodePlayMode_; // 0x99EB4F0
        char pad_2937[0xE0];
        unsigned __int64 AnimationNodeTransitionType_; // 0x99EB5D8
        char pad_2938[0xA8];
        unsigned __int64 AnimationNodeTransitionWhen_; // 0x99EB688
        char pad_2939[0x430];
        unsigned __int64 AnimationNodeWaitFor_; // 0x99EBAC0
        char pad_2940[0x520];
        unsigned __int64 FeatureChannelEncoding_; // 0x99EBFE8
        char pad_2941[0x70];
        unsigned __int64 FeatureMatchingSource_; // 0x99EC060
        char pad_2942[0xA8];
        unsigned __int64 FeatureNormalization_; // 0x99EC110
        char pad_2943[0x1D0];
        unsigned __int64 HumanoidRigLabel_; // 0x99EC2E8
        char pad_2944[0x850];
        unsigned __int64 KeyInterpolationMode_; // 0x99ECB40
        char pad_2945[0xA8];
        unsigned __int64 MetadataFieldType_; // 0x99ECBF0
        char pad_2946[0x828];
        unsigned __int64 Item_521; // 0x99ED420
        char pad_2947[0x88];
        unsigned __int64 Item_522; // 0x99ED4B0
        char pad_2948[0x88];
        unsigned __int64 Item_523; // 0x99ED540
        char pad_2949[0x88];
        unsigned __int64 Item_524; // 0x99ED5D0
        char pad_2950[0x2D10];
        unsigned __int64 PathWaypointAction_; // 0x99F02E8
        char pad_2951[0xE30];
        unsigned __int64 SessionAppEventsHandler; // 0x99F1120
        unsigned __int64 SessionAppEventsHandler_; // 0x99F1128
        char pad_2952[0x9AC8];
        unsigned __int64 AnimatedImageScaleType_; // 0x99FABF8
        char pad_2953[0x5C0];
        unsigned __int64 CenterDialogType_; // 0x99FB1C0
        char pad_2954[0xD8];
        unsigned __int64 CoreGuiType_; // 0x99FB2A0
        char pad_2955[0xB80];
        unsigned __int64 GuiNavigationDirection_; // 0x99FBE28
        char pad_2956[0x268];
        unsigned __int64 GuiType_; // 0x99FC098
        char pad_2957[0x508];
        unsigned __int64 NotificationButtonType_; // 0x99FC5A8
        char pad_2958[0x5F0];
        unsigned __int64 ScrollState_; // 0x99FCBA0
        char pad_2959[0x2E0];
        unsigned __int64 SpecialKey_; // 0x99FCE88
        char pad_2960[0xF30];
        unsigned __int64 UiMessageType_; // 0x99FDDC0
        char pad_2961[0x408];
        unsigned __int64 Item_525; // 0x99FE1D0
        char pad_2962[0x88];
        unsigned __int64 Item_526; // 0x99FE260
        char pad_2963[0x88];
        unsigned __int64 Item_527; // 0x99FE2F0
        char pad_2964[0x62B8];
        unsigned __int64 AvatarContextMenuOption_; // 0x9A045B0
        char pad_2965[0x148];
        unsigned __int64 ChatOption_; // 0x9A04700
        char pad_2966[0x3F8];
        unsigned __int64 PlayerChatType_; // 0x9A04B00
        char pad_2967[0xA0];
        unsigned __int64 PlayerDeviceTrustDecision_; // 0x9A04BA8
        char pad_2968[0x190];
        unsigned __int64 PlayerExitReason_; // 0x9A04D40
        char pad_2969[0x120];
        unsigned __int64 ThumbnailSize_; // 0x9A04E68
        char pad_2970[0x180];
        unsigned __int64 ThumbnailType_; // 0x9A04FF0
        char pad_2971[0x148];
        unsigned __int64 VerifiedLevel_; // 0x9A05140
        char pad_2972[0x88];
        unsigned __int64 Item_528; // 0x9A051D0
        char pad_2973[0x88];
        unsigned __int64 Item_529; // 0x9A05260
        char pad_2974[0x2CCF0];
        unsigned __int64 AccessMode_; // 0x9A31F58
        char pad_2975[0x70];
        unsigned __int64 ActivePayerStatus_; // 0x9A31FD0
        char pad_2976[0x2E0];
        unsigned __int64 AnalyticsCustomFieldKeys_; // 0x9A322B8
        char pad_2977[0xA8];
        unsigned __int64 AnalyticsEconomyAction_; // 0x9A32368
        char pad_2978[0xA0];
        unsigned __int64 AnalyticsEconomyFlowType_; // 0x9A32410
        char pad_2979[0x70];
        unsigned __int64 AnalyticsEconomyTransactionType_; // 0x9A32488
        char pad_2980[0x150];
        unsigned __int64 AnalyticsLogLevel_; // 0x9A325E0
        char pad_2981[0x148];
        unsigned __int64 AnalyticsProgressionStatus_; // 0x9A32730
        char pad_2982[0x110];
        unsigned __int64 AnalyticsProgressionType_; // 0x9A32848
        char pad_2983[0xE0];
        unsigned __int64 AnimationClipFromVideoStatus_; // 0x9A32930
        char pad_2984[0x340];
        unsigned __int64 AntiAliasing_; // 0x9A32C78
        char pad_2985[0x70];
        unsigned __int64 AppShellActionType_; // 0x9A32CF0
        char pad_2986[0x308];
        unsigned __int64 AppShellFeature_; // 0x9A33000
        char pad_2987[0x1B8];
        unsigned __int64 AppUpdateStatus_; // 0x9A331C0
        char pad_2988[0x180];
        unsigned __int64 AssetCreatorType_; // 0x9A33348
        char pad_2989[0x68];
        unsigned __int64 AssetFetchStatus_; // 0x9A333B8
        char pad_2990[0x188];
        unsigned __int64 AssetType_; // 0x9A33548
        char pad_2991[0x14C0];
        unsigned __int64 BasicMeshPartShape_; // 0x9A34A10
        char pad_2992[0x1C0];
        unsigned __int64 BulkMoveMode_; // 0x9A34BD8
        char pad_2993[0x68];
        unsigned __int64 Button_; // 0x9A34C48
        char pad_2994[0xD8];
        unsigned __int64 CameraPanMode_; // 0x9A34D28
        char pad_2995[0x228];
        unsigned __int64 CaptureGalleryPermission_; // 0x9A34F58
        char pad_2996[0xB0];
        unsigned __int64 CatalogCategoryFilter_; // 0x9A35010
        char pad_2997[0x148];
        unsigned __int64 CatalogSortAggregation_; // 0x9A35160
        char pad_2998[0x148];
        unsigned __int64 CatalogSortType_; // 0x9A352B0
        char pad_2999[0x230];
        unsigned __int64 ChatCallbackType_; // 0x9A354E8
        char pad_3000[0xD8];
        unsigned __int64 ChatColor_; // 0x9A355C8
        char pad_3001[0x298];
        unsigned __int64 CompressionAlgorithm_; // 0x9A35868
        char pad_3002[0x270];
        unsigned __int64 ConnectionState_; // 0x9A35AE0
        char pad_3003[0x68];
        unsigned __int64 ContextActionPriority_; // 0x9A35B50
        char pad_3004[0xA0];
        unsigned __int64 ContextActionResult_; // 0x9A35BF8
        char pad_3005[0xD8];
        unsigned __int64 CreateAssetResult_; // 0x9A35CD8
        char pad_3006[0xE0];
        unsigned __int64 CreateContentResult_; // 0x9A35DC0
        char pad_3007[0x118];
        unsigned __int64 CreatorTypeFilter_; // 0x9A35EE0
        char pad_3008[0xA0];
        unsigned __int64 CurrencyType_; // 0x9A35F88
        char pad_3009[0x148];
        unsigned __int64 DataStoreRequestType_; // 0x9A360D8
        char pad_3010[0x618];
        unsigned __int64 DeveloperTag_; // 0x9A366F8
        char pad_3011[0x7A0];
        unsigned __int64 DeviceLevelEnum_; // 0x9A36EA0
        char pad_3012[0xA0];
        unsigned __int64 DeviceTypeEnum_; // 0x9A36F48
        char pad_3013[0x2D0];
        unsigned __int64 DiscountType_; // 0x9A37220
        char pad_3014[0xE8];
        unsigned __int64 DomainType_; // 0x9A37310
        char pad_3015[0x188];
        unsigned __int64 EngagementLevel_; // 0x9A374A0
        char pad_3016[0x118];
        unsigned __int64 ExperienceActivationStatus_; // 0x9A375C0
        char pad_3017[0x118];
        unsigned __int64 ExperienceAuthScope_; // 0x9A376E0
        char pad_3018[0x68];
        unsigned __int64 ExperienceEventStatus_; // 0x9A37750
        char pad_3019[0x118];
        unsigned __int64 ExperienceRatingResult_; // 0x9A37870
        char pad_3020[0x150];
        unsigned __int64 FacsActionUnit_; // 0x9A379C8
        char pad_3021[0xAF0];
        unsigned __int64 FeatureRestrictionAbuseVector_; // 0x9A384C0
        char pad_3022[0x70];
        unsigned __int64 FeedbackType_; // 0x9A38538
        char pad_3023[0x118];
        unsigned __int64 FinishRecordingOperation_; // 0x9A38658
        char pad_3024[0x1F0];
        unsigned __int64 FriendService_FriendEventType_; // 0x9A38850
        char pad_3025[0xD8];
        unsigned __int64 FriendService_FriendStatus_; // 0x9A38930
        char pad_3026[0x870];
        unsigned __int64 GenerateMomentTextResult_; // 0x9A391A8
        char pad_3027[0x188];
        unsigned __int64 GroupMembershipStatus_; // 0x9A39338
        char pad_3028[0xE0];
        unsigned __int64 GuiSwipeDirection_; // 0x9A39420
        char pad_3029[0x268];
        unsigned __int64 HashAlgorithm_; // 0x9A39690
        char pad_3030[0x188];
        unsigned __int64 HttpCachePolicy_; // 0x9A39820
        char pad_3031[0x110];
        unsigned __int64 HttpCompression_; // 0x9A39938
        char pad_3032[0x70];
        unsigned __int64 HttpContentType_; // 0x9A399B0
        char pad_3033[0x110];
        unsigned __int64 HttpErrorCode_; // 0x9A39AC8
        char pad_3034[0x420];
        unsigned __int64 HttpRequestType_; // 0x9A39EF0
        char pad_3035[0x228];
        unsigned __int64 ImageAlphaType_; // 0x9A3A120
        char pad_3036[0xA8];
        unsigned __int64 ImageCombineType_; // 0x9A3A1D0
        char pad_3037[0x3B0];
        unsigned __int64 InfoType_; // 0x9A3A588
        char pad_3038[0x390];
        unsigned __int64 InstanceFileSyncStatus_; // 0x9A3A920
        char pad_3039[0x1C8];
        unsigned __int64 JoinSource_; // 0x9A3AAF0
        char pad_3040[0x30];
        unsigned __int64 KeyCodeStringFormat_; // 0x9A3AB28
        char pad_3041[0x4A0];
        unsigned __int64 LocationType_; // 0x9A3AFD0
        char pad_3042[0x190];
        unsigned __int64 MarketplaceBulkPurchasePromptStatus_; // 0x9A3B168
        char pad_3043[0xA8];
        unsigned __int64 MarketplaceItemPurchaseStatus_; // 0x9A3B218
        char pad_3044[0x2D8];
        unsigned __int64 MarketplaceProductType_; // 0x9A3B4F8
        char pad_3045[0xE0];
        unsigned __int64 MeshAttribute_; // 0x9A3B5E0
        char pad_3046[0x700];
        unsigned __int64 ModerationResultCategory_; // 0x9A3BCE8
        char pad_3047[0xA8];
        unsigned __int64 ModerationResultLabel_; // 0x9A3BD98
        char pad_3048[0x188];
        unsigned __int64 ModerationStatus_; // 0x9A3BF28
        char pad_3049[0x110];
        unsigned __int64 ModifierKey_; // 0x9A3C040
        char pad_3050[0x298];
        unsigned __int64 MuteState_; // 0x9A3C2E0
        char pad_3051[0x1C0];
        unsigned __int64 OperationType_; // 0x9A3C4A8
        char pad_3052[0x7D8];
        unsigned __int64 ParticleFlipbookTextureCompatible_; // 0x9A3CC88
        char pad_3053[0x3E8];
        unsigned __int64 PhysicsSimulationRate_; // 0x9A3D078
        char pad_3054[0x150];
        unsigned __int64 PlatformEnum_; // 0x9A3D1D0
        char pad_3055[0x650];
        unsigned __int64 PlayerActionType_; // 0x9A3D828
        char pad_3056[0x1C0];
        unsigned __int64 PlayerPlatformActivationStatus_; // 0x9A3D9F0
        char pad_3057[0x118];
        unsigned __int64 PlayerPlatformSpenderStatus_; // 0x9A3DB10
        char pad_3058[0xA8];
        unsigned __int64 PredictionStatus_; // 0x9A3DBC0
        char pad_3059[0x328];
        unsigned __int64 PrimitiveType_; // 0x9A3DEF0
        char pad_3060[0x148];
        unsigned __int64 PrivilegeType_; // 0x9A3E040
        char pad_3061[0x118];
        unsigned __int64 ProductLocationRestriction_; // 0x9A3E160
        char pad_3062[0xA0];
        unsigned __int64 ProductPurchaseChannel_; // 0x9A3E208
        char pad_3063[0xE0];
        unsigned __int64 ProductPurchaseDecision_; // 0x9A3E2F0
        char pad_3064[0xD8];
        unsigned __int64 PromptCreateAssetResult_; // 0x9A3E3D0
        char pad_3065[0x228];
        unsigned __int64 PromptCreateAvatarResult_; // 0x9A3E600
        char pad_3066[0x298];
        unsigned __int64 PromptCreateOutfitResult_; // 0x9A3E8A0
        char pad_3067[0x1C0];
        unsigned __int64 PromptCreatePlatformContentResult_; // 0x9A3EA68
        char pad_3068[0x230];
        unsigned __int64 PromptExperienceDetailsResult_; // 0x9A3ECA0
        char pad_3069[0x70];
        unsigned __int64 PromptLinkSharingResult_; // 0x9A3ED18
        char pad_3070[0xA8];
        unsigned __int64 PromptPublishAssetResult_; // 0x9A3EDC8
        char pad_3071[0x1F0];
        unsigned __int64 ProximityPromptInputType_; // 0x9A3EFC0
        char pad_3072[0x110];
        unsigned __int64 PurchaseOption_; // 0x9A3F0D8
        char pad_3073[0x70];
        unsigned __int64 QueueDecision_; // 0x9A3F150
        char pad_3074[0x70];
        unsigned __int64 ReadCapturesFromGalleryResult_; // 0x9A3F1C8
        char pad_3075[0x70];
        unsigned __int64 ReceiptDecision_; // 0x9A3F240
        char pad_3076[0x70];
        unsigned __int64 ReceiptType_; // 0x9A3F2B8
        char pad_3077[0x2A0];
        unsigned __int64 RenderPriority_; // 0x9A3F560
        char pad_3078[0x498];
        unsigned __int64 ReplicateInstanceDestroySetting_; // 0x9A3FA00
        char pad_3079[0x2A0];
        unsigned __int64 Result_; // 0x9A3FCA8
        char pad_3080[0xA0];
        unsigned __int64 ReviewableContentState_; // 0x9A3FD50
        char pad_3081[0xA8];
        unsigned __int64 RobuxTransferEligibility_; // 0x9A3FE00
        char pad_3082[0x200];
        unsigned __int64 RsvpStatus_; // 0x9A40008
        char pad_3083[0x158];
        unsigned __int64 RuntimeUndoBehavior_; // 0x9A40168
        char pad_3084[0xA0];
        unsigned __int64 SalesTypeFilter_; // 0x9A40210
        char pad_3085[0x200];
        unsigned __int64 ScopeCheckResult_; // 0x9A40418
        char pad_3086[0x1B8];
        unsigned __int64 ScreenshotCaptureResult_; // 0x9A405D8
        char pad_3087[0x150];
        unsigned __int64 SelfViewPosition_; // 0x9A40730
        char pad_3088[0x110];
        unsigned __int64 SerializationFormat_; // 0x9A40848
        char pad_3089[0x238];
        unsigned __int64 SlimTintMode_; // 0x9A40A88
        char pad_3090[0x270];
        unsigned __int64 SlimViewContext_; // 0x9A40D00
        char pad_3091[0xA8];
        unsigned __int64 SortDirection_; // 0x9A40DB0
        char pad_3092[0x68];
        unsigned __int64 StateReferenceFrame_; // 0x9A40E20
        char pad_3093[0xA8];
        unsigned __int64 StepFrequency_; // 0x9A40ED0
        char pad_3094[0x380];
        unsigned __int64 StudioCaptureScreenshotFormat_; // 0x9A41258
        char pad_3095[0x70];
        unsigned __int64 SubscriptionExpirationReason_; // 0x9A412D0
        char pad_3096[0x118];
        unsigned __int64 SubscriptionPaymentStatus_; // 0x9A413F0
        char pad_3097[0x68];
        unsigned __int64 SubscriptionPeriod_; // 0x9A41460
        char pad_3098[0x30];
        unsigned __int64 SubscriptionState_; // 0x9A41498
        char pad_3099[0x118];
        unsigned __int64 SurfaceConstraint_; // 0x9A415B8
        char pad_3100[0x308];
        unsigned __int64 TelemetryBackend_; // 0x9A418C8
        char pad_3101[0x1C0];
        unsigned __int64 TelemetryStandardizedField_; // 0x9A41A90
        char pad_3102[0x268];
        unsigned __int64 TeleportResult_; // 0x9A41D00
        char pad_3103[0x1B8];
        unsigned __int64 TeleportService_TeleportMethod_; // 0x9A41EC0
        char pad_3104[0x1F0];
        unsigned __int64 TeleportService_TeleportState_; // 0x9A420B8
        char pad_3105[0x110];
        unsigned __int64 TeleportService_TeleportType_; // 0x9A421D0
        char pad_3106[0x458];
        unsigned __int64 TerrainLiquidMergeOperation_; // 0x9A42630
        char pad_3107[0x118];
        unsigned __int64 TerrainSolidMergeOperation_; // 0x9A42750
        char pad_3108[0x3C8];
        unsigned __int64 TextFilterContext_; // 0x9A42B20
        char pad_3109[0x1F0];
        unsigned __int64 TextureQueryType_; // 0x9A42D18
        char pad_3110[0x340];
        unsigned __int64 ThrottlingPriority_; // 0x9A43060
        char pad_3111[0x3F0];
        unsigned __int64 UpdateState_; // 0x9A43458
        char pad_3112[0x118];
        unsigned __int64 UploadCaptureResult_; // 0x9A43578
        char pad_3113[0x230];
        unsigned __int64 UserAcquisitionSource_; // 0x9A437B0
        char pad_3114[0x8F8];
        unsigned __int64 UserNewReturningStatus_; // 0x9A440B0
        char pad_3115[0xA8];
        unsigned __int64 UserReturnStatus_; // 0x9A44160
        char pad_3116[0x558];
        unsigned __int64 VRTouchpad_; // 0x9A446C0
        char pad_3117[0x68];
        unsigned __int64 VRTouchpadMode_; // 0x9A44730
        char pad_3118[0xA0];
        unsigned __int64 VibrationMotor_; // 0x9A447D8
        char pad_3119[0x148];
        unsigned __int64 VideoCaptureResult_; // 0x9A44928
        char pad_3120[0xE0];
        unsigned __int64 VideoCaptureStartedResult_; // 0x9A44A10
        char pad_3121[0x200];
        unsigned __int64 VideoError_; // 0x9A44C18
        char pad_3122[0xB20];
        unsigned __int64 WebStreamClientType_; // 0x9A45740
        char pad_3123[0xA8];
        unsigned __int64 WeldConstraintPreserve_; // 0x9A457F0
        char pad_3124[0xA0];
        unsigned __int64 WhenUserFirstPlayed_; // 0x9A45898
        char pad_3125[0x150];
        unsigned __int64 WhisperChatPrivacyMode_; // 0x9A459F0
        char pad_3126[0x98];
        unsigned __int64 Item_530; // 0x9A45A90
        char pad_3127[0x88];
        unsigned __int64 Item_531; // 0x9A45B20
        char pad_3128[0x88];
        unsigned __int64 Item_532; // 0x9A45BB0
        char pad_3129[0x88];
        unsigned __int64 Item_533; // 0x9A45C40
        char pad_3130[0x88];
        unsigned __int64 Item_534; // 0x9A45CD0
        char pad_3131[0x88];
        unsigned __int64 Item_535; // 0x9A45D60
        char pad_3132[0x88];
        unsigned __int64 Item_536; // 0x9A45DF0
        char pad_3133[0x88];
        unsigned __int64 Item_537; // 0x9A45E80
        char pad_3134[0x88];
        unsigned __int64 Item_538; // 0x9A45F10
        char pad_3135[0x88];
        unsigned __int64 Item_539; // 0x9A45FA0
        char pad_3136[0x88];
        unsigned __int64 Item_540; // 0x9A46030
        char pad_3137[0x88];
        unsigned __int64 Item_541; // 0x9A460C0
        char pad_3138[0x88];
        unsigned __int64 Item_542; // 0x9A46150
        char pad_3139[0x88];
        unsigned __int64 Item_543; // 0x9A461E0
        char pad_3140[0x88];
        unsigned __int64 Item_544; // 0x9A46270
        char pad_3141[0x88];
        unsigned __int64 Item_545; // 0x9A46300
        char pad_3142[0x88];
        unsigned __int64 Item_546; // 0x9A46390
        char pad_3143[0x88];
        unsigned __int64 Item_547; // 0x9A46420
        char pad_3144[0x88];
        unsigned __int64 Item_548; // 0x9A464B0
        char pad_3145[0x88];
        unsigned __int64 Item_549; // 0x9A46540
        char pad_3146[0x88];
        unsigned __int64 Item_550; // 0x9A465D0
        char pad_3147[0x88];
        unsigned __int64 Item_551; // 0x9A46660
        char pad_3148[0x88];
        unsigned __int64 Item_552; // 0x9A466F0
        char pad_3149[0x88];
        unsigned __int64 Item_553; // 0x9A46780
        char pad_3150[0x118];
        unsigned __int64 Item_554; // 0x9A468A0
        char pad_3151[0x88];
        unsigned __int64 Item_555; // 0x9A46930
        char pad_3152[0x88];
        unsigned __int64 Item_556; // 0x9A469C0
        char pad_3153[0x88];
        unsigned __int64 Item_557; // 0x9A46A50
        char pad_3154[0x88];
        unsigned __int64 Item_558; // 0x9A46AE0
        char pad_3155[0x88];
        unsigned __int64 Item_559; // 0x9A46B70
        char pad_3156[0x88];
        unsigned __int64 Item_560; // 0x9A46C00
        char pad_3157[0x88];
        unsigned __int64 Item_561; // 0x9A46C90
        char pad_3158[0x88];
        unsigned __int64 Item_562; // 0x9A46D20
        char pad_3159[0x88];
        unsigned __int64 Item_563; // 0x9A46DB0
        char pad_3160[0x88];
        unsigned __int64 Item_564; // 0x9A46E40
        char pad_3161[0x118];
        unsigned __int64 Item_565; // 0x9A46F60
        char pad_3162[0x88];
        unsigned __int64 Item_566; // 0x9A46FF0
        char pad_3163[0x88];
        unsigned __int64 Item_567; // 0x9A47080
        char pad_3164[0xEF8];
        unsigned __int64 AdvArrowToolJointCreationMode_; // 0x9A47F80
        char pad_3165[0xA0];
        unsigned __int64 IkDragCollisionsMode_; // 0x9A48028
        char pad_3166[0x113F0];
        unsigned __int64 DataModelExtractorFileType_; // 0x9A59420
        char pad_3167[0x120];
        unsigned __int64 ExperienceStateRecordingLoadMode_; // 0x9A59548
        char pad_3168[0xA8];
        unsigned __int64 ExperienceStateRecordingLoadSourceType_; // 0x9A595F8
        char pad_3169[0x70];
        unsigned __int64 ExperienceStateRecordingPlaybackMode_; // 0x9A59670
        char pad_3170[0xF8];
        unsigned __int64 Item_568; // 0x9A59770
        char pad_3171[0x19430];
        unsigned __int64 AppLifecycleManagerState_; // 0x9A72BA8
        char pad_3172[0xE0];
        unsigned __int64 AssetTypeVerification_; // 0x9A72C90
        char pad_3173[0xA0];
        unsigned __int64 AvatarAssetType_; // 0x9A72D38
        char pad_3174[0x9D0];
        unsigned __int64 AvatarChatServiceFeature_; // 0x9A73710
        char pad_3175[0x2D8];
        unsigned __int64 AvatarGenerationError_; // 0x9A739F0
        char pad_3176[0x188];
        unsigned __int64 AvatarItemType_; // 0x9A73B80
        char pad_3177[0x68];
        unsigned __int64 AvatarPromptResult_; // 0x9A73BF0
        char pad_3178[0x808];
        unsigned __int64 AvatarSettingsJumpMode_; // 0x9A74400
        char pad_3179[0x210];
        unsigned __int64 AvatarThumbnailCustomizationType_; // 0x9A74618
        char pad_3180[0x1B8];
        unsigned __int64 BreakReason_; // 0x9A747D8
        char pad_3181[0xD8];
        unsigned __int64 BundleType_; // 0x9A748B8
        char pad_3182[0x110];
        unsigned __int64 CageType_; // 0x9A749D0
        char pad_3183[0x68];
        unsigned __int64 CellBlock_; // 0x9A74A40
        char pad_3184[0x110];
        unsigned __int64 CellMaterial_; // 0x9A74B58
        char pad_3185[0x3E8];
        unsigned __int64 CellOrientation_; // 0x9A74F48
        char pad_3186[0x1B8];
        unsigned __int64 CommandPermission_; // 0x9A75108
        char pad_3187[0x68];
        unsigned __int64 CreateOutfitFailure_; // 0x9A75178
        char pad_3188[0xA0];
        unsigned __int64 DebugBreakModeType_; // 0x9A75220
        char pad_3189[0xA8];
        unsigned __int64 DebuggerResumeType_; // 0x9A752D0
        char pad_3190[0xE0];
        unsigned __int64 DeviceFeatureType_; // 0x9A753B8
        char pad_3191[0x70];
        unsigned __int64 DeviceSimulatorScalingMode_; // 0x9A75430
        char pad_3192[0x3F8];
        unsigned __int64 FacialAgeEstimationResultType_; // 0x9A75830
        char pad_3193[0xA8];
        unsigned __int64 FacialAnimationStreamingState_; // 0x9A758E0
        char pad_3194[0x180];
        unsigned __int64 GamepadType_; // 0x9A75A68
        char pad_3195[0x2A0];
        unsigned __int64 HumanoidStatus_; // 0x9A75D10
        char pad_3196[0x68];
        unsigned __int64 InitialDockState_; // 0x9A75D80
        char pad_3197[0x1C8];
        unsigned __int64 IntermediateMeshGenerationResult_; // 0x9A75F50
        char pad_3198[0x38];
        unsigned __int64 InviteState_; // 0x9A75F90
        char pad_3199[0xE0];
        unsigned __int64 Limb_; // 0x9A76078
        char pad_3200[0x348];
        unsigned __int64 OutfitSource_; // 0x9A763C8
        char pad_3201[0xA0];
        unsigned __int64 OutfitType_; // 0x9A76470
        char pad_3202[0x110];
        unsigned __int64 Permission_; // 0x9A76588
        char pad_3203[0x1B8];
        unsigned __int64 R15PartType_; // 0x9A76748
        char pad_3204[0x3B0];
        unsigned __int64 RibbonTool_; // 0x9A76B00
        char pad_3205[0x340];
        unsigned __int64 SaveAvatarThumbnailCustomizationFailure_; // 0x9A76E48
        char pad_3206[0x148];
        unsigned __int64 ScriptStoppedReason_; // 0x9A76F98
        char pad_3207[0x118];
        unsigned __int64 ScriptVariableScope_; // 0x9A770B8
        char pad_3208[0xA8];
        unsigned __int64 SecurityCapability_; // 0x9A77168
        char pad_3209[0xB98];
        unsigned __int64 StateObjectFieldType_DEPRECATED_; // 0x9A77D08
        char pad_3210[0x5B0];
        unsigned __int64 StudioAction_; // 0x9A782C0
        char pad_3211[0x230];
        unsigned __int64 StudioCloseMode_; // 0x9A784F8
        char pad_3212[0xD8];
        unsigned __int64 StudioPlaceUpdateFailureReason_; // 0x9A785D8
        char pad_3213[0x70];
        unsigned __int64 SystemThemeValue_; // 0x9A78650
        char pad_3214[0x438];
        unsigned __int64 TrackerError_; // 0x9A78A90
        char pad_3215[0x6F8];
        unsigned __int64 TrackerPromptEvent_; // 0x9A79190
        char pad_3216[0x30];
        unsigned __int64 VRDeviceType_; // 0x9A791C8
        char pad_3217[0x1C0];
        unsigned __int64 WaterCellDirection_; // 0x9A79390
        char pad_3218[0x148];
        unsigned __int64 WaterCellForce_; // 0x9A794E0
        char pad_3219[0x788];
        unsigned __int64 Item_569; // 0x9A79C70
        char pad_3220[0x88];
        unsigned __int64 Item_570; // 0x9A79D00
        char pad_3221[0x88];
        unsigned __int64 Item_571; // 0x9A79D90
        char pad_3222[0x88];
        unsigned __int64 Item_572; // 0x9A79E20
        char pad_3223[0x88];
        unsigned __int64 Item_573; // 0x9A79EB0
        char pad_3224[0x88];
        unsigned __int64 Item_574; // 0x9A79F40
        char pad_3225[0x88];
        unsigned __int64 Item_575; // 0x9A79FD0
        char pad_3226[0x88];
        unsigned __int64 Item_576; // 0x9A7A060
        char pad_3227[0x88];
        unsigned __int64 Item_577; // 0x9A7A0F0
        char pad_3228[0x88];
        unsigned __int64 Item_578; // 0x9A7A180
        char pad_3229[0x88];
        unsigned __int64 Item_579; // 0x9A7A210
        char pad_3230[0x88];
        unsigned __int64 Item_580; // 0x9A7A2A0
        char pad_3231[0x14C8];
        unsigned __int64 AdAvailabilityResult_; // 0x9A7B770
        char pad_3232[0x188];
        unsigned __int64 AdEventType_; // 0x9A7B900
        char pad_3233[0x1C8];
        unsigned __int64 AdTeleportMethod_; // 0x9A7BAD0
        char pad_3234[0xD8];
        unsigned __int64 AdUIEventType_; // 0x9A7BBB0
        char pad_3235[0x1F8];
        unsigned __int64 AdUIType_; // 0x9A7BDB0
        char pad_3236[0x118];
        unsigned __int64 ShowAdResult_; // 0x9A7BED0
        char pad_3237[0x178];
        unsigned __int64 Item_581; // 0x9A7C050
        char pad_3238[0x88];
        unsigned __int64 Item_582; // 0x9A7C0E0
        char pad_3239[0x2D50];
        unsigned __int64 ActionType_; // 0x9A7EE38
        char pad_3240[0x118];
        unsigned __int64 DeviceForm_; // 0x9A7EF58
        char pad_3241[0x118];
        unsigned __int64 EngineFolder_; // 0x9A7F078
        char pad_3242[0xE0];
        unsigned __int64 FilterType_; // 0x9A7F160
        char pad_3243[0x70];
        unsigned __int64 IXPLoadingStatus_; // 0x9A7F1D8
        char pad_3244[0x180];
        unsigned __int64 KeywordFilterType_; // 0x9A7F360
        char pad_3245[0xA8];
        unsigned __int64 RaycastFilterType_; // 0x9A7F410
        char pad_3246[0x1A8];
        unsigned __int64 Item_583; // 0x9A7F5C0
        char pad_3247[0x88];
        unsigned __int64 Item_584; // 0x9A7F650
        char pad_3248[0x88];
        unsigned __int64 Item_585; // 0x9A7F6E0
        char pad_3249[0xC0];
        unsigned __int64 NetworkQualityReportStore_; // 0x9A7F7A8
        char pad_3250[0x18];
        unsigned __int64 Client_; // 0x9A7F7C8
        char pad_3251[0x428];
        unsigned __int64 ContentProvider; // 0x9A7FBF8
        char pad_3252[0x810];
        unsigned __int64 BenefitType_; // 0x9A80410
        char pad_3253[0x10F8];
        unsigned __int64 EngineContext; // 0x9A81510
        char pad_3254[0xEB8];
        unsigned __int64 ScreenProtocolCore_; // 0x9A823D0
        char pad_3255[0x10];
        unsigned __int64 MessageBus_; // 0x9A823E8
        char pad_3256[0x148];
        unsigned __int64 PageMilestoneType_; // 0x9A82538
        char pad_3257[0xE0];
        unsigned __int64 PageType_; // 0x9A82620
        char pad_3258[0x1EC0];
        unsigned __int64 EngineContext_2; // 0x9A844E8
        char pad_3259[0x10];
        unsigned __int64 DataModelPatchManager_; // 0x9A84500
        char pad_3260[0x2DA0];
        unsigned __int64 Style_; // 0x9A872A8
        char pad_3261[0x68];
        unsigned __int64 Weight_; // 0x9A87318
        char pad_3262[0x1950];
        unsigned __int64 Item_586; // 0x9A88C70
        char pad_3263[0x2E48];
        unsigned __int64 MessageType_; // 0x9A8BAC0
        char pad_3264[0x4520];
        unsigned __int64 KnownWindow_; // 0x9A8FFE8
        char pad_3265[0xA18];
        unsigned __int64 PinExperienceStatus_; // 0x9A90A08
        char pad_3266[0x200];
        unsigned __int64 SaveFilter_DEPRECATED_; // 0x9A90C10
        char pad_3267[0xA0];
        unsigned __int64 TitleBarControlsPosition_; // 0x9A90CB8
        char pad_3268[0xA8];
        unsigned __int64 TitleBarMode_; // 0x9A90D68
        char pad_3269[0x70];
        unsigned __int64 TweenStatus_; // 0x9A90DE0
        char pad_3270[0x68];
        unsigned __int64 WindowFullscreenMethod_; // 0x9A90E50
        char pad_3271[0x118];
        unsigned __int64 WindowState_; // 0x9A90F70
        char pad_3272[0xC8];
        unsigned __int64 Item_587; // 0x9A91040
        char pad_3273[0x88];
        unsigned __int64 Item_588; // 0x9A910D0
        char pad_3274[0x88];
        unsigned __int64 Item_589; // 0x9A91160
        char pad_3275[0x3C0];
        unsigned __int64 ConstraintTwist; // 0x9A91528
        char pad_3276[0xC08];
        unsigned __int64 ClassDescriptor_845; // 0x9A92138
        char pad_3277[0xF8];
        unsigned __int64 AtomicPoolArena; // 0x9A92238
        char pad_3278[0x1000];
        unsigned __int64 EngineContext_3; // 0x9A93240
        char pad_3279[0x7518];
        unsigned __int64 _Locimp_2; // 0x9A9A760
        char pad_3280[0x27D0];
        unsigned __int64 EncodedDescriptorDatabase; // 0x9A9CF38
        char pad_3281[0x68];
        unsigned __int64 GeneratedMessageFactory; // 0x9A9CFA8
        char pad_3282[0x2728];
        unsigned __int64 TextLabel; // 0x9A9F6D8
        char pad_3283[0x30];
        unsigned __int64 TextLabel_2; // 0x9A9F710
        char pad_3284[0x6A0];
        unsigned __int64 ContentSourceType_; // 0x9A9FDB8
        char pad_3285[0xE940];
        unsigned __int64 AppStorage; // 0x9AAE700
        unsigned __int64 AppStorage__; // 0x9AAE708
        char pad_3286[0x3B8];
        unsigned __int64 HttpPointsReporter; // 0x9AAEAC8
        unsigned __int64 HttpPointsReporter_; // 0x9AAEAD0
        char pad_3287[0x100B0];
        unsigned __int64 MemoryProfiling__; // 0x9ABEB88
        char pad_3288[0x2798];
        unsigned __int64 _6A_KPEBD0H__2; // 0x9AC1328
        char pad_3289[0x38];
        unsigned __int64 _6A_K_K__2; // 0x9AC1368
        char pad_3290[0x38];
        unsigned __int64 _6AX_K0__2; // 0x9AC13A8
        char pad_3291[0x40];
        unsigned __int64 string_; // 0x9AC13F0
        char pad_3292[0x488];
        unsigned __int64 Item_590; // 0x9AC1880
        char pad_3293[0x1A8];
        unsigned __int64 Item_591; // 0x9AC1A30
        char pad_3294[0x88];
        unsigned __int64 Item_592; // 0x9AC1AC0
        char pad_3295[0x3A8];
        unsigned __int64 Item_593; // 0x9AC1E70
        char pad_3296[0xB8];
        unsigned __int64 Item_594; // 0x9AC1F30
        char pad_3297[0x528];
        unsigned __int64 Item_595; // 0x9AC2460
        char pad_3298[0xD0];
        unsigned __int64 EngineContext_4; // 0x9AC2538
        char pad_3299[0x2540];
        unsigned __int64 Item_596; // 0x9AC4A80
        char pad_3300[0x2C5B8];
        unsigned __int64 MilestoneEvent__; // 0x9AF1040
        char pad_3301[0x38];
        unsigned __int64 MilestoneEvent___2; // 0x9AF1080
        char pad_3302[0x800];
        unsigned __int64 MilestoneEvent___3; // 0x9AF1888
        char pad_3303[0xE8];
        unsigned __int64 MilestoneEvent___4; // 0x9AF1978
        char pad_3304[0x478];
        unsigned __int64 ExperimentationProtocolCore__; // 0x9AF1DF8
        char pad_3305[0x70];
        unsigned __int64 LocalIxpOverridesStub; // 0x9AF1E70
        char pad_3306[0xAE8];
        unsigned __int64 Item_597; // 0x9AF2960
        char pad_3307[0x148];
        unsigned __int64 Item_598; // 0x9AF2AB0
        char pad_3308[0x268];
        unsigned __int64 DurationLogger_; // 0x9AF2D20
        char pad_3309[0xA88];
        unsigned __int64 Item_599; // 0x9AF37B0
        char pad_3310[0x68];
        unsigned __int64 DataModelChangeType_; // 0x9AF3820
        char pad_3311[0x1B98];
        unsigned __int64 CloseReason_; // 0x9AF53C0
        char pad_3312[0x310];
        unsigned __int64 GearType_; // 0x9AF56D8
        char pad_3313[0x5B0];
        unsigned __int64 MemoryPressure_; // 0x9AF5C90
        char pad_3314[0x118];
        unsigned __int64 UICaptureMode_; // 0x9AF5DB0
        char pad_3315[0x88];
        unsigned __int64 Item_600; // 0x9AF5E40
        char pad_3316[0x1258];
        unsigned __int64 CookieStorage; // 0x9AF70A0
        unsigned __int64 CookieStorage__; // 0x9AF70A8
        char pad_3317[0x10];
        unsigned __int64 LinkingProtocol_; // 0x9AF70C0
        char pad_3318[0x10];
        unsigned __int64 LoggingProtocolCore_; // 0x9AF70D8
        char pad_3319[0x10];
        unsigned __int64 ExperienceProtocolCore_; // 0x9AF70F0
        char pad_3320[0x8];
        unsigned __int64 AuthenticationProtocol; // 0x9AF7100
        unsigned __int64 AuthenticationProtocol_; // 0x9AF7108
        char pad_3321[0x10];
        unsigned __int64 ExperienceProtocol_; // 0x9AF7120
        char pad_3322[0x29C8];
        unsigned __int64 RecommendationActionType_; // 0x9AF9AF0
        char pad_3323[0x188];
        unsigned __int64 RecommendationDepartureIntent_; // 0x9AF9C80
        char pad_3324[0xA8];
        unsigned __int64 RecommendationImpressionType_; // 0x9AF9D30
        char pad_3325[0x70];
        unsigned __int64 RecommendationItemContentType_; // 0x9AF9DA8
        char pad_3326[0xA8];
        unsigned __int64 RecommendationItemVisibility_; // 0x9AF9E58
        char pad_3327[0x70];
        unsigned __int64 RecommendationPreferenceTargetType_; // 0x9AF9ED0
        char pad_3328[0xA8];
        unsigned __int64 RecommendationPreferenceType_; // 0x9AF9F80
        char pad_3329[0x2288];
        unsigned __int64 PerformanceOverlayMode_; // 0x9AFC210
        char pad_3330[0x6B8];
        unsigned __int64 Item_601; // 0x9AFC8D0
        char pad_3331[0x90];
        unsigned __int64 _01_; // 0x9AFC968
        char pad_3332[0xC0];
        unsigned __int64 ConnectionError_; // 0x9AFCA30
        char pad_3333[0x1930];
        unsigned __int64 RandomRolloutSequence; // 0x9AFE368
        char pad_3334[0x209E0];
        unsigned __int64 WindowsUpdateAdapter_; // 0x9B1ED50
        char pad_3335[0x188];
        unsigned __int64 StartupController_; // 0x9B1EEE0
        char pad_3336[0xA8];
        unsigned __int64 InstanceDeleter__2; // 0x9B1EF90
        char pad_3337[0x938];
        unsigned __int64 MouseMoveEvent___0BA__L_; // 0x9B1F8D0
        char pad_3338[0x228];
        unsigned __int64 MouseButtonEvent___0BA__L_; // 0x9B1FB00
        char pad_3339[0x2A8];
        unsigned __int64 PointerActionEvent___0BA__L_; // 0x9B1FDB0
        char pad_3340[0x2C8];
        unsigned __int64 TouchEvent___0BA__L_; // 0x9B20080
        char pad_3341[0x1A8];
        unsigned __int64 KeyEvent___0BA__L_; // 0x9B20230
        char pad_3342[0xE8];
        unsigned __int64 _07_; // 0x9B20320
        char pad_3343[0xE8];
        unsigned __int64 _07__2; // 0x9B20410
        char pad_3344[0x88];
        unsigned __int64 _03_; // 0x9B204A0
        char pad_3345[0xB10];
        unsigned __int64 SDLGameController; // 0x9B20FB8
        unsigned __int64 _Ref_count_obj2_SDLGameController_; // 0x9B20FC0
        char pad_3346[0x3C88];
        unsigned __int64 MouseMoveEvent___0BA__L__2; // 0x9B24C50
        char pad_3347[0x228];
        unsigned __int64 MouseButtonEvent___0BA__L__2; // 0x9B24E80
        char pad_3348[0x2A8];
        unsigned __int64 PointerActionEvent___0BA__L__2; // 0x9B25130
        char pad_3349[0x2C8];
        unsigned __int64 TouchEvent___0BA__L__2; // 0x9B25400
        char pad_3350[0x1A8];
        unsigned __int64 KeyEvent___0BA__L__2; // 0x9B255B0
        char pad_3351[0xE8];
        unsigned __int64 _07__3; // 0x9B256A0
        char pad_3352[0xE8];
        unsigned __int64 _07__4; // 0x9B25790
        char pad_3353[0x88];
        unsigned __int64 _03__2; // 0x9B25820
        char pad_3354[0x4558];
        unsigned __int64 scoped_connection__; // 0x9B29D80
        char pad_3355[0x88];
        unsigned __int64 Item_602; // 0x9B29E10
        char pad_3356[0x140];
        unsigned __int64 SystemDialogHandler; // 0x9B29F58
        char pad_3357[0x2B0];
        unsigned __int64 PrefetchDownloadStatus_; // 0x9B2A210
        char pad_3358[0x11DE8];
        unsigned __int64 GameDownloadPhase_; // 0x9B3C000
        char pad_3359[0xA8];
        unsigned __int64 GameDownloadResult_; // 0x9B3C0B0
        char pad_3360[0x1F8];
        unsigned __int64 GameDownloadStartResult_; // 0x9B3C2B0
        char pad_3361[0x178];
        unsigned __int64 Item_603; // 0x9B3C430
        char pad_3362[0x88];
        unsigned __int64 Item_604; // 0x9B3C4C0
        char pad_3363[0x22D78];
        unsigned __int64 Win32DesignFoundationsImpl; // 0x9B5F240
        unsigned __int64 Win32DesignFoundationsImpl_; // 0x9B5F248
        char pad_3364[0x10];
        unsigned __int64 LinkingProtocolCore_; // 0x9B5F260
        char pad_3365[0x3D8];
        unsigned __int64 SessionizedEventIngest; // 0x9B5F640
        unsigned __int64 SessionizedEventIngest_; // 0x9B5F648
        char pad_3366[0x20];
        unsigned __int64 SessionManager; // 0x9B5F670
        unsigned __int64 SessionManager_; // 0x9B5F678
        char pad_3367[0x440];
        unsigned __int64 ControlPath_; // 0x9B5FAC0
        char pad_3368[0xA8];
        unsigned __int64 VoiceClientLeaveReasons_; // 0x9B5FB70
        char pad_3369[0x1F8];
        unsigned __int64 VoiceRccReconnectReason_; // 0x9B5FD70
        char pad_3370[0x138];
        unsigned __int64 Item_605; // 0x9B5FEB0
        char pad_3371[0x88];
        unsigned __int64 Item_606; // 0x9B5FF40
        char pad_3372[0x88];
        unsigned __int64 Item_607; // 0x9B5FFD0
        char pad_3373[0x5C8];
        unsigned __int64 ThreadsafePool_; // 0x9B605A0
        char pad_3374[0x2120];
        unsigned __int64 CallProtocolCore_; // 0x9B626C8
        char pad_3375[0x10];
        unsigned __int64 ToastWrapper_; // 0x9B626E0
        char pad_3376[0x10];
        unsigned __int64 ToastNotificationsProtocolCore_; // 0x9B626F8
        char pad_3377[0xE00];
        unsigned __int64 VirtualInputMode_; // 0x9B63500
        char pad_3378[0x9E0];
        unsigned __int64 ConnectivityProtocol; // 0x9B63EE8
        unsigned __int64 ConnectivityProtocol_; // 0x9B63EF0
        char pad_3379[0x2C8];
        unsigned __int64 FilterResult_; // 0x9B641C0
        char pad_3380[0x2E0];
        unsigned __int64 ExternalContentSharingProtocol_; // 0x9B644A8
        char pad_3381[0xE0];
        unsigned __int64 PermissionsProtocol_; // 0x9B64590
    }; // sizeof = 0x9B64598

}
