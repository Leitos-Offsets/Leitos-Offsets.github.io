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

namespace Structs {
    inline std::string ClientVersion = "version-dd5930ab197f4590";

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
        char pad_2[0x9C6FDB0];
        unsigned __int64 Pointer; // 0x9C6FE30
    }; // sizeof = 0x9C6FE38

    struct VisualEngine {
        char pad_0[0x1B0];
        ViewMatrix_t ViewMatrix; // 0x1B0
        char pad_1[0x900];
        unsigned __int64 FakeDataModel; // 0xAF0
        char pad_2[0x18];
        Vector2 Dimensions; // 0xB10
        char pad_3[0x138];
        unsigned __int64 RenderView; // 0xC50
        char pad_4[0x8E86CA0];
        unsigned __int64 Pointer; // 0x8E878F8
    }; // sizeof = 0x8E87900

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
        char pad_0[0x86A8690];
        unsigned __int64 windows_category_impl; // 0x86A8690
        char pad_1[0x8];
        unsigned __int64 xbox_services_error_code_category_impl; // 0x86A86A0
        char pad_2[0x8];
        unsigned __int64 xbox_services_error_condition_category_impl; // 0x86A86B0
        char pad_3[0x160];
        unsigned __int64 bad_exception; // 0x86A8818
        char pad_4[0xB8];
        unsigned __int64 bad_alloc; // 0x86A88D8
        char pad_5[0x18390];
        unsigned __int64 AvatarIdentificationOutput; // 0x86C0C70
        char pad_6[0xA0];
        unsigned __int64 AvatarIDStats; // 0x86C0D18
        char pad_7[0xF8];
        unsigned __int64 VisiblePlayer; // 0x86C0E18
        char pad_8[0x128];
        unsigned __int64 CameraStats; // 0x86C0F48
        char pad_9[0x158];
        unsigned __int64 Rect2D; // 0x86C10A8
        char pad_10[0xA8];
        unsigned __int64 HumanoidDescriptionCapture; // 0x86C1158
        char pad_11[0x460];
        unsigned __int64 CoordinateFrame; // 0x86C15C0
        char pad_12[0xD8];
        unsigned __int64 Vector3; // 0x86C16A0
        char pad_13[0xA0];
        unsigned __int64 AccessoryBlob; // 0x86C1748
        char pad_14[0x150];
        unsigned __int64 Matrix3; // 0x86C18A0
        char pad_15[0x1A8];
        unsigned __int64 Matrix4; // 0x86C1A50
        char pad_16[0x1F8];
        unsigned __int64 OBB; // 0x86C1C50
        char pad_17[0xB8];
        unsigned __int64 Vector4; // 0x86C1D10
        char pad_18[0xA8];
        unsigned __int64 Color3; // 0x86C1DC0
        char pad_19[0xA0];
        unsigned __int64 InstanceList; // 0x86C1E68
        char pad_20[0x60];
        unsigned __int64 Instance; // 0x86C1ED0
        char pad_21[0x140];
        unsigned __int64 CompressedColorBuffer; // 0x86C2018
        char pad_22[0x70];
        unsigned __int64 CompressedInstanceList; // 0x86C2090
        char pad_23[0x70];
        unsigned __int64 InstanceCaptureFrame; // 0x86C2108
        char pad_24[0x118];
        unsigned __int64 DepthBufferMetadata; // 0x86C2228
        char pad_25[0x110];
        unsigned __int64 CameraCoordinateFrame; // 0x86C2340
        char pad_26[0x110];
        unsigned __int64 DepthBuffer; // 0x86C2458
        char pad_27[0x80];
        unsigned __int64 CompressedDepthBuffer; // 0x86C24E0
        char pad_28[0xA8];
        unsigned __int64 AvatarJointsCFrames; // 0x86C2590
        char pad_29[0xC0];
        unsigned __int64 AvatarMovementCaptureOutputProto; // 0x86C2658
        char pad_30[0xF8];
        unsigned __int64 AvatarMovementCaptureMetadata; // 0x86C2758
        char pad_31[0xA8];
        unsigned __int64 AvatarMovementCaptureFrame; // 0x86C2808
        char pad_32[0xB8];
        unsigned __int64 Int64Value; // 0x86C28C8
        char pad_33[0x58];
        unsigned __int64 FloatValue; // 0x86C2928
        char pad_34[0x58];
        unsigned __int64 BoolValue; // 0x86C2988
        char pad_35[0x58];
        unsigned __int64 StringValue; // 0x86C29E8
        char pad_36[0xD8];
        unsigned __int64 UInt32Value; // 0x86C2AC8
        char pad_37[0x58];
        unsigned __int64 Int32Value; // 0x86C2B28
        char pad_38[0x58];
        unsigned __int64 UInt64Value; // 0x86C2B88
        char pad_39[0x58];
        unsigned __int64 BytesValue; // 0x86C2BE8
        char pad_40[0x58];
        unsigned __int64 DoubleValue; // 0x86C2C48
        char pad_41[0x58];
        unsigned __int64 FeatureSet; // 0x86C2CA8
        char pad_42[0x138];
        unsigned __int64 OneofOptions; // 0x86C2DE8
        char pad_43[0xB0];
        unsigned __int64 FieldOptions; // 0x86C2EA0
        char pad_44[0x230];
        unsigned __int64 UninterpretedOption; // 0x86C30D8
        char pad_45[0x160];
        unsigned __int64 DescriptorProto_ExtensionRange; // 0x86C3240
        char pad_46[0xA8];
        unsigned __int64 EnumDescriptorProto_EnumReservedRange; // 0x86C32F0
        char pad_47[0x70];
        unsigned __int64 ExtensionRangeOptions; // 0x86C3368
        char pad_48[0x120];
        unsigned __int64 ExtensionRangeOptions_Declaration; // 0x86C3490
        char pad_49[0x138];
        unsigned __int64 SourceCodeInfo; // 0x86C35D0
        char pad_50[0x60];
        unsigned __int64 SourceCodeInfo_Location; // 0x86C3638
        char pad_51[0x160];
        unsigned __int64 GeneratedCodeInfo_Annotation; // 0x86C37A0
        char pad_52[0x138];
        unsigned __int64 FieldOptions_FeatureSupport; // 0x86C38E0
        char pad_53[0x108];
        unsigned __int64 MethodDescriptorProto; // 0x86C39F0
        char pad_54[0x150];
        unsigned __int64 FileDescriptorProto; // 0x86C3B48
        char pad_55[0x258];
        unsigned __int64 FileOptions; // 0x86C3DA8
        char pad_56[0x488];
        unsigned __int64 DescriptorProto; // 0x86C4238
        char pad_57[0x238];
        unsigned __int64 FeatureSetDefaults; // 0x86C4478
        char pad_58[0x98];
        unsigned __int64 MethodOptions; // 0x86C4518
        char pad_59[0x118];
        unsigned __int64 EnumValueOptions; // 0x86C4638
        char pad_60[0x108];
        unsigned __int64 DescriptorProto_ReservedRange; // 0x86C4748
        char pad_61[0x70];
        unsigned __int64 FeatureSetDefaults_FeatureSetEditionDefault; // 0x86C47C0
        char pad_62[0xB8];
        unsigned __int64 MessageOptions; // 0x86C4880
        char pad_63[0x130];
        unsigned __int64 OneofDescriptorProto; // 0x86C49B8
        char pad_64[0xB0];
        unsigned __int64 FieldOptions_EditionDefault; // 0x86C4A70
        char pad_65[0xB8];
        unsigned __int64 FileDescriptorSet; // 0x86C4B30
        char pad_66[0x60];
        unsigned __int64 EnumValueDescriptorProto; // 0x86C4B98
        char pad_67[0xD8];
        unsigned __int64 ServiceDescriptorProto; // 0x86C4C78
        char pad_68[0xE0];
        unsigned __int64 FieldDescriptorProto; // 0x86C4D60
        char pad_69[0x230];
        unsigned __int64 GeneratedCodeInfo; // 0x86C4F98
        char pad_70[0x60];
        unsigned __int64 ServiceOptions; // 0x86C5000
        char pad_71[0xC8];
        unsigned __int64 UninterpretedOption_NamePart; // 0x86C50D0
        char pad_72[0xB0];
        unsigned __int64 EnumDescriptorProto; // 0x86C5188
        char pad_73[0x148];
        unsigned __int64 EnumOptions; // 0x86C52D8
        char pad_74[0x100];
        unsigned __int64 CppFeatures; // 0x86C53E0
        char pad_75[0x180];
        unsigned __int64 ServiceContractOptions; // 0x86C5568
        char pad_76[0xF8];
        unsigned __int64 ScreenshotMetadata_ClientMetadata; // 0x86C5668
        char pad_77[0x100];
        unsigned __int64 ScreenshotMetadata_InferenceResult_DecisionResult; // 0x86C5770
        char pad_78[0x120];
        unsigned __int64 ScreenshotImage; // 0x86C5898
        char pad_79[0xC8];
        unsigned __int64 ScreenshotSummary; // 0x86C5968
        char pad_80[0x150];
        unsigned __int64 ByIngestionTime; // 0x86C5AC0
        char pad_81[0x48];
        unsigned __int64 DeviceOs; // 0x86C5B10
        char pad_82[0xC0];
        unsigned __int64 ScreenshotMetadata_InferenceResult; // 0x86C5BD8
        char pad_83[0x60];
        unsigned __int64 ScreenshotMetadata; // 0x86C5C40
        char pad_84[0x188];
        unsigned __int64 UploadScreenshotResponse; // 0x86C5DD0
        char pad_85[0x58];
        unsigned __int64 ClientCaptureMetadata_ClientUiState; // 0x86C5E30
        char pad_86[0xF8];
        unsigned __int64 ClientCaptureMetadata_Rm3CadenceExperiment; // 0x86C5F30
        char pad_87[0x110];
        unsigned __int64 ClientCaptureMetadata; // 0x86C6048
        char pad_88[0x188];
        unsigned __int64 UploadScreenshotRequest_ClientCaptureAuth; // 0x86C61D8
        char pad_89[0xE0];
        unsigned __int64 UploadScreenshotRequest; // 0x86C62C0
        char pad_90[0xB410];
        unsigned __int64 AudioDeviceList; // 0x86D16D8
        char pad_91[0xD8];
        unsigned __int64 BrowserServiceNativeOverlay; // 0x86D17B8
        char pad_92[0xA8];
        unsigned __int64 SelectAudioDevice; // 0x86D1868
        char pad_93[0xA0];
        unsigned __int64 WebViewJsCallback; // 0x86D1910
        char pad_94[0x88];
        unsigned __int64 BrowserServiceOpen; // 0x86D19A0
        char pad_95[0x80];
        unsigned __int64 BrowserServiceExecJs; // 0x86D1A28
        char pad_96[0x88];
        unsigned __int64 ClientForegrounded; // 0x86D1AB8
        char pad_97[0x48];
        unsigned __int64 CloudClientMessage; // 0x86D1B08
        char pad_98[0x490];
        unsigned __int64 TextInput; // 0x86D1FA0
        char pad_99[0x78];
        unsigned __int64 HideKeyboard; // 0x86D2020
        char pad_100[0x48];
        unsigned __int64 MouseInput; // 0x86D2070
        char pad_101[0x118];
        unsigned __int64 ImeComposition; // 0x86D2190
        char pad_102[0xC8];
        unsigned __int64 GamepadConnect; // 0x86D2260
        char pad_103[0x70];
        unsigned __int64 BrowserServiceJsCallback; // 0x86D22D8
        char pad_104[0x88];
        unsigned __int64 MouseMode; // 0x86D2368
        char pad_105[0x58];
        unsigned __int64 SafeAreaInsets; // 0x86D23C8
        char pad_106[0xA8];
        unsigned __int64 BrowserServiceClose; // 0x86D2478
        char pad_107[0x48];
        unsigned __int64 TextBoxState; // 0x86D24C8
        char pad_108[0x210];
        unsigned __int64 ClientBackgrounded; // 0x86D26E0
        char pad_109[0x48];
        unsigned __int64 SyncText; // 0x86D2730
        char pad_110[0x98];
        unsigned __int64 GamepadDisconnect; // 0x86D27D0
        char pad_111[0x58];
        unsigned __int64 SetFrameRate; // 0x86D2830
        char pad_112[0x58];
        unsigned __int64 SetAppStorageItem; // 0x86D2890
        char pad_113[0xA0];
        unsigned __int64 PermissionsRequest; // 0x86D2938
        char pad_114[0x88];
        unsigned __int64 ShowKeyboard; // 0x86D29C8
        char pad_115[0x60];
        unsigned __int64 Disconnect; // 0x86D2A30
        char pad_116[0x58];
        unsigned __int64 WireAudioInput; // 0x86D2A90
        char pad_117[0x48];
        unsigned __int64 DebugUnmuteUser; // 0x86D2AE0
        char pad_118[0x58];
        unsigned __int64 DebugBlockUser; // 0x86D2B40
        char pad_119[0x58];
        unsigned __int64 DebugSelfUnmute; // 0x86D2BA0
        char pad_120[0x48];
        unsigned __int64 GamepadAxis; // 0x86D2BF0
        char pad_121[0xA0];
        unsigned __int64 GamepadButton; // 0x86D2C98
        char pad_122[0xA0];
        unsigned __int64 CursorVisibility; // 0x86D2D40
        char pad_123[0x58];
        unsigned __int64 ScrollInput; // 0x86D2DA0
        char pad_124[0x70];
        unsigned __int64 LinkingProtocolOpenUrl; // 0x86D2E18
        char pad_125[0x88];
        unsigned __int64 WebViewClosed; // 0x86D2EA8
        char pad_126[0x48];
        unsigned __int64 WebViewClose; // 0x86D2EF8
        char pad_127[0x48];
        unsigned __int64 UnmuteMic; // 0x86D2F48
        char pad_128[0x48];
        unsigned __int64 WebViewMutate; // 0x86D2F98
        char pad_129[0x158];
        unsigned __int64 WebViewOpen; // 0x86D30F8
        char pad_130[0x158];
        unsigned __int64 ReleaseTextBoxFocus; // 0x86D3258
        char pad_131[0x58];
        unsigned __int64 KeyInput; // 0x86D32B8
        char pad_132[0xA8];
        unsigned __int64 DebugSelfMute; // 0x86D3368
        char pad_133[0x48];
        unsigned __int64 BrowserServiceClosed; // 0x86D33B8
        char pad_134[0x48];
        unsigned __int64 DebugMuteUser; // 0x86D3408
        char pad_135[0x58];
        unsigned __int64 AudioDevice; // 0x86D3468
        char pad_136[0x98];
        unsigned __int64 SetScreenOrientation; // 0x86D3508
        char pad_137[0x58];
        unsigned __int64 TouchInput; // 0x86D3568
        char pad_138[0x1A8];
        unsigned __int64 SetResolution; // 0x86D3718
        char pad_139[0xB8];
        unsigned __int64 PipelineProbe; // 0x86D37D8
        char pad_140[0x58];
        unsigned __int64 DebugSessionInfo; // 0x86D3838
        char pad_141[0x58];
        unsigned __int64 DebugUnblockUser; // 0x86D3898
        char pad_142[0x58];
        unsigned __int64 PipelineResp; // 0x86D38F8
        char pad_143[0xA0];
        unsigned __int64 BrowserServiceCommand; // 0x86D39A0
        char pad_144[0x88];
        unsigned __int64 MuteMic; // 0x86D3A30
        char pad_145[0x48];
        unsigned __int64 PermissionsResponse; // 0x86D3A80
        char pad_146[0xA8];
        unsigned __int64 SetUserSetting; // 0x86D3B30
        char pad_147[0xFB98];
        unsigned __int64 EngineTelemetryAttributes; // 0x86E36D0
        char pad_148[0x210];
        unsigned __int64 EngineTelemetryPointTags; // 0x86E38E8
        char pad_149[0x1D8];
        unsigned __int64 EngineTelemetryPointFields; // 0x86E3AC8
        char pad_150[0x198];
        unsigned __int64 EngineTelemetryReleaseInformation; // 0x86E3C68
        char pad_151[0x1E8];
        unsigned __int64 EngineTelemetryRolloutFlagsInformation; // 0x86E3E58
        char pad_152[0x148];
        unsigned __int64 EngineTelemetryPointEvent; // 0x86E3FA8
        char pad_153[0x168];
        unsigned __int64 EngineTelemetryCounterMetricEvent; // 0x86E4118
        char pad_154[0x168];
        unsigned __int64 EngineTelemetryBatchChecksum; // 0x86E4288
        char pad_155[0xC8];
        unsigned __int64 EngineTelemetryHistogramMetricEvent; // 0x86E4358
        char pad_156[0x218];
        unsigned __int64 EngineTelemetryMetadata; // 0x86E4578
        char pad_157[0x178];
        unsigned __int64 EngineTelemetryBatchEvent; // 0x86E46F8
        char pad_158[0x228];
        unsigned __int64 EngineTelemetryUserInformation; // 0x86E4928
        char pad_159[0x148];
        unsigned __int64 EventsParquet; // 0x86E4A78
        char pad_160[0x3C8];
        unsigned __int64 EngineTelemetryReplayInformation; // 0x86E4E48
        char pad_161[0xE080];
        unsigned __int64 Handshake; // 0x86F2ED0
        char pad_162[0x48];
        unsigned __int64 HandshakeAck; // 0x86F2F20
        char pad_163[0x80];
        unsigned __int64 RunNamedTest; // 0x86F2FA8
        char pad_164[0x148];
        unsigned __int64 TestControlsRequest; // 0x86F30F8
        char pad_165[0x108];
        unsigned __int64 TestControlsResponse; // 0x86F3208
        char pad_166[0x148];
        unsigned __int64 ValidationRequest; // 0x86F3358
        char pad_167[0x150];
        unsigned __int64 ValidationResult; // 0x86F34B0
        char pad_168[0x160];
        unsigned __int64 ValidationPayload; // 0x86F3618
        char pad_169[0xC8];
        unsigned __int64 ProfilingControl; // 0x86F36E8
        char pad_170[0x128];
        unsigned __int64 TestsList; // 0x86F3818
        char pad_171[0xB8];
        unsigned __int64 TestStatus; // 0x86F38D8
        char pad_172[0x138];
        unsigned __int64 TestEntry; // 0x86F3A18
        char pad_173[0x98];
        unsigned __int64 TestRunSummary; // 0x86F3AB8
        char pad_174[0x158];
        unsigned __int64 ImageBinary; // 0x86F3C18
        char pad_175[0x1C8];
        unsigned __int64 ImageChunk; // 0x86F3DE8
        char pad_176[0x138];
        unsigned __int64 ImageEnd; // 0x86F3F28
        char pad_177[0xD8];
        unsigned __int64 ImageBegin; // 0x86F4008
        char pad_178[0x170];
        unsigned __int64 VideoChunk; // 0x86F4180
        char pad_179[0x130];
        unsigned __int64 VideoEnd; // 0x86F42B8
        char pad_180[0xD8];
        unsigned __int64 VideoBinaryAbort; // 0x86F4398
        char pad_181[0x138];
        unsigned __int64 VideoBinaryBegin; // 0x86F44D8
        char pad_182[0x1F8];
        unsigned __int64 VideoBinaryEnd; // 0x86F46D8
        char pad_183[0xD8];
        unsigned __int64 VideoBegin; // 0x86F47B8
        char pad_184[0x18058];
        unsigned __int64 ClientLatency; // 0x870C818
        char pad_185[0xA8];
        unsigned __int64 ClientHint; // 0x870C8C8
        char pad_186[0x26D8];
        unsigned __int64 KeyValueList; // 0x870EFA8
        char pad_187[0x60];
        unsigned __int64 AnyValue; // 0x870F010
        char pad_188[0xE8];
        unsigned __int64 ArrayValue; // 0x870F100
        char pad_189[0x60];
        unsigned __int64 KeyValue; // 0x870F168
        char pad_190[0xB0];
        unsigned __int64 InstrumentationScope; // 0x870F220
        char pad_191[0x150];
        unsigned __int64 Resource; // 0x870F378
        char pad_192[0xD8];
        unsigned __int64 Status; // 0x870F458
        char pad_193[0xF8];
        unsigned __int64 Span_Link; // 0x870F558
        char pad_194[0x148];
        unsigned __int64 Span; // 0x870F6A8
        char pad_195[0x268];
        unsigned __int64 ScopeSpans; // 0x870F918
        char pad_196[0xE8];
        unsigned __int64 Span_Event; // 0x870FA08
        char pad_197[0xE8];
        unsigned __int64 TracesData; // 0x870FAF8
        char pad_198[0x60];
        unsigned __int64 ResourceSpans; // 0x870FB60
        char pad_199[0x140];
        unsigned __int64 ExportTraceServiceResponse; // 0x870FCA8
        char pad_200[0x60];
        unsigned __int64 ExportTraceServiceRequest; // 0x870FD10
        char pad_201[0x60];
        unsigned __int64 ExportTracePartialSuccess; // 0x870FD78
        char pad_202[0xC8];
        unsigned __int64 LogRecord; // 0x870FE48
        char pad_203[0x208];
        unsigned __int64 ScopeLogs; // 0x8710058
        char pad_204[0x138];
        unsigned __int64 LogsData; // 0x8710198
        char pad_205[0x60];
        unsigned __int64 ResourceLogs; // 0x8710200
        char pad_206[0x1FF0];
        unsigned __int64 SdpOffer; // 0x87121F8
        char pad_207[0x238];
        unsigned __int64 AnswerMedia; // 0x8712438
        char pad_208[0xA0];
        unsigned __int64 OfferMedia; // 0x87124E0
        char pad_209[0xF8];
        unsigned __int64 Candidate; // 0x87125E0
        char pad_210[0xA8];
        unsigned __int64 SdpAnswer; // 0x8712690
        char pad_211[0xF50];
        unsigned __int64 ViolativeDMInstances; // 0x87135E8
        char pad_212[0xA8];
        unsigned __int64 ViolativeDMInstances_ViolativeDetection; // 0x8713698
        char pad_213[0x170];
        unsigned __int64 ViolativeDMInstances_BoundingBox; // 0x8713810
        char pad_214[0x100];
        unsigned __int64 Value; // 0x8713918
        char pad_215[0xD0];
        unsigned __int64 ListValue; // 0x87139F0
        char pad_216[0x60];
        unsigned __int64 Struct; // 0x8713A58
        char pad_217[0x88];
        unsigned __int64 Enum; // 0x8713AE8
        char pad_218[0x198];
        unsigned __int64 EnumValue; // 0x8713C88
        char pad_219[0xC8];
        unsigned __int64 Field; // 0x8713D58
        char pad_220[0x258];
        unsigned __int64 Option; // 0x8713FB8
        char pad_221[0xA0];
        unsigned __int64 Type; // 0x8714060
        char pad_222[0x150];
        unsigned __int64 SourceContext; // 0x87141B8
        char pad_223[0xD8];
        unsigned __int64 Any; // 0x8714298
        char pad_224[0x360];
        unsigned __int64 EventMetaOptions; // 0x8714600
        char pad_225[0x58];
        unsigned __int64 AugmentOptions; // 0x8714660
        char pad_226[0x3A8];
        unsigned __int64 PIIOptions; // 0x8714A10
        char pad_227[0xC0];
        unsigned __int64 FrostOptions; // 0x8714AD8
        char pad_228[0x70];
        unsigned __int64 SinkOptions; // 0x8714B50
        char pad_229[0x58];
        unsigned __int64 JsonOptions; // 0x8714BB0
        char pad_230[0x78];
        unsigned __int64 FrostFeatureServiceOptions; // 0x8714C30
        char pad_231[0xB0];
        unsigned __int64 CompatibilityOptions; // 0x8714CE8
        char pad_232[0x70];
        unsigned __int64 FrostFeatureLoggingOptions; // 0x8714D60
        char pad_233[0x110];
        unsigned __int64 DataVolumeOptions; // 0x8714E78
        char pad_234[0xA0];
        unsigned __int64 DataModelOptions; // 0x8714F20
        char pad_235[0x248];
        unsigned __int64 KafkaOptions; // 0x8715170
        char pad_236[0x168];
        unsigned __int64 HiveTableOptions; // 0x87152E0
        char pad_237[0x160];
        unsigned __int64 AuthOptions; // 0x8715448
        char pad_238[0x58];
        unsigned __int64 Owner; // 0x87154A8
        char pad_239[0xC8];
        unsigned __int64 EventSchema; // 0x8715578
        char pad_240[0x178];
        unsigned __int64 EventType; // 0x87156F8
        char pad_241[0xF0];
        unsigned __int64 EaasEntity; // 0x87157F0
        char pad_242[0xB0];
        unsigned __int64 DatabaseTable; // 0x87158A8
        char pad_243[0xE8];
        unsigned __int64 GdprOptions; // 0x8715998
        char pad_244[0xC8];
        unsigned __int64 SendBatchResponse; // 0x8715A68
        char pad_245[0x48];
        unsigned __int64 SendOptimizedBatchRequest_SubBatch; // 0x8715AB8
        char pad_246[0x168];
        unsigned __int64 SendBatchRequest; // 0x8715C28
        char pad_247[0x60];
        unsigned __int64 ListSourcesRequest; // 0x8715C90
        char pad_248[0x48];
        unsigned __int64 ListSourcesResponse; // 0x8715CE0
        char pad_249[0x60];
        unsigned __int64 SendEventRequest; // 0x8715D48
        char pad_250[0x60];
        unsigned __int64 SendEventResponse; // 0x8715DB0
        char pad_251[0x48];
        unsigned __int64 SendUniformBatchRequest; // 0x8715E00
        char pad_252[0x100];
        unsigned __int64 SendUniformBatchResponse; // 0x8715F08
        char pad_253[0x48];
        unsigned __int64 SendOptimizedBatchRequest; // 0x8715F58
        char pad_254[0x60];
        unsigned __int64 SendOptimizedBatchResponse; // 0x8715FC0
        char pad_255[0x48];
        unsigned __int64 DeleteSourceRequest; // 0x8716010
        char pad_256[0xB0];
        unsigned __int64 DeleteSourceResponse; // 0x87160C8
        char pad_257[0x58];
        unsigned __int64 TouchSourceRequest; // 0x8716128
        char pad_258[0xB0];
        unsigned __int64 UpdateSourceRequest; // 0x87161E0
        char pad_259[0x110];
        unsigned __int64 UpdateSourceResponse; // 0x87162F8
        char pad_260[0x60];
        unsigned __int64 CreateSourceRequest; // 0x8716360
        char pad_261[0x60];
        unsigned __int64 CreateSourceResponse; // 0x87163C8
        char pad_262[0x60];
        unsigned __int64 GetSourceRequest; // 0x8716430
        char pad_263[0xA8];
        unsigned __int64 GetSourceResponse; // 0x87164E0
        char pad_264[0x60];
        unsigned __int64 TouchSourceResponse; // 0x8716548
        char pad_265[0x60];
        unsigned __int64 RobloxCtx; // 0x87165B0
        char pad_266[0xB0];
        unsigned __int64 Event; // 0x8716668
        char pad_267[0x148];
        unsigned __int64 Source; // 0x87167B8
        char pad_268[0x108];
        unsigned __int64 Sources; // 0x87168C8
        char pad_269[0x60];
        unsigned __int64 Response; // 0x8716930
        char pad_270[0x100];
        unsigned __int64 Http; // 0x8716A38
        char pad_271[0xD8];
        unsigned __int64 HttpRule; // 0x8716B18
        char pad_272[0x198];
        unsigned __int64 CustomHttpPattern; // 0x8716CB8
        char pad_273[0x2C8];
        unsigned __int64 Entry_Luau; // 0x8716F88
        char pad_274[0xF8];
        unsigned __int64 Entry_Pattern; // 0x8717088
        char pad_275[0xC8];
        unsigned __int64 Entry_Enum; // 0x8717158
        char pad_276[0xC8];
        unsigned __int64 Entry; // 0x8717228
        char pad_277[0x1A0];
        unsigned __int64 Entry_CEL; // 0x87173D0
        char pad_278[0xA0];
        unsigned __int64 Entry_CSV; // 0x8717478
        char pad_279[0xA0];
        unsigned __int64 Entry_YAML; // 0x8717520
        char pad_280[0xC0];
        unsigned __int64 Entry_JSON; // 0x87175E8
        char pad_281[0xC0];
        unsigned __int64 Settings_Map; // 0x87176B0
        char pad_282[0xB0];
        unsigned __int64 Actor; // 0x8717768
        char pad_283[0xB8];
        unsigned __int64 Section_Elem; // 0x8717828
        char pad_284[0xE8];
        unsigned __int64 Revision; // 0x8717918
        char pad_285[0x170];
        unsigned __int64 Section; // 0x8717A90
        char pad_286[0x60];
        unsigned __int64 Ref; // 0x8717AF8
        char pad_287[0xF8];
        unsigned __int64 Diff; // 0x8717BF8
        char pad_288[0xF0];
        unsigned __int64 Config; // 0x8717CF0
        char pad_289[0xA0];
        unsigned __int64 Environment; // 0x8717D98
        char pad_290[0xA0];
        unsigned __int64 Settings_Node; // 0x8717E40
        char pad_291[0x78];
        unsigned __int64 Diff_Operation; // 0x8717EC0
        char pad_292[0x100];
        unsigned __int64 Settings; // 0x8717FC8
        char pad_293[0x60];
        unsigned __int64 Cluster; // 0x8718030
        char pad_294[0x158];
        unsigned __int64 Cluster_Func; // 0x8718190
        char pad_295[0xC8];
        unsigned __int64 Cluster_Template; // 0x8718260
        char pad_296[0x100];
        unsigned __int64 Cluster_Signature; // 0x8718368
        char pad_297[0x70];
        unsigned __int64 Cluster_Pipeline; // 0x87183E0
        char pad_298[0xC8];
        unsigned __int64 CreateConfigRequest; // 0x87184B0
        char pad_299[0xA8];
        unsigned __int64 ListConfigsRequest; // 0x8718560
        char pad_300[0xF8];
        unsigned __int64 CreateConfigResponse; // 0x8718660
        char pad_301[0x60];
        unsigned __int64 GetClusterResponse; // 0x87186C8
        char pad_302[0xB8];
        unsigned __int64 GetClusterRequest; // 0x8718788
        char pad_303[0x48];
        unsigned __int64 CreateEnvironmentResponse; // 0x87187D8
        char pad_304[0x60];
        unsigned __int64 CreateEnvironmentRequest; // 0x8718840
        char pad_305[0xD8];
        unsigned __int64 ListEnvironmentsResponse; // 0x8718920
        char pad_306[0x100];
        unsigned __int64 GetEnvironmentRequest; // 0x8718A28
        char pad_307[0xD8];
        unsigned __int64 ListEnvironmentsRequest; // 0x8718B08
        char pad_308[0x110];
        unsigned __int64 GetConfigRequest; // 0x8718C20
        char pad_309[0xA8];
        unsigned __int64 ListConfigsResponse; // 0x8718CD0
        char pad_310[0xF8];
        unsigned __int64 DeleteConfigRequest; // 0x8718DD0
        char pad_311[0xA8];
        unsigned __int64 DeleteConfigResponse; // 0x8718E80
        char pad_312[0x48];
        unsigned __int64 GetConfigResponse; // 0x8718ED0
        char pad_313[0x60];
        unsigned __int64 ResolveEnvironmentRequest; // 0x8718F38
        char pad_314[0x130];
        unsigned __int64 ResolveEnvironmentResponse; // 0x8719070
        char pad_315[0xE0];
        unsigned __int64 DeleteEnvironmentRequest; // 0x8719158
        char pad_316[0xD8];
        unsigned __int64 GetEnvironmentResponse; // 0x8719238
        char pad_317[0x60];
        unsigned __int64 DeleteEnvironmentResponse; // 0x87192A0
        char pad_318[0x48];
        unsigned __int64 SquashEnvironmentResponse; // 0x87192F0
        char pad_319[0x60];
        unsigned __int64 RebaseEnvironmentRequest; // 0x8719358
        char pad_320[0x120];
        unsigned __int64 SquashEnvironmentRequest; // 0x8719480
        char pad_321[0x120];
        unsigned __int64 ResetEnvironmentRequest; // 0x87195A8
        char pad_322[0x118];
        unsigned __int64 RebaseEnvironmentResponse; // 0x87196C8
        char pad_323[0x60];
        unsigned __int64 ReviseEnvironmentResponse; // 0x8719730
        char pad_324[0x60];
        unsigned __int64 ReviseEnvironmentRequest; // 0x8719798
        char pad_325[0x170];
        unsigned __int64 MergeEnvironmentResponse; // 0x8719910
        char pad_326[0x60];
        unsigned __int64 MergeEnvironmentRequest; // 0x8719978
        char pad_327[0x120];
        unsigned __int64 GetRevisionResponse; // 0x8719AA0
        char pad_328[0x60];
        unsigned __int64 CherryPickEnvironmentResponse; // 0x8719B08
        char pad_329[0x60];
        unsigned __int64 GetRevisionRequest; // 0x8719B70
        char pad_330[0xB0];
        unsigned __int64 ResolveRevisionRequest; // 0x8719C28
        char pad_331[0xE8];
        unsigned __int64 RevertEnvironmentRequest; // 0x8719D18
        char pad_332[0x118];
        unsigned __int64 ResetEnvironmentResponse; // 0x8719E38
        char pad_333[0x60];
        unsigned __int64 CherryPickEnvironmentRequest; // 0x8719EA0
        char pad_334[0x120];
        unsigned __int64 RevertEnvironmentResponse; // 0x8719FC8
        char pad_335[0x60];
        unsigned __int64 ValidateEntryRequest; // 0x871A030
        char pad_336[0x60];
        unsigned __int64 CompareRevisionsResponse; // 0x871A098
        char pad_337[0x60];
        unsigned __int64 ValidateEntryResponse; // 0x871A100
        char pad_338[0x48];
        unsigned __int64 FindRevisionRefsRequest; // 0x871A150
        char pad_339[0x100];
        unsigned __int64 ResolveRevisionResponse; // 0x871A258
        char pad_340[0x60];
        unsigned __int64 CompareRevisionsRequest; // 0x871A2C0
        char pad_341[0x118];
        unsigned __int64 FindRevisionRefsResponse; // 0x871A3E0
        char pad_342[0x4B80];
        unsigned __int64 TurnInfo; // 0x871EF68
        char pad_343[0xD8];
        unsigned __int64 ClientInfo; // 0x871F048
        char pad_344[0x100];
        unsigned __int64 ConnectBlob_V1; // 0x871F150
        char pad_345[0xC8];
        unsigned __int64 SfuInfo; // 0x871F220
        char pad_346[0xB0];
        unsigned __int64 TurnBlob; // 0x871F2D8
        char pad_347[0xB8];
        unsigned __int64 TurnBlob_V1; // 0x871F398
        char pad_348[0x60];
        unsigned __int64 ConnectBlob; // 0x871F400
        char pad_349[0x60];
        unsigned __int64 Endpoint; // 0x871F468
        char pad_350[0xA8];
        unsigned __int64 Credentials; // 0x871F518
        char pad_351[0xB8];
        unsigned __int64 RequestDeviceState; // 0x871F5D8
        char pad_352[0xF8];
        unsigned __int64 ServerHello_ResumeData; // 0x871F6D8
        char pad_353[0x48];
        unsigned __int64 SfuEnvelope; // 0x871F728
        char pad_354[0x80];
        unsigned __int64 UpdateMediaConfig; // 0x871F7B0
        char pad_355[0x60];
        unsigned __int64 UpdateCallState; // 0x871F818
        char pad_356[0x140];
        unsigned __int64 SfuEnvelope_V1; // 0x871F960
        char pad_357[0xF0];
        unsigned __int64 GoAway; // 0x871FA58
        char pad_358[0x70];
        unsigned __int64 ServerHello; // 0x871FAD0
        char pad_359[0x210];
        unsigned __int64 Ack; // 0x871FCE8
        char pad_360[0x70];
        unsigned __int64 Ping; // 0x871FD60
        char pad_361[0xA0];
        unsigned __int64 Pong; // 0x871FE08
        char pad_362[0xF8];
        unsigned __int64 CallMetadata; // 0x871FF08
        char pad_363[0xC8];
        unsigned __int64 CallSettings; // 0x871FFD8
        char pad_364[0xB8];
        unsigned __int64 CallFeedbackSettings; // 0x8720098
        char pad_365[0xF8];
        unsigned __int64 RtpOptions; // 0x8720198
        char pad_366[0x88];
        unsigned __int64 RtpHeaderExtensionIds; // 0x8720228
        char pad_367[0xF8];
        unsigned __int64 RtpPayloadTypeIds; // 0x8720328
        char pad_368[0x58];
        unsigned __int64 ClientMidMap; // 0x8720388
        char pad_369[0x138];
        unsigned __int64 MediaConfig; // 0x87204C8
        char pad_370[0x58];
        unsigned __int64 ClientMediaConfigs; // 0x8720528
        char pad_371[0x58];
        unsigned __int64 SlotAssignment; // 0x8720588
        char pad_372[0xF8];
        unsigned __int64 SlotDescription; // 0x8720688
        char pad_373[0xA0];
        unsigned __int64 ParticipantUpdate; // 0x8720730
        char pad_374[0xA0];
        unsigned __int64 Participant; // 0x87207D8
        char pad_375[0x268];
        unsigned __int64 Duration; // 0x8720A48
        char pad_376[0xC8];
        unsigned __int64 Timestamp; // 0x8720B18
        char pad_377[0x138];
        unsigned __int64 FieldMask; // 0x8720C58
        char pad_378[0x2C8];
        unsigned __int64 UpdateDeviceState; // 0x8720F28
        char pad_379[0x80];
        unsigned __int64 SetSlotBudget; // 0x8720FB0
        char pad_380[0x58];
        unsigned __int64 SetReceiveStates; // 0x8721010
        char pad_381[0x60];
        unsigned __int64 ClientEnvelope; // 0x8721078
        char pad_382[0x80];
        unsigned __int64 SetReceiveStates_State; // 0x8721100
        char pad_383[0x70];
        unsigned __int64 SetSelfState; // 0x8721178
        char pad_384[0x70];
        unsigned __int64 ByeBye; // 0x87211F0
        char pad_385[0x58];
        unsigned __int64 ClientEnvelope_V1; // 0x8721250
        char pad_386[0x100];
        unsigned __int64 ClientHello; // 0x8721358
        char pad_387[0x248];
        unsigned __int64 DeviceState; // 0x87215A8
        char pad_388[0xB8];
        unsigned __int64 DeviceInfo; // 0x8721668
        char pad_389[0x108];
        unsigned __int64 DeviceLatencies_Latency; // 0x8721778
        char pad_390[0xA8];
        unsigned __int64 DeviceMemory; // 0x8721828
        char pad_391[0x70];
        unsigned __int64 DeviceLatencies; // 0x87218A0
        char pad_392[0x60];
        unsigned __int64 DeviceBattery; // 0x8721908
        char pad_393[0x9A0];
        unsigned __int64 TextLabel__float_; // 0x87222B0
        char pad_394[0x8];
        unsigned __int64 TextLabel__bool_; // 0x87222C0
        char pad_395[0x18];
        unsigned __int64 GuiTextButton__float_; // 0x87222E0
        char pad_396[0x8];
        unsigned __int64 GuiTextButton__bool_; // 0x87222F0
        char pad_397[0x18];
        unsigned __int64 TextBox__float_; // 0x8722310
        char pad_398[0x8];
        unsigned __int64 TextBox__bool_; // 0x8722320
        char pad_399[0x98];
        unsigned __int64 GuiObject__float_; // 0x87223C0
        char pad_400[0x18];
        unsigned __int64 GuiBase2d__bool_; // 0x87223E0
        char pad_401[0x18];
        unsigned __int64 eflection__2; // 0x8722400
        char pad_402[0x8];
        unsigned __int64 VehicleSeat__float_; // 0x8722410
        char pad_403[0x8];
        unsigned __int64 VehicleSeat__float__2; // 0x8722420
        char pad_404[0x28];
        unsigned __int64 TriangleMeshPart__int_; // 0x8722450
        char pad_405[0x28];
        unsigned __int64 TorsionSpringConstraint__bool_; // 0x8722480
        char pad_406[0x38];
        unsigned __int64 ModelInstance__float_; // 0x87224C0
        char pad_407[0x188];
        unsigned __int64 BallSocketConstraint__float_; // 0x8722650
        char pad_408[0x518];
        unsigned __int64 InputBinding__float_; // 0x8722B70
        char pad_409[0x70];
        unsigned __int64 Players__int_; // 0x8722BE8
        char pad_410[0x8];
        unsigned __int64 Players__int__2; // 0x8722BF8
        char pad_411[0x8];
        unsigned __int64 Player__int_; // 0x8722C08
        char pad_412[0x8];
        unsigned __int64 Player____int64_; // 0x8722C18
        char pad_413[0x18];
        unsigned __int64 Player____int64__2; // 0x8722C38
        char pad_414[0x98];
        unsigned __int64 DataModel__int_; // 0x8722CD8
        char pad_415[0x8];
        unsigned __int64 Workspace__bool_; // 0x8722CE8
        char pad_416[0xA8];
        unsigned __int64 TestService__bool_; // 0x8722D98
        char pad_417[0x68];
        unsigned __int64 Smoke__float_; // 0x8722E08
        char pad_418[0x8];
        unsigned __int64 Smoke__float__2; // 0x8722E18
        char pad_419[0x8];
        unsigned __int64 Smoke__float__3; // 0x8722E28
        char pad_420[0x118];
        unsigned __int64 MaterialService__bool_; // 0x8722F48
        char pad_421[0x28];
        unsigned __int64 Fire__float_; // 0x8722F78
        char pad_422[0x8];
        unsigned __int64 Fire__float__2; // 0x8722F88
        char pad_423[0x128];
        unsigned __int64 IntConstrainedValue____int64_; // 0x87230B8
        char pad_424[0x18];
        unsigned __int64 DoubleConstrainedValue__double_; // 0x87230D8
        char pad_425[0x28];
        unsigned __int64 VideoFrame__bool_; // 0x8723108
        char pad_426[0x8];
        unsigned __int64 VideoFrame__double_; // 0x8723118
        char pad_427[0x120];
        unsigned __int64 Sound__double_; // 0x8723240
        char pad_428[0x8];
        unsigned __int64 Sound__bool_; // 0x8723250
        char pad_429[0x8];
        unsigned __int64 Sound__float_; // 0x8723260
        char pad_430[0x8];
        unsigned __int64 Sound__float__2; // 0x8723270
        char pad_431[0x8];
        unsigned __int64 Sound__float__3; // 0x8723280
        char pad_432[0x78];
        unsigned __int64 TextSource____int64_; // 0x8723300
        char pad_433[0x88];
        unsigned __int64 LuaSourceContainer__int_; // 0x8723390
        char pad_434[0x8];
        unsigned __int64 Humanoid__bool_; // 0x87233A0
        char pad_435[0x8];
        unsigned __int64 Humanoid__float_; // 0x87233B0
        char pad_436[0x18];
        unsigned __int64 Humanoid__float__2; // 0x87233D0
        char pad_437[0x8];
        unsigned __int64 Humanoid__bool__2; // 0x87233E0
        char pad_438[0x8];
        unsigned __int64 DebuggerBreakpoint__int_; // 0x87233F0
        char pad_439[0x68];
        unsigned __int64 ChatInputBarConfiguration__bool_; // 0x8723460
        char pad_440[0x88];
        unsigned __int64 AvatarClothingRules____int64_; // 0x87234F0
        char pad_441[0x8];
        unsigned __int64 AvatarClothingRules____int64__2; // 0x8723500
        char pad_442[0x8];
        unsigned __int64 AvatarClothingRules____int64__3; // 0x8723510
        char pad_443[0x8];
        unsigned __int64 AvatarClothingRules____int64__4; // 0x8723520
        char pad_444[0x8];
        unsigned __int64 AvatarClothingRules____int64__5; // 0x8723530
        char pad_445[0x8];
        unsigned __int64 AvatarClothingRules____int64__6; // 0x8723540
        char pad_446[0x8];
        unsigned __int64 AvatarClothingRules____int64__7; // 0x8723550
        char pad_447[0x8];
        unsigned __int64 AvatarClothingRules____int64__8; // 0x8723560
        char pad_448[0x8];
        unsigned __int64 AvatarClothingRules____int64__9; // 0x8723570
        char pad_449[0x8];
        unsigned __int64 AvatarClothingRules____int64__10; // 0x8723580
        char pad_450[0x8];
        unsigned __int64 AvatarClothingRules____int64__11; // 0x8723590
        char pad_451[0x8];
        unsigned __int64 AvatarClothingRules____int64__12; // 0x87235A0
        char pad_452[0x8];
        unsigned __int64 AvatarBodyRules____int64_; // 0x87235B0
        char pad_453[0x8];
        unsigned __int64 AvatarBodyRules____int64__2; // 0x87235C0
        char pad_454[0x8];
        unsigned __int64 AvatarBodyRules____int64__3; // 0x87235D0
        char pad_455[0x8];
        unsigned __int64 AvatarBodyRules____int64__4; // 0x87235E0
        char pad_456[0x8];
        unsigned __int64 AvatarBodyRules____int64__5; // 0x87235F0
        char pad_457[0x8];
        unsigned __int64 AvatarBodyRules____int64__6; // 0x8723600
        char pad_458[0x68];
        unsigned __int64 AvatarAnimationRules____int64_; // 0x8723670
        char pad_459[0x8];
        unsigned __int64 AvatarAnimationRules____int64__2; // 0x8723680
        char pad_460[0x8];
        unsigned __int64 AvatarAnimationRules____int64__3; // 0x8723690
        char pad_461[0x8];
        unsigned __int64 AvatarAnimationRules____int64__4; // 0x87236A0
        char pad_462[0x8];
        unsigned __int64 AvatarAnimationRules____int64__5; // 0x87236B0
        char pad_463[0x8];
        unsigned __int64 AvatarAnimationRules____int64__6; // 0x87236C0
        char pad_464[0x8];
        unsigned __int64 AvatarAnimationRules____int64__7; // 0x87236D0
        char pad_465[0x8];
        unsigned __int64 AvatarAnimationRules____int64__8; // 0x87236E0
        char pad_466[0x8];
        unsigned __int64 AvatarAnimationRules____int64__9; // 0x87236F0
        char pad_467[0x8];
        unsigned __int64 AvatarAnimationRules____int64__10; // 0x8723700
        char pad_468[0x8];
        unsigned __int64 AvatarAccessoryRules____int64_; // 0x8723710
        char pad_469[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__2; // 0x8723720
        char pad_470[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__3; // 0x8723730
        char pad_471[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__4; // 0x8723740
        char pad_472[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__5; // 0x8723750
        char pad_473[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__6; // 0x8723760
        char pad_474[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__7; // 0x8723770
        char pad_475[0x8];
        unsigned __int64 AvatarAccessoryRules____int64__8; // 0x8723780
        char pad_476[0xE50];
        unsigned __int64 eflection__6; // 0x87245D8
        char pad_477[0xD250];
        unsigned __int64 Instance__bool_; // 0x8731830
        char pad_478[0x8];
        unsigned __int64 Instance__bool__2; // 0x8731840
        char pad_479[0x7A0];
        unsigned __int64 DiscardingDataCollector; // 0x8731FE8
        char pad_480[0xD638];
        unsigned __int64 _6AXXZX__V_; // 0x873F628
        char pad_481[0x38];
        unsigned __int64 _6A_K_K_; // 0x873F668
        char pad_482[0x38];
        unsigned __int64 _6A_KPEBD0H_; // 0x873F6A8
        char pad_483[0x38];
        unsigned __int64 _6AX_K0_; // 0x873F6E8
        char pad_484[0xB8];
        unsigned __int64 X__V_; // 0x873F7A8
        char pad_485[0x38];
        unsigned __int64 string__2; // 0x873F7E8
        char pad_486[0x38];
        unsigned __int64 string__3; // 0x873F828
        char pad_487[0x38];
        unsigned __int64 string__4; // 0x873F868
        char pad_488[0x28B8];
        unsigned __int64 _07_07X_; // 0x8742128
        char pad_489[0x10F00];
        unsigned __int64 WebRTCStatic; // 0x8753030
        char pad_490[0x1C308];
        unsigned __int64 SingleSurfaceAppImpl; // 0x876F340
        unsigned __int64 Allocator_SingleSurfaceAppImpl__; // 0x876F348
        char pad_491[0x208];
        unsigned __int64 generic_error_category; // 0x876F558
        char pad_492[0x8];
        unsigned __int64 system_error_category; // 0x876F568
        char pad_493[0x10D0];
        unsigned __int64 GcJob__; // 0x8770640
        char pad_494[0x25D8];
        unsigned __int64 ClientQoSImplWindows; // 0x8772C20
        char pad_495[0x2B5AF0];
        unsigned __int64 _Locimp; // 0x8A28718
        char pad_496[0x468];
        unsigned __int64 char_traits_wchar_t__; // 0x8A28B88
        char pad_497[0x118];
        unsigned __int64 char_traits_char__; // 0x8A28CA8
        char pad_498[0x118];
        unsigned __int64 char_traits_char___2; // 0x8A28DC8
        char pad_499[0x40A8];
        unsigned __int64 LocalStorageManager; // 0x8A2CE78
        char pad_500[0x58A48];
        unsigned __int64 CrashReportProtocolApp; // 0x8A858C8
        char pad_501[0x1730];
        unsigned __int64 ClassDescriptor; // 0x8A87000
        char pad_502[0x308];
        unsigned __int64 ClassDescriptor_2; // 0x8A87310
        char pad_503[0x6E8];
        unsigned __int64 eflection_; // 0x8A87A00
        char pad_504[0x228];
        unsigned __int64 ClassDescriptor_3; // 0x8A87C30
        char pad_505[0x338];
        unsigned __int64 ClassDescriptor_4; // 0x8A87F70
        char pad_506[0xC8];
        unsigned __int64 ClassDescriptor_5; // 0x8A88040
        char pad_507[0x1C8];
        unsigned __int64 TrackerType_; // 0x8A88210
        char pad_508[0x1A8];
        unsigned __int64 TrackerMode_; // 0x8A883C0
        char pad_509[0x48];
        unsigned __int64 BA_AW4TrackerMode_; // 0x8A88410
        char pad_510[0x308];
        unsigned __int64 ClassDescriptor_6; // 0x8A88720
        char pad_511[0x168];
        unsigned __int64 GeometryD3D11__; // 0x8A88890
        char pad_512[0x5D8];
        unsigned __int64 ClassDescriptor_7; // 0x8A88E70
        char pad_513[0x3F8];
        unsigned __int64 ClassDescriptor_8; // 0x8A89270
        char pad_514[0x108];
        unsigned __int64 PoseEasingDirection_; // 0x8A89380
        char pad_515[0xD8];
        unsigned __int64 PoseEasingStyle_; // 0x8A89460
        char pad_516[0x98];
        unsigned __int64 ClassDescriptor_9; // 0x8A89500
        char pad_517[0xC8];
        unsigned __int64 ClassDescriptor_10; // 0x8A895D0
        char pad_518[0x4C8];
        unsigned __int64 ClassDescriptor_11; // 0x8A89AA0
        char pad_519[0x638];
        unsigned __int64 ClassDescriptor_12; // 0x8A8A0E0
        char pad_520[0x328];
        unsigned __int64 ClassDescriptor_13; // 0x8A8A410
        char pad_521[0x588];
        unsigned __int64 ClassDescriptor_14; // 0x8A8A9A0
        char pad_522[0xC8];
        unsigned __int64 ClassDescriptor_15; // 0x8A8AA70
        char pad_523[0x598];
        unsigned __int64 Type_2; // 0x8A8B010
        char pad_524[0x748];
        unsigned __int64 Type_; // 0x8A8B760
        char pad_525[0x188];
        unsigned __int64 ClassDescriptor_16; // 0x8A8B8F0
        char pad_526[0x11C8];
        unsigned __int64 Type_3; // 0x8A8CAC0
        char pad_527[0x2AC0];
        unsigned __int64 Z__22; // 0x8A8F588
        char pad_528[0x338];
        unsigned __int64 Z__23; // 0x8A8F8C8
        char pad_529[0xC8];
        unsigned __int64 Z__24; // 0x8A8F998
        char pad_530[0xC8];
        unsigned __int64 EBAMXZP812__12; // 0x8A8FA68
        char pad_531[0x278];
        unsigned __int64 Z__25; // 0x8A8FCE8
        char pad_532[0xC8];
        unsigned __int64 Z__26; // 0x8A8FDB8
        char pad_533[0xC8];
        unsigned __int64 EBAMXZP812__13; // 0x8A8FE88
        char pad_534[0x268];
        unsigned __int64 Z__27; // 0x8A900F8
        char pad_535[0xC8];
        unsigned __int64 Z__28; // 0x8A901C8
        char pad_536[0xC8];
        unsigned __int64 EBAMXZP812__14; // 0x8A90298
        char pad_537[0x268];
        unsigned __int64 Z__29; // 0x8A90508
        char pad_538[0xC8];
        unsigned __int64 Z__30; // 0x8A905D8
        char pad_539[0xC8];
        unsigned __int64 EBAMXZP812__15; // 0x8A906A8
        char pad_540[0x268];
        unsigned __int64 Z__31; // 0x8A90918
        char pad_541[0xC8];
        unsigned __int64 Z__32; // 0x8A909E8
        char pad_542[0xC8];
        unsigned __int64 EBAMXZP812__16; // 0x8A90AB8
        char pad_543[0x268];
        unsigned __int64 Z__33; // 0x8A90D28
        char pad_544[0xC8];
        unsigned __int64 Z__34; // 0x8A90DF8
        char pad_545[0xC8];
        unsigned __int64 EBAMXZP812__17; // 0x8A90EC8
        char pad_546[0x268];
        unsigned __int64 Z__35; // 0x8A91138
        char pad_547[0xC8];
        unsigned __int64 Z__36; // 0x8A91208
        char pad_548[0xC8];
        unsigned __int64 EBAMXZP812__18; // 0x8A912D8
        char pad_549[0x268];
        unsigned __int64 Z__37; // 0x8A91548
        char pad_550[0xC8];
        unsigned __int64 Z__38; // 0x8A91618
        char pad_551[0xC8];
        unsigned __int64 EBAMXZP812__19; // 0x8A916E8
        char pad_552[0x268];
        unsigned __int64 Z__39; // 0x8A91958
        char pad_553[0xC8];
        unsigned __int64 Z__40; // 0x8A91A28
        char pad_554[0xC8];
        unsigned __int64 EBAMXZP812__20; // 0x8A91AF8
        char pad_555[0x268];
        unsigned __int64 Z__41; // 0x8A91D68
        char pad_556[0xC8];
        unsigned __int64 Z__42; // 0x8A91E38
        char pad_557[0xC8];
        unsigned __int64 EBAMXZP812__21; // 0x8A91F08
        char pad_558[0x268];
        unsigned __int64 Z__43; // 0x8A92178
        char pad_559[0xC8];
        unsigned __int64 Z__44; // 0x8A92248
        char pad_560[0xC8];
        unsigned __int64 EBAMXZP812__22; // 0x8A92318
        char pad_561[0x110];
        unsigned __int64 ClassDescriptor_17; // 0x8A92430
        char pad_562[0x38];
        unsigned __int64 Type_4; // 0x8A92470
        char pad_563[0xC8];
        unsigned __int64 FollowTwistBoneAxisMode_; // 0x8A92540
        char pad_564[0xD8];
        unsigned __int64 Axis_; // 0x8A92620
        char pad_565[0x408];
        unsigned __int64 ClassDescriptor_18; // 0x8A92A30
        char pad_566[0x38];
        unsigned __int64 Type_5; // 0x8A92A70
        char pad_567[0x228];
        unsigned __int64 ClassDescriptor_19; // 0x8A92CA0
        char pad_568[0x738];
        unsigned __int64 ClassDescriptor_20; // 0x8A933E0
        char pad_569[0xB58];
        unsigned __int64 FeatureSelectionMode_; // 0x8A93F40
        char pad_570[0x308];
        unsigned __int64 ClassDescriptor_21; // 0x8A94250
        char pad_571[0x258];
        unsigned __int64 ClassDescriptor_22; // 0x8A944B0
        char pad_572[0x8A8];
        unsigned __int64 ClassDescriptor_23; // 0x8A94D60
        char pad_573[0x338];
        unsigned __int64 ClassDescriptor_24; // 0x8A950A0
        char pad_574[0x418];
        unsigned __int64 RotationOrder_; // 0x8A954C0
        char pad_575[0x98];
        unsigned __int64 ClassDescriptor_25; // 0x8A95560
        char pad_576[0x778];
        unsigned __int64 DigitsSide_; // 0x8A95CE0
        char pad_577[0xD8];
        unsigned __int64 Type_6; // 0x8A95DC0
        char pad_578[0x2038];
        unsigned __int64 ClassDescriptor_26; // 0x8A97E00
        char pad_579[0x1C8];
        unsigned __int64 CompositeValueCurveType_; // 0x8A97FD0
        char pad_580[0x98];
        unsigned __int64 ClassDescriptor_27; // 0x8A98070
        char pad_581[0x268];
        unsigned __int64 ClassDescriptor_28; // 0x8A982E0
        char pad_582[0x4728];
        unsigned __int64 ClassDescriptor_29; // 0x8A9CA10
        char pad_583[0x38];
        unsigned __int64 AnimationValueNodeType_; // 0x8A9CA50
        char pad_584[0x168];
        unsigned __int64 ClassDescriptor_30; // 0x8A9CBC0
        char pad_585[0xE18];
        unsigned __int64 Type_7; // 0x8A9D9E0
        char pad_586[0x48];
        unsigned __int64 EBAPEAVAnimation_; // 0x8A9DA30
        char pad_587[0x628];
        unsigned __int64 AnimationPriority_; // 0x8A9E060
        char pad_588[0x3B8];
        unsigned __int64 ClassDescriptor_31; // 0x8A9E420
        char pad_589[0x4F8];
        unsigned __int64 Type_8; // 0x8A9E920
        char pad_590[0x48];
        unsigned __int64 EBAPEAVTrackerStreamAnimation_; // 0x8A9E970
        char pad_591[0x3C8];
        unsigned __int64 FACSDataLod_; // 0x8A9ED40
        char pad_592[0x48];
        unsigned __int64 BA_AW4FACSDataLod_; // 0x8A9ED90
        char pad_593[0xE8];
        unsigned __int64 ClassDescriptor_32; // 0x8A9EE80
        char pad_594[0xE08];
        unsigned __int64 ClassDescriptor_33; // 0x8A9FC90
        char pad_595[0x198];
        unsigned __int64 ClassDescriptor_34; // 0x8A9FE30
        char pad_596[0x368];
        unsigned __int64 AnimationNodeType_; // 0x8AA01A0
        char pad_597[0x2E8];
        unsigned __int64 ClassDescriptor_35; // 0x8AA0490
        char pad_598[0x238];
        unsigned __int64 ClassDescriptor_36; // 0x8AA06D0
        char pad_599[0xF88];
        unsigned __int64 ClassDescriptor_37; // 0x8AA1660
        char pad_600[0x428];
        unsigned __int64 ClassDescriptor_38; // 0x8AA1A90
        char pad_601[0x358];
        unsigned __int64 PathStatus_; // 0x8AA1DF0
        char pad_602[0x48];
        unsigned __int64 BA_AW4PathStatus_; // 0x8AA1E40
        char pad_603[0x198];
        unsigned __int64 ClassDescriptor_39; // 0x8AA1FE0
        char pad_604[0x408];
        unsigned __int64 ClassDescriptor_40; // 0x8AA23F0
        char pad_605[0x198];
        unsigned __int64 ClassDescriptor_41; // 0x8AA2590
        char pad_606[0x1D8];
        unsigned __int64 Type_9; // 0x8AA2770
        char pad_607[0x1C8];
        unsigned __int64 ClassDescriptor_42; // 0x8AA2940
        char pad_608[0x338];
        unsigned __int64 ClassDescriptor_43; // 0x8AA2C80
        char pad_609[0x8B8];
        unsigned __int64 NavigationPathFollowerStatus_; // 0x8AA3540
        char pad_610[0x168];
        unsigned __int64 ClassDescriptor_44; // 0x8AA36B0
        char pad_611[0x108];
        unsigned __int64 NavigationModifierMode_; // 0x8AA37C0
        char pad_612[0x2C8];
        unsigned __int64 ClassDescriptor_45; // 0x8AA3A90
        char pad_613[0x408];
        unsigned __int64 ClassDescriptor_46; // 0x8AA3EA0
        char pad_614[0x38];
        unsigned __int64 Type_10; // 0x8AA3EE0
        char pad_615[0x190];
        unsigned __int64 _01__2; // 0x8AA4078
        char pad_616[0x4D0];
        unsigned __int64 ClassDescriptor_47; // 0x8AA4550
        char pad_617[0x7F8];
        unsigned __int64 NavigationGenerationScope_; // 0x8AA4D50
        char pad_618[0xA8];
        unsigned __int64 ClassDescriptor_48; // 0x8AA4E00
        char pad_619[0x378];
        unsigned __int64 Type_11; // 0x8AA5180
        char pad_620[0x128];
        unsigned __int64 Z__2; // 0x8AA52B0
        char pad_621[0xC8];
        unsigned __int64 ZP6AXPEAU342_; // 0x8AA5380
        char pad_622[0x198];
        unsigned __int64 Z__3; // 0x8AA5520
        char pad_623[0xC8];
        unsigned __int64 Z_; // 0x8AA55F0
        char pad_624[0x38];
        unsigned __int64 ClassDescriptor_49; // 0x8AA5630
        char pad_625[0x158];
        unsigned __int64 ZP6AXPEAU342__2; // 0x8AA5790
        char pad_626[0x38];
        unsigned __int64 ClassDescriptor_50; // 0x8AA57D0
        char pad_627[0x1D8];
        unsigned __int64 TableMajorAxis_; // 0x8AA59B0
        char pad_628[0x178];
        unsigned __int64 ClassDescriptor_51; // 0x8AA5B30
        char pad_629[0x2A8];
        unsigned __int64 StrokeSizingMode_; // 0x8AA5DE0
        char pad_630[0xE8];
        unsigned __int64 BorderStrokePosition_; // 0x8AA5ED0
        char pad_631[0x1A8];
        unsigned __int64 ApplyStrokeMode_; // 0x8AA6080
        char pad_632[0xD8];
        unsigned __int64 LineJoinMode_; // 0x8AA6160
        char pad_633[0x238];
        unsigned __int64 ClassDescriptor_52; // 0x8AA63A0
        char pad_634[0x198];
        unsigned __int64 ClassDescriptor_53; // 0x8AA6540
        char pad_635[0x708];
        unsigned __int64 ZP6AXPEAU342__3; // 0x8AA6C50
        char pad_636[0x78];
        unsigned __int64 ApplyShadowMode_; // 0x8AA6CD0
        char pad_637[0x98];
        unsigned __int64 ClassDescriptor_54; // 0x8AA6D70
        char pad_638[0xC8];
        unsigned __int64 ClassDescriptor_55; // 0x8AA6E40
        char pad_639[0x518];
        unsigned __int64 Type_12; // 0x8AA7360
        char pad_640[0x48];
        unsigned __int64 EBAPEAVGuiObject_; // 0x8AA73B0
        char pad_641[0x278];
        unsigned __int64 ZP6AXPEAU342__4; // 0x8AA7630
        char pad_642[0xC8];
        unsigned __int64 ZP6AXPEAU342__5; // 0x8AA7700
        char pad_643[0x148];
        unsigned __int64 EasingDirection_; // 0x8AA7850
        char pad_644[0xD8];
        unsigned __int64 EasingStyle_; // 0x8AA7930
        char pad_645[0x278];
        unsigned __int64 ClassDescriptor_56; // 0x8AA7BB0
        char pad_646[0x2F8];
        unsigned __int64 Z__4; // 0x8AA7EB0
        char pad_647[0x38];
        unsigned __int64 ClassDescriptor_57; // 0x8AA7EF0
        char pad_648[0x108];
        unsigned __int64 UIFlexAlignment_; // 0x8AA8000
        char pad_649[0x448];
        unsigned __int64 ItemLineAlignment_; // 0x8AA8450
        char pad_650[0xB8];
        unsigned __int64 ClassDescriptor_58; // 0x8AA8510
        char pad_651[0x148];
        unsigned __int64 WeakObjectRef; // 0x8AA8660
        char pad_652[0x158];
        unsigned __int64 FillDirection_; // 0x8AA87C0
        char pad_653[0xD8];
        unsigned __int64 HorizontalAlignment_; // 0x8AA88A0
        char pad_654[0xF8];
        unsigned __int64 SortOrder_; // 0x8AA89A0
        char pad_655[0xE8];
        unsigned __int64 VerticalAlignment_; // 0x8AA8A90
        char pad_656[0x98];
        unsigned __int64 ClassDescriptor_59; // 0x8AA8B30
        char pad_657[0x448];
        unsigned __int64 StartCorner_; // 0x8AA8F80
        char pad_658[0x98];
        unsigned __int64 ClassDescriptor_60; // 0x8AA9020
        char pad_659[0x448];
        unsigned __int64 GradientTypeEnum_; // 0x8AA9470
        char pad_660[0xD8];
        unsigned __int64 GradientTileModeEnum_; // 0x8AA9550
        char pad_661[0x168];
        unsigned __int64 ClassDescriptor_61; // 0x8AA96C0
        char pad_662[0x38];
        unsigned __int64 UIFlexMode_; // 0x8AA9700
        char pad_663[0x318];
        unsigned __int64 ClassDescriptor_62; // 0x8AA9A20
        char pad_664[0x428];
        unsigned __int64 UIDragDetectorDragStyle_; // 0x8AA9E50
        char pad_665[0xD8];
        unsigned __int64 UIDragDetectorResponseStyle_; // 0x8AA9F30
        char pad_666[0xD8];
        unsigned __int64 UIDragDetectorDragRelativity_; // 0x8AAA010
        char pad_667[0xD8];
        unsigned __int64 UIDragDetectorDragSpace_; // 0x8AAA0F0
        char pad_668[0xD8];
        unsigned __int64 UIDragDetectorBoundingBehavior_; // 0x8AAA1D0
        char pad_669[0x1C8];
        unsigned __int64 Type_13; // 0x8AAA3A0
        char pad_670[0xC8];
        unsigned __int64 Type_14; // 0x8AAA470
        char pad_671[0x198];
        unsigned __int64 UIDragSpeedAxisMapping_; // 0x8AAA610
        char pad_672[0xC58];
        unsigned __int64 ClassDescriptor_63; // 0x8AAB270
        char pad_673[0x3C8];
        unsigned __int64 Z__5; // 0x8AAB640
        char pad_674[0x38];
        unsigned __int64 ClassDescriptor_64; // 0x8AAB680
        char pad_675[0x108];
        unsigned __int64 UIBlurStrength_; // 0x8AAB790
        char pad_676[0x238];
        unsigned __int64 ClassDescriptor_65; // 0x8AAB9D0
        char pad_677[0x108];
        unsigned __int64 AspectType_; // 0x8AABAE0
        char pad_678[0xD8];
        unsigned __int64 DominantAxis_; // 0x8AABBC0
        char pad_679[0x98];
        unsigned __int64 ClassDescriptor_66; // 0x8AABC60
        char pad_680[0x668];
        unsigned __int64 ClassDescriptor_67; // 0x8AAC2D0
        char pad_681[0x378];
        unsigned __int64 Font_; // 0x8AAC650
        char pad_682[0x8F8];
        unsigned __int64 TextDirection_; // 0x8AACF50
        char pad_683[0x5B8];
        unsigned __int64 TextTruncate_; // 0x8AAD510
        char pad_684[0x1A8];
        unsigned __int64 XAlignment_; // 0x8AAD6C0
        char pad_685[0xD8];
        unsigned __int64 YAlignment_; // 0x8AAD7A0
        char pad_686[0x278];
        unsigned __int64 FontSize_; // 0x8AADA20
        char pad_687[0x168];
        unsigned __int64 ClassDescriptor_68; // 0x8AADB90
        char pad_688[0x298];
        unsigned __int64 Type_15; // 0x8AADE30
        char pad_689[0x48];
        unsigned __int64 EBAPEAVTextFilterResultInstance_; // 0x8AADE80
        char pad_690[0x38];
        unsigned __int64 ClassDescriptor_69; // 0x8AADEC0
        char pad_691[0x238];
        unsigned __int64 ClassDescriptor_70; // 0x8AAE100
        char pad_692[0x18C8];
        unsigned __int64 ClassDescriptor_71; // 0x8AAF9D0
        char pad_693[0x12F8];
        unsigned __int64 ReturnKeyType_; // 0x8AB0CD0
        char pad_694[0x858];
        unsigned __int64 TextInputType_; // 0x8AB1530
        char pad_695[0x128];
        unsigned __int64 ZP6AXPEAU342__6; // 0x8AB1660
        char pad_696[0x4E8];
        unsigned __int64 ZP6AXPEAU342__7; // 0x8AB1B50
        char pad_697[0x9A8];
        unsigned __int64 ClassDescriptor_72; // 0x8AB2500
        char pad_698[0x788];
        unsigned __int64 SurfaceGuiShape_; // 0x8AB2C90
        char pad_699[0xD8];
        unsigned __int64 SizingMode_; // 0x8AB2D70
        char pad_700[0x168];
        unsigned __int64 ClassDescriptor_73; // 0x8AB2EE0
        char pad_701[0x108];
        unsigned __int64 Type_16; // 0x8AB2FF0
        char pad_702[0xF8];
        unsigned __int64 NormalId_; // 0x8AB30F0
        char pad_703[0xC8];
        unsigned __int64 ClassDescriptor_74; // 0x8AB31C0
        char pad_704[0x708];
        unsigned __int64 DisplaySize_; // 0x8AB38D0
        char pad_705[0x108];
        unsigned __int64 PreferredInput_; // 0x8AB39E0
        char pad_706[0x108];
        unsigned __int64 PreferredTextSize_; // 0x8AB3AF0
        char pad_707[0x268];
        unsigned __int64 ClassDescriptor_75; // 0x8AB3D60
        char pad_708[0x6D8];
        unsigned __int64 RtlTextSupport_; // 0x8AB4440
        char pad_709[0x108];
        unsigned __int64 ScreenOrientation_; // 0x8AB4550
        char pad_710[0x108];
        unsigned __int64 VirtualCursorMode_; // 0x8AB4660
        char pad_711[0x108];
        unsigned __int64 UIInteractionMode_; // 0x8AB4770
        char pad_712[0xD8];
        unsigned __int64 Type_17; // 0x8AB4850
        char pad_713[0x198];
        unsigned __int64 RolloutState_; // 0x8AB49F0
        char pad_714[0x208];
        unsigned __int64 ClassDescriptor_76; // 0x8AB4C00
        char pad_715[0xC60];
        unsigned __int64 BA_AVRect2D_; // 0x8AB5868
        char pad_716[0x5A8];
        unsigned __int64 BA_AVRect2D__2; // 0x8AB5E18
        char pad_717[0x80];
        unsigned __int64 AutomaticSize_; // 0x8AB5EA0
        char pad_718[0xD8];
        unsigned __int64 ElasticBehavior_; // 0x8AB5F80
        char pad_719[0xD8];
        unsigned __int64 ScrollBarInset_; // 0x8AB6060
        char pad_720[0xE8];
        unsigned __int64 ScrollingDirection_; // 0x8AB6150
        char pad_721[0x1C8];
        unsigned __int64 VerticalScrollBarPosition_; // 0x8AB6320
        char pad_722[0xE8];
        unsigned __int64 DraggingScrollBar_; // 0x8AB6410
        char pad_723[0x48];
        unsigned __int64 BA_AW4DraggingScrollBar_; // 0x8AB6460
        char pad_724[0x1E8];
        unsigned __int64 ClassDescriptor_77; // 0x8AB6650
        char pad_725[0x448];
        unsigned __int64 SafeAreaCompatMode_; // 0x8AB6AA0
        char pad_726[0xD8];
        unsigned __int64 ScreenInsetsType_; // 0x8AB6B80
        char pad_727[0x98];
        unsigned __int64 ClassDescriptor_78; // 0x8AB6C20
        char pad_728[0x1C8];
        unsigned __int64 Type_18; // 0x8AB6DF0
        char pad_729[0x118];
        unsigned __int64 BA_AW4ScreenOrientation_; // 0x8AB6F10
        char pad_730[0x298];
        unsigned __int64 ClassDescriptor_79; // 0x8AB71B0
        char pad_731[0xCB8];
        unsigned __int64 ClassDescriptor_80; // 0x8AB7E70
        char pad_732[0x1348];
        unsigned __int64 ClassDescriptor_81; // 0x8AB91C0
        char pad_733[0xA08];
        unsigned __int64 ParticleEmitter2DEmissionMode_; // 0x8AB9BD0
        char pad_734[0x1E18];
        unsigned __int64 ParticleFlipbookLayout_; // 0x8ABB9F0
        char pad_735[0x288];
        unsigned __int64 ParticleFlipbookMode_; // 0x8ABBC80
        char pad_736[0x228];
        unsigned __int64 ClassDescriptor_82; // 0x8ABBEB0
        char pad_737[0x318];
        unsigned __int64 ClassDescriptor_83; // 0x8ABC1D0
        char pad_738[0x438];
        unsigned __int64 ZIndexBehavior_; // 0x8ABC610
        char pad_739[0x188];
        unsigned __int64 ClassDescriptor_84; // 0x8ABC7A0
        char pad_740[0x38];
        unsigned __int64 Type_19; // 0x8ABC7E0
        char pad_741[0x9B8];
        unsigned __int64 ClassDescriptor_85; // 0x8ABD1A0
        char pad_742[0x868];
        unsigned __int64 ImageResampleMode_; // 0x8ABDA10
        char pad_743[0xE8];
        unsigned __int64 ImageScale_; // 0x8ABDB00
        char pad_744[0x308];
        unsigned __int64 ClassDescriptor_86; // 0x8ABDE10
        char pad_745[0xFA8];
        unsigned __int64 ClassDescriptor_87; // 0x8ABEDC0
        char pad_746[0x198];
        unsigned __int64 GuiBase2d__bool__2; // 0x8ABEF60
        char pad_747[0x33B8];
        unsigned __int64 Type_20; // 0x8AC2320
        char pad_748[0x790];
        unsigned __int64 BA_AVRect2D__3; // 0x8AC2AB8
        char pad_749[0x220];
        unsigned __int64 Type_21; // 0x8AC2CE0
        char pad_750[0x548];
        unsigned __int64 BA_AW4PreferredTextSize_; // 0x8AC3230
        char pad_751[0x278];
        unsigned __int64 BA_AW4DisplaySize_; // 0x8AC34B0
        char pad_752[0x88];
        unsigned __int64 DisplayScalingMode_; // 0x8AC3540
        char pad_753[0x1348];
        unsigned __int64 ClassDescriptor_88; // 0x8AC4890
        char pad_754[0xB0];
        unsigned __int64 WeakObjectRef_2; // 0x8AC4948
        char pad_755[0xE8];
        unsigned __int64 WeakObjectRef_3; // 0x8AC4A38
        char pad_756[0xF0];
        unsigned __int64 WeakObjectRef_4; // 0x8AC4B30
        char pad_757[0xF0];
        unsigned __int64 WeakObjectRef_5; // 0x8AC4C28
        char pad_758[0xE8];
        unsigned __int64 WeakObjectRef_6; // 0x8AC4D18
        char pad_759[0xF0];
        unsigned __int64 WeakObjectRef_7; // 0x8AC4E10
        char pad_760[0x628];
        unsigned __int64 Type_22; // 0x8AC5440
        char pad_761[0x9C8];
        unsigned __int64 InputSink_; // 0x8AC5E10
        char pad_762[0x1EB8];
        unsigned __int64 BorderMode_; // 0x8AC7CD0
        char pad_763[0x390];
        unsigned __int64 EBAHXZP812__8; // 0x8AC8068
        char pad_764[0xC8];
        unsigned __int64 EBAHXZP812__9; // 0x8AC8138
        char pad_765[0xC8];
        unsigned __int64 EBAHXZP812__10; // 0x8AC8208
        char pad_766[0xC8];
        unsigned __int64 EBAHXZP812__11; // 0x8AC82D8
        char pad_767[0x80];
        unsigned __int64 SizeConstraint_; // 0x8AC8360
        char pad_768[0xD8];
        unsigned __int64 GuiState_; // 0x8AC8440
        char pad_769[0x48];
        unsigned __int64 BA_AW4GuiState_; // 0x8AC8490
        char pad_770[0x1078];
        unsigned __int64 ClassDescriptor_89; // 0x8AC9510
        char pad_771[0x788];
        unsigned __int64 ButtonStyle_; // 0x8AC9CA0
        char pad_772[0x108];
        unsigned __int64 Type_23; // 0x8AC9DB0
        char pad_773[0x7E8];
        unsigned __int64 ClassDescriptor_90; // 0x8ACA5A0
        char pad_774[0x338];
        unsigned __int64 ClassDescriptor_91; // 0x8ACA8E0
        char pad_775[0x6B8];
        unsigned __int64 Type_24; // 0x8ACAFA0
        char pad_776[0xE8];
        unsigned __int64 SelectionBehavior_; // 0x8ACB090
        char pad_777[0x738];
        unsigned __int64 ClassDescriptor_92; // 0x8ACB7D0
        char pad_778[0x38];
        unsigned __int64 FrameStyle_; // 0x8ACB810
        char pad_779[0xB8];
        unsigned __int64 ClassDescriptor_93; // 0x8ACB8D0
        char pad_780[0x298];
        unsigned __int64 Type_25; // 0x8ACBB70
        char pad_781[0x1C0];
        unsigned __int64 _Root_node; // 0x8ACBD38
        unsigned __int64 collate_char_; // 0x8ACBD40
        unsigned __int64 ctype_char_; // 0x8ACBD48
        char pad_782[0x40];
        unsigned __int64 ClassDescriptor_94; // 0x8ACBD90
        char pad_783[0x3720];
        unsigned __int64 _Root_node_2; // 0x8ACF4B8
        char pad_784[0x190];
        unsigned __int64 ClassDescriptor_95; // 0x8ACF650
        char pad_785[0x268];
        unsigned __int64 ClassDescriptor_96; // 0x8ACF8C0
        char pad_786[0x1C8];
        unsigned __int64 Type_26; // 0x8ACFA90
        char pad_787[0xDA8];
        unsigned __int64 ClassDescriptor_97; // 0x8AD0840
        char pad_788[0x198];
        unsigned __int64 ClassDescriptor_98; // 0x8AD09E0
        char pad_789[0x2708];
        unsigned __int64 ClassDescriptor_99; // 0x8AD30F0
        char pad_790[0xC8];
        unsigned __int64 ClassDescriptor_100; // 0x8AD31C0
        char pad_791[0xC8];
        unsigned __int64 ClassDescriptor_101; // 0x8AD3290
        char pad_792[0x2A8];
        unsigned __int64 Type_27; // 0x8AD3540
        char pad_793[0x498];
        unsigned __int64 ClassDescriptor_102; // 0x8AD39E0
        char pad_794[0x1D8];
        unsigned __int64 Type_28; // 0x8AD3BC0
        char pad_795[0x158];
        unsigned __int64 ClassDescriptor_103; // 0x8AD3D20
        char pad_796[0x788];
        unsigned __int64 Type_29; // 0x8AD44B0
        char pad_797[0x48];
        unsigned __int64 EBAPEAVHumanoid_; // 0x8AD4500
        char pad_798[0x190];
        unsigned __int64 EBAMXZP812__5; // 0x8AD4698
        char pad_799[0x1C0];
        unsigned __int64 ClassDescriptor_104; // 0x8AD4860
        char pad_800[0x1D8];
        unsigned __int64 ActuatorRelativeTo_; // 0x8AD4A40
        char pad_801[0xA8];
        unsigned __int64 ClassDescriptor_105; // 0x8AD4AF0
        char pad_802[0x338];
        unsigned __int64 ClassDescriptor_106; // 0x8AD4E30
        char pad_803[0x38];
        unsigned __int64 VisualTrussStyle_; // 0x8AD4E70
        char pad_804[0x198];
        unsigned __int64 ClassDescriptor_107; // 0x8AD5010
        char pad_805[0x378];
        unsigned __int64 CollisionFidelity_; // 0x8AD5390
        char pad_806[0x1A8];
        unsigned __int64 FluidFidelity_; // 0x8AD5540
        char pad_807[0x688];
        unsigned __int64 ClassDescriptor_108; // 0x8AD5BD0
        char pad_808[0x728];
        unsigned __int64 TorsionSpringConstraint__bool__2; // 0x8AD6300
        char pad_809[0xE8];
        unsigned __int64 ClassDescriptor_109; // 0x8AD63F0
        char pad_810[0x1A8];
        unsigned __int64 ClassDescriptor_110; // 0x8AD65A0
        char pad_811[0x408];
        unsigned __int64 ClassDescriptor_111; // 0x8AD69B0
        char pad_812[0x8E8];
        unsigned __int64 ClassDescriptor_112; // 0x8AD72A0
        char pad_813[0x408];
        unsigned __int64 ClassDescriptor_113; // 0x8AD76B0
        char pad_814[0xAC8];
        unsigned __int64 ActuatorType_; // 0x8AD8180
        char pad_815[0x168];
        unsigned __int64 ClassDescriptor_114; // 0x8AD82F0
        char pad_816[0x108];
        unsigned __int64 Type_30; // 0x8AD8400
        char pad_817[0x48];
        unsigned __int64 EBAPEAVSkateboardController_; // 0x8AD8450
        char pad_818[0x78];
        unsigned __int64 Type_31; // 0x8AD84D0
        char pad_819[0x338];
        unsigned __int64 MoveState_; // 0x8AD8810
        char pad_820[0x468];
        unsigned __int64 D_00_; // 0x8AD8C80
        char pad_821[0xE8];
        unsigned __int64 ClassDescriptor_115; // 0x8AD8D70
        char pad_822[0xF8];
        unsigned __int64 SensorUpdateType_; // 0x8AD8E70
        char pad_823[0x138];
        unsigned __int64 ClassDescriptor_116; // 0x8AD8FB0
        char pad_824[0x1D8];
        unsigned __int64 Type_32; // 0x8AD9190
        char pad_825[0x1E8];
        unsigned __int64 ClassDescriptor_117; // 0x8AD9380
        char pad_826[0x748];
        unsigned __int64 ClassDescriptor_118; // 0x8AD9AD0
        char pad_827[0x4D8];
        unsigned __int64 ClassDescriptor_119; // 0x8AD9FB0
        char pad_828[0x278];
        unsigned __int64 Type_33; // 0x8ADA230
        char pad_829[0xA38];
        unsigned __int64 ClassDescriptor_120; // 0x8ADAC70
        char pad_830[0xC8];
        unsigned __int64 ClassDescriptor_121; // 0x8ADAD40
        char pad_831[0x328];
        unsigned __int64 ClassDescriptor_122; // 0x8ADB070
        char pad_832[0x1E90];
        unsigned __int64 EBA_NXZP812__34; // 0x8ADCF08
        char pad_833[0xC8];
        unsigned __int64 EBA_NXZP812__35; // 0x8ADCFD8
        char pad_834[0xC8];
        unsigned __int64 EBA_NXZP812__36; // 0x8ADD0A8
        char pad_835[0x198];
        unsigned __int64 EBA_NXZP812__37; // 0x8ADD248
        char pad_836[0xC8];
        unsigned __int64 EBA_NXZP812__38; // 0x8ADD318
        char pad_837[0xC8];
        unsigned __int64 EBA_NXZP812__39; // 0x8ADD3E8
        char pad_838[0xC8];
        unsigned __int64 EBA_NXZP812__40; // 0x8ADD4B8
        char pad_839[0x268];
        unsigned __int64 EBA_NXZP812__41; // 0x8ADD728
        char pad_840[0xC8];
        unsigned __int64 EBA_NXZP812__42; // 0x8ADD7F8
        char pad_841[0xC8];
        unsigned __int64 EBA_NXZP812__43; // 0x8ADD8C8
        char pad_842[0x80];
        unsigned __int64 EThrottleType_; // 0x8ADD950
        char pad_843[0xD8];
        unsigned __int64 ESolverConvergenceVisualizationMode_; // 0x8ADDA30
        char pad_844[0x120];
        unsigned __int64 EBA_NXZP812__44; // 0x8ADDB58
        char pad_845[0xC8];
        unsigned __int64 EBA_NXZP812__45; // 0x8ADDC28
        char pad_846[0x80];
        unsigned __int64 ESolverConvergenceMetricType_; // 0x8ADDCB0
        char pad_847[0x120];
        unsigned __int64 EBA_NXZP812__46; // 0x8ADDDD8
        char pad_848[0xC8];
        unsigned __int64 EBA_NXZP812__47; // 0x8ADDEA8
        char pad_849[0x40];
        unsigned __int64 ClassDescriptor_123; // 0x8ADDEF0
        char pad_850[0xE78];
        unsigned __int64 ClassDescriptor_124; // 0x8ADED70
        char pad_851[0x268];
        unsigned __int64 ClassDescriptor_125; // 0x8ADEFE0
        char pad_852[0x38];
        unsigned __int64 PartType_; // 0x8ADF020
        char pad_853[0x178];
        unsigned __int64 ClassDescriptor_126; // 0x8ADF1A0
        char pad_854[0xC68];
        unsigned __int64 FormFactor_; // 0x8ADFE10
        char pad_855[0xD8];
        unsigned __int64 RenderFidelity_; // 0x8ADFEF0
        char pad_856[0x268];
        unsigned __int64 ClassDescriptor_127; // 0x8AE0160
        char pad_857[0x198];
        unsigned __int64 ClassDescriptor_128; // 0x8AE0300
        char pad_858[0x108];
        unsigned __int64 Type_34; // 0x8AE0410
        char pad_859[0x158];
        unsigned __int64 ClassDescriptor_129; // 0x8AE0570
        char pad_860[0x408];
        unsigned __int64 ClassDescriptor_130; // 0x8AE0980
        char pad_861[0x4D8];
        unsigned __int64 ClassDescriptor_131; // 0x8AE0E60
        char pad_862[0x1078];
        unsigned __int64 Type_35; // 0x8AE1EE0
        char pad_863[0xC8];
        unsigned __int64 Type_36; // 0x8AE1FB0
        char pad_864[0x4D8];
        unsigned __int64 Type_37; // 0x8AE2490
        char pad_865[0x4D8];
        unsigned __int64 ModelLevelOfDetail_; // 0x8AE2970
        char pad_866[0xD8];
        unsigned __int64 ModelStreamingMode_; // 0x8AE2A50
        char pad_867[0x168];
        unsigned __int64 ClassDescriptor_132; // 0x8AE2BC0
        char pad_868[0xED8];
        unsigned __int64 ClassDescriptor_133; // 0x8AE3AA0
        char pad_869[0x408];
        unsigned __int64 ClassDescriptor_134; // 0x8AE3EB0
        char pad_870[0x788];
        unsigned __int64 ForceLimitMode_; // 0x8AE4640
        char pad_871[0x1B8];
        unsigned __int64 VelocityConstraintMode_; // 0x8AE4800
        char pad_872[0x238];
        unsigned __int64 ClassDescriptor_135; // 0x8AE4A40
        char pad_873[0x3D8];
        unsigned __int64 ClassDescriptor_136; // 0x8AE4E20
        char pad_874[0x2A8];
        unsigned __int64 Type_38; // 0x8AE50D0
        char pad_875[0x2F8];
        unsigned __int64 ClassDescriptor_137; // 0x8AE53D0
        char pad_876[0xC58];
        unsigned __int64 ClassDescriptor_138; // 0x8AE6030
        char pad_877[0x8E8];
        unsigned __int64 ClassDescriptor_139; // 0x8AE6920
        char pad_878[0x338];
        unsigned __int64 ClassDescriptor_140; // 0x8AE6C60
        char pad_879[0x2C8];
        unsigned __int64 ClassDescriptor_141; // 0x8AE6F30
        char pad_880[0xC8];
        unsigned __int64 ClassDescriptor_142; // 0x8AE7000
        char pad_881[0x220];
        unsigned __int64 BA_AVVector3__2; // 0x8AE7228
        char pad_882[0xC8];
        unsigned __int64 BA_AVVector3__3; // 0x8AE72F8
        char pad_883[0xC8];
        unsigned __int64 BA_AVVector3__4; // 0x8AE73C8
        char pad_884[0xC8];
        unsigned __int64 BA_AVVector3__5; // 0x8AE7498
        char pad_885[0x40];
        unsigned __int64 ClassDescriptor_143; // 0x8AE74E0
        char pad_886[0x118];
        unsigned __int64 InOut_; // 0x8AE7600
        char pad_887[0xD8];
        unsigned __int64 LeftRight_; // 0x8AE76E0
        char pad_888[0xD8];
        unsigned __int64 TopBottom_; // 0x8AE77C0
        char pad_889[0x98];
        unsigned __int64 ClassDescriptor_144; // 0x8AE7860
        char pad_890[0xD8];
        unsigned __int64 ClassDescriptor_145; // 0x8AE7940
        char pad_891[0x518];
        unsigned __int64 ExplosionType_; // 0x8AE7E60
        char pad_892[0x208];
        unsigned __int64 ClassDescriptor_146; // 0x8AE8070
        char pad_893[0xC8];
        unsigned __int64 ClassDescriptor_147; // 0x8AE8140
        char pad_894[0xBE0];
        unsigned __int64 BA_AVVector3_; // 0x8AE8D28
        char pad_895[0x1F0];
        unsigned __int64 ClassDescriptor_148; // 0x8AE8F20
        char pad_896[0x1C8];
        unsigned __int64 MaterialType_; // 0x8AE90F0
        char pad_897[0x278];
        unsigned __int64 Type_39; // 0x8AE9370
        char pad_898[0xC8];
        unsigned __int64 SensorMode_; // 0x8AE9440
        char pad_899[0x238];
        unsigned __int64 ClassDescriptor_149; // 0x8AE9680
        char pad_900[0x38];
        unsigned __int64 Type_40; // 0x8AE96C0
        char pad_901[0x268];
        unsigned __int64 Type_41; // 0x8AE9930
        char pad_902[0x408];
        unsigned __int64 Type_42; // 0x8AE9D40
        char pad_903[0x88];
        unsigned __int64 ClassDescriptor_150; // 0x8AE9DD0
        char pad_904[0x268];
        unsigned __int64 ClassDescriptor_151; // 0x8AEA040
        char pad_905[0x1D8];
        unsigned __int64 Type_43; // 0x8AEA220
        char pad_906[0x4B8];
        unsigned __int64 ClassDescriptor_152; // 0x8AEA6E0
        char pad_907[0x338];
        unsigned __int64 ClassDescriptor_153; // 0x8AEAA20
        char pad_908[0x198];
        unsigned __int64 ClassDescriptor_154; // 0x8AEABC0
        char pad_909[0x588];
        unsigned __int64 ClassDescriptor_155; // 0x8AEB150
        char pad_910[0x338];
        unsigned __int64 ClassDescriptor_156; // 0x8AEB490
        char pad_911[0x708];
        unsigned __int64 ClassDescriptor_157; // 0x8AEBBA0
        char pad_912[0x4D8];
        unsigned __int64 ClassDescriptor_158; // 0x8AEC080
        char pad_913[0x198];
        unsigned __int64 ClassDescriptor_159; // 0x8AEC220
        char pad_914[0x408];
        unsigned __int64 ClassDescriptor_160; // 0x8AEC630
        char pad_915[0x16A8];
        unsigned __int64 __A6A_NW4NormalId_; // 0x8AEDCE0
        char pad_916[0x538];
        unsigned __int64 Type_44; // 0x8AEE220
        char pad_917[0xD60];
        unsigned __int64 BA_AVPhysicalProperties_; // 0x8AEEF88
        char pad_918[0xF68];
        unsigned __int64 BA_AVFaces_; // 0x8AEFEF8
        char pad_919[0x490];
        unsigned __int64 SurfaceType_; // 0x8AF0390
        char pad_920[0x568];
        unsigned __int64 NetworkOwnership_; // 0x8AF0900
        char pad_921[0x578];
        unsigned __int64 BasePart__float_; // 0x8AF0E80
        char pad_922[0x468];
        unsigned __int64 InputType_; // 0x8AF12F0
        char pad_923[0x10E8];
        unsigned __int64 ClassDescriptor_161; // 0x8AF23E0
        char pad_924[0x818];
        unsigned __int64 ClassDescriptor_162; // 0x8AF2C00
        char pad_925[0xE68];
        unsigned __int64 ClassDescriptor_163; // 0x8AF3A70
        char pad_926[0x198];
        unsigned __int64 ClassDescriptor_164; // 0x8AF3C10
        char pad_927[0x348];
        unsigned __int64 ClassDescriptor_165; // 0x8AF3F60
        char pad_928[0x878];
        unsigned __int64 PositionAlignmentMode_; // 0x8AF47E0
        char pad_929[0x98];
        unsigned __int64 ClassDescriptor_166; // 0x8AF4880
        char pad_930[0x788];
        unsigned __int64 AlignType_; // 0x8AF5010
        char pad_931[0x1A8];
        unsigned __int64 OrientationAlignmentMode_; // 0x8AF51C0
        char pad_932[0x98];
        unsigned __int64 ClassDescriptor_167; // 0x8AF5260
        char pad_933[0x678];
        unsigned __int64 ClassDescriptor_168; // 0x8AF58E0
        char pad_934[0xF10];
        unsigned __int64 MultiCache; // 0x8AF67F8
        char pad_935[0x30];
        unsigned __int64 ClassDescriptor_169; // 0x8AF6830
        char pad_936[0xA0];
        unsigned __int64 NullCache; // 0x8AF68D8
        char pad_937[0x8B0];
        unsigned __int64 ClassDescriptor_170; // 0x8AF7190
        char pad_938[0x418];
        unsigned __int64 ExperienceStateCaptureSelectionMode_; // 0x8AF75B0
        char pad_939[0x2D8];
        unsigned __int64 ClassDescriptor_171; // 0x8AF7890
        char pad_940[0x2168];
        unsigned __int64 ClassDescriptor_172; // 0x8AF9A00
        char pad_941[0x378];
        unsigned __int64 ClassDescriptor_173; // 0x8AF9D80
        char pad_942[0x8D8];
        unsigned __int64 ClassDescriptor_174; // 0x8AFA660
        char pad_943[0x198];
        unsigned __int64 ClassDescriptor_175; // 0x8AFA800
        char pad_944[0xC8];
        unsigned __int64 ClassDescriptor_176; // 0x8AFA8D0
        char pad_945[0x348];
        unsigned __int64 HapticEffectType_; // 0x8AFAC20
        char pad_946[0x478];
        unsigned __int64 ClassDescriptor_177; // 0x8AFB0A0
        char pad_947[0x338];
        unsigned __int64 ClassDescriptor_178; // 0x8AFB3E0
        char pad_948[0x38];
        unsigned __int64 TonemapperPreset_; // 0x8AFB420
        char pad_949[0x98];
        unsigned __int64 ClassDescriptor_179; // 0x8AFB4C0
        char pad_950[0x4D8];
        unsigned __int64 ClassDescriptor_180; // 0x8AFB9A0
        char pad_951[0xC8];
        unsigned __int64 ClassDescriptor_181; // 0x8AFBA70
        char pad_952[0x268];
        unsigned __int64 ClassDescriptor_182; // 0x8AFBCE0
        char pad_953[0x38];
        unsigned __int64 MeshType_; // 0x8AFBD20
        char pad_954[0x98];
        unsigned __int64 ClassDescriptor_183; // 0x8AFBDC0
        char pad_955[0x38];
        unsigned __int64 NegateOperationHiddenHistory_; // 0x8AFBE00
        char pad_956[0x98];
        unsigned __int64 ClassDescriptor_184; // 0x8AFBEA0
        char pad_957[0xC08];
        unsigned __int64 ClassDescriptor_185; // 0x8AFCAB0
        char pad_958[0x338];
        unsigned __int64 ClassDescriptor_186; // 0x8AFCDF0
        char pad_959[0x56E8];
        unsigned __int64 ClassDescriptor_187; // 0x8B024E0
        char pad_960[0x268];
        unsigned __int64 ClassDescriptor_188; // 0x8B02750
        char pad_961[0x268];
        unsigned __int64 ClassDescriptor_189; // 0x8B029C0
        char pad_962[0x1DA0];
        unsigned __int64 BA_AVVector2__2; // 0x8B04768
        char pad_963[0x268];
        unsigned __int64 BA_AVVector2__3; // 0x8B049D8
        char pad_964[0x268];
        unsigned __int64 EBA_NXZ__6; // 0x8B04C48
        char pad_965[0x198];
        unsigned __int64 BA_AVVector2__4; // 0x8B04DE8
        char pad_966[0xC8];
        unsigned __int64 BA_AVVector2__5; // 0x8B04EB8
        char pad_967[0xC8];
        unsigned __int64 BA_AVVector2__6; // 0x8B04F88
        char pad_968[0xC8];
        unsigned __int64 EBA_NXZ__7; // 0x8B05058
        char pad_969[0xC8];
        unsigned __int64 EBA_NXZ__8; // 0x8B05128
        char pad_970[0xC8];
        unsigned __int64 EBA_NXZ__9; // 0x8B051F8
        char pad_971[0x80];
        unsigned __int64 MouseType_; // 0x8B05280
        char pad_972[0xE8];
        unsigned __int64 OverrideMouseIconBehavior_; // 0x8B05370
        char pad_973[0x128];
        unsigned __int64 BA_AW4PreferredInput_; // 0x8B054A0
        char pad_974[0x1C8];
        unsigned __int64 GuiService__bool_; // 0x8B05670
        char pad_975[0x1278];
        unsigned __int64 ClassDescriptor_190; // 0x8B068F0
        char pad_976[0x138];
        unsigned __int64 ClassDescriptor_191; // 0x8B06A30
        char pad_977[0x378];
        unsigned __int64 Type_45; // 0x8B06DB0
        char pad_978[0xC8];
        unsigned __int64 Type_46; // 0x8B06E80
        char pad_979[0x110];
        unsigned __int64 BA_AVRay_; // 0x8B06F98
        char pad_980[0x410];
        unsigned __int64 BA_AW4NormalId_; // 0x8B073B0
        char pad_981[0x210];
        unsigned __int64 BA_AVCoordinateFrame__3; // 0x8B075C8
        char pad_982[0x550];
        unsigned __int64 __A6AXV__shared_ptr_; // 0x8B07B20
        char pad_983[0x98];
        unsigned __int64 __A6AXV__shared_ptr__2; // 0x8B07BC0
        char pad_984[0x338];
        unsigned __int64 ClassDescriptor_192; // 0x8B07F00
        char pad_985[0x2A8];
        unsigned __int64 KeyCode_; // 0x8B081B0
        char pad_986[0xD8];
        unsigned __int64 UserInputState_; // 0x8B08290
        char pad_987[0xF8];
        unsigned __int64 UserInputType_; // 0x8B08390
        char pad_988[0xB8];
        unsigned __int64 ClassDescriptor_193; // 0x8B08450
        char pad_989[0x498];
        unsigned __int64 ClassDescriptor_194; // 0x8B088F0
        char pad_990[0x1C8];
        unsigned __int64 InputBindingType_; // 0x8B08AC0
        char pad_991[0x1B8];
        unsigned __int64 Type_47; // 0x8B08C80
        char pad_992[0x12E8];
        unsigned __int64 ClassDescriptor_195; // 0x8B09F70
        char pad_993[0x428];
        unsigned __int64 InputActionType_; // 0x8B0A3A0
        char pad_994[0x5B8];
        unsigned __int64 Type_48; // 0x8B0A960
        char pad_995[0x48];
        unsigned __int64 EBAPEAVInputBinding_; // 0x8B0A9B0
        char pad_996[0x398];
        unsigned __int64 ClassDescriptor_196; // 0x8B0AD50
        char pad_997[0x548];
        unsigned __int64 ClassDescriptor_197; // 0x8B0B2A0
        char pad_998[0x1A78];
        unsigned __int64 ClassDescriptor_198; // 0x8B0CD20
        char pad_999[0x638];
        unsigned __int64 ClassDescriptor_199; // 0x8B0D360
        char pad_1000[0xF8];
        unsigned __int64 Type_49; // 0x8B0D460
        char pad_1001[0xCF8];
        unsigned __int64 TextureMode_; // 0x8B0E160
        char pad_1002[0x218];
        unsigned __int64 ClassDescriptor_200; // 0x8B0E380
        char pad_1003[0x2158];
        unsigned __int64 Type_50; // 0x8B104E0
        char pad_1004[0x6C8];
        unsigned __int64 EBAPEAVPlayer__2; // 0x8B10BB0
        char pad_1005[0xE8];
        unsigned __int64 Players__int__3; // 0x8B10CA0
        char pad_1006[0xD78];
        unsigned __int64 ClassDescriptor_201; // 0x8B11A20
        char pad_1007[0xBB8];
        unsigned __int64 ClassDescriptor_202; // 0x8B125E0
        char pad_1008[0xB88];
        unsigned __int64 __A6A_AVVariant_; // 0x8B13170
        char pad_1009[0x2F88];
        unsigned __int64 string____int64_; // 0x8B16100
        char pad_1010[0x888];
        unsigned __int64 string__bool_; // 0x8B16990
        char pad_1011[0xC8];
        unsigned __int64 Z_0A_; // 0x8B16A60
        char pad_1012[0xC8];
        unsigned __int64 string__double_; // 0x8B16B30
        char pad_1013[0xC8];
        unsigned __int64 _0_; // 0x8B16C00
        char pad_1014[0x2A8];
        unsigned __int64 Type_51; // 0x8B16EB0
        char pad_1015[0x748];
        unsigned __int64 Type_52; // 0x8B17600
        char pad_1016[0x198];
        unsigned __int64 Type_53; // 0x8B177A0
        char pad_1017[0xA00];
        unsigned __int64 EBA_JXZP812__2; // 0x8B181A8
        char pad_1018[0x408];
        unsigned __int64 EBA_JXZP812__3; // 0x8B185B8
        char pad_1019[0x630];
        unsigned __int64 Type_54; // 0x8B18BF0
        char pad_1020[0x678];
        unsigned __int64 CameraMode_; // 0x8B19270
        char pad_1021[0x1A8];
        unsigned __int64 ChatMode_; // 0x8B19420
        char pad_1022[0x48];
        unsigned __int64 BA_AW4ChatMode_; // 0x8B19470
        char pad_1023[0x88];
        unsigned __int64 ChatPrivacyMode_; // 0x8B19500
        char pad_1024[0x1A8];
        unsigned __int64 DeveloperCameraOcclusionMode_; // 0x8B196B0
        char pad_1025[0xD8];
        unsigned __int64 DeveloperComputerCameraMovementMode_; // 0x8B19790
        char pad_1026[0xD8];
        unsigned __int64 DeveloperComputerMovementMode_; // 0x8B19870
        char pad_1027[0xD8];
        unsigned __int64 DeveloperTouchCameraMovementMode_; // 0x8B19950
        char pad_1028[0xD8];
        unsigned __int64 DeveloperTouchMovementMode_; // 0x8B19A30
        char pad_1029[0xD8];
        unsigned __int64 MembershipType_; // 0x8B19B10
        char pad_1030[0x48];
        unsigned __int64 BA_AW4MembershipType_; // 0x8B19B60
        char pad_1031[0x168];
        unsigned __int64 UserIdMode_; // 0x8B19CD0
        char pad_1032[0x1A8];
        unsigned __int64 AgeCheckStatus_; // 0x8B19E80
        char pad_1033[0xD8];
        unsigned __int64 PlayerPresence_; // 0x8B19F60
        char pad_1034[0x348];
        unsigned __int64 ChatRestrictionStatus_; // 0x8B1A2B0
        char pad_1035[0x1A8];
        unsigned __int64 FrustumStreamingMode_; // 0x8B1A460
        char pad_1036[0x278];
        unsigned __int64 PlayerDeviceTrustLevel_; // 0x8B1A6E0
        char pad_1037[0x48];
        unsigned __int64 BA_AW4PlayerDeviceTrustLevel_; // 0x8B1A730
        char pad_1038[0xD0];
        unsigned __int64 EBA_JXZP812__4; // 0x8B1A808
        char pad_1039[0xF0];
        unsigned __int64 Player____int64__3; // 0x8B1A900
        char pad_1040[0x1F08];
        unsigned __int64 ClassDescriptor_203; // 0x8B1C810
        char pad_1041[0x1508];
        unsigned __int64 LoadDynamicHeads_; // 0x8B1DD20
        char pad_1042[0xD8];
        unsigned __int64 GameAvatarType_; // 0x8B1DE00
        char pad_1043[0xD8];
        unsigned __int64 Type_55; // 0x8B1DEE0
        char pad_1044[0xC8];
        unsigned __int64 R15CollisionType_; // 0x8B1DFB0
        char pad_1045[0xD8];
        unsigned __int64 CharacterControlMode_; // 0x8B1E090
        char pad_1046[0x278];
        unsigned __int64 LoadCharacterLayeredClothing_; // 0x8B1E310
        char pad_1047[0x318];
        unsigned __int64 ClassDescriptor_204; // 0x8B1E630
        char pad_1048[0x1B8];
        unsigned __int64 ClassDescriptor_205; // 0x8B1E7F0
        char pad_1049[0x328];
        unsigned __int64 ClassDescriptor_206; // 0x8B1EB20
        char pad_1050[0xC8];
        unsigned __int64 ClassDescriptor_207; // 0x8B1EBF0
        char pad_1051[0xA8];
        unsigned __int64 ClassDescriptor_208; // 0x8B1ECA0
        char pad_1052[0x38];
        unsigned __int64 Type_56; // 0x8B1ECE0
        char pad_1053[0x88];
        unsigned __int64 ClassDescriptor_209; // 0x8B1ED70
        char pad_1054[0xD8];
        unsigned __int64 ClassDescriptor_210; // 0x8B1EE50
        char pad_1055[0x678];
        unsigned __int64 ClassDescriptor_211; // 0x8B1F4D0
        char pad_1056[0xB8];
        unsigned __int64 ClassDescriptor_212; // 0x8B1F590
        char pad_1057[0x468];
        unsigned __int64 ClassDescriptor_213; // 0x8B1FA00
        char pad_1058[0x5B8];
        unsigned __int64 ClassDescriptor_214; // 0x8B1FFC0
        char pad_1059[0x188];
        unsigned __int64 ClassDescriptor_215; // 0x8B20150
        char pad_1060[0x688];
        unsigned __int64 ClassDescriptor_216; // 0x8B207E0
        char pad_1061[0x428];
        unsigned __int64 ClassDescriptor_217; // 0x8B20C10
        char pad_1062[0x198];
        unsigned __int64 ClassDescriptor_218; // 0x8B20DB0
        char pad_1063[0x268];
        unsigned __int64 ClassDescriptor_219; // 0x8B21020
        char pad_1064[0xC8];
        unsigned __int64 ClassDescriptor_220; // 0x8B210F0
        char pad_1065[0xC8];
        unsigned __int64 ClassDescriptor_221; // 0x8B211C0
        char pad_1066[0xC8];
        unsigned __int64 ClassDescriptor_222; // 0x8B21290
        char pad_1067[0x2D0];
        unsigned __int64 EBA_JXZ__2; // 0x8B21568
        char pad_1068[0x110];
        unsigned __int64 ClassDescriptor_223; // 0x8B21680
        char pad_1069[0x268];
        unsigned __int64 ClassDescriptor_224; // 0x8B218F0
        char pad_1070[0x188];
        unsigned __int64 ClassDescriptor_225; // 0x8B21A80
        char pad_1071[0xC8];
        unsigned __int64 ClassDescriptor_226; // 0x8B21B50
        char pad_1072[0x338];
        unsigned __int64 ClassDescriptor_227; // 0x8B21E90
        char pad_1073[0x198];
        unsigned __int64 ClassDescriptor_228; // 0x8B22030
        char pad_1074[0x808];
        unsigned __int64 ClassDescriptor_229; // 0x8B22840
        char pad_1075[0x98];
        unsigned __int64 ClassDescriptor_230; // 0x8B228E0
        char pad_1076[0x39C0];
        unsigned __int64 BA_AVRegion3int16_; // 0x8B262A8
        char pad_1077[0x9E0];
        unsigned __int64 TerrainAcquisitionMethod_; // 0x8B26C90
        char pad_1078[0x5A8];
        unsigned __int64 ClassDescriptor_231; // 0x8B27240
        char pad_1079[0x168];
        unsigned __int64 ClassDescriptor_232; // 0x8B273B0
        char pad_1080[0x168];
        unsigned __int64 ClassDescriptor_233; // 0x8B27520
        char pad_1081[0xB98];
        unsigned __int64 TerrainFace_; // 0x8B280C0
        char pad_1082[0xD8];
        unsigned __int64 MaterialPattern_; // 0x8B281A0
        char pad_1083[0x98];
        unsigned __int64 ClassDescriptor_234; // 0x8B28240
        char pad_1084[0xF38];
        unsigned __int64 RenderingCacheOptimizationMode_; // 0x8B29180
        char pad_1085[0x470];
        unsigned __int64 EBA_NXZP812__2; // 0x8B295F8
        char pad_1086[0xC8];
        unsigned __int64 EBA_NXZP812__3; // 0x8B296C8
        char pad_1087[0xC8];
        unsigned __int64 EBAHXZP812__2; // 0x8B29798
        char pad_1088[0x1A8];
        unsigned __int64 EBAHXZP812__3; // 0x8B29948
        char pad_1089[0x80];
        unsigned __int64 Type_57; // 0x8B299D0
        char pad_1090[0x110];
        unsigned __int64 EBANXZP812_; // 0x8B29AE8
        char pad_1091[0xC8];
        unsigned __int64 EBA_NXZP812__4; // 0x8B29BB8
        char pad_1092[0x198];
        unsigned __int64 EBA_NXZP812__5; // 0x8B29D58
        char pad_1093[0x150];
        unsigned __int64 Type_58; // 0x8B29EB0
        char pad_1094[0x48];
        unsigned __int64 EBAPEAVMegaClusterInstance_; // 0x8B29F00
        char pad_1095[0xC0];
        unsigned __int64 EBA_NXZP812__6; // 0x8B29FC8
        char pad_1096[0xC8];
        unsigned __int64 EBA_NXZP812__7; // 0x8B2A098
        char pad_1097[0x370];
        unsigned __int64 Z__6; // 0x8B2A410
        char pad_1098[0xD8];
        unsigned __int64 Z__7; // 0x8B2A4F0
        char pad_1099[0x1A0];
        unsigned __int64 EBAMXZP812__4; // 0x8B2A698
        char pad_1100[0xD0];
        unsigned __int64 Z__8; // 0x8B2A770
        char pad_1101[0x88];
        unsigned __int64 AvatarUnificationMode_; // 0x8B2A800
        char pad_1102[0xD8];
        unsigned __int64 ClientAnimatorThrottlingMode_; // 0x8B2A8E0
        char pad_1103[0xD8];
        unsigned __int64 FluidForceModelMode_; // 0x8B2A9C0
        char pad_1104[0xD8];
        unsigned __int64 IkControlConstraintSupport_; // 0x8B2AAA0
        char pad_1105[0xD8];
        unsigned __int64 MeshPartHeadsAndAccessories_; // 0x8B2AB80
        char pad_1106[0xD8];
        unsigned __int64 ModelStreamingBehavior_; // 0x8B2AC60
        char pad_1107[0xD8];
        unsigned __int64 PhysicsSteppingMethod_; // 0x8B2AD40
        char pad_1108[0xD8];
        unsigned __int64 RejectCharacterDeletions_; // 0x8B2AE20
        char pad_1109[0xD8];
        unsigned __int64 AnimatorRetargetingMode_; // 0x8B2AF00
        char pad_1110[0xD8];
        unsigned __int64 SignalBehavior_; // 0x8B2AFE0
        char pad_1111[0x298];
        unsigned __int64 StreamOutBehavior_; // 0x8B2B280
        char pad_1112[0xD8];
        unsigned __int64 PredictiveStreamingMode_; // 0x8B2B360
        char pad_1113[0x128];
        unsigned __int64 Z__9; // 0x8B2B490
        char pad_1114[0xD8];
        unsigned __int64 Z__10; // 0x8B2B570
        char pad_1115[0x88];
        unsigned __int64 StreamingIntegrityMode_; // 0x8B2B600
        char pad_1116[0xD8];
        unsigned __int64 StreamingPauseMode_; // 0x8B2B6E0
        char pad_1117[0x120];
        unsigned __int64 EBA_NXZP812__8; // 0x8B2B808
        char pad_1118[0xD0];
        unsigned __int64 Z__11; // 0x8B2B8E0
        char pad_1119[0x88];
        unsigned __int64 PlayerCharacterDestroyBehavior_; // 0x8B2B970
        char pad_1120[0xD8];
        unsigned __int64 PathfindingUseImprovedSearch_; // 0x8B2BA50
        char pad_1121[0xD8];
        unsigned __int64 SandboxedInstanceMode_; // 0x8B2BB30
        char pad_1122[0x128];
        unsigned __int64 Z__12; // 0x8B2BC60
        char pad_1123[0x1A8];
        unsigned __int64 Z__13; // 0x8B2BE10
        char pad_1124[0xD8];
        unsigned __int64 Z__14; // 0x8B2BEF0
        char pad_1125[0x88];
        unsigned __int64 ReplicationMode_; // 0x8B2BF80
        char pad_1126[0x1B8];
        unsigned __int64 AuthorityMode_; // 0x8B2C140
        char pad_1127[0x128];
        unsigned __int64 Z__15; // 0x8B2C270
        char pad_1128[0x88];
        unsigned __int64 LuauTypeCheckMode_; // 0x8B2C300
        char pad_1129[0x120];
        unsigned __int64 EBAHXZP812__4; // 0x8B2C428
        char pad_1130[0x1A0];
        unsigned __int64 Z__16; // 0x8B2C5D0
        char pad_1131[0xD8];
        unsigned __int64 Z__17; // 0x8B2C6B0
        char pad_1132[0x1B8];
        unsigned __int64 Z__18; // 0x8B2C870
        char pad_1133[0xD0];
        unsigned __int64 EBA_NXZP812__9; // 0x8B2C948
        char pad_1134[0xD0];
        unsigned __int64 Z__19; // 0x8B2CA20
        char pad_1135[0xD8];
        unsigned __int64 Z__20; // 0x8B2CB00
        char pad_1136[0xD8];
        unsigned __int64 Z__21; // 0x8B2CBE0
        char pad_1137[0xD0];
        unsigned __int64 EBA_NXZP812__10; // 0x8B2CCB8
        char pad_1138[0x80];
        unsigned __int64 InterpolationThrottlingMode_; // 0x8B2CD40
        char pad_1139[0x1F8];
        unsigned __int64 ClassDescriptor_235; // 0x8B2CF40
        char pad_1140[0x1C8];
        unsigned __int64 Type_59; // 0x8B2D110
        char pad_1141[0x2F8];
        unsigned __int64 ClassDescriptor_236; // 0x8B2D410
        char pad_1142[0x578];
        unsigned __int64 StringSharedBufferImpl; // 0x8B2D990
        unsigned __int64 StringSharedBufferImpl_; // 0x8B2D998
        unsigned __int64 StringSharedBufferImpl_2; // 0x8B2D9A0
        unsigned __int64 StringSharedBufferImpl__2; // 0x8B2D9A8
        char pad_1143[0x30];
        unsigned __int64 ClassDescriptor_237; // 0x8B2D9E0
        char pad_1144[0x1C8];
        unsigned __int64 WebStreamClientState_; // 0x8B2DBB0
        char pad_1145[0x48];
        unsigned __int64 BA_AW4WebStreamClientState_; // 0x8B2DC00
        char pad_1146[0x2C8];
        unsigned __int64 ClassDescriptor_238; // 0x8B2DED0
        char pad_1147[0xC8];
        unsigned __int64 ClassDescriptor_239; // 0x8B2DFA0
        char pad_1148[0x1C8];
        unsigned __int64 WebSocketState_; // 0x8B2E170
        char pad_1149[0x48];
        unsigned __int64 BA_AW4WebSocketState_; // 0x8B2E1C0
        char pad_1150[0x228];
        unsigned __int64 ClassDescriptor_240; // 0x8B2E3F0
        char pad_1151[0x940];
        unsigned __int64 EBAAEBVCoordinateFrame_; // 0x8B2ED38
        char pad_1152[0x3C0];
        unsigned __int64 VRScaling_; // 0x8B2F100
        char pad_1153[0x1A8];
        unsigned __int64 VRControllerModelMode_; // 0x8B2F2B0
        char pad_1154[0xD8];
        unsigned __int64 VRLaserPointerMode_; // 0x8B2F390
        char pad_1155[0xD8];
        unsigned __int64 UserCFrame_; // 0x8B2F470
        char pad_1156[0xD8];
        unsigned __int64 VRSessionState_; // 0x8B2F550
        char pad_1157[0x48];
        unsigned __int64 BA_AW4VRSessionState_; // 0x8B2F5A0
        char pad_1158[0x88];
        unsigned __int64 VRPresentationMode_; // 0x8B2F630
        char pad_1159[0x48];
        unsigned __int64 BA_AW4VRPresentationMode_; // 0x8B2F680
        char pad_1160[0x5D8];
        unsigned __int64 ClassDescriptor_241; // 0x8B2FC60
        char pad_1161[0x688];
        unsigned __int64 ClassDescriptor_242; // 0x8B302F0
        char pad_1162[0x5E8];
        unsigned __int64 AudioApiRollout_; // 0x8B308E0
        char pad_1163[0xD8];
        unsigned __int64 VoiceChatDistanceAttenuationType_; // 0x8B309C0
        char pad_1164[0x1FA8];
        unsigned __int64 ClassDescriptor_243; // 0x8B32970
        char pad_1165[0x268];
        unsigned __int64 ClassDescriptor_244; // 0x8B32BE0
        char pad_1166[0x198];
        unsigned __int64 ClassDescriptor_245; // 0x8B32D80
        char pad_1167[0xA58];
        unsigned __int64 ClassDescriptor_246; // 0x8B337E0
        char pad_1168[0x938];
        unsigned __int64 ClassDescriptor_247; // 0x8B34120
        char pad_1169[0x878];
        unsigned __int64 ClassDescriptor_248; // 0x8B349A0
        char pad_1170[0x248];
        unsigned __int64 ClassDescriptor_249; // 0x8B34BF0
        char pad_1171[0x178];
        unsigned __int64 ClassDescriptor_250; // 0x8B34D70
        char pad_1172[0x12F0];
        unsigned __int64 EBAMXZP812__6; // 0x8B36068
        char pad_1173[0x408];
        unsigned __int64 EBAMXZP812__7; // 0x8B36478
        char pad_1174[0x5A8];
        unsigned __int64 EBAMXZP812__8; // 0x8B36A28
        char pad_1175[0x338];
        unsigned __int64 EBAMXZP812__9; // 0x8B36D68
        char pad_1176[0x198];
        unsigned __int64 EBAHXZP812__5; // 0x8B36F08
        char pad_1177[0x630];
        unsigned __int64 CustomCameraMode_; // 0x8B37540
        char pad_1178[0x120];
        unsigned __int64 EBA_NXZP812__11; // 0x8B37668
        char pad_1179[0xC8];
        unsigned __int64 EBA_NXZP812__12; // 0x8B37738
        char pad_1180[0x80];
        unsigned __int64 ComputerCameraMovementMode_; // 0x8B377C0
        char pad_1181[0x120];
        unsigned __int64 EBA_NXZP812__13; // 0x8B378E8
        char pad_1182[0x80];
        unsigned __int64 ComputerMovementMode_; // 0x8B37970
        char pad_1183[0xD8];
        unsigned __int64 ControlMode_; // 0x8B37A50
        char pad_1184[0xD8];
        unsigned __int64 GraphicsOptimizationMode_; // 0x8B37B30
        char pad_1185[0x120];
        unsigned __int64 EBA_NXZP812__14; // 0x8B37C58
        char pad_1186[0xC8];
        unsigned __int64 EBA_NXZP812__15; // 0x8B37D28
        char pad_1187[0xC8];
        unsigned __int64 EBA_NXZP812__16; // 0x8B37DF8
        char pad_1188[0xC8];
        unsigned __int64 EBA_NXZP812__17; // 0x8B37EC8
        char pad_1189[0xC8];
        unsigned __int64 EBA_NXZP812__18; // 0x8B37F98
        char pad_1190[0x80];
        unsigned __int64 RotationType_; // 0x8B38020
        char pad_1191[0xD8];
        unsigned __int64 RenderQualitySetting_; // 0x8B38100
        char pad_1192[0x120];
        unsigned __int64 EBAHXZP812__6; // 0x8B38228
        char pad_1193[0xC8];
        unsigned __int64 EBAHXZP812__7; // 0x8B382F8
        char pad_1194[0xC8];
        unsigned __int64 EBA_NXZP812__19; // 0x8B383C8
        char pad_1195[0xC8];
        unsigned __int64 EBA_NXZP812__20; // 0x8B38498
        char pad_1196[0x80];
        unsigned __int64 TouchCameraMovementMode_; // 0x8B38520
        char pad_1197[0x120];
        unsigned __int64 EBA_NXZP812__21; // 0x8B38648
        char pad_1198[0x80];
        unsigned __int64 TouchMovementMode_; // 0x8B386D0
        char pad_1199[0x120];
        unsigned __int64 EBA_NXZP812__22; // 0x8B387F8
        char pad_1200[0xC8];
        unsigned __int64 EBA_NXZP812__23; // 0x8B388C8
        char pad_1201[0xC8];
        unsigned __int64 EBA_NXZP812__24; // 0x8B38998
        char pad_1202[0x80];
        unsigned __int64 VRSafetyBubbleMode_; // 0x8B38A20
        char pad_1203[0x120];
        unsigned __int64 EBA_NXZP812__25; // 0x8B38B48
        char pad_1204[0xC8];
        unsigned __int64 EBA_NXZP812__26; // 0x8B38C18
        char pad_1205[0xC8];
        unsigned __int64 EBA_NXZP812__27; // 0x8B38CE8
        char pad_1206[0x198];
        unsigned __int64 EBA_NXZP812__28; // 0x8B38E88
        char pad_1207[0xC8];
        unsigned __int64 EBA_NXZP812__29; // 0x8B38F58
        char pad_1208[0xC8];
        unsigned __int64 EBA_NXZP812__30; // 0x8B39028
        char pad_1209[0xC8];
        unsigned __int64 EBA_NXZP812__31; // 0x8B390F8
        char pad_1210[0x80];
        unsigned __int64 VRComfortSetting_; // 0x8B39180
        char pad_1211[0x120];
        unsigned __int64 EBA_NXZP812__32; // 0x8B392A8
        char pad_1212[0xC8];
        unsigned __int64 EBA_NXZP812__33; // 0x8B39378
        char pad_1213[0x80];
        unsigned __int64 PeoplePageLayout_; // 0x8B39400
        char pad_1214[0x278];
        unsigned __int64 ClassDescriptor_251; // 0x8B39680
        char pad_1215[0x478];
        unsigned __int64 ClassDescriptor_252; // 0x8B39B00
        char pad_1216[0x3738];
        unsigned __int64 ClassDescriptor_253; // 0x8B3D240
        char pad_1217[0x378];
        unsigned __int64 ClassDescriptor_254; // 0x8B3D5C0
        char pad_1218[0x38];
        unsigned __int64 Type_60; // 0x8B3D600
        char pad_1219[0x110];
        unsigned __int64 BA_AVTweenInfo_; // 0x8B3D718
        char pad_1220[0x40];
        unsigned __int64 ClassDescriptor_255; // 0x8B3D760
        char pad_1221[0x278];
        unsigned __int64 PlaybackState_; // 0x8B3D9E0
        char pad_1222[0x48];
        unsigned __int64 BA_AW4PlaybackState_; // 0x8B3DA30
        char pad_1223[0xE8];
        unsigned __int64 ClassDescriptor_256; // 0x8B3DB20
        char pad_1224[0xCE8];
        unsigned __int64 ClassDescriptor_257; // 0x8B3E810
        char pad_1225[0x698];
        unsigned __int64 BA_AW4ChatRestrictionStatus_; // 0x8B3EEB0
        char pad_1226[0xD8];
        unsigned __int64 BA_AW4ChatRestrictionStatus__2; // 0x8B3EF90
        char pad_1227[0xE8];
        unsigned __int64 ClassDescriptor_258; // 0x8B3F080
        char pad_1228[0x338];
        unsigned __int64 ClassDescriptor_259; // 0x8B3F3C0
        char pad_1229[0x3F8];
        unsigned __int64 ClassDescriptor_260; // 0x8B3F7C0
        char pad_1230[0x188];
        unsigned __int64 ClassDescriptor_261; // 0x8B3F950
        char pad_1231[0x338];
        unsigned __int64 ClassDescriptor_262; // 0x8B3FC90
        char pad_1232[0x2E78];
        unsigned __int64 ClassDescriptor_263; // 0x8B42B10
        char pad_1233[0xF8];
        unsigned __int64 TestRunStatus_; // 0x8B42C10
        char pad_1234[0x48];
        unsigned __int64 BA_AW4TestRunStatus_; // 0x8B42C60
        char pad_1235[0x798];
        unsigned __int64 ClassDescriptor_264; // 0x8B43400
        char pad_1236[0x1D8];
        unsigned __int64 AppPlatformQoSEmergencyHandler; // 0x8B435E0
        char pad_1237[0x78];
        unsigned __int64 ClassDescriptor_265; // 0x8B43660
        char pad_1238[0x428];
        unsigned __int64 TestCaseStatus_; // 0x8B43A90
        char pad_1239[0x48];
        unsigned __int64 BA_AW4TestCaseStatus_; // 0x8B43AE0
        char pad_1240[0x458];
        unsigned __int64 ClassDescriptor_266; // 0x8B43F40
        char pad_1241[0x578];
        unsigned __int64 ClassDescriptor_267; // 0x8B444C0
        char pad_1242[0xC8];
        unsigned __int64 ClassDescriptor_268; // 0x8B44590
        char pad_1243[0x258];
        unsigned __int64 ClassDescriptor_269; // 0x8B447F0
        char pad_1244[0x4A8];
        unsigned __int64 ClassDescriptor_270; // 0x8B44CA0
        char pad_1245[0xA38];
        unsigned __int64 ClassDescriptor_271; // 0x8B456E0
        char pad_1246[0x1B08];
        unsigned __int64 ClassDescriptor_272; // 0x8B471F0
        char pad_1247[0x668];
        unsigned __int64 ClassDescriptor_273; // 0x8B47860
        char pad_1248[0x198];
        unsigned __int64 ClassDescriptor_274; // 0x8B47A00
        char pad_1249[0x178];
        unsigned __int64 ClassDescriptor_275; // 0x8B47B80
        char pad_1250[0x608];
        unsigned __int64 ClassDescriptor_276; // 0x8B48190
        char pad_1251[0xC8];
        unsigned __int64 ClassDescriptor_277; // 0x8B48260
        char pad_1252[0x2A8];
        unsigned __int64 ThreadPoolConfig_; // 0x8B48510
        char pad_1253[0x98];
        unsigned __int64 ClassDescriptor_278; // 0x8B485B0
        char pad_1254[0xD8];
        unsigned __int64 ClassDescriptor_279; // 0x8B48690
        char pad_1255[0x278];
        unsigned __int64 ClassDescriptor_280; // 0x8B48910
        char pad_1256[0xAC8];
        unsigned __int64 TexturePackAlphaMode_; // 0x8B493E0
        char pad_1257[0x318];
        unsigned __int64 ClassDescriptor_281; // 0x8B49700
        char pad_1258[0xC8];
        unsigned __int64 ClassDescriptor_282; // 0x8B497D0
        char pad_1259[0x910];
        unsigned __int64 EBAHXZ_; // 0x8B4A0E8
        char pad_1260[0xC8];
        unsigned __int64 EBAMXZ_; // 0x8B4A1B8
        char pad_1261[0xC8];
        unsigned __int64 EBAMXZ__2; // 0x8B4A288
        char pad_1262[0xC8];
        unsigned __int64 EBAHXZ__2; // 0x8B4A358
        char pad_1263[0xC8];
        unsigned __int64 EBA_NXZ_; // 0x8B4A428
        char pad_1264[0xC8];
        unsigned __int64 EBAHXZ__3; // 0x8B4A4F8
        char pad_1265[0xC8];
        unsigned __int64 EBAMXZ__3; // 0x8B4A5C8
        char pad_1266[0xC8];
        unsigned __int64 EBAMXZ__4; // 0x8B4A698
        char pad_1267[0xC8];
        unsigned __int64 EBAHXZ__4; // 0x8B4A768
        char pad_1268[0xC8];
        unsigned __int64 EBAMXZ__5; // 0x8B4A838
        char pad_1269[0xC8];
        unsigned __int64 EBAMXZ__6; // 0x8B4A908
        char pad_1270[0xC8];
        unsigned __int64 EBAMXZ__7; // 0x8B4A9D8
        char pad_1271[0xC8];
        unsigned __int64 EBAMXZ__8; // 0x8B4AAA8
        char pad_1272[0xC8];
        unsigned __int64 EBAMXZ__9; // 0x8B4AB78
        char pad_1273[0xC8];
        unsigned __int64 EBAHXZ__5; // 0x8B4AC48
        char pad_1274[0xC8];
        unsigned __int64 EBAHXZ__6; // 0x8B4AD18
        char pad_1275[0xC8];
        unsigned __int64 EBAHXZ__7; // 0x8B4ADE8
        char pad_1276[0xC8];
        unsigned __int64 EBAHXZ__8; // 0x8B4AEB8
        char pad_1277[0xC8];
        unsigned __int64 EBAHXZ__9; // 0x8B4AF88
        char pad_1278[0xC8];
        unsigned __int64 EBAHXZ__10; // 0x8B4B058
        char pad_1279[0xC8];
        unsigned __int64 EBAHXZ__11; // 0x8B4B128
        char pad_1280[0xC8];
        unsigned __int64 EBAHXZ__12; // 0x8B4B1F8
        char pad_1281[0xC8];
        unsigned __int64 EBAMXZ__10; // 0x8B4B2C8
        char pad_1282[0xC8];
        unsigned __int64 EBAMXZ__11; // 0x8B4B398
        char pad_1283[0x40];
        unsigned __int64 ClassDescriptor_283; // 0x8B4B3E0
        char pad_1284[0x248];
        unsigned __int64 ClassDescriptor_284; // 0x8B4B630
        char pad_1285[0xC8];
        unsigned __int64 ClassDescriptor_285; // 0x8B4B700
        char pad_1286[0x268];
        unsigned __int64 ClassDescriptor_286; // 0x8B4B970
        char pad_1287[0x278];
        unsigned __int64 ClassDescriptor_287; // 0x8B4BBF0
        char pad_1288[0x108];
        unsigned __int64 AdornShading_; // 0x8B4BD00
        char pad_1289[0x168];
        unsigned __int64 ClassDescriptor_288; // 0x8B4BE70
        char pad_1290[0x4D8];
        unsigned __int64 ClassDescriptor_289; // 0x8B4C350
        char pad_1291[0x1528];
        unsigned __int64 ListenerType_; // 0x8B4D880
        char pad_1292[0x1A8];
        unsigned __int64 Type_61; // 0x8B4DA30
        char pad_1293[0xC8];
        unsigned __int64 ListenerLocation_; // 0x8B4DB00
        char pad_1294[0x418];
        unsigned __int64 ReverbType_; // 0x8B4DF20
        char pad_1295[0x120];
        unsigned __int64 EBA_NXZP8123__2; // 0x8B4E048
        char pad_1296[0xC8];
        unsigned __int64 EBA_NXZP8123__3; // 0x8B4E118
        char pad_1297[0xC8];
        unsigned __int64 EBA_NXZP8123__4; // 0x8B4E1E8
        char pad_1298[0xC8];
        unsigned __int64 EBA_NXZP8123__5; // 0x8B4E2B8
        char pad_1299[0x160];
        unsigned __int64 VolumetricMode_; // 0x8B4E420
        char pad_1300[0x200];
        unsigned __int64 EBA_NXZP8123__6; // 0x8B4E628
        char pad_1301[0x6B0];
        unsigned __int64 ClassDescriptor_290; // 0x8B4ECE0
        char pad_1302[0x1E48];
        unsigned __int64 ClassDescriptor_291; // 0x8B50B30
        char pad_1303[0x218];
        unsigned __int64 ClassDescriptor_292; // 0x8B50D50
        char pad_1304[0x8E8];
        unsigned __int64 ClassDescriptor_293; // 0x8B51640
        char pad_1305[0xA8];
        unsigned __int64 ClassDescriptor_294; // 0x8B516F0
        char pad_1306[0x258];
        unsigned __int64 ClassDescriptor_295; // 0x8B51950
        char pad_1307[0x1D8];
        unsigned __int64 Type_62; // 0x8B51B30
        char pad_1308[0x568];
        unsigned __int64 ClassDescriptor_296; // 0x8B520A0
        char pad_1309[0x1108];
        unsigned __int64 ClassDescriptor_297; // 0x8B531B0
        char pad_1310[0x238];
        unsigned __int64 ClassDescriptor_298; // 0x8B533F0
        char pad_1311[0xC8];
        unsigned __int64 ClassDescriptor_299; // 0x8B534C0
        char pad_1312[0x3F8];
        unsigned __int64 ClassDescriptor_300; // 0x8B538C0
        char pad_1313[0xC8];
        unsigned __int64 ClassDescriptor_301; // 0x8B53990
        char pad_1314[0x268];
        unsigned __int64 ClassDescriptor_302; // 0x8B53C00
        char pad_1315[0x5C8];
        unsigned __int64 Type_63; // 0x8B541D0
        char pad_1316[0x408];
        unsigned __int64 RenderMode_; // 0x8B545E0
        char pad_1317[0x48];
        unsigned __int64 BA_AW4RenderMode_; // 0x8B54630
        char pad_1318[0x188];
        unsigned __int64 ClassDescriptor_303; // 0x8B547C0
        char pad_1319[0xC8];
        unsigned __int64 ClassDescriptor_304; // 0x8B54890
        char pad_1320[0x38];
        unsigned __int64 Type_64; // 0x8B548D0
        char pad_1321[0x88];
        unsigned __int64 ClassDescriptor_305; // 0x8B54960
        char pad_1322[0x38];
        unsigned __int64 Type_65; // 0x8B549A0
        char pad_1323[0x88];
        unsigned __int64 ClassDescriptor_306; // 0x8B54A30
        char pad_1324[0x408];
        unsigned __int64 ClassDescriptor_307; // 0x8B54E40
        char pad_1325[0x8F8];
        unsigned __int64 ClassDescriptor_308; // 0x8B55740
        char pad_1326[0x248];
        unsigned __int64 ClassDescriptor_309; // 0x8B55990
        char pad_1327[0x538];
        unsigned __int64 ClassDescriptor_310; // 0x8B55ED0
        char pad_1328[0x208];
        unsigned __int64 ClassDescriptor_311; // 0x8B560E0
        char pad_1329[0x1B88];
        unsigned __int64 RunState_; // 0x8B57C70
        char pad_1330[0x7E8];
        unsigned __int64 Type_66; // 0x8B58460
        char pad_1331[0x48];
        unsigned __int64 EBAPEAVRunService_; // 0x8B584B0
        char pad_1332[0x38];
        unsigned __int64 ClassDescriptor_312; // 0x8B584F0
        char pad_1333[0x230];
        unsigned __int64 RolloutValidation_; // 0x8B58728
        char pad_1334[0xC8];
        unsigned __int64 RolloutValidation__2; // 0x8B587F8
        char pad_1335[0xC8];
        unsigned __int64 RolloutValidation__3; // 0x8B588C8
        char pad_1336[0x198];
        unsigned __int64 RolloutValidation__4; // 0x8B58A68
        char pad_1337[0x268];
        unsigned __int64 RolloutValidation__5; // 0x8B58CD8
        char pad_1338[0xC8];
        unsigned __int64 RolloutValidation__6; // 0x8B58DA8
        char pad_1339[0x510];
        unsigned __int64 ClassDescriptor_313; // 0x8B592C0
        char pad_1340[0xC8];
        unsigned __int64 ClassDescriptor_314; // 0x8B59390
        char pad_1341[0x4D8];
        unsigned __int64 ClassDescriptor_315; // 0x8B59870
        char pad_1342[0xC58];
        unsigned __int64 RenderingTestComparisonMethod_; // 0x8B5A4D0
        char pad_1343[0x138];
        unsigned __int64 ClassDescriptor_316; // 0x8B5A610
        char pad_1344[0x588];
        unsigned __int64 ClassDescriptor_317; // 0x8B5ABA0
        char pad_1345[0x478];
        unsigned __int64 ClassDescriptor_318; // 0x8B5B020
        char pad_1346[0x618];
        unsigned __int64 ClassDescriptor_319; // 0x8B5B640
        char pad_1347[0xA68];
        unsigned __int64 ClassDescriptor_320; // 0x8B5C0B0
        char pad_1348[0xC8];
        unsigned __int64 ClassDescriptor_321; // 0x8B5C180
        char pad_1349[0x3F8];
        unsigned __int64 ClassDescriptor_322; // 0x8B5C580
        char pad_1350[0x418];
        unsigned __int64 ClassDescriptor_323; // 0x8B5C9A0
        char pad_1351[0x38];
        unsigned __int64 Type_67; // 0x8B5C9E0
        char pad_1352[0x88];
        unsigned __int64 ClassDescriptor_324; // 0x8B5CA70
        char pad_1353[0x6D8];
        unsigned __int64 ClassDescriptor_325; // 0x8B5D150
        char pad_1354[0x768];
        unsigned __int64 ClassDescriptor_326; // 0x8B5D8C0
        char pad_1355[0x1B8];
        unsigned __int64 Type_68; // 0x8B5DA80
        char pad_1356[0x8E8];
        unsigned __int64 ProximityPromptExclusivity_; // 0x8B5E370
        char pad_1357[0x298];
        unsigned __int64 ProximityPromptStyle_; // 0x8B5E610
        char pad_1358[0x928];
        unsigned __int64 ClassDescriptor_327; // 0x8B5EF40
        char pad_1359[0x11B8];
        unsigned __int64 ClassDescriptor_328; // 0x8B60100
        char pad_1360[0x1B8];
        unsigned __int64 Type_69; // 0x8B602C0
        char pad_1361[0x2F8];
        unsigned __int64 ClassDescriptor_329; // 0x8B605C0
        char pad_1362[0x3B8];
        unsigned __int64 ClassDescriptor_330; // 0x8B60980
        char pad_1363[0xC8];
        unsigned __int64 ClassDescriptor_331; // 0x8B60A50
        char pad_1364[0x158];
        unsigned __int64 ClassDescriptor_332; // 0x8B60BB0
        char pad_1365[0x158];
        unsigned __int64 ClassDescriptor_333; // 0x8B60D10
        char pad_1366[0x6C8];
        unsigned __int64 ClassDescriptor_334; // 0x8B613E0
        char pad_1367[0x7A8];
        unsigned __int64 ClassDescriptor_335; // 0x8B61B90
        char pad_1368[0x2D08];
        unsigned __int64 ParticleOrientation_; // 0x8B648A0
        char pad_1369[0xD8];
        unsigned __int64 ParticleEmitterShape_; // 0x8B64980
        char pad_1370[0xD8];
        unsigned __int64 ParticleEmitterShapeInOut_; // 0x8B64A60
        char pad_1371[0xD8];
        unsigned __int64 ParticleEmitterShapeStyle_; // 0x8B64B40
        char pad_1372[0x120];
        unsigned __int64 EBAMXZP812__10; // 0x8B64C68
        char pad_1373[0xC8];
        unsigned __int64 EBAMXZP812__11; // 0x8B64D38
        char pad_1374[0x1A0];
        unsigned __int64 ClassDescriptor_336; // 0x8B64EE0
        char pad_1375[0x598];
        unsigned __int64 ClassDescriptor_337; // 0x8B65480
        char pad_1376[0x38];
        unsigned __int64 Type_70; // 0x8B654C0
        char pad_1377[0x88];
        unsigned __int64 ClassDescriptor_338; // 0x8B65550
        char pad_1378[0x4D8];
        unsigned __int64 ClassDescriptor_339; // 0x8B65A30
        char pad_1379[0x3F8];
        unsigned __int64 ClassDescriptor_340; // 0x8B65E30
        char pad_1380[0x1A8];
        unsigned __int64 ClassDescriptor_341; // 0x8B65FE0
        char pad_1381[0x10F8];
        unsigned __int64 ClassDescriptor_342; // 0x8B670E0
        char pad_1382[0xE98];
        unsigned __int64 ClassDescriptor_343; // 0x8B67F80
        char pad_1383[0x568];
        unsigned __int64 ClassDescriptor_344; // 0x8B684F0
        char pad_1384[0x198];
        unsigned __int64 ClassDescriptor_345; // 0x8B68690
        char pad_1385[0x198];
        unsigned __int64 ClassDescriptor_346; // 0x8B68830
        char pad_1386[0xC8];
        unsigned __int64 ClassDescriptor_347; // 0x8B68900
        char pad_1387[0x4C8];
        unsigned __int64 ClassDescriptor_348; // 0x8B68DD0
        char pad_1388[0x338];
        unsigned __int64 ClassDescriptor_349; // 0x8B69110
        char pad_1389[0x318];
        unsigned __int64 ClassDescriptor_350; // 0x8B69430
        char pad_1390[0x3D8];
        unsigned __int64 ClassDescriptor_351; // 0x8B69810
        char pad_1391[0x188];
        unsigned __int64 ClassDescriptor_352; // 0x8B699A0
        char pad_1392[0x1068];
        unsigned __int64 ClassDescriptor_353; // 0x8B6AA10
        char pad_1393[0x2A88];
        unsigned __int64 ClassDescriptor_354; // 0x8B6D4A0
        char pad_1394[0x268];
        unsigned __int64 ClassDescriptor_355; // 0x8B6D710
        char pad_1395[0x1378];
        unsigned __int64 ClassDescriptor_356; // 0x8B6EA90
        char pad_1396[0x2B8];
        unsigned __int64 ClassDescriptor_357; // 0x8B6ED50
        char pad_1397[0x788];
        unsigned __int64 ClassDescriptor_358; // 0x8B6F4E0
        char pad_1398[0xA8];
        unsigned __int64 ClassDescriptor_359; // 0x8B6F590
        char pad_1399[0x518];
        unsigned __int64 Type_71; // 0x8B6FAB0
        char pad_1400[0xC8];
        unsigned __int64 Type_72; // 0x8B6FB80
        char pad_1401[0x268];
        unsigned __int64 SlimTranscoderStatus_; // 0x8B6FDF0
        char pad_1402[0x238];
        unsigned __int64 ClassDescriptor_360; // 0x8B70030
        char pad_1403[0x198];
        unsigned __int64 ClassDescriptor_361; // 0x8B701D0
        char pad_1404[0x338];
        unsigned __int64 ClassDescriptor_362; // 0x8B70510
        char pad_1405[0x1368];
        unsigned __int64 LightingStyle_; // 0x8B71880
        char pad_1406[0xD8];
        unsigned __int64 LightAttenuationMode_; // 0x8B71960
        char pad_1407[0x428];
        unsigned __int64 LightingTechnology_; // 0x8B71D90
        char pad_1408[0x178];
        unsigned __int64 Type_73; // 0x8B71F10
        char pad_1409[0x88];
        unsigned __int64 ClassDescriptor_363; // 0x8B71FA0
        char pad_1410[0x1278];
        unsigned __int64 ClassDescriptor_364; // 0x8B73220
        char pad_1411[0x98];
        unsigned __int64 ClassDescriptor_365; // 0x8B732C0
        char pad_1412[0xC8];
        unsigned __int64 ClassDescriptor_366; // 0x8B73390
        char pad_1413[0x38];
        unsigned __int64 Type_74; // 0x8B733D0
        char pad_1414[0x88];
        unsigned __int64 ClassDescriptor_367; // 0x8B73460
        char pad_1415[0x11E8];
        unsigned __int64 ClassDescriptor_368; // 0x8B74650
        char pad_1416[0x248];
        unsigned __int64 ClassDescriptor_369; // 0x8B748A0
        char pad_1417[0x308];
        unsigned __int64 StringSharedBufferImpl_3; // 0x8B74BB0
        unsigned __int64 StringSharedBufferImpl__3; // 0x8B74BB8
        unsigned __int64 StringSharedBufferImpl_4; // 0x8B74BC0
        unsigned __int64 StringSharedBufferImpl__4; // 0x8B74BC8
        char pad_1418[0x30];
        unsigned __int64 ClassDescriptor_370; // 0x8B74C00
        char pad_1419[0xE68];
        unsigned __int64 ClassDescriptor_371; // 0x8B75A70
        char pad_1420[0x188];
        unsigned __int64 ClassDescriptor_372; // 0x8B75C00
        char pad_1421[0x518];
        unsigned __int64 ClassDescriptor_373; // 0x8B76120
        char pad_1422[0x288];
        unsigned __int64 BinType_; // 0x8B763B0
        char pad_1423[0x428];
        unsigned __int64 ClassDescriptor_374; // 0x8B767E0
        char pad_1424[0x38];
        unsigned __int64 Type_75; // 0x8B76820
        char pad_1425[0x5A8];
        unsigned __int64 HighlightDepthMode_; // 0x8B76DD0
        char pad_1426[0xD8];
        unsigned __int64 ReservedHighlightId_; // 0x8B76EB0
        char pad_1427[0x98];
        unsigned __int64 ClassDescriptor_375; // 0x8B76F50
        char pad_1428[0x6E8];
        unsigned __int64 ClassDescriptor_376; // 0x8B77640
        char pad_1429[0x348];
        unsigned __int64 ClassDescriptor_377; // 0x8B77990
        char pad_1430[0x108];
        unsigned __int64 VisualStyle_; // 0x8B77AA0
        char pad_1431[0x818];
        unsigned __int64 ClassDescriptor_378; // 0x8B782C0
        char pad_1432[0x378];
        unsigned __int64 AdornCullingMode_; // 0x8B78640
        char pad_1433[0xD8];
        unsigned __int64 Type_76; // 0x8B78720
        char pad_1434[0x348];
        unsigned __int64 ClassDescriptor_379; // 0x8B78A70
        char pad_1435[0x608];
        unsigned __int64 ClassDescriptor_380; // 0x8B79080
        char pad_1436[0x3E8];
        unsigned __int64 ClassDescriptor_381; // 0x8B79470
        char pad_1437[0x798];
        unsigned __int64 ClassDescriptor_382; // 0x8B79C10
        char pad_1438[0xC8];
        unsigned __int64 ClassDescriptor_383; // 0x8B79CE0
        char pad_1439[0x168];
        unsigned __int64 ClassDescriptor_384; // 0x8B79E50
        char pad_1440[0x8E8];
        unsigned __int64 ClassDescriptor_385; // 0x8B7A740
        char pad_1441[0x368];
        unsigned __int64 ClassDescriptor_386; // 0x8B7AAB0
        char pad_1442[0x4D8];
        unsigned __int64 ClassDescriptor_387; // 0x8B7AF90
        char pad_1443[0x108];
        unsigned __int64 FriendsCallingParticipantStatus_; // 0x8B7B0A0
        char pad_1444[0x48];
        unsigned __int64 BA_AW4FriendsCallingParticipantStatus_; // 0x8B7B0F0
        char pad_1445[0x88];
        unsigned __int64 FriendsCallingParticipantLeaveReason_; // 0x8B7B180
        char pad_1446[0x348];
        unsigned __int64 FriendsCallingParticipantErrors_; // 0x8B7B4D0
        char pad_1447[0x48];
        unsigned __int64 BA_AW4FriendsCallingParticipantErrors_; // 0x8B7B520
        char pad_1448[0x48];
        unsigned __int64 ClassDescriptor_388; // 0x8B7B570
        char pad_1449[0x108];
        unsigned __int64 FriendsCallingPhase_; // 0x8B7B680
        char pad_1450[0x48];
        unsigned __int64 BA_AW4FriendsCallingPhase_; // 0x8B7B6D0
        char pad_1451[0x158];
        unsigned __int64 FriendsCallingEndReason_; // 0x8B7B830
        char pad_1452[0x48];
        unsigned __int64 BA_AW4FriendsCallingEndReason_; // 0x8B7B880
        char pad_1453[0x2B8];
        unsigned __int64 ClassDescriptor_389; // 0x8B7BB40
        char pad_1454[0x268];
        unsigned __int64 ClassDescriptor_390; // 0x8B7BDB0
        char pad_1455[0x108];
        unsigned __int64 Type_77; // 0x8B7BEC0
        char pad_1456[0x568];
        unsigned __int64 ClassDescriptor_391; // 0x8B7C430
        char pad_1457[0x168];
        unsigned __int64 ClassDescriptor_392; // 0x8B7C5A0
        char pad_1458[0xC8];
        unsigned __int64 ClassDescriptor_393; // 0x8B7C670
        char pad_1459[0x7F8];
        unsigned __int64 Fire__float__3; // 0x8B7CE70
        char pad_1460[0xE8];
        unsigned __int64 ClassDescriptor_394; // 0x8B7CF60
        char pad_1461[0x4C8];
        unsigned __int64 ClassDescriptor_395; // 0x8B7D430
        char pad_1462[0x378];
        unsigned __int64 ClassDescriptor_396; // 0x8B7D7B0
        char pad_1463[0x338];
        unsigned __int64 ClassDescriptor_397; // 0x8B7DAF0
        char pad_1464[0x228];
        unsigned __int64 ClassDescriptor_398; // 0x8B7DD20
        char pad_1465[0x5B8];
        unsigned __int64 ClassDescriptor_399; // 0x8B7E2E0
        char pad_1466[0x38];
        unsigned __int64 EditableStatus_; // 0x8B7E320
        char pad_1467[0x98];
        unsigned __int64 ClassDescriptor_400; // 0x8B7E3C0
        char pad_1468[0xD68];
        unsigned __int64 ClassDescriptor_401; // 0x8B7F130
        char pad_1469[0x5C8];
        unsigned __int64 Type_78; // 0x8B7F700
        char pad_1470[0x198];
        unsigned __int64 DragDetectorDragStyle_; // 0x8B7F8A0
        char pad_1471[0x1A8];
        unsigned __int64 DragDetectorResponseStyle_; // 0x8B7FA50
        char pad_1472[0x278];
        unsigned __int64 DragDetectorPermissionPolicy_; // 0x8B7FCD0
        char pad_1473[0x16A8];
        unsigned __int64 ClassDescriptor_402; // 0x8B81380
        char pad_1474[0x918];
        unsigned __int64 DialogBehaviorType_; // 0x8B81CA0
        char pad_1475[0xD8];
        unsigned __int64 DialogPurpose_; // 0x8B81D80
        char pad_1476[0xD8];
        unsigned __int64 DialogTone_; // 0x8B81E60
        char pad_1477[0x148];
        unsigned __int64 ClassDescriptor_403; // 0x8B81FB0
        char pad_1478[0x338];
        unsigned __int64 ClassDescriptor_404; // 0x8B822F0
        char pad_1479[0xB8];
        unsigned __int64 ClassDescriptor_405; // 0x8B823B0
        char pad_1480[0xC8];
        unsigned __int64 ClassDescriptor_406; // 0x8B82480
        char pad_1481[0x16C8];
        unsigned __int64 ClassDescriptor_407; // 0x8B83B50
        char pad_1482[0x5E8];
        unsigned __int64 SampleMethod_; // 0x8B84140
        char pad_1483[0x98];
        unsigned __int64 ClassDescriptor_408; // 0x8B841E0
        char pad_1484[0x338];
        unsigned __int64 ClassDescriptor_409; // 0x8B84520
        char pad_1485[0x328];
        unsigned __int64 ClassDescriptor_410; // 0x8B84850
        char pad_1486[0x4E8];
        unsigned __int64 ClassDescriptor_411; // 0x8B84D40
        char pad_1487[0xF8];
        unsigned __int64 Type_79; // 0x8B84E40
        char pad_1488[0x268];
        unsigned __int64 ClassDescriptor_412; // 0x8B850B0
        char pad_1489[0x398];
        unsigned __int64 ClassDescriptor_413; // 0x8B85450
        char pad_1490[0x38];
        unsigned __int64 Type_80; // 0x8B85490
        char pad_1491[0xC8];
        unsigned __int64 Type_81; // 0x8B85560
        char pad_1492[0xC8];
        unsigned __int64 Type_82; // 0x8B85630
        char pad_1493[0x88];
        unsigned __int64 ClassDescriptor_414; // 0x8B856C0
        char pad_1494[0xBC8];
        unsigned __int64 Type_83; // 0x8B86290
        char pad_1495[0x1F8];
        unsigned __int64 ClassDescriptor_415; // 0x8B86490
        char pad_1496[0x248];
        unsigned __int64 __A6AXW4Button_; // 0x8B866E0
        char pad_1497[0x258];
        unsigned __int64 ClassDescriptor_416; // 0x8B86940
        char pad_1498[0x368];
        unsigned __int64 ConfigSnapshotErrorState_; // 0x8B86CB0
        char pad_1499[0x48];
        unsigned __int64 BA_AW4ConfigSnapshotErrorState_; // 0x8B86D00
        char pad_1500[0xE8];
        unsigned __int64 ClassDescriptor_417; // 0x8B86DF0
        char pad_1501[0x318];
        unsigned __int64 ClassDescriptor_418; // 0x8B87110
        char pad_1502[0x418];
        unsigned __int64 ClassDescriptor_419; // 0x8B87530
        char pad_1503[0xDF8];
        unsigned __int64 ClassDescriptor_420; // 0x8B88330
        char pad_1504[0x338];
        unsigned __int64 ClassDescriptor_421; // 0x8B88670
        char pad_1505[0x988];
        unsigned __int64 _34_; // 0x8B89000
        char pad_1506[0xAE8];
        unsigned __int64 ClassDescriptor_422; // 0x8B89AF0
        char pad_1507[0xA58];
        unsigned __int64 ClassDescriptor_423; // 0x8B8A550
        char pad_1508[0xC8];
        unsigned __int64 ClassDescriptor_424; // 0x8B8A620
        char pad_1509[0x80];
        unsigned __int64 BA_AVDateTime_; // 0x8B8A6A8
        char pad_1510[0x220];
        unsigned __int64 CaptureType_; // 0x8B8A8D0
        char pad_1511[0x48];
        unsigned __int64 BA_AW4CaptureType_; // 0x8B8A920
        char pad_1512[0x1E8];
        unsigned __int64 ClassDescriptor_425; // 0x8B8AB10
        char pad_1513[0xF98];
        unsigned __int64 Type_84; // 0x8B8BAB0
        char pad_1514[0x818];
        unsigned __int64 CameraType_; // 0x8B8C2D0
        char pad_1515[0xD8];
        unsigned __int64 FieldOfViewMode_; // 0x8B8C3B0
        char pad_1516[0xD8];
        unsigned __int64 ProjectionType_; // 0x8B8C490
        char pad_1517[0x1A8];
        unsigned __int64 OrthographicMode_; // 0x8B8C640
        char pad_1518[0x448];
        unsigned __int64 ClassDescriptor_426; // 0x8B8CA90
        char pad_1519[0x9B8];
        unsigned __int64 ClassDescriptor_427; // 0x8B8D450
        char pad_1520[0x278];
        unsigned __int64 ClassDescriptor_428; // 0x8B8D6D0
        char pad_1521[0x158];
        unsigned __int64 ClassDescriptor_429; // 0x8B8D830
        char pad_1522[0x168];
        unsigned __int64 ClassDescriptor_430; // 0x8B8D9A0
        char pad_1523[0x378];
        unsigned __int64 Type_85; // 0x8B8DD20
        char pad_1524[0xE68];
        unsigned __int64 ClassDescriptor_431; // 0x8B8EB90
        char pad_1525[0xC8];
        unsigned __int64 ClassDescriptor_432; // 0x8B8EC60
        char pad_1526[0x558];
        unsigned __int64 __A6A_NVUser_; // 0x8B8F1C0
        char pad_1527[0x318];
        unsigned __int64 ClassDescriptor_433; // 0x8B8F4E0
        char pad_1528[0x198];
        unsigned __int64 ClassDescriptor_434; // 0x8B8F680
        char pad_1529[0x108];
        unsigned __int64 AvatarEffectType_; // 0x8B8F790
        char pad_1530[0x98];
        unsigned __int64 ClassDescriptor_435; // 0x8B8F830
        char pad_1531[0x1A18];
        unsigned __int64 ClassDescriptor_436; // 0x8B91250
        char pad_1532[0x178];
        unsigned __int64 ClassDescriptor_437; // 0x8B913D0
        char pad_1533[0x1388];
        unsigned __int64 ClassDescriptor_438; // 0x8B92760
        char pad_1534[0x6B8];
        unsigned __int64 AudioSubType_; // 0x8B92E20
        char pad_1535[0xD8];
        unsigned __int64 AudioSortType_; // 0x8B92F00
        char pad_1536[0x178];
        unsigned __int64 ClassDescriptor_439; // 0x8B93080
        char pad_1537[0x5A8];
        unsigned __int64 ClassDescriptor_440; // 0x8B93630
        char pad_1538[0x908];
        unsigned __int64 ClassDescriptor_441; // 0x8B93F40
        char pad_1539[0x148];
        unsigned __int64 WeakObjectRef_8; // 0x8B94090
        char pad_1540[0x278];
        unsigned __int64 ClassDescriptor_442; // 0x8B94310
        char pad_1541[0x328];
        unsigned __int64 ClassDescriptor_443; // 0x8B94640
        char pad_1542[0xF38];
        unsigned __int64 ClassDescriptor_444; // 0x8B95580
        char pad_1543[0x268];
        unsigned __int64 ClassDescriptor_445; // 0x8B957F0
        char pad_1544[0x4D8];
        unsigned __int64 ClassDescriptor_446; // 0x8B95CD0
        char pad_1545[0x38];
        unsigned __int64 AccessoryType_; // 0x8B95D10
        char pad_1546[0x98];
        unsigned __int64 ClassDescriptor_447; // 0x8B95DB0
        char pad_1547[0x5A8];
        unsigned __int64 ClassDescriptor_448; // 0x8B96360
        char pad_1548[0x148];
        unsigned __int64 ZV__signal_; // 0x8B964B0
        char pad_1549[0xB8];
        unsigned __int64 ClassDescriptor_449; // 0x8B96570
        char pad_1550[0x208];
        unsigned __int64 ClassDescriptor_450; // 0x8B96780
        char pad_1551[0x208];
        unsigned __int64 ClassDescriptor_451; // 0x8B96990
        char pad_1552[0x38];
        unsigned __int64 Type_86; // 0x8B969D0
        char pad_1553[0x1C8];
        unsigned __int64 ClassDescriptor_452; // 0x8B96BA0
        char pad_1554[0x208];
        unsigned __int64 ClassDescriptor_453; // 0x8B96DB0
        char pad_1555[0x208];
        unsigned __int64 ClassDescriptor_454; // 0x8B96FC0
        char pad_1556[0x3C0];
        unsigned __int64 EBA_JXZP812__5; // 0x8B97388
        char pad_1557[0x180];
        unsigned __int64 ClassDescriptor_455; // 0x8B97510
        char pad_1558[0x220];
        unsigned __int64 EBANXZP812__3; // 0x8B97738
        char pad_1559[0xC8];
        unsigned __int64 EBANXZP812__4; // 0x8B97808
        char pad_1560[0xC8];
        unsigned __int64 EBANXZP812__5; // 0x8B978D8
        char pad_1561[0x180];
        unsigned __int64 ClassDescriptor_456; // 0x8B97A60
        char pad_1562[0x208];
        unsigned __int64 ClassDescriptor_457; // 0x8B97C70
        char pad_1563[0x208];
        unsigned __int64 ClassDescriptor_458; // 0x8B97E80
        char pad_1564[0x208];
        unsigned __int64 ClassDescriptor_459; // 0x8B98090
        char pad_1565[0x208];
        unsigned __int64 ClassDescriptor_460; // 0x8B982A0
        char pad_1566[0x168];
        unsigned __int64 ClassDescriptor_461; // 0x8B98410
        char pad_1567[0x2D8];
        unsigned __int64 ClassDescriptor_462; // 0x8B986F0
        char pad_1568[0x140];
        unsigned __int64 EBAAEBVContent_; // 0x8B98838
        char pad_1569[0x110];
        unsigned __int64 ClassDescriptor_463; // 0x8B98950
        char pad_1570[0x910];
        unsigned __int64 BA_AVVector2_; // 0x8B99268
        char pad_1571[0x700];
        unsigned __int64 VideoSampleSize_; // 0x8B99970
        char pad_1572[0xD8];
        unsigned __int64 VideoUsage_; // 0x8B99A50
        char pad_1573[0x3E8];
        unsigned __int64 ClassDescriptor_464; // 0x8B99E40
        char pad_1574[0xA20];
        unsigned __int64 EBANXZP812__2; // 0x8B9A868
        char pad_1575[0x2F0];
        unsigned __int64 RollOffMode_; // 0x8B9AB60
        char pad_1576[0x848];
        unsigned __int64 ClassDescriptor_465; // 0x8B9B3B0
        char pad_1577[0x8B8];
        unsigned __int64 ClassDescriptor_466; // 0x8B9BC70
        char pad_1578[0x2A8];
        unsigned __int64 VideoDeviceCaptureQuality_; // 0x8B9BF20
        char pad_1579[0x98];
        unsigned __int64 ClassDescriptor_467; // 0x8B9BFC0
        char pad_1580[0x658];
        unsigned __int64 ClassDescriptor_468; // 0x8B9C620
        char pad_1581[0x198];
        unsigned __int64 ClassDescriptor_469; // 0x8B9C7C0
        char pad_1582[0x220];
        unsigned __int64 EBAMXZP8123__3; // 0x8B9C9E8
        char pad_1583[0x40];
        unsigned __int64 ClassDescriptor_470; // 0x8B9CA30
        char pad_1584[0xCE0];
        unsigned __int64 EBANXZ_; // 0x8B9D718
        char pad_1585[0xC8];
        unsigned __int64 EBANXZP8123_; // 0x8B9D7E8
        char pad_1586[0x338];
        unsigned __int64 EBA_NXZ__2; // 0x8B9DB28
        char pad_1587[0xC8];
        unsigned __int64 EBA_NXZ__3; // 0x8B9DBF8
        char pad_1588[0xC8];
        unsigned __int64 EBA_NXZ__4; // 0x8B9DCC8
        char pad_1589[0x338];
        unsigned __int64 EBANXZP8123__2; // 0x8B9E008
        char pad_1590[0xC8];
        unsigned __int64 EBANXZ__2; // 0x8B9E0D8
        char pad_1591[0x4A0];
        unsigned __int64 Type_87; // 0x8B9E580
        char pad_1592[0xC8];
        unsigned __int64 UsageContext_; // 0x8B9E650
        char pad_1593[0xD8];
        unsigned __int64 AssetRepresentation_; // 0x8B9E730
        char pad_1594[0x120];
        unsigned __int64 EBAMXZP8123__4; // 0x8B9E858
        char pad_1595[0x20];
        unsigned __int64 Sound__bool__2; // 0x8B9E880
        char pad_1596[0xA0];
        unsigned __int64 EBA_NXZ__5; // 0x8B9E928
        char pad_1597[0xC8];
        unsigned __int64 EBAMXZP8123__5; // 0x8B9E9F8
        char pad_1598[0xC8];
        unsigned __int64 EBAMXZP8123__6; // 0x8B9EAC8
        char pad_1599[0xC8];
        unsigned __int64 EBAMXZP8123__7; // 0x8B9EB98
        char pad_1600[0xC8];
        unsigned __int64 EBAMXZP8123__8; // 0x8B9EC68
        char pad_1601[0xC8];
        unsigned __int64 EBAMXZP8123__9; // 0x8B9ED38
        char pad_1602[0xC8];
        unsigned __int64 EBAMXZP8123__10; // 0x8B9EE08
        char pad_1603[0x810];
        unsigned __int64 ClassDescriptor_471; // 0x8B9F620
        char pad_1604[0xC8];
        unsigned __int64 ClassDescriptor_472; // 0x8B9F6F0
        char pad_1605[0x198];
        unsigned __int64 ClassDescriptor_473; // 0x8B9F890
        char pad_1606[0x408];
        unsigned __int64 ClassDescriptor_474; // 0x8B9FCA0
        char pad_1607[0xC8];
        unsigned __int64 ClassDescriptor_475; // 0x8B9FD70
        char pad_1608[0x268];
        unsigned __int64 ClassDescriptor_476; // 0x8B9FFE0
        char pad_1609[0x268];
        unsigned __int64 ClassDescriptor_477; // 0x8BA0250
        char pad_1610[0x338];
        unsigned __int64 ClassDescriptor_478; // 0x8BA0590
        char pad_1611[0xC8];
        unsigned __int64 ClassDescriptor_479; // 0x8BA0660
        char pad_1612[0x378];
        unsigned __int64 Type_88; // 0x8BA09E0
        char pad_1613[0x158];
        unsigned __int64 ClassDescriptor_480; // 0x8BA0B40
        char pad_1614[0x268];
        unsigned __int64 ClassDescriptor_481; // 0x8BA0DB0
        char pad_1615[0xC8];
        unsigned __int64 ClassDescriptor_482; // 0x8BA0E80
        char pad_1616[0x428];
        unsigned __int64 WindSoundProfile_; // 0x8BA12B0
        char pad_1617[0xD8];
        unsigned __int64 AudioPositionType_; // 0x8BA1390
        char pad_1618[0xD8];
        unsigned __int64 Type_89; // 0x8BA1470
        char pad_1619[0x128];
        unsigned __int64 ClassDescriptor_483; // 0x8BA15A0
        char pad_1620[0x898];
        unsigned __int64 ClassDescriptor_484; // 0x8BA1E40
        char pad_1621[0x1278];
        unsigned __int64 ClassDescriptor_485; // 0x8BA30C0
        char pad_1622[0x428];
        unsigned __int64 AudioWindowSize_; // 0x8BA34F0
        char pad_1623[0xD8];
        unsigned __int64 AudioChannelLayout_; // 0x8BA35D0
        char pad_1624[0x1A8];
        unsigned __int64 AudioSampleFormat_; // 0x8BA3780
        char pad_1625[0x48];
        unsigned __int64 BA_AW4AudioSampleFormat_; // 0x8BA37D0
        char pad_1626[0xE8];
        unsigned __int64 ClassDescriptor_486; // 0x8BA38C0
        char pad_1627[0x818];
        unsigned __int64 ClassDescriptor_487; // 0x8BA40E0
        char pad_1628[0xBA8];
        unsigned __int64 ClassDescriptor_488; // 0x8BA4C90
        char pad_1629[0xBB0];
        unsigned __int64 EBAMXZP8123__11; // 0x8BA5848
        char pad_1630[0xC8];
        unsigned __int64 EBAMXZP8123__12; // 0x8BA5918
        char pad_1631[0x1B0];
        unsigned __int64 ClassDescriptor_489; // 0x8BA5AD0
        char pad_1632[0x9E8];
        unsigned __int64 ClassDescriptor_490; // 0x8BA64C0
        char pad_1633[0x1468];
        unsigned __int64 ClassDescriptor_491; // 0x8BA7930
        char pad_1634[0x568];
        unsigned __int64 ClassDescriptor_492; // 0x8BA7EA0
        char pad_1635[0x8F8];
        unsigned __int64 ListenerPositionType_; // 0x8BA87A0
        char pad_1636[0xD8];
        unsigned __int64 Type_90; // 0x8BA8880
        char pad_1637[0x198];
        unsigned __int64 SimulationMode_; // 0x8BA8A20
        char pad_1638[0x4A8];
        unsigned __int64 AudioListener__bool_; // 0x8BA8ED0
        char pad_1639[0x58];
        unsigned __int64 AudioSimulationFidelity_; // 0x8BA8F30
        char pad_1640[0x138];
        unsigned __int64 ClassDescriptor_493; // 0x8BA9070
        char pad_1641[0x628];
        unsigned __int64 ClassDescriptor_494; // 0x8BA96A0
        char pad_1642[0x6E8];
        unsigned __int64 ClassDescriptor_495; // 0x8BA9D90
        char pad_1643[0x628];
        unsigned __int64 ClassDescriptor_496; // 0x8BAA3C0
        char pad_1644[0x358];
        unsigned __int64 AudioFilterType_; // 0x8BAA720
        char pad_1645[0x548];
        unsigned __int64 ClassDescriptor_497; // 0x8BAAC70
        char pad_1646[0x488];
        unsigned __int64 ClassDescriptor_498; // 0x8BAB100
        char pad_1647[0x7C8];
        unsigned __int64 ClassDescriptor_499; // 0x8BAB8D0
        char pad_1648[0x838];
        unsigned __int64 EmitterPositionType_; // 0x8BAC110
        char pad_1649[0xD8];
        unsigned __int64 Type_91; // 0x8BAC1F0
        char pad_1650[0x508];
        unsigned __int64 DistanceAttenuationMode_; // 0x8BAC700
        char pad_1651[0x2E8];
        unsigned __int64 AudioEmitter__bool_; // 0x8BAC9F0
        char pad_1652[0x198];
        unsigned __int64 ClassDescriptor_500; // 0x8BACB90
        char pad_1653[0x888];
        unsigned __int64 ClassDescriptor_501; // 0x8BAD420
        char pad_1654[0x488];
        unsigned __int64 ClassDescriptor_502; // 0x8BAD8B0
        char pad_1655[0x288];
        unsigned __int64 Type_92; // 0x8BADB40
        char pad_1656[0x128];
        unsigned __int64 ClassDescriptor_503; // 0x8BADC70
        char pad_1657[0x4E8];
        unsigned __int64 AccessModifierType_; // 0x8BAE160
        char pad_1658[0x418];
        unsigned __int64 Type_93; // 0x8BAE580
        char pad_1659[0x450];
        unsigned __int64 EBA_NXZP8123__7; // 0x8BAE9D8
        char pad_1660[0xC8];
        unsigned __int64 EBA_NXZP8123__8; // 0x8BAEAA8
        char pad_1661[0xE0];
        unsigned __int64 ClassDescriptor_504; // 0x8BAEB90
        char pad_1662[0x898];
        unsigned __int64 ClassDescriptor_505; // 0x8BAF430
        char pad_1663[0x628];
        unsigned __int64 ClassDescriptor_506; // 0x8BAFA60
        char pad_1664[0x3C8];
        unsigned __int64 ClassDescriptor_507; // 0x8BAFE30
        char pad_1665[0x3C8];
        unsigned __int64 ClassDescriptor_508; // 0x8BB0200
        char pad_1666[0x708];
        unsigned __int64 ClassDescriptor_509; // 0x8BB0910
        char pad_1667[0x328];
        unsigned __int64 ClassDescriptor_510; // 0x8BB0C40
        char pad_1668[0x2A8];
        unsigned __int64 WrapTargetDebugMode_; // 0x8BB0EF0
        char pad_1669[0x120];
        unsigned __int64 EBAMXZP812_; // 0x8BB1018
        char pad_1670[0x40];
        unsigned __int64 ClassDescriptor_511; // 0x8BB1060
        char pad_1671[0x3B0];
        unsigned __int64 EBA_NXZP812_; // 0x8BB1418
        char pad_1672[0xC8];
        unsigned __int64 EBAHXZP812_; // 0x8BB14E8
        char pad_1673[0x630];
        unsigned __int64 WrapLayerAutoSkin_; // 0x8BB1B20
        char pad_1674[0xD8];
        unsigned __int64 WrapLayerDebugMode_; // 0x8BB1C00
        char pad_1675[0x600];
        unsigned __int64 EBAMXZP812__2; // 0x8BB2208
        char pad_1676[0xC8];
        unsigned __int64 EBAMXZP812__3; // 0x8BB22D8
        char pad_1677[0x40];
        unsigned __int64 ClassDescriptor_512; // 0x8BB2320
        char pad_1678[0x248];
        unsigned __int64 ClassDescriptor_513; // 0x8BB2570
        char pad_1679[0x588];
        unsigned __int64 ClassDescriptor_514; // 0x8BB2B00
        char pad_1680[0x338];
        unsigned __int64 TrackerLodFlagMode_; // 0x8BB2E40
        char pad_1681[0xD8];
        unsigned __int64 TrackerExtrapolationFlagMode_; // 0x8BB2F20
        char pad_1682[0xD8];
        unsigned __int64 TrackerLodValueMode_; // 0x8BB3000
        char pad_1683[0x218];
        unsigned __int64 ClassDescriptor_515; // 0x8BB3220
        char pad_1684[0x220];
        unsigned __int64 EBA_JXZP812_; // 0x8BB3448
        char pad_1685[0x1E0];
        unsigned __int64 ClassDescriptor_516; // 0x8BB3630
        char pad_1686[0x1578];
        unsigned __int64 ChatVersion_; // 0x8BB4BB0
        char pad_1687[0x1B28];
        unsigned __int64 ClassDescriptor_517; // 0x8BB66E0
        char pad_1688[0x268];
        unsigned __int64 ClassDescriptor_518; // 0x8BB6950
        char pad_1689[0x38];
        unsigned __int64 Type_94; // 0x8BB6990
        char pad_1690[0xC8];
        unsigned __int64 Type_95; // 0x8BB6A60
        char pad_1691[0x338];
        unsigned __int64 TextChatMessageStatus_; // 0x8BB6DA0
        char pad_1692[0x4E8];
        unsigned __int64 Type_96; // 0x8BB7290
        char pad_1693[0xC8];
        unsigned __int64 Type_97; // 0x8BB7360
        char pad_1694[0xA48];
        unsigned __int64 ClassDescriptor_519; // 0x8BB7DB0
        char pad_1695[0x378];
        unsigned __int64 TextChatCommandMatchMode_; // 0x8BB8130
        char pad_1696[0x208];
        unsigned __int64 ClassDescriptor_520; // 0x8BB8340
        char pad_1697[0x38];
        unsigned __int64 Type_98; // 0x8BB8380
        char pad_1698[0x3C8];
        unsigned __int64 ClassDescriptor_521; // 0x8BB8750
        char pad_1699[0x718];
        unsigned __int64 Type_99; // 0x8BB8E70
        char pad_1700[0x48];
        unsigned __int64 EBAPEAVPlayer_; // 0x8BB8EC0
        char pad_1701[0x278];
        unsigned __int64 ClassDescriptor_522; // 0x8BB9140
        char pad_1702[0x548];
        unsigned __int64 ClassDescriptor_523; // 0x8BB9690
        char pad_1703[0xC8];
        unsigned __int64 ClassDescriptor_524; // 0x8BB9760
        char pad_1704[0x198];
        unsigned __int64 ClassDescriptor_525; // 0x8BB9900
        char pad_1705[0x268];
        unsigned __int64 ClassDescriptor_526; // 0x8BB9B70
        char pad_1706[0x198];
        unsigned __int64 ClassDescriptor_527; // 0x8BB9D10
        char pad_1707[0xD8];
        unsigned __int64 ClassDescriptor_528; // 0x8BB9DF0
        char pad_1708[0xC8];
        unsigned __int64 ClassDescriptor_529; // 0x8BB9EC0
        char pad_1709[0x188];
        unsigned __int64 ClassDescriptor_530; // 0x8BBA050
        char pad_1710[0x878];
        unsigned __int64 ClassDescriptor_531; // 0x8BBA8D0
        char pad_1711[0x928];
        unsigned __int64 ClassDescriptor_532; // 0x8BBB200
        char pad_1712[0xE08];
        unsigned __int64 Type_100; // 0x8BBC010
        char pad_1713[0x48];
        unsigned __int64 EBAPEAVInstance_; // 0x8BBC060
        char pad_1714[0x3F8];
        unsigned __int64 ClassDescriptor_533; // 0x8BBC460
        char pad_1715[0x878];
        unsigned __int64 ClassDescriptor_534; // 0x8BBCCE0
        char pad_1716[0xD58];
        unsigned __int64 ClassDescriptor_535; // 0x8BBDA40
        char pad_1717[0xC8];
        unsigned __int64 ClassDescriptor_536; // 0x8BBDB10
        char pad_1718[0x1B8];
        unsigned __int64 ClassDescriptor_537; // 0x8BBDCD0
        char pad_1719[0x618];
        unsigned __int64 ClassDescriptor_538; // 0x8BBE2F0
        char pad_1720[0x24B0];
        unsigned __int64 Plugin_; // 0x8BC07A8
        char pad_1721[0x350];
        unsigned __int64 __A6A_AV__shared_ptr_; // 0x8BC0B00
        char pad_1722[0xC8];
        unsigned __int64 __A6A_AV__shared_ptr__2; // 0x8BC0BD0
        char pad_1723[0x448];
        unsigned __int64 Type_101; // 0x8BC1020
        char pad_1724[0x48];
        unsigned __int64 EBAPEAVMultipleDocumentInterfaceInstance_; // 0x8BC1070
        char pad_1725[0x148];
        unsigned __int64 StudioGameStateType_; // 0x8BC11C0
        char pad_1726[0x48];
        unsigned __int64 BA_AW4StudioGameStateType_; // 0x8BC1210
        char pad_1727[0x5A8];
        unsigned __int64 ClassDescriptor_539; // 0x8BC17C0
        char pad_1728[0x98];
        unsigned __int64 ClassDescriptor_540; // 0x8BC1860
        char pad_1729[0x728];
        unsigned __int64 ClassDescriptor_541; // 0x8BC1F90
        char pad_1730[0x268];
        unsigned __int64 ClassDescriptor_542; // 0x8BC2200
        char pad_1731[0x268];
        unsigned __int64 ClassDescriptor_543; // 0x8BC2470
        char pad_1732[0x148];
        unsigned __int64 WeakObjectRef_9; // 0x8BC25C0
        char pad_1733[0x148];
        unsigned __int64 Type_102; // 0x8BC2710
        char pad_1734[0x48];
        unsigned __int64 EBAPEAVPlugin_; // 0x8BC2760
        char pad_1735[0x7B8];
        unsigned __int64 ClassDescriptor_544; // 0x8BC2F20
        char pad_1736[0x338];
        unsigned __int64 ClassDescriptor_545; // 0x8BC3260
        char pad_1737[0xC8];
        unsigned __int64 ClassDescriptor_546; // 0x8BC3330
        char pad_1738[0x718];
        unsigned __int64 ClassDescriptor_547; // 0x8BC3A50
        char pad_1739[0x268];
        unsigned __int64 ClassDescriptor_548; // 0x8BC3CC0
        char pad_1740[0x1DA8];
        unsigned __int64 ClassDescriptor_549; // 0x8BC5A70
        char pad_1741[0x198];
        unsigned __int64 ClassDescriptor_550; // 0x8BC5C10
        char pad_1742[0x338];
        unsigned __int64 ClassDescriptor_551; // 0x8BC5F50
        char pad_1743[0x548];
        unsigned __int64 ClassDescriptor_552; // 0x8BC64A0
        char pad_1744[0x630];
        unsigned __int64 BA_AVContentId_; // 0x8BC6AD8
        char pad_1745[0x5F0];
        unsigned __int64 ClassDescriptor_553; // 0x8BC70D0
        char pad_1746[0x38];
        unsigned __int64 Type_103; // 0x8BC7110
        char pad_1747[0x48];
        unsigned __int64 EBAPEAVDataModelSession_; // 0x8BC7160
        char pad_1748[0x178];
        unsigned __int64 ClassDescriptor_554; // 0x8BC72E0
        char pad_1749[0x338];
        unsigned __int64 ClassDescriptor_555; // 0x8BC7620
        char pad_1750[0x508];
        unsigned __int64 ClassDescriptor_556; // 0x8BC7B30
        char pad_1751[0x1C8];
        unsigned __int64 Type_104; // 0x8BC7D00
        char pad_1752[0x198];
        unsigned __int64 MakeupType_; // 0x8BC7EA0
        char pad_1753[0x98];
        unsigned __int64 ClassDescriptor_557; // 0x8BC7F40
        char pad_1754[0x678];
        unsigned __int64 ClassDescriptor_558; // 0x8BC85C0
        char pad_1755[0x878];
        unsigned __int64 ClassDescriptor_559; // 0x8BC8E40
        char pad_1756[0xC8];
        unsigned __int64 ClassDescriptor_560; // 0x8BC8F10
        char pad_1757[0x3C60];
        unsigned __int64 EBAAEBVVector3_; // 0x8BCCB78
        char pad_1758[0x3C0];
        unsigned __int64 Type_105; // 0x8BCCF40
        char pad_1759[0x768];
        unsigned __int64 HumanoidDisplayDistanceType_; // 0x8BCD6B0
        char pad_1760[0x128];
        unsigned __int64 BA_AW4MaterialType_; // 0x8BCD7E0
        char pad_1761[0x88];
        unsigned __int64 HumanoidHealthDisplayType_; // 0x8BCD870
        char pad_1762[0xD8];
        unsigned __int64 NameOcclusion_; // 0x8BCD950
        char pad_1763[0xD8];
        unsigned __int64 StateType_; // 0x8BCDA30
        char pad_1764[0x348];
        unsigned __int64 HumanoidRigType_; // 0x8BCDD80
        char pad_1765[0x5B8];
        unsigned __int64 CollisionType_; // 0x8BCE340
        char pad_1766[0x13D8];
        unsigned __int64 ClassDescriptor_561; // 0x8BCF720
        char pad_1767[0x1580];
        unsigned __int64 EBA_JXZP812__6; // 0x8BD0CA8
        char pad_1768[0xC8];
        unsigned __int64 EBA_JXZP812__7; // 0x8BD0D78
        char pad_1769[0xC8];
        unsigned __int64 EBA_JXZP812__8; // 0x8BD0E48
        char pad_1770[0x198];
        unsigned __int64 EBA_JXZP812__9; // 0x8BD0FE8
        char pad_1771[0x198];
        unsigned __int64 EBA_JXZP812__10; // 0x8BD1188
        char pad_1772[0x268];
        unsigned __int64 EBA_JXZP812__11; // 0x8BD13F8
        char pad_1773[0x198];
        unsigned __int64 EBA_JXZP812__12; // 0x8BD1598
        char pad_1774[0x198];
        unsigned __int64 EBA_JXZP812__13; // 0x8BD1738
        char pad_1775[0x198];
        unsigned __int64 EBA_JXZP812__14; // 0x8BD18D8
        char pad_1776[0xC8];
        unsigned __int64 EBA_JXZP812__15; // 0x8BD19A8
        char pad_1777[0x198];
        unsigned __int64 EBA_JXZP812__16; // 0x8BD1B48
        char pad_1778[0xC8];
        unsigned __int64 EBA_JXZP812__17; // 0x8BD1C18
        char pad_1779[0x268];
        unsigned __int64 EBA_JXZP812__18; // 0x8BD1E88
        char pad_1780[0x4C0];
        unsigned __int64 ClassDescriptor_562; // 0x8BD2350
        char pad_1781[0x198];
        unsigned __int64 ClassDescriptor_563; // 0x8BD24F0
        char pad_1782[0x2D8];
        unsigned __int64 ClassDescriptor_564; // 0x8BD27D0
        char pad_1783[0x1478];
        unsigned __int64 ClassDescriptor_565; // 0x8BD3C50
        char pad_1784[0x588];
        unsigned __int64 ClassDescriptor_566; // 0x8BD41E0
        char pad_1785[0x198];
        unsigned __int64 ClassDescriptor_567; // 0x8BD4380
        char pad_1786[0x178];
        unsigned __int64 ClassDescriptor_568; // 0x8BD4500
        char pad_1787[0x14B0];
        unsigned __int64 EBAMXZP812__23; // 0x8BD59B8
        char pad_1788[0xC8];
        unsigned __int64 EBAMXZP812__24; // 0x8BD5A88
        char pad_1789[0xC8];
        unsigned __int64 EBAMXZP812__25; // 0x8BD5B58
        char pad_1790[0xC8];
        unsigned __int64 EBAMXZP812__26; // 0x8BD5C28
        char pad_1791[0xC8];
        unsigned __int64 EBAMXZP812__27; // 0x8BD5CF8
        char pad_1792[0xC8];
        unsigned __int64 EBAMXZP812__28; // 0x8BD5DC8
        char pad_1793[0xC8];
        unsigned __int64 EBAMXZP812__29; // 0x8BD5E98
        char pad_1794[0xC8];
        unsigned __int64 EBAMXZP812__30; // 0x8BD5F68
        char pad_1795[0xC8];
        unsigned __int64 EBAMXZP812__31; // 0x8BD6038
        char pad_1796[0xC8];
        unsigned __int64 EBAMXZP812__32; // 0x8BD6108
        char pad_1797[0xC8];
        unsigned __int64 EBAMXZP812__33; // 0x8BD61D8
        char pad_1798[0xC8];
        unsigned __int64 EBAMXZP812__34; // 0x8BD62A8
        char pad_1799[0xC8];
        unsigned __int64 EBAMXZP812__35; // 0x8BD6378
        char pad_1800[0xC8];
        unsigned __int64 EBAMXZP812__36; // 0x8BD6448
        char pad_1801[0xC8];
        unsigned __int64 EBAMXZP812__37; // 0x8BD6518
        char pad_1802[0xC8];
        unsigned __int64 EBAMXZP812__38; // 0x8BD65E8
        char pad_1803[0xC8];
        unsigned __int64 EBAMXZP812__39; // 0x8BD66B8
        char pad_1804[0xC8];
        unsigned __int64 EBAMXZP812__40; // 0x8BD6788
        char pad_1805[0xC8];
        unsigned __int64 EBAMXZP812__41; // 0x8BD6858
        char pad_1806[0xC8];
        unsigned __int64 EBAMXZP812__42; // 0x8BD6928
        char pad_1807[0xC8];
        unsigned __int64 EBAMXZP812__43; // 0x8BD69F8
        char pad_1808[0xC8];
        unsigned __int64 EBAMXZP812__44; // 0x8BD6AC8
        char pad_1809[0xC8];
        unsigned __int64 EBAMXZP812__45; // 0x8BD6B98
        char pad_1810[0xC8];
        unsigned __int64 EBAMXZP812__46; // 0x8BD6C68
        char pad_1811[0xC8];
        unsigned __int64 EBAMXZP812__47; // 0x8BD6D38
        char pad_1812[0xC8];
        unsigned __int64 EBAMXZP812__48; // 0x8BD6E08
        char pad_1813[0xC8];
        unsigned __int64 EBAMXZP812__49; // 0x8BD6ED8
        char pad_1814[0xC8];
        unsigned __int64 EBAMXZP812__50; // 0x8BD6FA8
        char pad_1815[0x1B0];
        unsigned __int64 ClassDescriptor_569; // 0x8BD7160
        char pad_1816[0x738];
        unsigned __int64 TrackerFaceTrackingStatus_; // 0x8BD78A0
        char pad_1817[0x1D8];
        unsigned __int64 ClassDescriptor_570; // 0x8BD7A80
        char pad_1818[0x158];
        unsigned __int64 ClassDescriptor_571; // 0x8BD7BE0
        char pad_1819[0x188];
        unsigned __int64 ClassDescriptor_572; // 0x8BD7D70
        char pad_1820[0xC8];
        unsigned __int64 ClassDescriptor_573; // 0x8BD7E40
        char pad_1821[0x758];
        unsigned __int64 ClassDescriptor_574; // 0x8BD85A0
        char pad_1822[0x5A8];
        unsigned __int64 ClassDescriptor_575; // 0x8BD8B50
        char pad_1823[0x2E8];
        unsigned __int64 ClassDescriptor_576; // 0x8BD8E40
        char pad_1824[0x328];
        unsigned __int64 ClassDescriptor_577; // 0x8BD9170
        char pad_1825[0xC8];
        unsigned __int64 ClassDescriptor_578; // 0x8BD9240
        char pad_1826[0x408];
        unsigned __int64 ClassDescriptor_579; // 0x8BD9650
        char pad_1827[0x108];
        unsigned __int64 Type_106; // 0x8BD9760
        char pad_1828[0x3C8];
        unsigned __int64 ClassDescriptor_580; // 0x8BD9B30
        char pad_1829[0x848];
        unsigned __int64 TextChannelDisplayMode_; // 0x8BDA380
        char pad_1830[0x668];
        unsigned __int64 ClassDescriptor_581; // 0x8BDA9F0
        char pad_1831[0x928];
        unsigned __int64 Type_107; // 0x8BDB320
        char pad_1832[0xC8];
        unsigned __int64 Type_108; // 0x8BDB3F0
        char pad_1833[0x578];
        unsigned __int64 ClassDescriptor_582; // 0x8BDB970
        char pad_1834[0x518];
        unsigned __int64 BodyPart_; // 0x8BDBE90
        char pad_1835[0x98];
        unsigned __int64 ClassDescriptor_583; // 0x8BDBF30
        char pad_1836[0xB58];
        unsigned __int64 ClassDescriptor_584; // 0x8BDCA90
        char pad_1837[0x158];
        unsigned __int64 ClassDescriptor_585; // 0x8BDCBF0
        char pad_1838[0x4D8];
        unsigned __int64 ClassDescriptor_586; // 0x8BDD0D0
        char pad_1839[0xD08];
        unsigned __int64 ClassDescriptor_587; // 0x8BDDDE0
        char pad_1840[0x2B8];
        unsigned __int64 Type_109; // 0x8BDE0A0
        char pad_1841[0x158];
        unsigned __int64 ClassDescriptor_588; // 0x8BDE200
        char pad_1842[0x9B8];
        unsigned __int64 ClassDescriptor_589; // 0x8BDEBC0
        char pad_1843[0xFE8];
        unsigned __int64 ClassDescriptor_590; // 0x8BDFBB0
        char pad_1844[0x1D8];
        unsigned __int64 RunContext_; // 0x8BDFD90
        char pad_1845[0x168];
        unsigned __int64 ClassDescriptor_591; // 0x8BDFF00
        char pad_1846[0x538];
        unsigned __int64 ClassDescriptor_592; // 0x8BE0440
        char pad_1847[0xD8];
        unsigned __int64 ClassDescriptor_593; // 0x8BE0520
        char pad_1848[0x3CC8];
        unsigned __int64 ClassDescriptor_594; // 0x8BE41F0
        char pad_1849[0x38];
        unsigned __int64 AvatarSettingsCollisionMode_; // 0x8BE4230
        char pad_1850[0x1A8];
        unsigned __int64 AvatarSettingsTouchAndQueryDetectionMode_; // 0x8BE43E0
        char pad_1851[0x278];
        unsigned __int64 AvatarSettingsLegacyCollisionMode_; // 0x8BE4660
        char pad_1852[0xD8];
        unsigned __int64 AvatarSettingsHitAndTouchDetectionMode_; // 0x8BE4740
        char pad_1853[0x98];
        unsigned __int64 ClassDescriptor_595; // 0x8BE47E0
        char pad_1854[0x108];
        unsigned __int64 AvatarSettingsClothingMode_; // 0x8BE48F0
        char pad_1855[0x1090];
        unsigned __int64 EBA_JXZP812__19; // 0x8BE5988
        char pad_1856[0xC8];
        unsigned __int64 EBA_JXZP812__20; // 0x8BE5A58
        char pad_1857[0xC8];
        unsigned __int64 EBA_JXZP812__21; // 0x8BE5B28
        char pad_1858[0xC8];
        unsigned __int64 EBA_JXZP812__22; // 0x8BE5BF8
        char pad_1859[0xC8];
        unsigned __int64 EBA_JXZP812__23; // 0x8BE5CC8
        char pad_1860[0xC8];
        unsigned __int64 EBA_JXZP812__24; // 0x8BE5D98
        char pad_1861[0x20];
        unsigned __int64 AvatarClothingRules____int64__13; // 0x8BE5DC0
        char pad_1862[0x58];
        unsigned __int64 AvatarSettingsCustomClothingMode_; // 0x8BE5E20
        char pad_1863[0x148];
        unsigned __int64 AvatarClothingRules____int64__14; // 0x8BE5F70
        char pad_1864[0xC8];
        unsigned __int64 AvatarClothingRules____int64__15; // 0x8BE6040
        char pad_1865[0xC8];
        unsigned __int64 AvatarClothingRules____int64__16; // 0x8BE6110
        char pad_1866[0xC8];
        unsigned __int64 AvatarClothingRules____int64__17; // 0x8BE61E0
        char pad_1867[0xC8];
        unsigned __int64 AvatarClothingRules____int64__18; // 0x8BE62B0
        char pad_1868[0xC8];
        unsigned __int64 AvatarClothingRules____int64__19; // 0x8BE6380
        char pad_1869[0xC8];
        unsigned __int64 AvatarClothingRules____int64__20; // 0x8BE6450
        char pad_1870[0xC8];
        unsigned __int64 AvatarClothingRules____int64__21; // 0x8BE6520
        char pad_1871[0xC8];
        unsigned __int64 AvatarClothingRules____int64__22; // 0x8BE65F0
        char pad_1872[0xC8];
        unsigned __int64 AvatarClothingRules____int64__23; // 0x8BE66C0
        char pad_1873[0xC8];
        unsigned __int64 AvatarClothingRules____int64__24; // 0x8BE6790
        char pad_1874[0x170];
        unsigned __int64 EBA_JXZP812__25; // 0x8BE6908
        char pad_1875[0xC8];
        unsigned __int64 EBA_JXZP812__26; // 0x8BE69D8
        char pad_1876[0xC8];
        unsigned __int64 EBA_JXZP812__27; // 0x8BE6AA8
        char pad_1877[0xC8];
        unsigned __int64 EBA_JXZP812__28; // 0x8BE6B78
        char pad_1878[0xC8];
        unsigned __int64 EBA_JXZP812__29; // 0x8BE6C48
        char pad_1879[0xC8];
        unsigned __int64 EBA_JXZP812__30; // 0x8BE6D18
        char pad_1880[0xC8];
        unsigned __int64 EBA_JXZP812__31; // 0x8BE6DE8
        char pad_1881[0xC8];
        unsigned __int64 EBA_JXZP812__32; // 0x8BE6EB8
        char pad_1882[0xC8];
        unsigned __int64 EBA_JXZP812__33; // 0x8BE6F88
        char pad_1883[0xC8];
        unsigned __int64 EBA_JXZP812__34; // 0x8BE7058
        char pad_1884[0xC8];
        unsigned __int64 EBA_JXZP812__35; // 0x8BE7128
        char pad_1885[0xC8];
        unsigned __int64 EBA_JXZP812__36; // 0x8BE71F8
        char pad_1886[0x40];
        unsigned __int64 ClassDescriptor_596; // 0x8BE7240
        char pad_1887[0xC18];
        unsigned __int64 ClassDescriptor_597; // 0x8BE7E60
        char pad_1888[0x118];
        unsigned __int64 AvatarSettingsScaleMode_; // 0x8BE7F80
        char pad_1889[0xB68];
        unsigned __int64 AvatarSettingsBuildMode_; // 0x8BE8AF0
        char pad_1890[0x558];
        unsigned __int64 AvatarBodyRules____int64__7; // 0x8BE9050
        char pad_1891[0x58];
        unsigned __int64 AvatarSettingsAppearanceMode_; // 0x8BE90B0
        char pad_1892[0x218];
        unsigned __int64 AvatarAnimationRules____int64__11; // 0x8BE92D0
        char pad_1893[0x268];
        unsigned __int64 AvatarBodyRules____int64__8; // 0x8BE9540
        char pad_1894[0xC8];
        unsigned __int64 AvatarBodyRules____int64__9; // 0x8BE9610
        char pad_1895[0xC8];
        unsigned __int64 AvatarBodyRules____int64__10; // 0x8BE96E0
        char pad_1896[0xC8];
        unsigned __int64 AvatarBodyRules____int64__11; // 0x8BE97B0
        char pad_1897[0xC8];
        unsigned __int64 AvatarBodyRules____int64__12; // 0x8BE9880
        char pad_1898[0x948];
        unsigned __int64 AvatarSettingsCustomBodyType_; // 0x8BEA1D0
        char pad_1899[0x648];
        unsigned __int64 ClassDescriptor_598; // 0x8BEA820
        char pad_1900[0x38];
        unsigned __int64 AvatarSettingsAnimationPacksMode_; // 0x8BEA860
        char pad_1901[0x1668];
        unsigned __int64 AvatarAnimationRules____int64__12; // 0x8BEBED0
        char pad_1902[0x58];
        unsigned __int64 AvatarSettingsAnimationClipsMode_; // 0x8BEBF30
        char pad_1903[0x148];
        unsigned __int64 AvatarAnimationRules____int64__13; // 0x8BEC080
        char pad_1904[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__14; // 0x8BEC150
        char pad_1905[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__15; // 0x8BEC220
        char pad_1906[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__16; // 0x8BEC2F0
        char pad_1907[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__17; // 0x8BEC3C0
        char pad_1908[0x198];
        unsigned __int64 AvatarAnimationRules____int64__18; // 0x8BEC560
        char pad_1909[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__19; // 0x8BEC630
        char pad_1910[0xC8];
        unsigned __int64 AvatarAnimationRules____int64__20; // 0x8BEC700
        char pad_1911[0x8C0];
        unsigned __int64 EBA_JXZP812__37; // 0x8BECFC8
        char pad_1912[0x40];
        unsigned __int64 ClassDescriptor_599; // 0x8BED010
        char pad_1913[0x448];
        unsigned __int64 AvatarSettingsAccessoryMode_; // 0x8BED460
        char pad_1914[0xD8];
        unsigned __int64 AvatarSettingsAccessoryLimitMethod_; // 0x8BED540
        char pad_1915[0xE48];
        unsigned __int64 AvatarAccessoryRules____int64__9; // 0x8BEE390
        char pad_1916[0x58];
        unsigned __int64 AvatarSettingsCustomAccessoryMode_; // 0x8BEE3F0
        char pad_1917[0x148];
        unsigned __int64 AvatarAccessoryRules____int64__10; // 0x8BEE540
        char pad_1918[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__11; // 0x8BEE610
        char pad_1919[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__12; // 0x8BEE6E0
        char pad_1920[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__13; // 0x8BEE7B0
        char pad_1921[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__14; // 0x8BEE880
        char pad_1922[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__15; // 0x8BEE950
        char pad_1923[0xC8];
        unsigned __int64 AvatarAccessoryRules____int64__16; // 0x8BEEA20
        char pad_1924[0x768];
        unsigned __int64 ClassDescriptor_600; // 0x8BEF190
        char pad_1925[0x38];
        unsigned __int64 AvatarSettingsCharacterControllerMode_; // 0x8BEF1D0
        char pad_1926[0xB28];
        unsigned __int64 ClassDescriptor_601; // 0x8BEFD00
        char pad_1927[0x738];
        unsigned __int64 ClassDescriptor_602; // 0x8BF0440
        char pad_1928[0xA28];
        unsigned __int64 ClassDescriptor_603; // 0x8BF0E70
        char pad_1929[0x1C8];
        unsigned __int64 Type_110; // 0x8BF1040
        char pad_1930[0xC8];
        unsigned __int64 Type_111; // 0x8BF1110
        char pad_1931[0x3C8];
        unsigned __int64 ClassDescriptor_604; // 0x8BF14E0
        char pad_1932[0x218];
        unsigned __int64 ClassDescriptor_605; // 0x8BF1700
        char pad_1933[0x778];
        unsigned __int64 ClassDescriptor_606; // 0x8BF1E80
        char pad_1934[0x178];
        unsigned __int64 ClassDescriptor_607; // 0x8BF2000
        char pad_1935[0x318];
        unsigned __int64 ClassDescriptor_608; // 0x8BF2320
        char pad_1936[0x788];
        unsigned __int64 Type_112; // 0x8BF2AB0
        char pad_1937[0x48];
        unsigned __int64 EBAPEAVBasePart_; // 0x8BF2B00
        char pad_1938[0xC8];
        unsigned __int64 EBAPEAVBasePart__2; // 0x8BF2BD0
        char pad_1939[0xC0];
        unsigned __int64 BA_AVCoordinateFrame_; // 0x8BF2C98
        char pad_1940[0xC8];
        unsigned __int64 BA_AVCoordinateFrame__2; // 0x8BF2D68
        char pad_1941[0x40];
        unsigned __int64 ClassDescriptor_609; // 0x8BF2DB0
        char pad_1942[0x308];
        unsigned __int64 ClassDescriptor_610; // 0x8BF30C0
        char pad_1943[0x1C8];
        unsigned __int64 Type_113; // 0x8BF3290
        char pad_1944[0x648];
        unsigned __int64 ClassDescriptor_611; // 0x8BF38E0
        char pad_1945[0x13A0];
        unsigned __int64 AdService_; // 0x8BF4C88
        char pad_1946[0xDC0];
        unsigned __int64 ClassDescriptor_612; // 0x8BF5A50
        char pad_1947[0x150];
        unsigned __int64 EBA_JXZ_; // 0x8BF5BA8
        char pad_1948[0x80];
        unsigned __int64 AdUnitStatus_; // 0x8BF5C30
        char pad_1949[0x48];
        unsigned __int64 BA_AW4AdUnitStatus_; // 0x8BF5C80
        char pad_1950[0x48];
        unsigned __int64 ClassDescriptor_613; // 0x8BF5CD0
        char pad_1951[0x38];
        unsigned __int64 AdFormat_; // 0x8BF5D10
        char pad_1952[0x120];
        unsigned __int64 EBA_JXZP8123_; // 0x8BF5E38
        char pad_1953[0x80];
        unsigned __int64 Type_114; // 0x8BF5EC0
        char pad_1954[0x380];
        unsigned __int64 BA_AVContent_; // 0x8BF6248
        char pad_1955[0x40];
        unsigned __int64 ClassDescriptor_614; // 0x8BF6290
        char pad_1956[0x4C8];
        unsigned __int64 AdShape_; // 0x8BF6760
        char pad_1957[0x4E8];
        unsigned __int64 ClassDescriptor_615; // 0x8BF6C50
        char pad_1958[0xB8];
        unsigned __int64 ClassDescriptor_616; // 0x8BF6D10
        char pad_1959[0x168];
        unsigned __int64 ClassDescriptor_617; // 0x8BF6E80
        char pad_1960[0x1198];
        unsigned __int64 ClassDescriptor_618; // 0x8BF8020
        char pad_1961[0x248];
        unsigned __int64 ClassDescriptor_619; // 0x8BF8270
        char pad_1962[0x1D8];
        unsigned __int64 NoiseType_; // 0x8BF8450
        char pad_1963[0x168];
        unsigned __int64 ClassDescriptor_620; // 0x8BF85C0
        char pad_1964[0xB8];
        unsigned __int64 ClassDescriptor_621; // 0x8BF8680
        char pad_1965[0x328];
        unsigned __int64 ClassDescriptor_622; // 0x8BF89B0
        char pad_1966[0x378];
        unsigned __int64 ClassDescriptor_623; // 0x8BF8D30
        char pad_1967[0x468];
        unsigned __int64 WeakObjectRef_10; // 0x8BF91A0
        char pad_1968[0xB28];
        unsigned __int64 ClassDescriptor_624; // 0x8BF9CD0
        char pad_1969[0x3B48];
        unsigned __int64 __A6A_NV__shared_ptr_; // 0x8BFD820
        char pad_1970[0x28F8];
        unsigned __int64 ClassDescriptor_625; // 0x8C00120
        char pad_1971[0xC8];
        unsigned __int64 ClassDescriptor_626; // 0x8C001F0
        char pad_1972[0x8A8];
        unsigned __int64 moneypunct_D_0A__std_; // 0x8C00AA0
        char pad_1973[0x48];
        unsigned __int64 ClassDescriptor_627; // 0x8C00AF0
        char pad_1974[0x338];
        unsigned __int64 ClassDescriptor_628; // 0x8C00E30
        char pad_1975[0x288];
        unsigned __int64 TriStateBoolean_; // 0x8C010C0
        char pad_1976[0x178];
        unsigned __int64 ClassDescriptor_629; // 0x8C01240
        char pad_1977[0x8D8];
        unsigned __int64 ClassDescriptor_630; // 0x8C01B20
        char pad_1978[0xD38];
        unsigned __int64 _0000_; // 0x8C02860
        char pad_1979[0x478];
        unsigned __int64 Type_115; // 0x8C02CE0
        char pad_1980[0x88];
        unsigned __int64 ClassDescriptor_631; // 0x8C02D70
        char pad_1981[0x1778];
        unsigned __int64 ClassDescriptor_632; // 0x8C044F0
        char pad_1982[0xB8];
        unsigned __int64 ClassDescriptor_633; // 0x8C045B0
        char pad_1983[0x308];
        unsigned __int64 ClassDescriptor_634; // 0x8C048C0
        char pad_1984[0x308];
        unsigned __int64 ClassDescriptor_635; // 0x8C04BD0
        char pad_1985[0xCC8];
        unsigned __int64 ClassDescriptor_636; // 0x8C058A0
        char pad_1986[0xB38];
        unsigned __int64 ClassDescriptor_637; // 0x8C063E0
        char pad_1987[0x1C8];
        unsigned __int64 ClassDescriptor_638; // 0x8C065B0
        char pad_1988[0x1B28];
        unsigned __int64 BA_AV__shared_ptr_; // 0x8C080E0
        char pad_1989[0x358];
        unsigned __int64 ClassDescriptor_639; // 0x8C08440
        char pad_1990[0x288];
        unsigned __int64 ClassDescriptor_640; // 0x8C086D0
        char pad_1991[0x19D8];
        unsigned __int64 Type_116; // 0x8C0A0B0
        char pad_1992[0x48];
        unsigned __int64 EBAPEAVWorkspace_; // 0x8C0A100
        char pad_1993[0xC8];
        unsigned __int64 EBAPEAVWorkspace__2; // 0x8C0A1D0
        char pad_1994[0x1C8];
        unsigned __int64 ClassDescriptor_641; // 0x8C0A3A0
        char pad_1995[0x488];
        unsigned __int64 ClassDescriptor_642; // 0x8C0A830
        char pad_1996[0x2F8];
        unsigned __int64 ClassDescriptor_643; // 0x8C0AB30
        char pad_1997[0x268];
        unsigned __int64 ClassDescriptor_644; // 0x8C0ADA0
        char pad_1998[0x2A8];
        unsigned __int64 Type_117; // 0x8C0B050
        char pad_1999[0x88];
        unsigned __int64 ClassDescriptor_645; // 0x8C0B0E0
        char pad_2000[0x4D8];
        unsigned __int64 ClassDescriptor_646; // 0x8C0B5C0
        char pad_2001[0x308];
        unsigned __int64 ClassDescriptor_647; // 0x8C0B8D0
        char pad_2002[0x268];
        unsigned __int64 ClassDescriptor_648; // 0x8C0BB40
        char pad_2003[0x268];
        unsigned __int64 ClassDescriptor_649; // 0x8C0BDB0
        char pad_2004[0x3F8];
        unsigned __int64 ClassDescriptor_650; // 0x8C0C1B0
        char pad_2005[0x188];
        unsigned __int64 ClassDescriptor_651; // 0x8C0C340
        char pad_2006[0xA00];
        unsigned __int64 EBAHXZP8123_; // 0x8C0CD48
        char pad_2007[0xC8];
        unsigned __int64 EBAHXZP8123__2; // 0x8C0CE18
        char pad_2008[0x350];
        unsigned __int64 ClassDescriptor_652; // 0x8C0D170
        char pad_2009[0x38];
        unsigned __int64 Type_118; // 0x8C0D1B0
        char pad_2010[0x88];
        unsigned __int64 ClassDescriptor_653; // 0x8C0D240
        char pad_2011[0x38];
        unsigned __int64 Type_119; // 0x8C0D280
        char pad_2012[0x228];
        unsigned __int64 ClassDescriptor_654; // 0x8C0D4B0
        char pad_2013[0x2F8];
        unsigned __int64 ClassDescriptor_655; // 0x8C0D7B0
        char pad_2014[0x150];
        unsigned __int64 EBAMXZP8123_; // 0x8C0D908
        char pad_2015[0x198];
        unsigned __int64 EBAMXZP8123__2; // 0x8C0DAA8
        char pad_2016[0xC8];
        unsigned __int64 EBA_NXZP8123_; // 0x8C0DB78
        char pad_2017[0x528];
        unsigned __int64 random__; // 0x8C0E0A8
        char pad_2018[0x330];
        unsigned __int64 ClassDescriptor_656; // 0x8C0E3E0
        char pad_2019[0xF98];
        unsigned __int64 ClassDescriptor_657; // 0x8C0F380
        char pad_2020[0x108];
        unsigned __int64 Type_120; // 0x8C0F490
        char pad_2021[0xB40];
        unsigned __int64 ClientSessionTracker_; // 0x8C0FFD8
        char pad_2022[0x1000];
        unsigned __int64 Type_121; // 0x8C10FE0
        char pad_2023[0xC8];
        unsigned __int64 PropertyStatus_; // 0x8C110B0
        char pad_2024[0x48];
        unsigned __int64 BA_AW4PropertyStatus_; // 0x8C11100
        char pad_2025[0x3C8];
        unsigned __int64 PredictionMode_; // 0x8C114D0
        char pad_2026[0x48];
        unsigned __int64 BA_AW4PredictionMode_; // 0x8C11520
        char pad_2027[0x7AE0];
        unsigned __int64 ClientSessionTracker__2; // 0x8C19008
        char pad_2028[0x178];
        unsigned __int64 ClientSessionTracker__3; // 0x8C19188
        char pad_2029[0x8];
        unsigned __int64 ClientSessionTracker__4; // 0x8C19198
        char pad_2030[0x8];
        unsigned __int64 ClientSessionTracker__5; // 0x8C191A8
        char pad_2031[0x8];
        unsigned __int64 ClientSessionTracker__6; // 0x8C191B8
        char pad_2032[0x28];
        unsigned __int64 ClientSessionTracker__7; // 0x8C191E8
        char pad_2033[0x8];
        unsigned __int64 ClientSessionTracker__8; // 0x8C191F8
        char pad_2034[0x8];
        unsigned __int64 ClientSessionTracker__9; // 0x8C19208
        char pad_2035[0x8];
        unsigned __int64 ClientSessionTracker__10; // 0x8C19218
        char pad_2036[0x68];
        unsigned __int64 ClientSessionTracker__11; // 0x8C19288
        char pad_2037[0x8];
        unsigned __int64 ClientSessionTracker__12; // 0x8C19298
        char pad_2038[0x8];
        unsigned __int64 ClientSessionTracker__13; // 0x8C192A8
        char pad_2039[0x8];
        unsigned __int64 ClientSessionTracker__14; // 0x8C192B8
        char pad_2040[0x8];
        unsigned __int64 ClientSessionTracker__15; // 0x8C192C8
        char pad_2041[0x8];
        unsigned __int64 ClientSessionTracker__16; // 0x8C192D8
        char pad_2042[0x8];
        unsigned __int64 ClientSessionTracker__17; // 0x8C192E8
        char pad_2043[0x8];
        unsigned __int64 ClientSessionTracker__18; // 0x8C192F8
        char pad_2044[0x8];
        unsigned __int64 ClientSessionTracker__19; // 0x8C19308
        char pad_2045[0x8];
        unsigned __int64 ClientSessionTracker__20; // 0x8C19318
        char pad_2046[0x8];
        unsigned __int64 ClientSessionTracker__21; // 0x8C19328
        char pad_2047[0x8];
        unsigned __int64 ClientSessionTracker__22; // 0x8C19338
        char pad_2048[0x8];
        unsigned __int64 ClientSessionTracker__23; // 0x8C19348
        char pad_2049[0x98];
        unsigned __int64 ClientSessionTracker__24; // 0x8C193E8
        char pad_2050[0x8];
        unsigned __int64 ClientSessionTracker__25; // 0x8C193F8
        char pad_2051[0x48];
        unsigned __int64 ClientSessionTracker__26; // 0x8C19448
        char pad_2052[0x28];
        unsigned __int64 ClientSessionTracker__27; // 0x8C19478
        char pad_2053[0x8];
        unsigned __int64 ClientSessionTracker__28; // 0x8C19488
        char pad_2054[0x8];
        unsigned __int64 ClientSessionTracker__29; // 0x8C19498
        char pad_2055[0x38];
        unsigned __int64 ClientSessionTracker__30; // 0x8C194D8
        char pad_2056[0x18];
        unsigned __int64 ClientSessionTracker__31; // 0x8C194F8
        char pad_2057[0x8];
        unsigned __int64 ClientSessionTracker__32; // 0x8C19508
        char pad_2058[0xA8];
        unsigned __int64 ClientSessionTracker__33; // 0x8C195B8
        char pad_2059[0x8];
        unsigned __int64 ClientSessionTracker__34; // 0x8C195C8
        char pad_2060[0x8];
        unsigned __int64 ClientSessionTracker__35; // 0x8C195D8
        char pad_2061[0x8];
        unsigned __int64 ClientSessionTracker__36; // 0x8C195E8
        char pad_2062[0x8];
        unsigned __int64 ClientSessionTracker__37; // 0x8C195F8
        char pad_2063[0x38];
        unsigned __int64 ClientSessionTracker__38; // 0x8C19638
        char pad_2064[0x28];
        unsigned __int64 ClientSessionTracker__39; // 0x8C19668
        char pad_2065[0x8];
        unsigned __int64 ClientSessionTracker__40; // 0x8C19678
        char pad_2066[0x58];
        unsigned __int64 ClientSessionTracker__41; // 0x8C196D8
        char pad_2067[0x8];
        unsigned __int64 ClientSessionTracker__42; // 0x8C196E8
        char pad_2068[0x48];
        unsigned __int64 ClientSessionTracker__43; // 0x8C19738
        char pad_2069[0x1E8];
        unsigned __int64 ClientSessionTracker__44; // 0x8C19928
        char pad_2070[0x8];
        unsigned __int64 ClientSessionTracker__45; // 0x8C19938
        char pad_2071[0x8];
        unsigned __int64 ClientSessionTracker__46; // 0x8C19948
        char pad_2072[0x38];
        unsigned __int64 ClientSessionTracker__47; // 0x8C19988
        char pad_2073[0x8];
        unsigned __int64 ClientSessionTracker__48; // 0x8C19998
        char pad_2074[0x8];
        unsigned __int64 ClientSessionTracker__49; // 0x8C199A8
        char pad_2075[0x8];
        unsigned __int64 ClientSessionTracker__50; // 0x8C199B8
        char pad_2076[0x38];
        unsigned __int64 ClientSessionTracker__51; // 0x8C199F8
        char pad_2077[0x8];
        unsigned __int64 ClientSessionTracker__52; // 0x8C19A08
        char pad_2078[0x18];
        unsigned __int64 ClientSessionTracker__53; // 0x8C19A28
        char pad_2079[0x8];
        unsigned __int64 ClientSessionTracker__54; // 0x8C19A38
        char pad_2080[0x58];
        unsigned __int64 ClientSessionTracker__55; // 0x8C19A98
        char pad_2081[0x8];
        unsigned __int64 ClientSessionTracker__56; // 0x8C19AA8
        char pad_2082[0x18];
        unsigned __int64 ClientSessionTracker__57; // 0x8C19AC8
        char pad_2083[0x8];
        unsigned __int64 ClientSessionTracker__58; // 0x8C19AD8
        char pad_2084[0x118];
        unsigned __int64 ClientSessionTracker__59; // 0x8C19BF8
        char pad_2085[0xB8];
        unsigned __int64 _00_; // 0x8C19CB8
        char pad_2086[0x8];
        unsigned __int64 _00__2; // 0x8C19CC8
        char pad_2087[0x8];
        unsigned __int64 _00__3; // 0x8C19CD8
        char pad_2088[0x8];
        unsigned __int64 _00__4; // 0x8C19CE8
        char pad_2089[0x8];
        unsigned __int64 ClientSessionTracker__60; // 0x8C19CF8
        char pad_2090[0x68];
        unsigned __int64 ClientSessionTracker__77; // 0x8C19D68
        char pad_2091[0x18];
        unsigned __int64 ClientSessionTracker__61; // 0x8C19D88
        char pad_2092[0x8];
        unsigned __int64 ClientSessionTracker__78; // 0x8C19D98
        char pad_2093[0x8];
        unsigned __int64 ClientSessionTracker__79; // 0x8C19DA8
        char pad_2094[0x8];
        unsigned __int64 ClientSessionTracker__80; // 0x8C19DB8
        char pad_2095[0x18];
        unsigned __int64 ClientSessionTracker__81; // 0x8C19DD8
        char pad_2096[0x8];
        unsigned __int64 ClientSessionTracker__82; // 0x8C19DE8
        char pad_2097[0x8];
        unsigned __int64 ClientSessionTracker__83; // 0x8C19DF8
        char pad_2098[0x8];
        unsigned __int64 ClientSessionTracker__84; // 0x8C19E08
        char pad_2099[0x8];
        unsigned __int64 ClientSessionTracker__85; // 0x8C19E18
        char pad_2100[0x8];
        unsigned __int64 ClientSessionTracker__86; // 0x8C19E28
        char pad_2101[0x8];
        unsigned __int64 ClientSessionTracker__87; // 0x8C19E38
        char pad_2102[0x8];
        unsigned __int64 ClientSessionTracker__88; // 0x8C19E48
        char pad_2103[0x28];
        unsigned __int64 ClientSessionTracker__89; // 0x8C19E78
        char pad_2104[0x8];
        unsigned __int64 ClientSessionTracker__90; // 0x8C19E88
        char pad_2105[0x8];
        unsigned __int64 ClientSessionTracker__91; // 0x8C19E98
        char pad_2106[0x8];
        unsigned __int64 ClientSessionTracker__92; // 0x8C19EA8
        char pad_2107[0x8];
        unsigned __int64 ClientSessionTracker__93; // 0x8C19EB8
        char pad_2108[0x8];
        unsigned __int64 ClientSessionTracker__62; // 0x8C19EC8
        char pad_2109[0x8];
        unsigned __int64 ClientSessionTracker__63; // 0x8C19ED8
        char pad_2110[0x8];
        unsigned __int64 ClientSessionTracker__64; // 0x8C19EE8
        char pad_2111[0x8];
        unsigned __int64 ClientSessionTracker__94; // 0x8C19EF8
        char pad_2112[0x8];
        unsigned __int64 ClientSessionTracker__95; // 0x8C19F08
        char pad_2113[0x8];
        unsigned __int64 ClientSessionTracker__65; // 0x8C19F18
        char pad_2114[0x8];
        unsigned __int64 ClientSessionTracker__66; // 0x8C19F28
        char pad_2115[0x8];
        unsigned __int64 ClientSessionTracker__67; // 0x8C19F38
        char pad_2116[0x8];
        unsigned __int64 ClientSessionTracker__96; // 0x8C19F48
        char pad_2117[0x8];
        unsigned __int64 ClientSessionTracker__97; // 0x8C19F58
        char pad_2118[0x8];
        unsigned __int64 ClientSessionTracker__98; // 0x8C19F68
        char pad_2119[0x8];
        unsigned __int64 ClientSessionTracker__68; // 0x8C19F78
        char pad_2120[0x8];
        unsigned __int64 ClientSessionTracker__99; // 0x8C19F88
        char pad_2121[0x8];
        unsigned __int64 ClientSessionTracker__100; // 0x8C19F98
        char pad_2122[0x8];
        unsigned __int64 ClientSessionTracker__69; // 0x8C19FA8
        char pad_2123[0x8];
        unsigned __int64 ClientSessionTracker__101; // 0x8C19FB8
        char pad_2124[0x8];
        unsigned __int64 ClientSessionTracker__70; // 0x8C19FC8
        char pad_2125[0x18];
        unsigned __int64 ClientSessionTracker__71; // 0x8C19FE8
        char pad_2126[0x8];
        unsigned __int64 ClientSessionTracker__72; // 0x8C19FF8
        char pad_2127[0x8];
        unsigned __int64 ClientSessionTracker__102; // 0x8C1A008
        char pad_2128[0x8];
        unsigned __int64 ClientSessionTracker__103; // 0x8C1A018
        char pad_2129[0x8];
        unsigned __int64 ClientSessionTracker__104; // 0x8C1A028
        char pad_2130[0x8];
        unsigned __int64 ClientSessionTracker__105; // 0x8C1A038
        char pad_2131[0x18];
        unsigned __int64 ClientSessionTracker__73; // 0x8C1A058
        char pad_2132[0x8];
        unsigned __int64 ClientSessionTracker__106; // 0x8C1A068
        char pad_2133[0x8];
        unsigned __int64 ClientSessionTracker__107; // 0x8C1A078
        char pad_2134[0x8];
        unsigned __int64 ClientSessionTracker__74; // 0x8C1A088
        char pad_2135[0x8];
        unsigned __int64 ClientSessionTracker__75; // 0x8C1A098
        char pad_2136[0xB8];
        unsigned __int64 ClientSessionTracker__108; // 0x8C1A158
        char pad_2137[0x38];
        unsigned __int64 ClientSessionTracker__109; // 0x8C1A198
        char pad_2138[0x8];
        unsigned __int64 ClientSessionTracker__110; // 0x8C1A1A8
        char pad_2139[0x8];
        unsigned __int64 ClientSessionTracker__76; // 0x8C1A1B8
        char pad_2140[0x299AF8];
        unsigned __int64 FileMeshData_; // 0x8EB3CB8
        char pad_2141[0x2D8];
        unsigned __int64 random___2; // 0x8EB3F98
        char pad_2142[0x310];
        unsigned __int64 StringSharedBufferImpl_5; // 0x8EB42B0
        unsigned __int64 StringSharedBufferImpl__5; // 0x8EB42B8
        unsigned __int64 StringSharedBufferImpl_6; // 0x8EB42C0
        unsigned __int64 StringSharedBufferImpl__6; // 0x8EB42C8
        unsigned __int64 StringSharedBufferImpl_7; // 0x8EB42D0
        unsigned __int64 StringSharedBufferImpl__7; // 0x8EB42D8
        unsigned __int64 StringSharedBufferImpl_8; // 0x8EB42E0
        unsigned __int64 StringSharedBufferImpl__8; // 0x8EB42E8
        char pad_2143[0x1C8];
        unsigned __int64 ClientSessionTracker__111; // 0x8EB44B8
        char pad_2144[0x8];
        unsigned __int64 ClientSessionTracker__112; // 0x8EB44C8
        char pad_2145[0x28];
        unsigned __int64 ClientSessionTracker__113; // 0x8EB44F8
        char pad_2146[0x8];
        unsigned __int64 ClientSessionTracker__114; // 0x8EB4508
        char pad_2147[0x8];
        unsigned __int64 ClientSessionTracker__115; // 0x8EB4518
        char pad_2148[0x8];
        unsigned __int64 ClientSessionTracker__116; // 0x8EB4528
        char pad_2149[0x8];
        unsigned __int64 ClientSessionTracker__117; // 0x8EB4538
        char pad_2150[0x8];
        unsigned __int64 ClientSessionTracker__118; // 0x8EB4548
        char pad_2151[0x40];
        unsigned __int64 DataModelEmptySerialize; // 0x8EB4590
        unsigned __int64 DataModelEmptySerialize_; // 0x8EB4598
        char pad_2152[0x598];
        unsigned __int64 EBA_JXZ__3; // 0x8EB4B38
        char pad_2153[0x268];
        unsigned __int64 EBA_JXZ__4; // 0x8EB4DA8
        char pad_2154[0x80];
        unsigned __int64 MatchmakingType_; // 0x8EB4E30
        char pad_2155[0x48];
        unsigned __int64 BA_AW4MatchmakingType_; // 0x8EB4E80
        char pad_2156[0x88];
        unsigned __int64 DataModelCreatorType_; // 0x8EB4F10
        char pad_2157[0x48];
        unsigned __int64 BA_AW4DataModelCreatorType_; // 0x8EB4F60
        char pad_2158[0x88];
        unsigned __int64 Genre_; // 0x8EB4FF0
        char pad_2159[0x48];
        unsigned __int64 BA_AW4Genre_; // 0x8EB5040
        char pad_2160[0x228];
        unsigned __int64 BuildSource_; // 0x8EB5270
        char pad_2161[0x48];
        unsigned __int64 BA_AW4BuildSource_; // 0x8EB52C0
        char pad_2162[0xF8];
        unsigned __int64 DataModel____int64_; // 0x8EB53C0
        char pad_2163[0xA0];
        unsigned __int64 EBA_JXZ__5; // 0x8EB5468
        char pad_2164[0x80];
        unsigned __int64 GearGenreSetting_; // 0x8EB54F0
        char pad_2165[0x48];
        unsigned __int64 BA_AW4GearGenreSetting_; // 0x8EB5540
        char pad_2166[0x728];
        unsigned __int64 ClassDescriptor_658; // 0x8EB5C70
        char pad_2167[0x3C8];
        unsigned __int64 ClassDescriptor_659; // 0x8EB6040
        char pad_2168[0xC8];
        unsigned __int64 ClassDescriptor_660; // 0x8EB6110
        char pad_2169[0x198];
        unsigned __int64 ClassDescriptor_661; // 0x8EB62B0
        char pad_2170[0x188];
        unsigned __int64 ClassDescriptor_662; // 0x8EB6440
        char pad_2171[0x1268];
        unsigned __int64 ClassDescriptor_663; // 0x8EB76B0
        char pad_2172[0x13F8];
        unsigned __int64 ClassDescriptor_664; // 0x8EB8AB0
        char pad_2173[0xB8];
        unsigned __int64 ClassDescriptor_665; // 0x8EB8B70
        char pad_2174[0x98];
        unsigned __int64 ClassDescriptor_666; // 0x8EB8C10
        char pad_2175[0x3A8];
        unsigned __int64 ClassDescriptor_667; // 0x8EB8FC0
        char pad_2176[0x198];
        unsigned __int64 ClassDescriptor_668; // 0x8EB9160
        char pad_2177[0x138];
        unsigned __int64 ClassDescriptor_669; // 0x8EB92A0
        char pad_2178[0x108];
        unsigned __int64 ClassDescriptor_670; // 0x8EB93B0
        char pad_2179[0x140];
        unsigned __int64 EBAHXZP81_; // 0x8EB94F8
        char pad_2180[0xC8];
        unsigned __int64 EBA_NXZP81_; // 0x8EB95C8
        char pad_2181[0x80];
        unsigned __int64 QualityLevel_; // 0x8EB9650
        char pad_2182[0x120];
        unsigned __int64 EBA_NXZP81__2; // 0x8EB9778
        char pad_2183[0xC8];
        unsigned __int64 EBA_NXZP81__3; // 0x8EB9848
        char pad_2184[0x80];
        unsigned __int64 FramerateManagerMode_; // 0x8EB98D0
        char pad_2185[0xD8];
        unsigned __int64 GraphicsMode_; // 0x8EB99B0
        char pad_2186[0x120];
        unsigned __int64 EBAHXZP81__2; // 0x8EB9AD8
        char pad_2187[0x80];
        unsigned __int64 MeshPartDetailLevel_; // 0x8EB9B60
        char pad_2188[0x200];
        unsigned __int64 EBA_NXZP81__4; // 0x8EB9D68
        char pad_2189[0xC8];
        unsigned __int64 EBA_NXZP81__5; // 0x8EB9E38
        char pad_2190[0xC8];
        unsigned __int64 EBA_NXZP81__6; // 0x8EB9F08
        char pad_2191[0xC8];
        unsigned __int64 EBA_NXZP81__7; // 0x8EB9FD8
        char pad_2192[0x80];
        unsigned __int64 ViewMode_; // 0x8EBA060
        char pad_2193[0x420];
        unsigned __int64 ModuleScript; // 0x8EBA488
        char pad_2194[0x1C0];
        unsigned __int64 ShaderD3D11__; // 0x8EBA650
        char pad_2195[0x924B58];
        unsigned __int64 EmptyImpl; // 0x97DF1B0
        unsigned __int64 EmptyImpl_; // 0x97DF1B8
        char pad_2196[0xB0];
        unsigned __int64 ClassDescriptor_671; // 0x97DF270
        char pad_2197[0x2B78];
        unsigned __int64 ClassDescriptor_672; // 0x97E1DF0
        char pad_2198[0x558];
        unsigned __int64 ClassDescriptor_673; // 0x97E2350
        char pad_2199[0x3A8];
        unsigned __int64 ClassDescriptor_674; // 0x97E2700
        char pad_2200[0x548];
        unsigned __int64 ClassDescriptor_675; // 0x97E2C50
        char pad_2201[0xF8];
        unsigned __int64 NetworkStatus_; // 0x97E2D50
        char pad_2202[0x48];
        unsigned __int64 BA_AW4NetworkStatus_; // 0x97E2DA0
        char pad_2203[0x68];
        unsigned __int64 ClassDescriptor_676; // 0x97E2E10
        char pad_2204[0x188];
        unsigned __int64 ClassDescriptor_677; // 0x97E2FA0
        char pad_2205[0x248];
        unsigned __int64 ClassDescriptor_678; // 0x97E31F0
        char pad_2206[0x188];
        unsigned __int64 ClassDescriptor_679; // 0x97E3380
        char pad_2207[0x3B8];
        unsigned __int64 ClassDescriptor_680; // 0x97E3740
        char pad_2208[0x248];
        unsigned __int64 ClassDescriptor_681; // 0x97E3990
        char pad_2209[0x408];
        unsigned __int64 ClassDescriptor_682; // 0x97E3DA0
        char pad_2210[0xFF8];
        unsigned __int64 ClassDescriptor_683; // 0x97E4DA0
        char pad_2211[0x9E8];
        unsigned __int64 ClassDescriptor_684; // 0x97E5790
        char pad_2212[0xA80];
        unsigned __int64 MarketplaceService; // 0x97E6218
        unsigned __int64 InstanceDeleter_; // 0x97E6220
        char pad_2213[0xB8];
        unsigned __int64 ClassDescriptor_685; // 0x97E62E0
        char pad_2214[0x1468];
        unsigned __int64 VoiceChatState_; // 0x97E7750
        char pad_2215[0x48];
        unsigned __int64 BA_AW4VoiceChatState_; // 0x97E77A0
        char pad_2216[0x3A8];
        unsigned __int64 ClassDescriptor_686; // 0x97E7B50
        char pad_2217[0x5FE48];
        unsigned __int64 ClassDescriptor_687; // 0x98479A0
        char pad_2218[0x528];
        unsigned __int64 ClassDescriptor_688; // 0x9847ED0
        char pad_2219[0x718];
        unsigned __int64 TimerTickerJob__; // 0x98485F0
        char pad_2220[0x558];
        unsigned __int64 MessageBus; // 0x9848B50
        char pad_2221[0xA88];
        unsigned __int64 ClassDescriptor_689; // 0x98495E0
        char pad_2222[0x268];
        unsigned __int64 ClassDescriptor_690; // 0x9849850
        char pad_2223[0x1E8];
        unsigned __int64 CookieStorage__; // 0x9849A40
        char pad_2224[0x4C8];
        unsigned __int64 ClassDescriptor_691; // 0x9849F10
        char pad_2225[0x668];
        unsigned __int64 ClassDescriptor_692; // 0x984A580
        char pad_2226[0x198];
        unsigned __int64 ClassDescriptor_693; // 0x984A720
        char pad_2227[0x178];
        unsigned __int64 ClassDescriptor_694; // 0x984A8A0
        char pad_2228[0x218];
        unsigned __int64 ClassDescriptor_695; // 0x984AAC0
        char pad_2229[0x292AE8];
        unsigned __int64 TrieSnapshot_; // 0x9ADD5B0
        char pad_2230[0xA880];
        unsigned __int64 StorageStatsReporter; // 0x9AE7E38
        unsigned __int64 StorageStatsReporter_; // 0x9AE7E40
        char pad_2231[0x290];
        unsigned __int64 SoftwareOcclusionImpl_; // 0x9AE80D8
        char pad_2232[0x24030];
        unsigned __int64 DesktopExternalIdentity; // 0x9B0C110
        unsigned __int64 DesktopExternalIdentity_; // 0x9B0C118
        char pad_2233[0x249B0];
        unsigned __int64 AppLifecycleStateManager; // 0x9B30AD0
        unsigned __int64 AppLifecycleStateManager_; // 0x9B30AD8
        char pad_2234[0x8];
        unsigned __int64 WinQoSCallbackExecutor__; // 0x9B30AE8
        char pad_2235[0x3200];
        unsigned __int64 MemProfStorage; // 0x9B33CF0
        unsigned __int64 MemProfStorage_; // 0x9B33CF8
        char pad_2236[0x1A0];
        unsigned __int64 WindowProtocolCore; // 0x9B33EA0
        char pad_2237[0x138];
        unsigned __int64 WebViewProtocolCore; // 0x9B33FE0
        char pad_2238[0x70];
        unsigned __int64 AppArchExperimentStorage_; // 0x9B34058
        char pad_2239[0x38];
        unsigned __int64 AppSettingsValues_; // 0x9B34098
        char pad_2240[0x18];
        unsigned __int64 codecvt_DDU_Mbstatet_; // 0x9B340B8
        unsigned __int64 numpunct_char_; // 0x9B340C0
        char pad_2241[0x8];
        unsigned __int64 ctype_wchar_t_; // 0x9B340D0
        char pad_2242[0x28];
        unsigned __int64 DefaultMediaPickerProtocol; // 0x9B34100
        char pad_2243[0xA0];
        unsigned __int64 PaymentsProtocolImpl; // 0x9B341A8
        char pad_2244[0xC0];
        unsigned __int64 Item; // 0x9B34270
        char pad_2245[0x188];
        unsigned __int64 Item_2; // 0x9B34400
        char pad_2246[0x58];
        unsigned __int64 ClassDescriptor_696; // 0x9B34460
        char pad_2247[0x118];
        unsigned __int64 Item_3; // 0x9B34580
        char pad_2248[0x88];
        unsigned __int64 Item_4; // 0x9B34610
        char pad_2249[0x198];
        unsigned __int64 Item_5; // 0x9B347B0
        char pad_2250[0x88];
        unsigned __int64 Item_6; // 0x9B34840
        char pad_2251[0x188];
        unsigned __int64 Item_7; // 0x9B349D0
        char pad_2252[0xD8];
        unsigned __int64 Item_8; // 0x9B34AB0
        char pad_2253[0xD8];
        unsigned __int64 Item_9; // 0x9B34B90
        char pad_2254[0x88];
        unsigned __int64 Item_10; // 0x9B34C20
        char pad_2255[0x158];
        unsigned __int64 Item_11; // 0x9B34D80
        char pad_2256[0x148];
        unsigned __int64 Item_12; // 0x9B34ED0
        char pad_2257[0xB8];
        unsigned __int64 Item_13; // 0x9B34F90
        char pad_2258[0x50];
        unsigned __int64 ClassDescriptor_697; // 0x9B34FE8
        char pad_2259[0x70];
        unsigned __int64 Item_14; // 0x9B35060
        char pad_2260[0x258];
        unsigned __int64 Item_15; // 0x9B352C0
        char pad_2261[0x78];
        unsigned __int64 Item_16; // 0x9B35340
        char pad_2262[0x88];
        unsigned __int64 Item_17; // 0x9B353D0
        char pad_2263[0x88];
        unsigned __int64 Item_18; // 0x9B35460
        char pad_2264[0x88];
        unsigned __int64 Item_19; // 0x9B354F0
        char pad_2265[0x88];
        unsigned __int64 Item_20; // 0x9B35580
        char pad_2266[0x88];
        unsigned __int64 Item_21; // 0x9B35610
        char pad_2267[0x78];
        unsigned __int64 Item_22; // 0x9B35690
        char pad_2268[0x88];
        unsigned __int64 Item_23; // 0x9B35720
        char pad_2269[0x88];
        unsigned __int64 Item_24; // 0x9B357B0
        char pad_2270[0x148];
        unsigned __int64 ClassDescriptor_698; // 0x9B35900
        char pad_2271[0x58];
        unsigned __int64 Item_25; // 0x9B35960
        char pad_2272[0xB8];
        unsigned __int64 Item_26; // 0x9B35A20
        char pad_2273[0x78];
        unsigned __int64 ClassDescriptor_699; // 0x9B35AA0
        char pad_2274[0x18];
        unsigned __int64 ClassDescriptor_700; // 0x9B35AC0
        char pad_2275[0xD8];
        unsigned __int64 Item_27; // 0x9B35BA0
        char pad_2276[0x40];
        unsigned __int64 ClassDescriptor_701; // 0x9B35BE8
        char pad_2277[0x160];
        unsigned __int64 Item_28; // 0x9B35D50
        char pad_2278[0x108];
        unsigned __int64 Item_29; // 0x9B35E60
        char pad_2279[0x148];
        unsigned __int64 Item_30; // 0x9B35FB0
        char pad_2280[0x108];
        unsigned __int64 Item_31; // 0x9B360C0
        char pad_2281[0xD8];
        unsigned __int64 Item_32; // 0x9B361A0
        char pad_2282[0x148];
        unsigned __int64 Item_33; // 0x9B362F0
        char pad_2283[0x128];
        unsigned __int64 Item_34; // 0x9B36420
        char pad_2284[0x88];
        unsigned __int64 Item_35; // 0x9B364B0
        char pad_2285[0x88];
        unsigned __int64 Item_36; // 0x9B36540
        char pad_2286[0x88];
        unsigned __int64 Item_37; // 0x9B365D0
        char pad_2287[0x98];
        unsigned __int64 Item_38; // 0x9B36670
        char pad_2288[0xF8];
        unsigned __int64 Item_39; // 0x9B36770
        char pad_2289[0x78];
        unsigned __int64 Item_40; // 0x9B367F0
        char pad_2290[0xE8];
        unsigned __int64 Item_41; // 0x9B368E0
        char pad_2291[0x88];
        unsigned __int64 Item_42; // 0x9B36970
        char pad_2292[0x50];
        unsigned __int64 ClassDescriptor_702; // 0x9B369C8
        char pad_2293[0xC0];
        unsigned __int64 Item_43; // 0x9B36A90
        char pad_2294[0x88];
        unsigned __int64 Item_44; // 0x9B36B20
        char pad_2295[0x78];
        unsigned __int64 Item_45; // 0x9B36BA0
        char pad_2296[0x78];
        unsigned __int64 Item_46; // 0x9B36C20
        char pad_2297[0xB8];
        unsigned __int64 Item_47; // 0x9B36CE0
        char pad_2298[0x108];
        unsigned __int64 Item_48; // 0x9B36DF0
        char pad_2299[0x78];
        unsigned __int64 Item_49; // 0x9B36E70
        char pad_2300[0xB8];
        unsigned __int64 Item_50; // 0x9B36F30
        char pad_2301[0x58];
        unsigned __int64 ClassDescriptor_703; // 0x9B36F90
        char pad_2302[0xF8];
        unsigned __int64 Item_51; // 0x9B37090
        char pad_2303[0x78];
        unsigned __int64 Item_52; // 0x9B37110
        char pad_2304[0x88];
        unsigned __int64 Item_53; // 0x9B371A0
        char pad_2305[0x88];
        unsigned __int64 Item_54; // 0x9B37230
        char pad_2306[0x78];
        unsigned __int64 Item_55; // 0x9B372B0
        char pad_2307[0x78];
        unsigned __int64 Item_56; // 0x9B37330
        char pad_2308[0x68];
        unsigned __int64 ClassDescriptor_704; // 0x9B373A0
        char pad_2309[0x8];
        unsigned __int64 ClassDescriptor_705; // 0x9B373B0
        char pad_2310[0x68];
        unsigned __int64 Item_57; // 0x9B37420
        char pad_2311[0x58];
        unsigned __int64 ClassDescriptor_706; // 0x9B37480
        char pad_2312[0x78];
        unsigned __int64 Item_58; // 0x9B37500
        char pad_2313[0x78];
        unsigned __int64 Item_59; // 0x9B37580
        char pad_2314[0x108];
        unsigned __int64 Item_60; // 0x9B37690
        char pad_2315[0x88];
        unsigned __int64 Item_61; // 0x9B37720
        char pad_2316[0x148];
        unsigned __int64 Item_62; // 0x9B37870
        char pad_2317[0x78];
        unsigned __int64 Item_63; // 0x9B378F0
        char pad_2318[0x78];
        unsigned __int64 Item_64; // 0x9B37970
        char pad_2319[0x88];
        unsigned __int64 Item_65; // 0x9B37A00
        char pad_2320[0x78];
        unsigned __int64 Item_66; // 0x9B37A80
        char pad_2321[0x118];
        unsigned __int64 Item_67; // 0x9B37BA0
        char pad_2322[0x78];
        unsigned __int64 Item_68; // 0x9B37C20
        char pad_2323[0xD8];
        unsigned __int64 Item_69; // 0x9B37D00
        char pad_2324[0x78];
        unsigned __int64 Item_70; // 0x9B37D80
        char pad_2325[0x118];
        unsigned __int64 Item_71; // 0x9B37EA0
        char pad_2326[0x88];
        unsigned __int64 Item_72; // 0x9B37F30
        char pad_2327[0x88];
        unsigned __int64 Item_73; // 0x9B37FC0
        char pad_2328[0x158];
        unsigned __int64 Item_74; // 0x9B38120
        char pad_2329[0x78];
        unsigned __int64 Item_75; // 0x9B381A0
        char pad_2330[0x88];
        unsigned __int64 Item_76; // 0x9B38230
        char pad_2331[0x78];
        unsigned __int64 Item_77; // 0x9B382B0
        char pad_2332[0x78];
        unsigned __int64 Item_78; // 0x9B38330
        char pad_2333[0x88];
        unsigned __int64 Item_79; // 0x9B383C0
        char pad_2334[0x178];
        unsigned __int64 Item_80; // 0x9B38540
        char pad_2335[0x78];
        unsigned __int64 Item_81; // 0x9B385C0
        char pad_2336[0x88];
        unsigned __int64 Item_82; // 0x9B38650
        char pad_2337[0x78];
        unsigned __int64 Item_83; // 0x9B386D0
        char pad_2338[0x88];
        unsigned __int64 Item_84; // 0x9B38760
        char pad_2339[0x78];
        unsigned __int64 Item_85; // 0x9B387E0
        char pad_2340[0xD8];
        unsigned __int64 Item_86; // 0x9B388C0
        char pad_2341[0x88];
        unsigned __int64 Item_87; // 0x9B38950
        char pad_2342[0x50];
        unsigned __int64 ClassDescriptor_707; // 0x9B389A8
        char pad_2343[0x130];
        unsigned __int64 Item_88; // 0x9B38AE0
        char pad_2344[0x88];
        unsigned __int64 Item_89; // 0x9B38B70
        char pad_2345[0x88];
        unsigned __int64 Item_90; // 0x9B38C00
        char pad_2346[0x108];
        unsigned __int64 Item_91; // 0x9B38D10
        char pad_2347[0xD8];
        unsigned __int64 Item_92; // 0x9B38DF0
        char pad_2348[0x88];
        unsigned __int64 Item_93; // 0x9B38E80
        char pad_2349[0x178];
        unsigned __int64 Item_94; // 0x9B39000
        char pad_2350[0x88];
        unsigned __int64 Item_95; // 0x9B39090
        char pad_2351[0x88];
        unsigned __int64 Item_96; // 0x9B39120
        char pad_2352[0x88];
        unsigned __int64 Item_97; // 0x9B391B0
        char pad_2353[0x88];
        unsigned __int64 Item_98; // 0x9B39240
        char pad_2354[0x88];
        unsigned __int64 Item_99; // 0x9B392D0
        char pad_2355[0x168];
        unsigned __int64 Item_100; // 0x9B39440
        char pad_2356[0x78];
        unsigned __int64 Item_101; // 0x9B394C0
        char pad_2357[0x88];
        unsigned __int64 Item_102; // 0x9B39550
        char pad_2358[0x88];
        unsigned __int64 Item_103; // 0x9B395E0
        char pad_2359[0x50];
        unsigned __int64 ClassDescriptor_708; // 0x9B39638
        char pad_2360[0x8];
        unsigned __int64 ClassDescriptor_709; // 0x9B39648
        char pad_2361[0x70];
        unsigned __int64 Item_104; // 0x9B396C0
        char pad_2362[0x50];
        unsigned __int64 ClassDescriptor_710; // 0x9B39718
        char pad_2363[0xA0];
        unsigned __int64 Item_105; // 0x9B397C0
        char pad_2364[0xB8];
        unsigned __int64 Item_106; // 0x9B39880
        char pad_2365[0x198];
        unsigned __int64 Item_107; // 0x9B39A20
        char pad_2366[0x88];
        unsigned __int64 Item_108; // 0x9B39AB0
        char pad_2367[0x108];
        unsigned __int64 Item_109; // 0x9B39BC0
        char pad_2368[0x1C8];
        unsigned __int64 Item_110; // 0x9B39D90
        char pad_2369[0x88];
        unsigned __int64 Item_111; // 0x9B39E20
        char pad_2370[0x80];
        unsigned __int64 ClassDescriptor_711; // 0x9B39EA8
        char pad_2371[0x90];
        unsigned __int64 Item_112; // 0x9B39F40
        char pad_2372[0xC8];
        unsigned __int64 Item_113; // 0x9B3A010
        char pad_2373[0xF8];
        unsigned __int64 Item_114; // 0x9B3A110
        char pad_2374[0x88];
        unsigned __int64 Item_115; // 0x9B3A1A0
        char pad_2375[0xA0];
        unsigned __int64 ClassDescriptor_712; // 0x9B3A248
        char pad_2376[0x70];
        unsigned __int64 Item_116; // 0x9B3A2C0
        char pad_2377[0xA8];
        unsigned __int64 Item_117; // 0x9B3A370
        char pad_2378[0xB8];
        unsigned __int64 Item_118; // 0x9B3A430
        char pad_2379[0x60];
        unsigned __int64 ClassDescriptor_713; // 0x9B3A498
        char pad_2380[0x8];
        unsigned __int64 ClassDescriptor_714; // 0x9B3A4A8
        char pad_2381[0x8];
        unsigned __int64 ClassDescriptor_715; // 0x9B3A4B8
        char pad_2382[0x58];
        unsigned __int64 ClassDescriptor_716; // 0x9B3A518
        char pad_2383[0x8];
        unsigned __int64 ClassDescriptor_717; // 0x9B3A528
        char pad_2384[0x8];
        unsigned __int64 ClassDescriptor_718; // 0x9B3A538
        char pad_2385[0x8];
        unsigned __int64 ClassDescriptor_719; // 0x9B3A548
        char pad_2386[0xB0];
        unsigned __int64 Item_119; // 0x9B3A600
        char pad_2387[0x88];
        unsigned __int64 Item_120; // 0x9B3A690
        char pad_2388[0x88];
        unsigned __int64 Item_121; // 0x9B3A720
        char pad_2389[0xC8];
        unsigned __int64 Item_122; // 0x9B3A7F0
        char pad_2390[0xF8];
        unsigned __int64 Item_123; // 0x9B3A8F0
        char pad_2391[0x88];
        unsigned __int64 Item_124; // 0x9B3A980
        char pad_2392[0x88];
        unsigned __int64 ClassDescriptor_720; // 0x9B3AA10
        char pad_2393[0x108];
        unsigned __int64 Item_125; // 0x9B3AB20
        char pad_2394[0x88];
        unsigned __int64 Item_126; // 0x9B3ABB0
        char pad_2395[0x1090];
        unsigned __int64 ClassDescriptor_721; // 0x9B3BC48
        char pad_2396[0x8];
        unsigned __int64 ClassDescriptor_722; // 0x9B3BC58
        char pad_2397[0x8];
        unsigned __int64 ClassDescriptor_723; // 0x9B3BC68
        char pad_2398[0xA0];
        unsigned __int64 Item_127; // 0x9B3BD10
        char pad_2399[0x78];
        unsigned __int64 Item_128; // 0x9B3BD90
        char pad_2400[0x70];
        unsigned __int64 ClassDescriptor_724; // 0x9B3BE08
        char pad_2401[0x100];
        unsigned __int64 Item_129; // 0x9B3BF10
        char pad_2402[0x88];
        unsigned __int64 Item_130; // 0x9B3BFA0
        char pad_2403[0x78];
        unsigned __int64 Item_131; // 0x9B3C020
        char pad_2404[0x98];
        unsigned __int64 Item_132; // 0x9B3C0C0
        char pad_2405[0xC8];
        unsigned __int64 Item_133; // 0x9B3C190
        char pad_2406[0x88];
        unsigned __int64 Item_134; // 0x9B3C220
        char pad_2407[0x90];
        unsigned __int64 ClassDescriptor_725; // 0x9B3C2B8
        char pad_2408[0x8];
        unsigned __int64 ClassDescriptor_726; // 0x9B3C2C8
        char pad_2409[0x98];
        unsigned __int64 ClassDescriptor_727; // 0x9B3C368
        char pad_2410[0x170];
        unsigned __int64 Item_135; // 0x9B3C4E0
        char pad_2411[0x88];
        unsigned __int64 Item_136; // 0x9B3C570
        char pad_2412[0xF8];
        unsigned __int64 Item_137; // 0x9B3C670
        char pad_2413[0xD8];
        unsigned __int64 Item_138; // 0x9B3C750
        char pad_2414[0x88];
        unsigned __int64 Item_139; // 0x9B3C7E0
        char pad_2415[0x2F8];
        unsigned __int64 Item_140; // 0x9B3CAE0
        char pad_2416[0x2B8];
        unsigned __int64 Item_141; // 0x9B3CDA0
        char pad_2417[0x88];
        unsigned __int64 Item_142; // 0x9B3CE30
        char pad_2418[0x88];
        unsigned __int64 Item_143; // 0x9B3CEC0
        char pad_2419[0x108];
        unsigned __int64 Item_144; // 0x9B3CFD0
        char pad_2420[0x238];
        unsigned __int64 Item_145; // 0x9B3D210
        char pad_2421[0x58];
        unsigned __int64 ClassDescriptor_728; // 0x9B3D270
        char pad_2422[0x40];
        unsigned __int64 ClassDescriptor_729; // 0x9B3D2B8
        char pad_2423[0x90];
        unsigned __int64 Item_146; // 0x9B3D350
        char pad_2424[0xA8];
        unsigned __int64 Item_147; // 0x9B3D400
        char pad_2425[0x98];
        unsigned __int64 ClassDescriptor_730; // 0x9B3D4A0
        char pad_2426[0x58];
        unsigned __int64 Item_148; // 0x9B3D500
        char pad_2427[0x70];
        unsigned __int64 ClassDescriptor_731; // 0x9B3D578
        char pad_2428[0x10];
        unsigned __int64 ClassDescriptor_732; // 0x9B3D590
        char pad_2429[0x78];
        unsigned __int64 Item_149; // 0x9B3D610
        char pad_2430[0x48];
        unsigned __int64 ClassDescriptor_733; // 0x9B3D660
        char pad_2431[0x138];
        unsigned __int64 Item_150; // 0x9B3D7A0
        char pad_2432[0x88];
        unsigned __int64 Item_151; // 0x9B3D830
        char pad_2433[0x60];
        unsigned __int64 ClassDescriptor_734; // 0x9B3D898
        char pad_2434[0x8];
        unsigned __int64 ClassDescriptor_735; // 0x9B3D8A8
        char pad_2435[0x8];
        unsigned __int64 ClassDescriptor_736; // 0x9B3D8B8
        char pad_2436[0x150];
        unsigned __int64 Item_152; // 0x9B3DA10
        char pad_2437[0x78];
        unsigned __int64 Item_153; // 0x9B3DA90
        char pad_2438[0x88];
        unsigned __int64 Item_154; // 0x9B3DB20
        char pad_2439[0x88];
        unsigned __int64 Item_155; // 0x9B3DBB0
        char pad_2440[0x88];
        unsigned __int64 Item_156; // 0x9B3DC40
        char pad_2441[0x78];
        unsigned __int64 Item_157; // 0x9B3DCC0
        char pad_2442[0x88];
        unsigned __int64 Item_158; // 0x9B3DD50
        char pad_2443[0x88];
        unsigned __int64 Item_159; // 0x9B3DDE0
        char pad_2444[0x50];
        unsigned __int64 ClassDescriptor_737; // 0x9B3DE38
        char pad_2445[0x28];
        unsigned __int64 ClassDescriptor_738; // 0x9B3DE68
        char pad_2446[0x50];
        unsigned __int64 Item_160; // 0x9B3DEC0
        char pad_2447[0x88];
        unsigned __int64 Item_161; // 0x9B3DF50
        char pad_2448[0xD8];
        unsigned __int64 Item_162; // 0x9B3E030
        char pad_2449[0xB8];
        unsigned __int64 Item_163; // 0x9B3E0F0
        char pad_2450[0xE8];
        unsigned __int64 Item_164; // 0x9B3E1E0
        char pad_2451[0x50];
        unsigned __int64 ClassDescriptor_739; // 0x9B3E238
        char pad_2452[0x160];
        unsigned __int64 Item_165; // 0x9B3E3A0
        char pad_2453[0x88];
        unsigned __int64 Item_166; // 0x9B3E430
        char pad_2454[0x88];
        unsigned __int64 Item_167; // 0x9B3E4C0
        char pad_2455[0x88];
        unsigned __int64 Item_168; // 0x9B3E550
        char pad_2456[0xE8];
        unsigned __int64 Item_169; // 0x9B3E640
        char pad_2457[0x88];
        unsigned __int64 Item_170; // 0x9B3E6D0
        char pad_2458[0x88];
        unsigned __int64 Item_171; // 0x9B3E760
        char pad_2459[0x118];
        unsigned __int64 Item_172; // 0x9B3E880
        char pad_2460[0x88];
        unsigned __int64 Item_173; // 0x9B3E910
        char pad_2461[0x88];
        unsigned __int64 Item_174; // 0x9B3E9A0
        char pad_2462[0x98];
        unsigned __int64 Item_175; // 0x9B3EA40
        char pad_2463[0x278];
        unsigned __int64 Item_176; // 0x9B3ECC0
        char pad_2464[0x88];
        unsigned __int64 Item_177; // 0x9B3ED50
        char pad_2465[0x88];
        unsigned __int64 Item_178; // 0x9B3EDE0
        char pad_2466[0x88];
        unsigned __int64 Item_179; // 0x9B3EE70
        char pad_2467[0x88];
        unsigned __int64 Item_180; // 0x9B3EF00
        char pad_2468[0x88];
        unsigned __int64 Item_181; // 0x9B3EF90
        char pad_2469[0x88];
        unsigned __int64 Item_182; // 0x9B3F020
        char pad_2470[0x88];
        unsigned __int64 Item_183; // 0x9B3F0B0
        char pad_2471[0x88];
        unsigned __int64 Item_184; // 0x9B3F140
        char pad_2472[0x88];
        unsigned __int64 Item_185; // 0x9B3F1D0
        char pad_2473[0x88];
        unsigned __int64 Item_186; // 0x9B3F260
        char pad_2474[0x88];
        unsigned __int64 Item_187; // 0x9B3F2F0
        char pad_2475[0x88];
        unsigned __int64 Item_188; // 0x9B3F380
        char pad_2476[0x88];
        unsigned __int64 Item_189; // 0x9B3F410
        char pad_2477[0x88];
        unsigned __int64 Item_190; // 0x9B3F4A0
        char pad_2478[0x58];
        unsigned __int64 ClassDescriptor_740; // 0x9B3F500
        char pad_2479[0x68];
        unsigned __int64 Item_191; // 0x9B3F570
        char pad_2480[0x88];
        unsigned __int64 Item_192; // 0x9B3F600
        char pad_2481[0x88];
        unsigned __int64 Item_193; // 0x9B3F690
        char pad_2482[0x128];
        unsigned __int64 Item_194; // 0x9B3F7C0
        char pad_2483[0x88];
        unsigned __int64 Item_195; // 0x9B3F850
        char pad_2484[0x88];
        unsigned __int64 Item_196; // 0x9B3F8E0
        char pad_2485[0x88];
        unsigned __int64 Item_197; // 0x9B3F970
        char pad_2486[0x98];
        unsigned __int64 ClassDescriptor_741; // 0x9B3FA10
        char pad_2487[0x8];
        unsigned __int64 ClassDescriptor_742; // 0x9B3FA20
        char pad_2488[0x18];
        unsigned __int64 ClassDescriptor_743; // 0x9B3FA40
        char pad_2489[0x8];
        unsigned __int64 ClassDescriptor_744; // 0x9B3FA50
        char pad_2490[0x8];
        unsigned __int64 ClassDescriptor_745; // 0x9B3FA60
        char pad_2491[0x8];
        unsigned __int64 ClassDescriptor_746; // 0x9B3FA70
        char pad_2492[0x8];
        unsigned __int64 ClassDescriptor_747; // 0x9B3FA80
        char pad_2493[0x58];
        unsigned __int64 ClassDescriptor_748; // 0x9B3FAE0
        char pad_2494[0x78];
        unsigned __int64 Item_198; // 0x9B3FB60
        char pad_2495[0xB8];
        unsigned __int64 Item_199; // 0x9B3FC20
        char pad_2496[0x58];
        unsigned __int64 ClassDescriptor_749; // 0x9B3FC80
        char pad_2497[0xA8];
        unsigned __int64 ClassDescriptor_750; // 0x9B3FD30
        unsigned __int64 ClassDescriptor_751; // 0x9B3FD38
        char pad_2498[0x10];
        unsigned __int64 ClassDescriptor_752; // 0x9B3FD50
        char pad_2499[0x1A8];
        unsigned __int64 Item_200; // 0x9B3FF00
        char pad_2500[0x78];
        unsigned __int64 Item_201; // 0x9B3FF80
        char pad_2501[0x88];
        unsigned __int64 Item_202; // 0x9B40010
        char pad_2502[0x88];
        unsigned __int64 Item_203; // 0x9B400A0
        char pad_2503[0x88];
        unsigned __int64 Item_204; // 0x9B40130
        char pad_2504[0x88];
        unsigned __int64 Item_205; // 0x9B401C0
        char pad_2505[0xF8];
        unsigned __int64 Item_206; // 0x9B402C0
        char pad_2506[0x88];
        unsigned __int64 Item_207; // 0x9B40350
        char pad_2507[0x50];
        unsigned __int64 ClassDescriptor_753; // 0x9B403A8
        char pad_2508[0x170];
        unsigned __int64 Item_208; // 0x9B40520
        char pad_2509[0x88];
        unsigned __int64 Item_209; // 0x9B405B0
        char pad_2510[0x238];
        unsigned __int64 Item_210; // 0x9B407F0
        char pad_2511[0x88];
        unsigned __int64 Item_211; // 0x9B40880
        char pad_2512[0x78];
        unsigned __int64 Item_212; // 0x9B40900
        char pad_2513[0x88];
        unsigned __int64 Item_213; // 0x9B40990
        char pad_2514[0x88];
        unsigned __int64 Item_214; // 0x9B40A20
        char pad_2515[0x88];
        unsigned __int64 Item_215; // 0x9B40AB0
        char pad_2516[0x88];
        unsigned __int64 Item_216; // 0x9B40B40
        char pad_2517[0x88];
        unsigned __int64 Item_217; // 0x9B40BD0
        char pad_2518[0x88];
        unsigned __int64 Item_218; // 0x9B40C60
        char pad_2519[0x88];
        unsigned __int64 Item_219; // 0x9B40CF0
        char pad_2520[0x78];
        unsigned __int64 Item_220; // 0x9B40D70
        char pad_2521[0x88];
        unsigned __int64 Item_221; // 0x9B40E00
        char pad_2522[0x88];
        unsigned __int64 Item_222; // 0x9B40E90
        char pad_2523[0x88];
        unsigned __int64 Item_223; // 0x9B40F20
        char pad_2524[0x78];
        unsigned __int64 Item_224; // 0x9B40FA0
        char pad_2525[0x88];
        unsigned __int64 Item_225; // 0x9B41030
        char pad_2526[0x88];
        unsigned __int64 Item_226; // 0x9B410C0
        char pad_2527[0x88];
        unsigned __int64 Item_227; // 0x9B41150
        char pad_2528[0x78];
        unsigned __int64 Item_228; // 0x9B411D0
        char pad_2529[0x88];
        unsigned __int64 Item_229; // 0x9B41260
        char pad_2530[0x88];
        unsigned __int64 Item_230; // 0x9B412F0
        char pad_2531[0xB8];
        unsigned __int64 Item_231; // 0x9B413B0
        char pad_2532[0xB8];
        unsigned __int64 Item_232; // 0x9B41470
        char pad_2533[0xB8];
        unsigned __int64 Item_233; // 0x9B41530
        char pad_2534[0x158];
        unsigned __int64 Item_234; // 0x9B41690
        char pad_2535[0x78];
        unsigned __int64 Item_235; // 0x9B41710
        char pad_2536[0x88];
        unsigned __int64 Item_236; // 0x9B417A0
        char pad_2537[0x88];
        unsigned __int64 Item_237; // 0x9B41830
        char pad_2538[0x88];
        unsigned __int64 Item_238; // 0x9B418C0
        char pad_2539[0x88];
        unsigned __int64 Item_239; // 0x9B41950
        char pad_2540[0x138];
        unsigned __int64 Item_240; // 0x9B41A90
        char pad_2541[0x88];
        unsigned __int64 Item_241; // 0x9B41B20
        char pad_2542[0x58];
        unsigned __int64 ClassDescriptor_754; // 0x9B41B80
        char pad_2543[0x28];
        unsigned __int64 ClassDescriptor_755; // 0x9B41BB0
        char pad_2544[0x28];
        unsigned __int64 ClassDescriptor_756; // 0x9B41BE0
        char pad_2545[0x18];
        unsigned __int64 ClassDescriptor_757; // 0x9B41C00
        unsigned __int64 ClassDescriptor_758; // 0x9B41C08
        char pad_2546[0xF0];
        unsigned __int64 Item_242; // 0x9B41D00
        char pad_2547[0xF8];
        unsigned __int64 Item_243; // 0x9B41E00
        char pad_2548[0x88];
        unsigned __int64 Item_244; // 0x9B41E90
        char pad_2549[0x88];
        unsigned __int64 Item_245; // 0x9B41F20
        char pad_2550[0x88];
        unsigned __int64 Item_246; // 0x9B41FB0
        char pad_2551[0x88];
        unsigned __int64 Item_247; // 0x9B42040
        char pad_2552[0x88];
        unsigned __int64 Item_248; // 0x9B420D0
        char pad_2553[0x88];
        unsigned __int64 Item_249; // 0x9B42160
        char pad_2554[0x78];
        unsigned __int64 ClassDescriptor_759; // 0x9B421E0
        char pad_2555[0xA8];
        unsigned __int64 Item_250; // 0x9B42290
        char pad_2556[0x58];
        unsigned __int64 ClassDescriptor_760; // 0x9B422F0
        unsigned __int64 ClassDescriptor_761; // 0x9B422F8
        char pad_2557[0x20];
        unsigned __int64 ClassDescriptor_762; // 0x9B42320
        char pad_2558[0x48];
        unsigned __int64 ClassDescriptor_763; // 0x9B42370
        char pad_2559[0x98];
        unsigned __int64 Item_251; // 0x9B42410
        char pad_2560[0x88];
        unsigned __int64 Item_252; // 0x9B424A0
        char pad_2561[0x138];
        unsigned __int64 Item_253; // 0x9B425E0
        char pad_2562[0xE8];
        unsigned __int64 Item_254; // 0x9B426D0
        char pad_2563[0xF8];
        unsigned __int64 Item_255; // 0x9B427D0
        char pad_2564[0xD8];
        unsigned __int64 Item_256; // 0x9B428B0
        char pad_2565[0x88];
        unsigned __int64 Item_257; // 0x9B42940
        char pad_2566[0x60];
        unsigned __int64 ClassDescriptor_764; // 0x9B429A8
        char pad_2567[0xC0];
        unsigned __int64 Item_258; // 0x9B42A70
        char pad_2568[0x48];
        unsigned __int64 ClassDescriptor_765; // 0x9B42AC0
        char pad_2569[0xE8];
        unsigned __int64 Item_259; // 0x9B42BB0
        char pad_2570[0x78];
        unsigned __int64 Item_260; // 0x9B42C30
        char pad_2571[0x88];
        unsigned __int64 Item_261; // 0x9B42CC0
        char pad_2572[0x88];
        unsigned __int64 Item_262; // 0x9B42D50
        char pad_2573[0x48];
        unsigned __int64 ClassDescriptor_766; // 0x9B42DA0
        char pad_2574[0xE8];
        unsigned __int64 Item_263; // 0x9B42E90
        char pad_2575[0x88];
        unsigned __int64 Item_264; // 0x9B42F20
        char pad_2576[0x88];
        unsigned __int64 Item_265; // 0x9B42FB0
        char pad_2577[0x70];
        unsigned __int64 ClassDescriptor_767; // 0x9B43028
        char pad_2578[0xA0];
        unsigned __int64 Item_266; // 0x9B430D0
        char pad_2579[0x88];
        unsigned __int64 Item_267; // 0x9B43160
        char pad_2580[0x50];
        unsigned __int64 ClassDescriptor_768; // 0x9B431B8
        char pad_2581[0x38];
        unsigned __int64 ClassDescriptor_769; // 0x9B431F8
        char pad_2582[0x50];
        unsigned __int64 Item_268; // 0x9B43250
        char pad_2583[0xA8];
        unsigned __int64 Item_269; // 0x9B43300
        char pad_2584[0xE8];
        unsigned __int64 Item_270; // 0x9B433F0
        char pad_2585[0x98];
        unsigned __int64 ClassDescriptor_770; // 0x9B43490
        char pad_2586[0x98];
        unsigned __int64 Item_271; // 0x9B43530
        char pad_2587[0x88];
        unsigned __int64 Item_272; // 0x9B435C0
        char pad_2588[0x88];
        unsigned __int64 Item_273; // 0x9B43650
        char pad_2589[0xD8];
        unsigned __int64 Item_274; // 0x9B43730
        char pad_2590[0x48];
        unsigned __int64 ClassDescriptor_771; // 0x9B43780
        unsigned __int64 ClassDescriptor_772; // 0x9B43788
        char pad_2591[0x8];
        unsigned __int64 ClassDescriptor_773; // 0x9B43798
        char pad_2592[0x10];
        unsigned __int64 ClassDescriptor_774; // 0x9B437B0
        char pad_2593[0x78];
        unsigned __int64 Item_275; // 0x9B43830
        char pad_2594[0x198];
        unsigned __int64 Item_276; // 0x9B439D0
        char pad_2595[0x88];
        unsigned __int64 Item_277; // 0x9B43A60
        char pad_2596[0xD8];
        unsigned __int64 Item_278; // 0x9B43B40
        char pad_2597[0x88];
        unsigned __int64 Item_279; // 0x9B43BD0
        char pad_2598[0xB8];
        unsigned __int64 ClassDescriptor_775; // 0x9B43C90
        char pad_2599[0x60];
        unsigned __int64 ClassDescriptor_776; // 0x9B43CF8
        char pad_2600[0x70];
        unsigned __int64 Item_280; // 0x9B43D70
        char pad_2601[0x88];
        unsigned __int64 Item_281; // 0x9B43E00
        char pad_2602[0x88];
        unsigned __int64 Item_282; // 0x9B43E90
        char pad_2603[0x88];
        unsigned __int64 Item_283; // 0x9B43F20
        char pad_2604[0xF8];
        unsigned __int64 ClassDescriptor_777; // 0x9B44020
        char pad_2605[0x88];
        unsigned __int64 Item_284; // 0x9B440B0
        char pad_2606[0xC8];
        unsigned __int64 Item_285; // 0x9B44180
        char pad_2607[0x128];
        unsigned __int64 ClassDescriptor_778; // 0x9B442B0
        char pad_2608[0x88];
        unsigned __int64 Item_286; // 0x9B44340
        char pad_2609[0xA8];
        unsigned __int64 Item_287; // 0x9B443F0
        char pad_2610[0xC8];
        unsigned __int64 Item_288; // 0x9B444C0
        char pad_2611[0x128];
        unsigned __int64 Item_289; // 0x9B445F0
        char pad_2612[0x78];
        unsigned __int64 Item_290; // 0x9B44670
        char pad_2613[0x88];
        unsigned __int64 Item_291; // 0x9B44700
        char pad_2614[0x98];
        unsigned __int64 Item_292; // 0x9B447A0
        char pad_2615[0x70];
        unsigned __int64 ClassDescriptor_779; // 0x9B44818
        char pad_2616[0x8];
        unsigned __int64 ClassDescriptor_780; // 0x9B44828
        char pad_2617[0x8];
        unsigned __int64 ClassDescriptor_781; // 0x9B44838
        char pad_2618[0x8];
        unsigned __int64 ClassDescriptor_782; // 0x9B44848
        char pad_2619[0x40];
        unsigned __int64 ClassDescriptor_783; // 0x9B44890
        char pad_2620[0x20];
        unsigned __int64 ClassDescriptor_784; // 0x9B448B8
        char pad_2621[0x18];
        unsigned __int64 ClassDescriptor_785; // 0x9B448D8
        char pad_2622[0x40];
        unsigned __int64 Item_293; // 0x9B44920
        char pad_2623[0xD8];
        unsigned __int64 Item_294; // 0x9B44A00
        char pad_2624[0xE8];
        unsigned __int64 Item_295; // 0x9B44AF0
        char pad_2625[0x88];
        unsigned __int64 Item_296; // 0x9B44B80
        char pad_2626[0x50];
        unsigned __int64 ClassDescriptor_786; // 0x9B44BD8
        char pad_2627[0x60];
        unsigned __int64 Item_297; // 0x9B44C40
        char pad_2628[0x58];
        unsigned __int64 ClassDescriptor_787; // 0x9B44CA0
        char pad_2629[0x48];
        unsigned __int64 Item_298; // 0x9B44CF0
        char pad_2630[0x78];
        unsigned __int64 Item_299; // 0x9B44D70
        char pad_2631[0xA0];
        unsigned __int64 ClassDescriptor_788; // 0x9B44E18
        char pad_2632[0x10];
        unsigned __int64 ClassDescriptor_789; // 0x9B44E30
        char pad_2633[0x8];
        unsigned __int64 ClassDescriptor_790; // 0x9B44E40
        char pad_2634[0x8];
        unsigned __int64 ClassDescriptor_791; // 0x9B44E50
        char pad_2635[0x48];
        unsigned __int64 Item_300; // 0x9B44EA0
        char pad_2636[0xB8];
        unsigned __int64 Item_301; // 0x9B44F60
        char pad_2637[0x78];
        unsigned __int64 ClassDescriptor_792; // 0x9B44FE0
        char pad_2638[0x68];
        unsigned __int64 Item_302; // 0x9B45050
        char pad_2639[0xB8];
        unsigned __int64 Item_303; // 0x9B45110
        char pad_2640[0x50];
        unsigned __int64 ClassDescriptor_793; // 0x9B45168
        char pad_2641[0x10];
        unsigned __int64 ClassDescriptor_794; // 0x9B45180
        char pad_2642[0xB8];
        unsigned __int64 Item_304; // 0x9B45240
        char pad_2643[0x78];
        unsigned __int64 Item_305; // 0x9B452C0
        char pad_2644[0x78];
        unsigned __int64 Item_306; // 0x9B45340
        char pad_2645[0x128];
        unsigned __int64 Item_307; // 0x9B45470
        char pad_2646[0x98];
        unsigned __int64 Item_308; // 0x9B45510
        char pad_2647[0x50];
        unsigned __int64 ClassDescriptor_795; // 0x9B45568
        char pad_2648[0x18];
        unsigned __int64 ClassDescriptor_796; // 0x9B45588
        char pad_2649[0xD0];
        unsigned __int64 Item_309; // 0x9B45660
        char pad_2650[0xD8];
        unsigned __int64 Item_310; // 0x9B45740
        char pad_2651[0xC8];
        unsigned __int64 Item_311; // 0x9B45810
        char pad_2652[0xA8];
        unsigned __int64 Item_312; // 0x9B458C0
        char pad_2653[0x108];
        unsigned __int64 Item_313; // 0x9B459D0
        char pad_2654[0x88];
        unsigned __int64 Item_314; // 0x9B45A60
        char pad_2655[0x88];
        unsigned __int64 Item_315; // 0x9B45AF0
        char pad_2656[0xE8];
        unsigned __int64 Item_316; // 0x9B45BE0
        char pad_2657[0x88];
        unsigned __int64 Item_317; // 0x9B45C70
        char pad_2658[0x88];
        unsigned __int64 Item_318; // 0x9B45D00
        char pad_2659[0x50];
        unsigned __int64 ClassDescriptor_797; // 0x9B45D58
        char pad_2660[0xB0];
        unsigned __int64 Item_319; // 0x9B45E10
        char pad_2661[0x88];
        unsigned __int64 Item_320; // 0x9B45EA0
        char pad_2662[0x88];
        unsigned __int64 Item_321; // 0x9B45F30
        char pad_2663[0xD8];
        unsigned __int64 Item_322; // 0x9B46010
        char pad_2664[0x108];
        unsigned __int64 Item_323; // 0x9B46120
        char pad_2665[0x78];
        unsigned __int64 ClassDescriptor_798; // 0x9B461A0
        char pad_2666[0x10];
        unsigned __int64 ClassDescriptor_799; // 0x9B461B8
        char pad_2667[0x70];
        unsigned __int64 Item_324; // 0x9B46230
        char pad_2668[0x50];
        unsigned __int64 ClassDescriptor_800; // 0x9B46288
        char pad_2669[0x70];
        unsigned __int64 Item_325; // 0x9B46300
        char pad_2670[0x40];
        unsigned __int64 ClassDescriptor_801; // 0x9B46348
        char pad_2671[0x70];
        unsigned __int64 Item_326; // 0x9B463C0
        char pad_2672[0x118];
        unsigned __int64 Item_327; // 0x9B464E0
        char pad_2673[0x88];
        unsigned __int64 Item_328; // 0x9B46570
        char pad_2674[0x98];
        unsigned __int64 Item_329; // 0x9B46610
        char pad_2675[0x88];
        unsigned __int64 ClassDescriptor_802; // 0x9B466A0
        char pad_2676[0x68];
        unsigned __int64 Item_330; // 0x9B46710
        char pad_2677[0x138];
        unsigned __int64 Item_331; // 0x9B46850
        char pad_2678[0x78];
        unsigned __int64 Item_332; // 0x9B468D0
        char pad_2679[0x88];
        unsigned __int64 Item_333; // 0x9B46960
        char pad_2680[0x88];
        unsigned __int64 Item_334; // 0x9B469F0
        char pad_2681[0x88];
        unsigned __int64 Item_335; // 0x9B46A80
        char pad_2682[0xA0];
        unsigned __int64 ClassDescriptor_803; // 0x9B46B28
        char pad_2683[0x20];
        unsigned __int64 ClassDescriptor_804; // 0x9B46B50
        char pad_2684[0x10];
        unsigned __int64 ClassDescriptor_805; // 0x9B46B68
        char pad_2685[0x18];
        unsigned __int64 ClassDescriptor_806; // 0x9B46B88
        char pad_2686[0x50];
        unsigned __int64 Item_336; // 0x9B46BE0
        char pad_2687[0xF8];
        unsigned __int64 Item_337; // 0x9B46CE0
        char pad_2688[0x88];
        unsigned __int64 Item_338; // 0x9B46D70
        char pad_2689[0x88];
        unsigned __int64 Item_339; // 0x9B46E00
        char pad_2690[0x198];
        unsigned __int64 Item_340; // 0x9B46FA0
        char pad_2691[0x88];
        unsigned __int64 Item_341; // 0x9B47030
        char pad_2692[0xA8];
        unsigned __int64 Item_342; // 0x9B470E0
        char pad_2693[0x88];
        unsigned __int64 Item_343; // 0x9B47170
        char pad_2694[0x88];
        unsigned __int64 ClassDescriptor_807; // 0x9B47200
        char pad_2695[0xB98];
        unsigned __int64 Item_344; // 0x9B47DA0
        char pad_2696[0x78];
        unsigned __int64 Item_345; // 0x9B47E20
        char pad_2697[0x88];
        unsigned __int64 Item_346; // 0x9B47EB0
        char pad_2698[0x88];
        unsigned __int64 Item_347; // 0x9B47F40
        char pad_2699[0x88];
        unsigned __int64 Item_348; // 0x9B47FD0
        char pad_2700[0x78];
        unsigned __int64 Item_349; // 0x9B48050
        char pad_2701[0x88];
        unsigned __int64 Item_350; // 0x9B480E0
        char pad_2702[0x88];
        unsigned __int64 Item_351; // 0x9B48170
        char pad_2703[0x88];
        unsigned __int64 Item_352; // 0x9B48200
        char pad_2704[0x78];
        unsigned __int64 Item_353; // 0x9B48280
        char pad_2705[0x88];
        unsigned __int64 Item_354; // 0x9B48310
        char pad_2706[0x88];
        unsigned __int64 Item_355; // 0x9B483A0
        char pad_2707[0x88];
        unsigned __int64 Item_356; // 0x9B48430
        char pad_2708[0x88];
        unsigned __int64 Item_357; // 0x9B484C0
        char pad_2709[0x78];
        unsigned __int64 Item_358; // 0x9B48540
        char pad_2710[0x88];
        unsigned __int64 Item_359; // 0x9B485D0
        char pad_2711[0x88];
        unsigned __int64 Item_360; // 0x9B48660
        char pad_2712[0x78];
        unsigned __int64 Item_361; // 0x9B486E0
        char pad_2713[0x88];
        unsigned __int64 Item_362; // 0x9B48770
        char pad_2714[0x78];
        unsigned __int64 Item_363; // 0x9B487F0
        char pad_2715[0x88];
        unsigned __int64 Item_364; // 0x9B48880
        char pad_2716[0x78];
        unsigned __int64 Item_365; // 0x9B48900
        char pad_2717[0x88];
        unsigned __int64 Item_366; // 0x9B48990
        char pad_2718[0x88];
        unsigned __int64 Item_367; // 0x9B48A20
        char pad_2719[0x78];
        unsigned __int64 Item_368; // 0x9B48AA0
        char pad_2720[0x88];
        unsigned __int64 Item_369; // 0x9B48B30
        char pad_2721[0x78];
        unsigned __int64 Item_370; // 0x9B48BB0
        char pad_2722[0x88];
        unsigned __int64 Item_371; // 0x9B48C40
        char pad_2723[0x88];
        unsigned __int64 Item_372; // 0x9B48CD0
        char pad_2724[0x88];
        unsigned __int64 Item_373; // 0x9B48D60
        char pad_2725[0x88];
        unsigned __int64 Item_374; // 0x9B48DF0
        char pad_2726[0x88];
        unsigned __int64 Item_375; // 0x9B48E80
        char pad_2727[0x78];
        unsigned __int64 Item_376; // 0x9B48F00
        char pad_2728[0x88];
        unsigned __int64 Item_377; // 0x9B48F90
        char pad_2729[0x88];
        unsigned __int64 Item_378; // 0x9B49020
        char pad_2730[0x88];
        unsigned __int64 Item_379; // 0x9B490B0
        char pad_2731[0x78];
        unsigned __int64 Item_380; // 0x9B49130
        char pad_2732[0x88];
        unsigned __int64 Item_381; // 0x9B491C0
        char pad_2733[0x78];
        unsigned __int64 Item_382; // 0x9B49240
        char pad_2734[0x88];
        unsigned __int64 Item_383; // 0x9B492D0
        char pad_2735[0x78];
        unsigned __int64 Item_384; // 0x9B49350
        char pad_2736[0x88];
        unsigned __int64 Item_385; // 0x9B493E0
        char pad_2737[0x88];
        unsigned __int64 Item_386; // 0x9B49470
        char pad_2738[0x88];
        unsigned __int64 Item_387; // 0x9B49500
        char pad_2739[0x78];
        unsigned __int64 Item_388; // 0x9B49580
        char pad_2740[0x88];
        unsigned __int64 Item_389; // 0x9B49610
        char pad_2741[0x78];
        unsigned __int64 Item_390; // 0x9B49690
        char pad_2742[0x88];
        unsigned __int64 Item_391; // 0x9B49720
        char pad_2743[0x88];
        unsigned __int64 Item_392; // 0x9B497B0
        char pad_2744[0x88];
        unsigned __int64 Item_393; // 0x9B49840
        char pad_2745[0x88];
        unsigned __int64 Item_394; // 0x9B498D0
        char pad_2746[0x88];
        unsigned __int64 Item_395; // 0x9B49960
        char pad_2747[0x78];
        unsigned __int64 Item_396; // 0x9B499E0
        char pad_2748[0x88];
        unsigned __int64 Item_397; // 0x9B49A70
        char pad_2749[0x88];
        unsigned __int64 Item_398; // 0x9B49B00
        char pad_2750[0x78];
        unsigned __int64 Item_399; // 0x9B49B80
        char pad_2751[0x88];
        unsigned __int64 Item_400; // 0x9B49C10
        char pad_2752[0x88];
        unsigned __int64 Item_401; // 0x9B49CA0
        char pad_2753[0x78];
        unsigned __int64 Item_402; // 0x9B49D20
        char pad_2754[0x88];
        unsigned __int64 Item_403; // 0x9B49DB0
        char pad_2755[0x78];
        unsigned __int64 Item_404; // 0x9B49E30
        char pad_2756[0x88];
        unsigned __int64 Item_405; // 0x9B49EC0
        char pad_2757[0x88];
        unsigned __int64 Item_406; // 0x9B49F50
        char pad_2758[0x88];
        unsigned __int64 Item_407; // 0x9B49FE0
        char pad_2759[0x88];
        unsigned __int64 Item_408; // 0x9B4A070
        char pad_2760[0x88];
        unsigned __int64 ClassDescriptor_808; // 0x9B4A100
        char pad_2761[0x138];
        unsigned __int64 ClassDescriptor_809; // 0x9B4A240
        char pad_2762[0x98];
        unsigned __int64 Item_409; // 0x9B4A2E0
        char pad_2763[0x88];
        unsigned __int64 ClassDescriptor_810; // 0x9B4A370
        char pad_2764[0x50];
        unsigned __int64 ClassDescriptor_811; // 0x9B4A3C8
        char pad_2765[0xE0];
        unsigned __int64 ClassDescriptor_812; // 0x9B4A4B0
        char pad_2766[0xB8];
        unsigned __int64 Item_410; // 0x9B4A570
        char pad_2767[0x88];
        unsigned __int64 Item_411; // 0x9B4A600
        char pad_2768[0xC8];
        unsigned __int64 Item_412; // 0x9B4A6D0
        char pad_2769[0x1F8];
        unsigned __int64 Item_413; // 0x9B4A8D0
        char pad_2770[0xE8];
        unsigned __int64 Item_414; // 0x9B4A9C0
        char pad_2771[0xE8];
        unsigned __int64 Item_415; // 0x9B4AAB0
        char pad_2772[0x88];
        unsigned __int64 Item_416; // 0x9B4AB40
        char pad_2773[0xE8];
        unsigned __int64 Item_417; // 0x9B4AC30
        char pad_2774[0xA0];
        unsigned __int64 ClassDescriptor_813; // 0x9B4ACD8
        char pad_2775[0x60];
        unsigned __int64 Item_418; // 0x9B4AD40
        char pad_2776[0xF8];
        unsigned __int64 Item_419; // 0x9B4AE40
        char pad_2777[0x78];
        unsigned __int64 Item_420; // 0x9B4AEC0
        char pad_2778[0x60];
        unsigned __int64 ClassDescriptor_814; // 0x9B4AF28
        char pad_2779[0x110];
        unsigned __int64 Item_421; // 0x9B4B040
        char pad_2780[0x88];
        unsigned __int64 Item_422; // 0x9B4B0D0
        char pad_2781[0x78];
        unsigned __int64 Item_423; // 0x9B4B150
        char pad_2782[0x1A8];
        unsigned __int64 Item_424; // 0x9B4B300
        char pad_2783[0xA8];
        unsigned __int64 Item_425; // 0x9B4B3B0
        char pad_2784[0x50];
        unsigned __int64 ClassDescriptor_815; // 0x9B4B408
        char pad_2785[0x60];
        unsigned __int64 Item_426; // 0x9B4B470
        char pad_2786[0x70];
        unsigned __int64 ClassDescriptor_816; // 0x9B4B4E8
        char pad_2787[0x50];
        unsigned __int64 Item_427; // 0x9B4B540
        char pad_2788[0x70];
        unsigned __int64 ClassDescriptor_817; // 0x9B4B5B8
        unsigned __int64 ClassDescriptor_818; // 0x9B4B5C0
        char pad_2789[0xD0];
        unsigned __int64 ClassDescriptor_819; // 0x9B4B698
        char pad_2790[0x140];
        unsigned __int64 Item_428; // 0x9B4B7E0
        char pad_2791[0x90];
        unsigned __int64 ClassDescriptor_820; // 0x9B4B878
        char pad_2792[0x8];
        unsigned __int64 ClassDescriptor_821; // 0x9B4B888
        unsigned __int64 ClassDescriptor_822; // 0x9B4B890
        char pad_2793[0x8];
        unsigned __int64 ClassDescriptor_823; // 0x9B4B8A0
        char pad_2794[0x88];
        unsigned __int64 Item_429; // 0x9B4B930
        char pad_2795[0xD8];
        unsigned __int64 Item_430; // 0x9B4BA10
        char pad_2796[0x98];
        unsigned __int64 ClassDescriptor_824; // 0x9B4BAB0
        char pad_2797[0x20];
        unsigned __int64 ClassDescriptor_825; // 0x9B4BAD8
        char pad_2798[0x90];
        unsigned __int64 Item_431; // 0x9B4BB70
        char pad_2799[0x98];
        unsigned __int64 ClassDescriptor_826; // 0x9B4BC10
        char pad_2800[0x98];
        unsigned __int64 Item_432; // 0x9B4BCB0
        char pad_2801[0x60];
        unsigned __int64 ClassDescriptor_827; // 0x9B4BD18
        char pad_2802[0x10];
        unsigned __int64 ClassDescriptor_828; // 0x9B4BD30
        char pad_2803[0x68];
        unsigned __int64 ClassDescriptor_829; // 0x9B4BDA0
        char pad_2804[0x158];
        unsigned __int64 Item_433; // 0x9B4BF00
        char pad_2805[0x88];
        unsigned __int64 Item_434; // 0x9B4BF90
        char pad_2806[0x88];
        unsigned __int64 Item_435; // 0x9B4C020
        char pad_2807[0x88];
        unsigned __int64 Item_436; // 0x9B4C0B0
        char pad_2808[0x88];
        unsigned __int64 Item_437; // 0x9B4C140
        char pad_2809[0x78];
        unsigned __int64 Item_438; // 0x9B4C1C0
        char pad_2810[0x88];
        unsigned __int64 Item_439; // 0x9B4C250
        char pad_2811[0x88];
        unsigned __int64 Item_440; // 0x9B4C2E0
        char pad_2812[0x68];
        unsigned __int64 ClassDescriptor_830; // 0x9B4C350
        char pad_2813[0x20];
        unsigned __int64 ClassDescriptor_831; // 0x9B4C378
        char pad_2814[0x18];
        unsigned __int64 ClassDescriptor_832; // 0x9B4C398
        char pad_2815[0x90];
        unsigned __int64 Item_441; // 0x9B4C430
        char pad_2816[0xF8];
        unsigned __int64 ClassDescriptor_833; // 0x9B4C530
        char pad_2817[0x88];
        unsigned __int64 Item_442; // 0x9B4C5C0
        char pad_2818[0x70];
        unsigned __int64 ClassDescriptor_834; // 0x9B4C638
        char pad_2819[0x20];
        unsigned __int64 ClassDescriptor_835; // 0x9B4C660
        char pad_2820[0xA8];
        unsigned __int64 Item_443; // 0x9B4C710
        char pad_2821[0xE8];
        unsigned __int64 Item_444; // 0x9B4C800
        char pad_2822[0x88];
        unsigned __int64 Item_445; // 0x9B4C890
        char pad_2823[0x108];
        unsigned __int64 Item_446; // 0x9B4C9A0
        char pad_2824[0x88];
        unsigned __int64 Item_447; // 0x9B4CA30
        char pad_2825[0xE8];
        unsigned __int64 Item_448; // 0x9B4CB20
        char pad_2826[0x88];
        unsigned __int64 Item_449; // 0x9B4CBB0
        char pad_2827[0x88];
        unsigned __int64 Item_450; // 0x9B4CC40
        char pad_2828[0x108];
        unsigned __int64 Item_451; // 0x9B4CD50
        char pad_2829[0x78];
        unsigned __int64 Item_452; // 0x9B4CDD0
        char pad_2830[0xD8];
        unsigned __int64 Item_453; // 0x9B4CEB0
        char pad_2831[0x88];
        unsigned __int64 Item_454; // 0x9B4CF40
        char pad_2832[0x118];
        unsigned __int64 Item_455; // 0x9B4D060
        char pad_2833[0x78];
        unsigned __int64 Item_456; // 0x9B4D0E0
        char pad_2834[0x78];
        unsigned __int64 Item_457; // 0x9B4D160
        char pad_2835[0x88];
        unsigned __int64 Item_458; // 0x9B4D1F0
        char pad_2836[0x98];
        unsigned __int64 Item_459; // 0x9B4D290
        char pad_2837[0x88];
        unsigned __int64 Item_460; // 0x9B4D320
        char pad_2838[0xC8];
        unsigned __int64 Item_461; // 0x9B4D3F0
        char pad_2839[0xD8];
        unsigned __int64 Item_462; // 0x9B4D4D0
        char pad_2840[0x88];
        unsigned __int64 Item_463; // 0x9B4D560
        char pad_2841[0x88];
        unsigned __int64 Item_464; // 0x9B4D5F0
        char pad_2842[0x2A8];
        unsigned __int64 Item_465; // 0x9B4D8A0
        char pad_2843[0x78];
        unsigned __int64 Item_466; // 0x9B4D920
        char pad_2844[0x88];
        unsigned __int64 Item_467; // 0x9B4D9B0
        char pad_2845[0x88];
        unsigned __int64 Item_468; // 0x9B4DA40
        char pad_2846[0x88];
        unsigned __int64 Item_469; // 0x9B4DAD0
        char pad_2847[0x78];
        unsigned __int64 Item_470; // 0x9B4DB50
        char pad_2848[0x78];
        unsigned __int64 Item_471; // 0x9B4DBD0
        char pad_2849[0x88];
        unsigned __int64 Item_472; // 0x9B4DC60
        char pad_2850[0x78];
        unsigned __int64 Item_473; // 0x9B4DCE0
        char pad_2851[0x78];
        unsigned __int64 Item_474; // 0x9B4DD60
        char pad_2852[0x88];
        unsigned __int64 Item_475; // 0x9B4DDF0
        char pad_2853[0x88];
        unsigned __int64 Item_476; // 0x9B4DE80
        char pad_2854[0x88];
        unsigned __int64 Item_477; // 0x9B4DF10
        char pad_2855[0xB8];
        unsigned __int64 Item_478; // 0x9B4DFD0
        char pad_2856[0xB0];
        unsigned __int64 ClassDescriptor_836; // 0x9B4E088
        char pad_2857[0x50];
        unsigned __int64 Item_479; // 0x9B4E0E0
        char pad_2858[0x88];
        unsigned __int64 Item_480; // 0x9B4E170
        char pad_2859[0x78];
        unsigned __int64 Item_481; // 0x9B4E1F0
        char pad_2860[0x78];
        unsigned __int64 Item_482; // 0x9B4E270
        char pad_2861[0xC8];
        unsigned __int64 Item_483; // 0x9B4E340
        char pad_2862[0x1A8];
        unsigned __int64 Item_484; // 0x9B4E4F0
        char pad_2863[0xA8];
        unsigned __int64 Item_485; // 0x9B4E5A0
        char pad_2864[0x1A0];
        unsigned __int64 ClassDescriptor_837; // 0x9B4E748
        char pad_2865[0x28];
        unsigned __int64 ClassDescriptor_838; // 0x9B4E778
        char pad_2866[0x70];
        unsigned __int64 Item_486; // 0x9B4E7F0
        char pad_2867[0x78];
        unsigned __int64 ClassDescriptor_839; // 0x9B4E870
        char pad_2868[0x8];
        unsigned __int64 ClassDescriptor_840; // 0x9B4E880
        char pad_2869[0x48];
        unsigned __int64 Item_487; // 0x9B4E8D0
        char pad_2870[0x90];
        unsigned __int64 ClassDescriptor_841; // 0x9B4E968
        char pad_2871[0x570];
        unsigned __int64 eflection__3; // 0x9B4EEE0
        char pad_2872[0x8];
        unsigned __int64 eflection__4; // 0x9B4EEF0
        char pad_2873[0x8];
        unsigned __int64 eflection__5; // 0x9B4EF00
        char pad_2874[0x178];
        unsigned __int64 eflection__7; // 0x9B4F080
        char pad_2875[0x68];
        unsigned __int64 eflection__8; // 0x9B4F0F0
        char pad_2876[0x8];
        unsigned __int64 CharacterMesh____int64_; // 0x9B4F100
        char pad_2877[0x8];
        unsigned __int64 CharacterMesh____int64__2; // 0x9B4F110
        char pad_2878[0x8];
        unsigned __int64 CharacterMesh____int64__3; // 0x9B4F120
        char pad_2879[0x188];
        unsigned __int64 Item_488; // 0x9B4F2B0
        char pad_2880[0x108];
        unsigned __int64 Item_489; // 0x9B4F3C0
        char pad_2881[0x70];
        unsigned __int64 ClassDescriptor_842; // 0x9B4F438
        char pad_2882[0x230];
        unsigned __int64 CoreGlobalBasicSettings; // 0x9B4F670
        char pad_2883[0x48];
        unsigned __int64 Item_490; // 0x9B4F6C0
        char pad_2884[0x78];
        unsigned __int64 Item_491; // 0x9B4F740
        char pad_2885[0x198];
        unsigned __int64 Item_492; // 0x9B4F8E0
        char pad_2886[0xA8];
        unsigned __int64 Item_493; // 0x9B4F990
        char pad_2887[0xA8];
        unsigned __int64 Item_494; // 0x9B4FA40
        char pad_2888[0x90];
        unsigned __int64 PinShortcutCore; // 0x9B4FAD8
        char pad_2889[0x68];
        unsigned __int64 ClassDescriptor_843; // 0x9B4FB48
        char pad_2890[0x18];
        unsigned __int64 ClassDescriptor_844; // 0x9B4FB68
        char pad_2891[0x7C0];
        unsigned __int64 Item_495; // 0x9B50330
        char pad_2892[0x1200];
        unsigned __int64 char_traits_char___; // 0x9B51538
        char pad_2893[0xA0];
        unsigned __int64 Item_496; // 0x9B515E0
        char pad_2894[0x88];
        unsigned __int64 Item_497; // 0x9B51670
        char pad_2895[0xC8];
        unsigned __int64 Item_498; // 0x9B51740
        char pad_2896[0x88];
        unsigned __int64 Item_499; // 0x9B517D0
        char pad_2897[0x88];
        unsigned __int64 Item_500; // 0x9B51860
        char pad_2898[0x78];
        unsigned __int64 Item_501; // 0x9B518E0
        char pad_2899[0x138];
        unsigned __int64 Item_502; // 0x9B51A20
        char pad_2900[0x98];
        unsigned __int64 Item_503; // 0x9B51AC0
        char pad_2901[0x1F0];
        unsigned __int64 ClassDescriptor_845; // 0x9B51CB8
        char pad_2902[0xE0];
        unsigned __int64 Item_504; // 0x9B51DA0
        char pad_2903[0x88];
        unsigned __int64 Item_505; // 0x9B51E30
        char pad_2904[0x98];
        unsigned __int64 bad_exception__; // 0x9B51ED0
        unsigned __int64 bad_exception___; // 0x9B51ED8
        char pad_2905[0x10];
        unsigned __int64 bad_alloc__; // 0x9B51EF0
        unsigned __int64 bad_alloc___; // 0x9B51EF8
        char pad_2906[0x9F0];
        unsigned __int64 Item_506; // 0x9B528F0
        char pad_2907[0x4A8];
        unsigned __int64 DeviceDisplayHandler; // 0x9B52DA0
        char pad_2908[0x850];
        unsigned __int64 LocalStorageHandler; // 0x9B535F8
        char pad_2909[0x98];
        unsigned __int64 RobloxTelemetryImpl; // 0x9B53698
        char pad_2910[0xE0];
        unsigned __int64 TexturePackGenerator__; // 0x9B53780
        char pad_2911[0x3E8];
        unsigned __int64 Item_507; // 0x9B53B70
        char pad_2912[0xB8];
        unsigned __int64 ClassDescriptor_846; // 0x9B53C30
        char pad_2913[0x5D8];
        unsigned __int64 Item_508; // 0x9B54210
        char pad_2914[0x88];
        unsigned __int64 Item_509; // 0x9B542A0
        char pad_2915[0xE8];
        unsigned __int64 Item_510; // 0x9B54390
        char pad_2916[0x130];
        unsigned __int64 SoundService; // 0x9B544C8
        char pad_2917[0x8D0];
        unsigned __int64 ExternalIdentityCore; // 0x9B54DA0
        char pad_2918[0x88];
        unsigned __int64 AppQoSInstance; // 0x9B54E30
        char pad_2919[0x228];
        unsigned __int64 Item_511; // 0x9B55060
        char pad_2920[0x88];
        unsigned __int64 Item_512; // 0x9B550F0
        char pad_2921[0x88];
        unsigned __int64 Item_513; // 0x9B55180
        char pad_2922[0x88];
        unsigned __int64 Item_514; // 0x9B55210
        char pad_2923[0x88];
        unsigned __int64 Item_515; // 0x9B552A0
        char pad_2924[0x78];
        unsigned __int64 Item_516; // 0x9B55320
        char pad_2925[0x88];
        unsigned __int64 Item_517; // 0x9B553B0
        char pad_2926[0x98];
        unsigned __int64 ClassDescriptor_847; // 0x9B55450
        char pad_2927[0x148];
        unsigned __int64 Item_518; // 0x9B555A0
        char pad_2928[0x50];
        unsigned __int64 ClassDescriptor_848; // 0x9B555F8
        char pad_2929[0x30];
        unsigned __int64 ClassDescriptor_849; // 0x9B55630
        char pad_2930[0x30];
        unsigned __int64 ClassDescriptor_850; // 0x9B55668
        char pad_2931[0x70];
        unsigned __int64 Item_519; // 0x9B556E0
        char pad_2932[0x118];
        unsigned __int64 Item_520; // 0x9B55800
        char pad_2933[0x88];
        unsigned __int64 Item_521; // 0x9B55890
        char pad_2934[0x88];
        unsigned __int64 Item_522; // 0x9B55920
        char pad_2935[0x88];
        unsigned __int64 Item_523; // 0x9B559B0
        char pad_2936[0x88];
        unsigned __int64 Item_524; // 0x9B55A40
        char pad_2937[0x158];
        unsigned __int64 FilePickerCore; // 0x9B55BA0
        char pad_2938[0x1D8];
        unsigned __int64 ProximityDiscoveryCore; // 0x9B55D80
        char pad_2939[0x30];
        unsigned __int64 NativeAdsCore; // 0x9B55DB8
        char pad_2940[0x30];
        unsigned __int64 SystemThemeProtocol; // 0x9B55DF0
        char pad_2941[0x68];
        unsigned __int64 BugReporterProtocolV2; // 0x9B55E60
        char pad_2942[0x30];
        unsigned __int64 DesignFoundationsCore; // 0x9B55E98
        char pad_2943[0x68];
        unsigned __int64 AccountProtocolCore; // 0x9B55F08
        char pad_2944[0x30];
        unsigned __int64 AchievementProtocolCore; // 0x9B55F40
        char pad_2945[0x30];
        unsigned __int64 FacialAgeEstimationProtocolCore; // 0x9B55F78
        char pad_2946[0x100];
        unsigned __int64 Item_525; // 0x9B56080
        char pad_2947[0xD8];
        unsigned __int64 Item_526; // 0x9B56160
        char pad_2948[0xC0];
        unsigned __int64 TraceState_; // 0x9B56228
        char pad_2949[0xA0];
        unsigned __int64 ThreadLocalContextStorage; // 0x9B562D0
        unsigned __int64 RuntimeContextStorage_; // 0x9B562D8
        char pad_2950[0x158];
        unsigned __int64 HangReporter; // 0x9B56438
        char pad_2951[0x11E0];
        unsigned __int64 ClassDescriptor_851; // 0x9B57620
        char pad_2952[0x47F8];
        unsigned __int64 AnimationNodeBlend2DInputMode_; // 0x9B5BE20
        char pad_2953[0x70];
        unsigned __int64 AnimationNodeBlendMode_; // 0x9B5BE98
        char pad_2954[0xA8];
        unsigned __int64 AnimationNodeInterruptible_; // 0x9B5BF48
        char pad_2955[0xA8];
        unsigned __int64 AnimationNodePhaseSync_; // 0x9B5BFF8
        char pad_2956[0x70];
        unsigned __int64 AnimationNodePlayMode_; // 0x9B5C070
        char pad_2957[0xE0];
        unsigned __int64 AnimationNodeTransitionType_; // 0x9B5C158
        char pad_2958[0xA8];
        unsigned __int64 AnimationNodeTransitionWhen_; // 0x9B5C208
        char pad_2959[0x430];
        unsigned __int64 AnimationNodeWaitFor_; // 0x9B5C640
        char pad_2960[0x520];
        unsigned __int64 FeatureChannelEncoding_; // 0x9B5CB68
        char pad_2961[0x70];
        unsigned __int64 FeatureMatchingSource_; // 0x9B5CBE0
        char pad_2962[0xA8];
        unsigned __int64 FeatureNormalization_; // 0x9B5CC90
        char pad_2963[0x1D0];
        unsigned __int64 HumanoidRigLabel_; // 0x9B5CE68
        char pad_2964[0x850];
        unsigned __int64 KeyInterpolationMode_; // 0x9B5D6C0
        char pad_2965[0xA8];
        unsigned __int64 MetadataFieldType_; // 0x9B5D770
        char pad_2966[0x828];
        unsigned __int64 Item_527; // 0x9B5DFA0
        char pad_2967[0x88];
        unsigned __int64 Item_528; // 0x9B5E030
        char pad_2968[0x88];
        unsigned __int64 Item_529; // 0x9B5E0C0
        char pad_2969[0x88];
        unsigned __int64 Item_530; // 0x9B5E150
        char pad_2970[0x4000];
        unsigned __int64 NavigationPathStatus_; // 0x9B62158
        char pad_2971[0x100];
        unsigned __int64 Item_531; // 0x9B62260
        char pad_2972[0x8ED0];
        unsigned __int64 AnimatedImageScaleType_; // 0x9B6B138
        char pad_2973[0x5C0];
        unsigned __int64 CenterDialogType_; // 0x9B6B700
        char pad_2974[0xD8];
        unsigned __int64 CoreGuiType_; // 0x9B6B7E0
        char pad_2975[0xB80];
        unsigned __int64 GuiNavigationDirection_; // 0x9B6C368
        char pad_2976[0x268];
        unsigned __int64 GuiType_; // 0x9B6C5D8
        char pad_2977[0x508];
        unsigned __int64 NotificationButtonType_; // 0x9B6CAE8
        char pad_2978[0x5F0];
        unsigned __int64 ScrollState_; // 0x9B6D0E0
        char pad_2979[0x2E0];
        unsigned __int64 SpecialKey_; // 0x9B6D3C8
        char pad_2980[0xF68];
        unsigned __int64 UiMessageType_; // 0x9B6E338
        char pad_2981[0x410];
        unsigned __int64 Item_532; // 0x9B6E750
        char pad_2982[0x88];
        unsigned __int64 Item_533; // 0x9B6E7E0
        char pad_2983[0x88];
        unsigned __int64 Item_534; // 0x9B6E870
        char pad_2984[0xDBE8];
        unsigned __int64 SessionAppEventsHandler; // 0x9B7C460
        unsigned __int64 SessionAppEventsHandler_; // 0x9B7C468
        char pad_2985[0x4D0];
        unsigned __int64 DataModelExtractorFileType_; // 0x9B7C940
        char pad_2986[0x120];
        unsigned __int64 ExperienceStateRecordingLoadMode_; // 0x9B7CA68
        char pad_2987[0xA8];
        unsigned __int64 ExperienceStateRecordingLoadSourceType_; // 0x9B7CB18
        char pad_2988[0x70];
        unsigned __int64 ExperienceStateRecordingPlaybackMode_; // 0x9B7CB90
        char pad_2989[0xF8];
        unsigned __int64 Item_535; // 0x9B7CC90
        char pad_2990[0x6EC8];
        unsigned __int64 AvatarContextMenuOption_; // 0x9B83B60
        char pad_2991[0x148];
        unsigned __int64 ChatOption_; // 0x9B83CB0
        char pad_2992[0x3F8];
        unsigned __int64 PlayerChatType_; // 0x9B840B0
        char pad_2993[0xA0];
        unsigned __int64 PlayerDeviceTrustDecision_; // 0x9B84158
        char pad_2994[0x190];
        unsigned __int64 PlayerExitReason_; // 0x9B842F0
        char pad_2995[0x120];
        unsigned __int64 ThumbnailSize_; // 0x9B84418
        char pad_2996[0x180];
        unsigned __int64 ThumbnailType_; // 0x9B845A0
        char pad_2997[0x148];
        unsigned __int64 VerifiedLevel_; // 0x9B846F0
        char pad_2998[0x88];
        unsigned __int64 Item_536; // 0x9B84780
        char pad_2999[0x88];
        unsigned __int64 Item_537; // 0x9B84810
        char pad_3000[0x2D280];
        unsigned __int64 TimerData__; // 0x9BB1A98
        char pad_3001[0x148];
        unsigned __int64 AccessMode_; // 0x9BB1BE8
        char pad_3002[0x70];
        unsigned __int64 AccountLinkAvailability_; // 0x9BB1C60
        char pad_3003[0xA8];
        unsigned __int64 ActivePayerStatus_; // 0x9BB1D10
        char pad_3004[0x2E0];
        unsigned __int64 AnalyticsCustomFieldKeys_; // 0x9BB1FF8
        char pad_3005[0xA8];
        unsigned __int64 AnalyticsEconomyAction_; // 0x9BB20A8
        char pad_3006[0xA0];
        unsigned __int64 AnalyticsEconomyFlowType_; // 0x9BB2150
        char pad_3007[0x70];
        unsigned __int64 AnalyticsEconomyTransactionType_; // 0x9BB21C8
        char pad_3008[0x150];
        unsigned __int64 AnalyticsLogLevel_; // 0x9BB2320
        char pad_3009[0x148];
        unsigned __int64 AnalyticsProgressionStatus_; // 0x9BB2470
        char pad_3010[0x110];
        unsigned __int64 AnalyticsProgressionType_; // 0x9BB2588
        char pad_3011[0xE0];
        unsigned __int64 AnimationClipFromVideoStatus_; // 0x9BB2670
        char pad_3012[0x340];
        unsigned __int64 AntiAliasing_; // 0x9BB29B8
        char pad_3013[0x70];
        unsigned __int64 AppShellActionType_; // 0x9BB2A30
        char pad_3014[0x308];
        unsigned __int64 AppShellFeature_; // 0x9BB2D40
        char pad_3015[0x1B8];
        unsigned __int64 AppUpdateStatus_; // 0x9BB2F00
        char pad_3016[0x180];
        unsigned __int64 AssetCreatorType_; // 0x9BB3088
        char pad_3017[0x68];
        unsigned __int64 AssetFetchStatus_; // 0x9BB30F8
        char pad_3018[0x188];
        unsigned __int64 AssetType_; // 0x9BB3288
        char pad_3019[0x14C0];
        unsigned __int64 BasicMeshPartShape_; // 0x9BB4750
        char pad_3020[0x1C0];
        unsigned __int64 BulkMoveMode_; // 0x9BB4918
        char pad_3021[0x68];
        unsigned __int64 Button_; // 0x9BB4988
        char pad_3022[0xD8];
        unsigned __int64 CameraPanMode_; // 0x9BB4A68
        char pad_3023[0x228];
        unsigned __int64 CaptureGalleryPermission_; // 0x9BB4C98
        char pad_3024[0xB0];
        unsigned __int64 CatalogCategoryFilter_; // 0x9BB4D50
        char pad_3025[0x148];
        unsigned __int64 CatalogSortAggregation_; // 0x9BB4EA0
        char pad_3026[0x148];
        unsigned __int64 CatalogSortType_; // 0x9BB4FF0
        char pad_3027[0x230];
        unsigned __int64 ChatCallbackType_; // 0x9BB5228
        char pad_3028[0xD8];
        unsigned __int64 ChatColor_; // 0x9BB5308
        char pad_3029[0x298];
        unsigned __int64 CompressionAlgorithm_; // 0x9BB55A8
        char pad_3030[0x270];
        unsigned __int64 ConnectionState_; // 0x9BB5820
        char pad_3031[0x68];
        unsigned __int64 ContentExportFormat_; // 0x9BB5890
        char pad_3032[0x70];
        unsigned __int64 ContentExportIssue_; // 0x9BB5908
        char pad_3033[0x150];
        unsigned __int64 ContextActionPriority_; // 0x9BB5A60
        char pad_3034[0xA0];
        unsigned __int64 ContextActionResult_; // 0x9BB5B08
        char pad_3035[0xD8];
        unsigned __int64 CreateAssetResult_; // 0x9BB5BE8
        char pad_3036[0xE0];
        unsigned __int64 CreateContentResult_; // 0x9BB5CD0
        char pad_3037[0x118];
        unsigned __int64 CreatorTypeFilter_; // 0x9BB5DF0
        char pad_3038[0xA0];
        unsigned __int64 CurrencyType_; // 0x9BB5E98
        char pad_3039[0x148];
        unsigned __int64 DataStoreRequestType_; // 0x9BB5FE8
        char pad_3040[0x618];
        unsigned __int64 DeveloperTag_; // 0x9BB6608
        char pad_3041[0x7A0];
        unsigned __int64 DeviceLevelEnum_; // 0x9BB6DB0
        char pad_3042[0xA0];
        unsigned __int64 DeviceTypeEnum_; // 0x9BB6E58
        char pad_3043[0x2D0];
        unsigned __int64 DiscountType_; // 0x9BB7130
        char pad_3044[0x190];
        unsigned __int64 EngagementLevel_; // 0x9BB72C8
        char pad_3045[0x118];
        unsigned __int64 ExperienceActivationStatus_; // 0x9BB73E8
        char pad_3046[0x118];
        unsigned __int64 ExperienceAuthScope_; // 0x9BB7508
        char pad_3047[0x68];
        unsigned __int64 ExperienceEventStatus_; // 0x9BB7578
        char pad_3048[0x118];
        unsigned __int64 ExperienceRatingResult_; // 0x9BB7698
        char pad_3049[0x150];
        unsigned __int64 FacsActionUnit_; // 0x9BB77F0
        char pad_3050[0xAF0];
        unsigned __int64 FeatureRestrictionAbuseVector_; // 0x9BB82E8
        char pad_3051[0x70];
        unsigned __int64 FeedbackType_; // 0x9BB8360
        char pad_3052[0x118];
        unsigned __int64 FinishRecordingOperation_; // 0x9BB8480
        char pad_3053[0x1F0];
        unsigned __int64 FriendService_FriendEventType_; // 0x9BB8678
        char pad_3054[0xD8];
        unsigned __int64 FriendService_FriendStatus_; // 0x9BB8758
        char pad_3055[0x870];
        unsigned __int64 GenerateMomentTextResult_; // 0x9BB8FD0
        char pad_3056[0x188];
        unsigned __int64 GroupMembershipStatus_; // 0x9BB9160
        char pad_3057[0xE0];
        unsigned __int64 GuiSwipeDirection_; // 0x9BB9248
        char pad_3058[0x268];
        unsigned __int64 HashAlgorithm_; // 0x9BB94B8
        char pad_3059[0x188];
        unsigned __int64 HttpCachePolicy_; // 0x9BB9648
        char pad_3060[0x110];
        unsigned __int64 HttpCompression_; // 0x9BB9760
        char pad_3061[0x70];
        unsigned __int64 HttpContentType_; // 0x9BB97D8
        char pad_3062[0x110];
        unsigned __int64 HttpErrorCode_; // 0x9BB98F0
        char pad_3063[0x420];
        unsigned __int64 HttpRequestType_; // 0x9BB9D18
        char pad_3064[0x228];
        unsigned __int64 ImageAlphaType_; // 0x9BB9F48
        char pad_3065[0xA8];
        unsigned __int64 ImageCombineType_; // 0x9BB9FF8
        char pad_3066[0x3B0];
        unsigned __int64 InfoType_; // 0x9BBA3B0
        char pad_3067[0x390];
        unsigned __int64 InstanceFileSyncStatus_; // 0x9BBA748
        char pad_3068[0x1C8];
        unsigned __int64 JoinSource_; // 0x9BBA918
        char pad_3069[0x30];
        unsigned __int64 KeyCodeStringFormat_; // 0x9BBA950
        char pad_3070[0x4A0];
        unsigned __int64 LocationType_; // 0x9BBADF8
        char pad_3071[0x190];
        unsigned __int64 MarketplaceBulkPurchasePromptStatus_; // 0x9BBAF90
        char pad_3072[0xA8];
        unsigned __int64 MarketplaceItemPurchaseStatus_; // 0x9BBB040
        char pad_3073[0x2D8];
        unsigned __int64 MarketplaceProductType_; // 0x9BBB320
        char pad_3074[0xE0];
        unsigned __int64 MeshAttribute_; // 0x9BBB408
        char pad_3075[0x700];
        unsigned __int64 ModerationResultCategory_; // 0x9BBBB10
        char pad_3076[0xA8];
        unsigned __int64 ModerationResultLabel_; // 0x9BBBBC0
        char pad_3077[0x188];
        unsigned __int64 ModerationStatus_; // 0x9BBBD50
        char pad_3078[0x110];
        unsigned __int64 ModifierKey_; // 0x9BBBE68
        char pad_3079[0x298];
        unsigned __int64 MuteState_; // 0x9BBC108
        char pad_3080[0x1C0];
        unsigned __int64 OperationType_; // 0x9BBC2D0
        char pad_3081[0x7D8];
        unsigned __int64 ParticleFlipbookTextureCompatible_; // 0x9BBCAB0
        char pad_3082[0x3E8];
        unsigned __int64 PhysicsSimulationRate_; // 0x9BBCEA0
        char pad_3083[0x150];
        unsigned __int64 PlatformEnum_; // 0x9BBCFF8
        char pad_3084[0x650];
        unsigned __int64 PlayerActionType_; // 0x9BBD650
        char pad_3085[0x1C0];
        unsigned __int64 PlayerPlatformActivationStatus_; // 0x9BBD818
        char pad_3086[0x118];
        unsigned __int64 PlayerPlatformSpenderStatus_; // 0x9BBD938
        char pad_3087[0xA8];
        unsigned __int64 PredictionStatus_; // 0x9BBD9E8
        char pad_3088[0x328];
        unsigned __int64 PrimitiveType_; // 0x9BBDD18
        char pad_3089[0x148];
        unsigned __int64 PrivilegeType_; // 0x9BBDE68
        char pad_3090[0x118];
        unsigned __int64 ProductLocationRestriction_; // 0x9BBDF88
        char pad_3091[0xA0];
        unsigned __int64 ProductPurchaseChannel_; // 0x9BBE030
        char pad_3092[0xE0];
        unsigned __int64 ProductPurchaseDecision_; // 0x9BBE118
        char pad_3093[0xD8];
        unsigned __int64 PromptAccountLinkResult_; // 0x9BBE1F8
        char pad_3094[0x150];
        unsigned __int64 PromptCreateAssetResult_; // 0x9BBE350
        char pad_3095[0x228];
        unsigned __int64 PromptCreateAvatarResult_; // 0x9BBE580
        char pad_3096[0x298];
        unsigned __int64 PromptCreateOutfitResult_; // 0x9BBE820
        char pad_3097[0x1C0];
        unsigned __int64 PromptCreatePlatformContentResult_; // 0x9BBE9E8
        char pad_3098[0x230];
        unsigned __int64 PromptExperienceDetailsResult_; // 0x9BBEC20
        char pad_3099[0x70];
        unsigned __int64 PromptLinkSharingResult_; // 0x9BBEC98
        char pad_3100[0xA8];
        unsigned __int64 PromptPublishAssetResult_; // 0x9BBED48
        char pad_3101[0x1F0];
        unsigned __int64 ProximityPromptInputType_; // 0x9BBEF40
        char pad_3102[0x110];
        unsigned __int64 PurchaseOption_; // 0x9BBF058
        char pad_3103[0x70];
        unsigned __int64 QueueDecision_; // 0x9BBF0D0
        char pad_3104[0x70];
        unsigned __int64 ReadCapturesFromGalleryResult_; // 0x9BBF148
        char pad_3105[0x70];
        unsigned __int64 ReceiptDecision_; // 0x9BBF1C0
        char pad_3106[0x70];
        unsigned __int64 ReceiptType_; // 0x9BBF238
        char pad_3107[0x2A0];
        unsigned __int64 RenderPriority_; // 0x9BBF4E0
        char pad_3108[0x498];
        unsigned __int64 ReplicateInstanceDestroySetting_; // 0x9BBF980
        char pad_3109[0x2A0];
        unsigned __int64 Result_; // 0x9BBFC28
        char pad_3110[0xA0];
        unsigned __int64 ReviewableContentState_; // 0x9BBFCD0
        char pad_3111[0xA8];
        unsigned __int64 RobuxTransferEligibility_; // 0x9BBFD80
        char pad_3112[0x200];
        unsigned __int64 RsvpStatus_; // 0x9BBFF88
        char pad_3113[0x158];
        unsigned __int64 RuntimeUndoBehavior_; // 0x9BC00E8
        char pad_3114[0xA0];
        unsigned __int64 SalesTypeFilter_; // 0x9BC0190
        char pad_3115[0x200];
        unsigned __int64 ScopeCheckResult_; // 0x9BC0398
        char pad_3116[0x1B8];
        unsigned __int64 ScreenshotCaptureResult_; // 0x9BC0558
        char pad_3117[0x150];
        unsigned __int64 SelfViewPosition_; // 0x9BC06B0
        char pad_3118[0x110];
        unsigned __int64 SerializationFormat_; // 0x9BC07C8
        char pad_3119[0x238];
        unsigned __int64 SlimEligibilityProblemType_; // 0x9BC0A08
        char pad_3120[0x118];
        unsigned __int64 SlimTintMode_; // 0x9BC0B28
        char pad_3121[0x270];
        unsigned __int64 SlimViewContext_; // 0x9BC0DA0
        char pad_3122[0xA8];
        unsigned __int64 SortDirection_; // 0x9BC0E50
        char pad_3123[0x68];
        unsigned __int64 StateReferenceFrame_; // 0x9BC0EC0
        char pad_3124[0xA8];
        unsigned __int64 StepFrequency_; // 0x9BC0F70
        char pad_3125[0x380];
        unsigned __int64 StudioCaptureScreenshotFormat_; // 0x9BC12F8
        char pad_3126[0x70];
        unsigned __int64 SubscriptionExpirationReason_; // 0x9BC1370
        char pad_3127[0x118];
        unsigned __int64 SubscriptionPaymentStatus_; // 0x9BC1490
        char pad_3128[0x68];
        unsigned __int64 SubscriptionPeriod_; // 0x9BC1500
        char pad_3129[0x30];
        unsigned __int64 SubscriptionState_; // 0x9BC1538
        char pad_3130[0x118];
        unsigned __int64 SurfaceConstraint_; // 0x9BC1658
        char pad_3131[0x308];
        unsigned __int64 SyncConflictResolution_; // 0x9BC1968
        char pad_3132[0xA8];
        unsigned __int64 TelemetryBackend_; // 0x9BC1A18
        char pad_3133[0x1C0];
        unsigned __int64 TelemetryStandardizedField_; // 0x9BC1BE0
        char pad_3134[0x268];
        unsigned __int64 TeleportResult_; // 0x9BC1E50
        char pad_3135[0x1B8];
        unsigned __int64 TeleportService_TeleportMethod_; // 0x9BC2010
        char pad_3136[0x1F0];
        unsigned __int64 TeleportService_TeleportState_; // 0x9BC2208
        char pad_3137[0x110];
        unsigned __int64 TeleportService_TeleportType_; // 0x9BC2320
        char pad_3138[0x458];
        unsigned __int64 TerrainLiquidMergeOperation_; // 0x9BC2780
        char pad_3139[0x118];
        unsigned __int64 TerrainSolidMergeOperation_; // 0x9BC28A0
        char pad_3140[0x438];
        unsigned __int64 TextFilterContext_; // 0x9BC2CE0
        char pad_3141[0x1F0];
        unsigned __int64 TextureQueryType_; // 0x9BC2ED8
        char pad_3142[0x340];
        unsigned __int64 ThrottlingPriority_; // 0x9BC3220
        char pad_3143[0x3F0];
        unsigned __int64 UpdateState_; // 0x9BC3618
        char pad_3144[0x118];
        unsigned __int64 UploadCaptureResult_; // 0x9BC3738
        char pad_3145[0x230];
        unsigned __int64 UserAcquisitionSource_; // 0x9BC3970
        char pad_3146[0x8F8];
        unsigned __int64 UserNewReturningStatus_; // 0x9BC4270
        char pad_3147[0xA8];
        unsigned __int64 UserReturnStatus_; // 0x9BC4320
        char pad_3148[0x558];
        unsigned __int64 VRTouchpad_; // 0x9BC4880
        char pad_3149[0x68];
        unsigned __int64 VRTouchpadMode_; // 0x9BC48F0
        char pad_3150[0xA0];
        unsigned __int64 VibrationMotor_; // 0x9BC4998
        char pad_3151[0x148];
        unsigned __int64 VideoCaptureResult_; // 0x9BC4AE8
        char pad_3152[0xE0];
        unsigned __int64 VideoCaptureStartedResult_; // 0x9BC4BD0
        char pad_3153[0x200];
        unsigned __int64 VideoError_; // 0x9BC4DD8
        char pad_3154[0xB20];
        unsigned __int64 WebStreamClientType_; // 0x9BC5900
        char pad_3155[0xA8];
        unsigned __int64 WeldConstraintPreserve_; // 0x9BC59B0
        char pad_3156[0xA0];
        unsigned __int64 WhenUserFirstPlayed_; // 0x9BC5A58
        char pad_3157[0x150];
        unsigned __int64 WhisperChatPrivacyMode_; // 0x9BC5BB0
        char pad_3158[0x98];
        unsigned __int64 Item_538; // 0x9BC5C50
        char pad_3159[0x88];
        unsigned __int64 Item_539; // 0x9BC5CE0
        char pad_3160[0x88];
        unsigned __int64 Item_540; // 0x9BC5D70
        char pad_3161[0x88];
        unsigned __int64 Item_541; // 0x9BC5E00
        char pad_3162[0x88];
        unsigned __int64 Item_542; // 0x9BC5E90
        char pad_3163[0x88];
        unsigned __int64 Item_543; // 0x9BC5F20
        char pad_3164[0x88];
        unsigned __int64 Item_544; // 0x9BC5FB0
        char pad_3165[0x88];
        unsigned __int64 Item_545; // 0x9BC6040
        char pad_3166[0x88];
        unsigned __int64 Item_546; // 0x9BC60D0
        char pad_3167[0x88];
        unsigned __int64 Item_547; // 0x9BC6160
        char pad_3168[0x88];
        unsigned __int64 Item_548; // 0x9BC61F0
        char pad_3169[0x88];
        unsigned __int64 Item_549; // 0x9BC6280
        char pad_3170[0x88];
        unsigned __int64 Item_550; // 0x9BC6310
        char pad_3171[0x88];
        unsigned __int64 Item_551; // 0x9BC63A0
        char pad_3172[0x88];
        unsigned __int64 Item_552; // 0x9BC6430
        char pad_3173[0x88];
        unsigned __int64 Item_553; // 0x9BC64C0
        char pad_3174[0x88];
        unsigned __int64 Item_554; // 0x9BC6550
        char pad_3175[0x88];
        unsigned __int64 Item_555; // 0x9BC65E0
        char pad_3176[0x88];
        unsigned __int64 Item_556; // 0x9BC6670
        char pad_3177[0x88];
        unsigned __int64 Item_557; // 0x9BC6700
        char pad_3178[0x88];
        unsigned __int64 Item_558; // 0x9BC6790
        char pad_3179[0x88];
        unsigned __int64 Item_559; // 0x9BC6820
        char pad_3180[0x88];
        unsigned __int64 Item_560; // 0x9BC68B0
        char pad_3181[0x88];
        unsigned __int64 Item_561; // 0x9BC6940
        char pad_3182[0x88];
        unsigned __int64 Item_562; // 0x9BC69D0
        char pad_3183[0x88];
        unsigned __int64 Item_563; // 0x9BC6A60
        char pad_3184[0x118];
        unsigned __int64 Item_564; // 0x9BC6B80
        char pad_3185[0x88];
        unsigned __int64 Item_565; // 0x9BC6C10
        char pad_3186[0x88];
        unsigned __int64 Item_566; // 0x9BC6CA0
        char pad_3187[0x88];
        unsigned __int64 Item_567; // 0x9BC6D30
        char pad_3188[0x88];
        unsigned __int64 Item_568; // 0x9BC6DC0
        char pad_3189[0x88];
        unsigned __int64 Item_569; // 0x9BC6E50
        char pad_3190[0x88];
        unsigned __int64 Item_570; // 0x9BC6EE0
        char pad_3191[0x88];
        unsigned __int64 Item_571; // 0x9BC6F70
        char pad_3192[0x88];
        unsigned __int64 Item_572; // 0x9BC7000
        char pad_3193[0x88];
        unsigned __int64 Item_573; // 0x9BC7090
        char pad_3194[0x88];
        unsigned __int64 Item_574; // 0x9BC7120
        char pad_3195[0x88];
        unsigned __int64 Item_575; // 0x9BC71B0
        char pad_3196[0x118];
        unsigned __int64 Item_576; // 0x9BC72D0
        char pad_3197[0x88];
        unsigned __int64 Item_577; // 0x9BC7360
        char pad_3198[0x88];
        unsigned __int64 Item_578; // 0x9BC73F0
        char pad_3199[0xF28];
        unsigned __int64 AdvArrowToolJointCreationMode_; // 0x9BC8320
        char pad_3200[0xA0];
        unsigned __int64 IkDragCollisionsMode_; // 0x9BC83C8
        char pad_3201[0x1CC48];
        unsigned __int64 AppLifecycleManagerState_; // 0x9BE5018
        char pad_3202[0xE0];
        unsigned __int64 AssetTypeVerification_; // 0x9BE5100
        char pad_3203[0xA0];
        unsigned __int64 AvatarAssetType_; // 0x9BE51A8
        char pad_3204[0x9D0];
        unsigned __int64 AvatarChatServiceFeature_; // 0x9BE5B80
        char pad_3205[0x2D8];
        unsigned __int64 AvatarGenerationError_; // 0x9BE5E60
        char pad_3206[0x188];
        unsigned __int64 AvatarItemType_; // 0x9BE5FF0
        char pad_3207[0x68];
        unsigned __int64 AvatarPromptResult_; // 0x9BE6060
        char pad_3208[0x808];
        unsigned __int64 AvatarSettingsJumpMode_; // 0x9BE6870
        char pad_3209[0x210];
        unsigned __int64 AvatarThumbnailCustomizationType_; // 0x9BE6A88
        char pad_3210[0x1B8];
        unsigned __int64 BreakReason_; // 0x9BE6C48
        char pad_3211[0xD8];
        unsigned __int64 BundleType_; // 0x9BE6D28
        char pad_3212[0x110];
        unsigned __int64 CageType_; // 0x9BE6E40
        char pad_3213[0x68];
        unsigned __int64 CellBlock_; // 0x9BE6EB0
        char pad_3214[0x110];
        unsigned __int64 CellMaterial_; // 0x9BE6FC8
        char pad_3215[0x3E8];
        unsigned __int64 CellOrientation_; // 0x9BE73B8
        char pad_3216[0x1B8];
        unsigned __int64 CommandPermission_; // 0x9BE7578
        char pad_3217[0x68];
        unsigned __int64 CreateOutfitFailure_; // 0x9BE75E8
        char pad_3218[0xA0];
        unsigned __int64 DebugBreakModeType_; // 0x9BE7690
        char pad_3219[0xA8];
        unsigned __int64 DebuggerResumeType_; // 0x9BE7740
        char pad_3220[0xE0];
        unsigned __int64 DeviceFeatureType_; // 0x9BE7828
        char pad_3221[0x70];
        unsigned __int64 DeviceSimulatorScalingMode_; // 0x9BE78A0
        char pad_3222[0x3F8];
        unsigned __int64 FacialAgeEstimationResultType_; // 0x9BE7CA0
        char pad_3223[0xA8];
        unsigned __int64 FacialAnimationStreamingState_; // 0x9BE7D50
        char pad_3224[0x180];
        unsigned __int64 GamepadType_; // 0x9BE7ED8
        char pad_3225[0x2A0];
        unsigned __int64 HumanoidStatus_; // 0x9BE8180
        char pad_3226[0x68];
        unsigned __int64 InitialDockState_; // 0x9BE81F0
        char pad_3227[0x1C8];
        unsigned __int64 IntermediateMeshGenerationResult_; // 0x9BE83C0
        char pad_3228[0x38];
        unsigned __int64 InviteState_; // 0x9BE8400
        char pad_3229[0xE0];
        unsigned __int64 Limb_; // 0x9BE84E8
        char pad_3230[0x348];
        unsigned __int64 OutfitSource_; // 0x9BE8838
        char pad_3231[0xA0];
        unsigned __int64 OutfitType_; // 0x9BE88E0
        char pad_3232[0x110];
        unsigned __int64 Permission_; // 0x9BE89F8
        char pad_3233[0x1B8];
        unsigned __int64 R15PartType_; // 0x9BE8BB8
        char pad_3234[0x3B0];
        unsigned __int64 RibbonTool_; // 0x9BE8F70
        char pad_3235[0x340];
        unsigned __int64 SaveAvatarThumbnailCustomizationFailure_; // 0x9BE92B8
        char pad_3236[0x148];
        unsigned __int64 ScriptStoppedReason_; // 0x9BE9408
        char pad_3237[0x118];
        unsigned __int64 ScriptVariableScope_; // 0x9BE9528
        char pad_3238[0xA8];
        unsigned __int64 SecurityCapability_; // 0x9BE95D8
        char pad_3239[0xB98];
        unsigned __int64 StateObjectFieldType_DEPRECATED_; // 0x9BEA178
        char pad_3240[0x5B0];
        unsigned __int64 StudioAction_; // 0x9BEA730
        char pad_3241[0x230];
        unsigned __int64 StudioCloseMode_; // 0x9BEA968
        char pad_3242[0xD8];
        unsigned __int64 StudioPlaceUpdateFailureReason_; // 0x9BEAA48
        char pad_3243[0x70];
        unsigned __int64 SystemThemeValue_; // 0x9BEAAC0
        char pad_3244[0x438];
        unsigned __int64 TrackerError_; // 0x9BEAF00
        char pad_3245[0x6F8];
        unsigned __int64 TrackerPromptEvent_; // 0x9BEB600
        char pad_3246[0x30];
        unsigned __int64 VRDeviceType_; // 0x9BEB638
        char pad_3247[0x1C0];
        unsigned __int64 WaterCellDirection_; // 0x9BEB800
        char pad_3248[0x148];
        unsigned __int64 WaterCellForce_; // 0x9BEB950
        char pad_3249[0x788];
        unsigned __int64 Item_579; // 0x9BEC0E0
        char pad_3250[0x88];
        unsigned __int64 Item_580; // 0x9BEC170
        char pad_3251[0x88];
        unsigned __int64 Item_581; // 0x9BEC200
        char pad_3252[0x88];
        unsigned __int64 Item_582; // 0x9BEC290
        char pad_3253[0x88];
        unsigned __int64 Item_583; // 0x9BEC320
        char pad_3254[0x88];
        unsigned __int64 Item_584; // 0x9BEC3B0
        char pad_3255[0x88];
        unsigned __int64 Item_585; // 0x9BEC440
        char pad_3256[0x88];
        unsigned __int64 Item_586; // 0x9BEC4D0
        char pad_3257[0x88];
        unsigned __int64 Item_587; // 0x9BEC560
        char pad_3258[0x88];
        unsigned __int64 Item_588; // 0x9BEC5F0
        char pad_3259[0x88];
        unsigned __int64 Item_589; // 0x9BEC680
        char pad_3260[0x88];
        unsigned __int64 Item_590; // 0x9BEC710
        char pad_3261[0x14C8];
        unsigned __int64 AdAvailabilityResult_; // 0x9BEDBE0
        char pad_3262[0x188];
        unsigned __int64 AdEventType_; // 0x9BEDD70
        char pad_3263[0x1C8];
        unsigned __int64 AdTeleportMethod_; // 0x9BEDF40
        char pad_3264[0xD8];
        unsigned __int64 AdUIEventType_; // 0x9BEE020
        char pad_3265[0x1F8];
        unsigned __int64 AdUIType_; // 0x9BEE220
        char pad_3266[0x118];
        unsigned __int64 ShowAdResult_; // 0x9BEE340
        char pad_3267[0x178];
        unsigned __int64 Item_591; // 0x9BEE4C0
        char pad_3268[0x88];
        unsigned __int64 Item_592; // 0x9BEE550
        char pad_3269[0x2D50];
        unsigned __int64 ActionType_; // 0x9BF12A8
        char pad_3270[0x118];
        unsigned __int64 DeviceForm_; // 0x9BF13C8
        char pad_3271[0x118];
        unsigned __int64 EngineFolder_; // 0x9BF14E8
        char pad_3272[0xE0];
        unsigned __int64 FilterType_; // 0x9BF15D0
        char pad_3273[0x70];
        unsigned __int64 IXPLoadingStatus_; // 0x9BF1648
        char pad_3274[0x180];
        unsigned __int64 KeywordFilterType_; // 0x9BF17D0
        char pad_3275[0xA8];
        unsigned __int64 RaycastFilterType_; // 0x9BF1880
        char pad_3276[0x1A8];
        unsigned __int64 Item_593; // 0x9BF1A30
        char pad_3277[0x88];
        unsigned __int64 Item_594; // 0x9BF1AC0
        char pad_3278[0x88];
        unsigned __int64 Item_595; // 0x9BF1B50
        char pad_3279[0xC0];
        unsigned __int64 NetworkQualityReportStore_; // 0x9BF1C18
        char pad_3280[0x18];
        unsigned __int64 Client_; // 0x9BF1C38
        char pad_3281[0x3E8];
        unsigned __int64 ContentProvider; // 0x9BF2028
        char pad_3282[0x810];
        unsigned __int64 BenefitType_; // 0x9BF2840
        char pad_3283[0x1FA8];
        unsigned __int64 ScreenProtocolCore_; // 0x9BF47F0
        char pad_3284[0x10];
        unsigned __int64 MessageBus_; // 0x9BF4808
        char pad_3285[0x150];
        unsigned __int64 PageMilestoneType_; // 0x9BF4960
        char pad_3286[0xE0];
        unsigned __int64 PageType_; // 0x9BF4A48
        char pad_3287[0x1D18];
        unsigned __int64 EngineContext; // 0x9BF6768
        char pad_3288[0x10];
        unsigned __int64 DataModelPatchManager_; // 0x9BF6780
        char pad_3289[0x37C8];
        unsigned __int64 Item_596; // 0x9BF9F50
        char pad_3290[0x2F38];
        unsigned __int64 MessageType_; // 0x9BFCE90
        char pad_3291[0x270];
        unsigned __int64 DomainType_; // 0x9BFD108
        char pad_3292[0x4FE8];
        unsigned __int64 KnownWindow_; // 0x9C020F8
        char pad_3293[0xA18];
        unsigned __int64 PathWaypointAction_; // 0x9C02B18
        char pad_3294[0xA0];
        unsigned __int64 PinExperienceStatus_; // 0x9C02BC0
        char pad_3295[0x200];
        unsigned __int64 SaveFilter_DEPRECATED_; // 0x9C02DC8
        char pad_3296[0xA0];
        unsigned __int64 Style_; // 0x9C02E70
        char pad_3297[0x68];
        unsigned __int64 TitleBarControlsPosition_; // 0x9C02EE0
        char pad_3298[0xA8];
        unsigned __int64 TitleBarMode_; // 0x9C02F90
        char pad_3299[0x70];
        unsigned __int64 TweenStatus_; // 0x9C03008
        char pad_3300[0x68];
        unsigned __int64 Weight_; // 0x9C03078
        char pad_3301[0x1F0];
        unsigned __int64 WindowFullscreenMethod_; // 0x9C03270
        char pad_3302[0x118];
        unsigned __int64 WindowState_; // 0x9C03390
        char pad_3303[0xC8];
        unsigned __int64 Item_597; // 0x9C03460
        char pad_3304[0x88];
        unsigned __int64 Item_598; // 0x9C034F0
        char pad_3305[0x88];
        unsigned __int64 Item_599; // 0x9C03580
        char pad_3306[0xFD0];
        unsigned __int64 DeferredShaderHandle_; // 0x9C04558
        char pad_3307[0x98];
        unsigned __int64 ClassDescriptor_852; // 0x9C045F8
        char pad_3308[0x188];
        unsigned __int64 AtomicPoolArena; // 0x9C04788
        char pad_3309[0xF88];
        unsigned __int64 EngineContext_2; // 0x9C05718
        char pad_3310[0x7770];
        unsigned __int64 _Locimp_2; // 0x9C0CE90
        char pad_3311[0x2A50];
        unsigned __int64 EncodedDescriptorDatabase; // 0x9C0F8E8
        char pad_3312[0x68];
        unsigned __int64 GeneratedMessageFactory; // 0x9C0F958
        char pad_3313[0x33E8];
        unsigned __int64 ToastWrapper_; // 0x9C12D48
        char pad_3314[0x80];
        unsigned __int64 DurationLogger_; // 0x9C12DD0
        char pad_3315[0x1860];
        unsigned __int64 ContentSourceType_; // 0x9C14638
        char pad_3316[0xE280];
        unsigned __int64 AppStorage; // 0x9C228C0
        unsigned __int64 AppStorage__; // 0x9C228C8
        char pad_3317[0x3F0];
        unsigned __int64 HttpPointsReporter; // 0x9C22CC0
        unsigned __int64 HttpPointsReporter_; // 0x9C22CC8
        char pad_3318[0x10068];
        unsigned __int64 MemoryProfiling__; // 0x9C32D38
        char pad_3319[0x27B8];
        unsigned __int64 _6A_KPEBD0H__2; // 0x9C354F8
        char pad_3320[0x38];
        unsigned __int64 _6A_K_K__2; // 0x9C35538
        char pad_3321[0x38];
        unsigned __int64 _6AX_K0__2; // 0x9C35578
        char pad_3322[0x40];
        unsigned __int64 string_; // 0x9C355C0
        unsigned __int64 UIStroke; // 0x9C355C8
        char pad_3323[0x480];
        unsigned __int64 Item_600; // 0x9C35A50
        char pad_3324[0xB8];
        unsigned __int64 Item_601; // 0x9C35B10
        char pad_3325[0x88];
        unsigned __int64 Item_602; // 0x9C35BA0
        char pad_3326[0xA8];
        unsigned __int64 Item_603; // 0x9C35C50
        char pad_3327[0x1F0];
        unsigned __int64 EngineContext_3; // 0x9C35E48
        char pad_3328[0x4C0];
        unsigned __int64 Item_604; // 0x9C36310
        char pad_3329[0xB8];
        unsigned __int64 Item_605; // 0x9C363D0
        char pad_3330[0x2378];
        unsigned __int64 Item_606; // 0x9C38750
        char pad_3331[0x2CA88];
        unsigned __int64 MilestoneEvent__; // 0x9C651E0
        char pad_3332[0x60];
        unsigned __int64 MilestoneEvent___2; // 0x9C65248
        char pad_3333[0x38];
        unsigned __int64 MilestoneEvent___3; // 0x9C65288
        char pad_3334[0x1D8];
        unsigned __int64 MilestoneEvent___4; // 0x9C65468
        char pad_3335[0x368];
        unsigned __int64 MilestoneEvent___5; // 0x9C657D8
        char pad_3336[0x200];
        unsigned __int64 MilestoneEvent___6; // 0x9C659E0
        char pad_3337[0x38];
        unsigned __int64 MilestoneEvent___7; // 0x9C65A20
        char pad_3338[0xA8];
        unsigned __int64 MilestoneEvent___8; // 0x9C65AD0
        char pad_3339[0xE8];
        unsigned __int64 MilestoneEvent___9; // 0x9C65BC0
        char pad_3340[0x700];
        unsigned __int64 ExperimentationProtocolCore__; // 0x9C662C8
        char pad_3341[0x70];
        unsigned __int64 LocalIxpOverridesStub; // 0x9C66340
        char pad_3342[0x808];
        unsigned __int64 Item_607; // 0x9C66B50
        char pad_3343[0x148];
        unsigned __int64 Item_608; // 0x9C66CA0
        char pad_3344[0x3E8];
        unsigned __int64 Item_609; // 0x9C67090
        char pad_3345[0x68];
        unsigned __int64 DataModelChangeType_; // 0x9C67100
        char pad_3346[0xD58];
        unsigned __int64 CloseReason_; // 0x9C67E60
        char pad_3347[0x310];
        unsigned __int64 GearType_; // 0x9C68178
        char pad_3348[0x5B0];
        unsigned __int64 MemoryPressure_; // 0x9C68730
        char pad_3349[0x118];
        unsigned __int64 UICaptureMode_; // 0x9C68850
        char pad_3350[0x88];
        unsigned __int64 Item_610; // 0x9C688E0
        char pad_3351[0x1248];
        unsigned __int64 CookieStorage; // 0x9C69B30
        char pad_3352[0x18];
        unsigned __int64 LinkingProtocol_; // 0x9C69B50
        char pad_3353[0x10];
        unsigned __int64 LoggingProtocolCore_; // 0x9C69B68
        char pad_3354[0x10];
        unsigned __int64 ExperienceProtocolCore_; // 0x9C69B80
        char pad_3355[0x8];
        unsigned __int64 AuthenticationProtocol; // 0x9C69B90
        unsigned __int64 AuthenticationProtocol_; // 0x9C69B98
        char pad_3356[0x10];
        unsigned __int64 ExperienceProtocol_; // 0x9C69BB0
        char pad_3357[0x3398];
        unsigned __int64 RecommendationActionType_; // 0x9C6CF50
        char pad_3358[0x188];
        unsigned __int64 RecommendationDepartureIntent_; // 0x9C6D0E0
        char pad_3359[0xA8];
        unsigned __int64 RecommendationImpressionType_; // 0x9C6D190
        char pad_3360[0x70];
        unsigned __int64 RecommendationItemContentType_; // 0x9C6D208
        char pad_3361[0xA8];
        unsigned __int64 RecommendationItemVisibility_; // 0x9C6D2B8
        char pad_3362[0x70];
        unsigned __int64 RecommendationPreferenceTargetType_; // 0x9C6D330
        char pad_3363[0xA8];
        unsigned __int64 RecommendationPreferenceType_; // 0x9C6D3E0
        char pad_3364[0x2288];
        unsigned __int64 PerformanceOverlayMode_; // 0x9C6F670
        char pad_3365[0x6B8];
        unsigned __int64 Item_611; // 0x9C6FD30
        char pad_3366[0x90];
        unsigned __int64 _01_; // 0x9C6FDC8
        char pad_3367[0xC0];
        unsigned __int64 ConnectionError_; // 0x9C6FE90
        char pad_3368[0x22370];
        unsigned __int64 WindowsUpdateAdapter; // 0x9C92208
        unsigned __int64 WindowsUpdateAdapter_; // 0x9C92210
        char pad_3369[0x190];
        unsigned __int64 StartupController_; // 0x9C923A8
        char pad_3370[0xA8];
        unsigned __int64 InstanceDeleter__2; // 0x9C92458
        char pad_3371[0x938];
        unsigned __int64 MouseMoveEvent___0BA__L_; // 0x9C92D98
        char pad_3372[0x228];
        unsigned __int64 MouseButtonEvent___0BA__L_; // 0x9C92FC8
        char pad_3373[0x2A8];
        unsigned __int64 PointerActionEvent___0BA__L_; // 0x9C93278
        char pad_3374[0x2C8];
        unsigned __int64 TouchEvent___0BA__L_; // 0x9C93548
        char pad_3375[0x1A8];
        unsigned __int64 KeyEvent___0BA__L_; // 0x9C936F8
        char pad_3376[0xE8];
        unsigned __int64 _07_; // 0x9C937E8
        char pad_3377[0xE8];
        unsigned __int64 _07__2; // 0x9C938D8
        char pad_3378[0x88];
        unsigned __int64 _03_; // 0x9C93968
        char pad_3379[0x5A8];
        unsigned __int64 Cursor__; // 0x9C93F18
        char pad_3380[0xA0];
        unsigned __int64 MilestoneEvent___10; // 0x9C93FC0
        char pad_3381[0x48];
        unsigned __int64 MilestoneEvent___11; // 0x9C94010
        char pad_3382[0x480];
        unsigned __int64 SDLGameController; // 0x9C94498
        unsigned __int64 _Ref_count_obj2_SDLGameController_; // 0x9C944A0
        char pad_3383[0x3C98];
        unsigned __int64 MouseMoveEvent___0BA__L__2; // 0x9C98140
        char pad_3384[0x228];
        unsigned __int64 MouseButtonEvent___0BA__L__2; // 0x9C98370
        char pad_3385[0x2A8];
        unsigned __int64 PointerActionEvent___0BA__L__2; // 0x9C98620
        char pad_3386[0x2C8];
        unsigned __int64 TouchEvent___0BA__L__2; // 0x9C988F0
        char pad_3387[0x1A8];
        unsigned __int64 KeyEvent___0BA__L__2; // 0x9C98AA0
        char pad_3388[0xE8];
        unsigned __int64 _07__3; // 0x9C98B90
        char pad_3389[0xE8];
        unsigned __int64 _07__4; // 0x9C98C80
        char pad_3390[0x88];
        unsigned __int64 _03__2; // 0x9C98D10
        char pad_3391[0x4580];
        unsigned __int64 scoped_connection__; // 0x9C9D298
        char pad_3392[0xC0];
        unsigned __int64 Item_612; // 0x9C9D360
        char pad_3393[0x140];
        unsigned __int64 SystemDialogHandler; // 0x9C9D4A8
        char pad_3394[0x2B0];
        unsigned __int64 PrefetchDownloadStatus_; // 0x9C9D760
        char pad_3395[0x11DE8];
        unsigned __int64 GameDownloadPhase_; // 0x9CAF550
        char pad_3396[0xA8];
        unsigned __int64 GameDownloadResult_; // 0x9CAF600
        char pad_3397[0x1F8];
        unsigned __int64 GameDownloadStartResult_; // 0x9CAF800
        char pad_3398[0x178];
        unsigned __int64 Item_613; // 0x9CAF980
        char pad_3399[0x88];
        unsigned __int64 Item_614; // 0x9CAFA10
        char pad_3400[0x3D8];
        unsigned __int64 MilestoneEvent___12; // 0x9CAFDF0
        char pad_3401[0x68];
        unsigned __int64 MilestoneEvent___13; // 0x9CAFE60
        char pad_3402[0x22A70];
        unsigned __int64 Win32DesignFoundationsImpl; // 0x9CD28D8
        unsigned __int64 Win32DesignFoundationsImpl_; // 0x9CD28E0
        char pad_3403[0x10];
        unsigned __int64 LinkingProtocolCore_; // 0x9CD28F8
        char pad_3404[0x3E0];
        unsigned __int64 SessionizedEventIngest; // 0x9CD2CE0
        unsigned __int64 SessionizedEventIngest_; // 0x9CD2CE8
        char pad_3405[0x20];
        unsigned __int64 SessionManager; // 0x9CD2D10
        unsigned __int64 SessionManager_; // 0x9CD2D18
        char pad_3406[0x440];
        unsigned __int64 ControlPath_; // 0x9CD3160
        char pad_3407[0xA8];
        unsigned __int64 VoiceClientLeaveReasons_; // 0x9CD3210
        char pad_3408[0x1F8];
        unsigned __int64 VoiceRccReconnectReason_; // 0x9CD3410
        char pad_3409[0x138];
        unsigned __int64 Item_615; // 0x9CD3550
        char pad_3410[0x88];
        unsigned __int64 Item_616; // 0x9CD35E0
        char pad_3411[0x88];
        unsigned __int64 Item_617; // 0x9CD3670
        char pad_3412[0x588];
        unsigned __int64 ThreadsafePool_; // 0x9CD3C00
        char pad_3413[0x1990];
        unsigned __int64 ToastNotificationsProtocolCore_; // 0x9CD5598
        char pad_3414[0xA60];
        unsigned __int64 CallProtocolCore_; // 0x9CD6000
        char pad_3415[0xBF8];
        unsigned __int64 VirtualInputMode_; // 0x9CD6C00
        char pad_3416[0x9E0];
        unsigned __int64 ConnectivityProtocol; // 0x9CD75E8
        unsigned __int64 ConnectivityProtocol_; // 0x9CD75F0
        char pad_3417[0x2C8];
        unsigned __int64 FilterResult_; // 0x9CD78C0
        char pad_3418[0x2E0];
        unsigned __int64 ExternalContentSharingProtocol_; // 0x9CD7BA8
        char pad_3419[0xE0];
        unsigned __int64 PermissionsProtocol_; // 0x9CD7C90
    }; // sizeof = 0x9CD7C98

}
