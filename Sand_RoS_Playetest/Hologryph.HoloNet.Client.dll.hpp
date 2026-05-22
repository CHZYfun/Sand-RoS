// ============================================================
// Image: Hologryph.HoloNet.Client.dll
// ============================================================

// Namespace: <global>
struct MonoScriptData
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Byte[][] FilePathsData; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Byte[][] TypesData; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    int32_t TotalTypes; // 0x0020
    uint8_t pad_0021[0x3]; // 0x0021
    int32_t TotalFiles; // 0x0024
    uint8_t pad_0025[0x3]; // 0x0025
    bool IsEditorOnly; // 0x0028
};

// Namespace: <global>
class UnitySourceGeneratedAssemblyMonoScriptTypes_v1
{
public:

    // Methods
    static MonoScriptData Get();  // RVA: 0x3A39B00
    void .ctor();  // RVA: 0x82C3F0
};

namespace Hologryph.HoloNet.Client
{

    // Namespace: Hologryph.HoloNet.Client
    class OnClientDisconnectedDelegate : public MulticastDelegate
    {
    public:
    
        // Methods
        void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0x3A38A50
        void Invoke(NetworkError error, DisconnectReason reason);  // RVA: 0x8CE300
        IAsyncResult* BeginInvoke(NetworkError error, DisconnectReason reason, AsyncCallback* callback, Il2CppObject* object);  // RVA: 0x3A389B0
        void EndInvoke(IAsyncResult* result);  // RVA: 0x84F7C0
    };

} // namespace Hologryph.HoloNet.Client

// Namespace: <global>
class Data
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    DateTime time; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    System.Action<System.Int32> action; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    int32_t index; // 0x0020

    // Methods
    void .ctor();  // RVA: 0x82C3F0
    void .ctor(System.Action<System.Int32> action, DateTime time, int32_t index);  // RVA: 0x3A37DA0
};

// Namespace: <global>
class <>c__DisplayClass31_0
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    ClientNetworkControllerModule* <>4__this; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    INetworkPeer* peer; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    SendType sendType; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    Byte[][] bytes; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    int32_t offset; // 0x0030
    uint8_t pad_0031[0x3]; // 0x0031
    int32_t maxSize; // 0x0034
    uint8_t pad_0035[0x3]; // 0x0035
    NetPacketReader* reader; // 0x0038

    // Methods
    void .ctor();  // RVA: 0x82C3F0
    void <OnDataReceived>b__0();  // RVA: 0x3A39A40
};

// Namespace: <global>
class <ConnectAsync>d__17
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    ClientNetworkControllerModule* <>4__this; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    Il2CppString* address; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    int32_t port; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    Il2CppString* secretKey; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    int32_t attempts; // 0x0040
    uint8_t pad_0041[0x7]; // 0x0041
    uint64_t accountId; // 0x0048
    uint8_t pad_0049[0x7]; // 0x0049
    float interval; // 0x0050
    uint8_t pad_0051[0x7]; // 0x0051
    INetworkPeer* <peer>5__2; // 0x0058
    uint8_t pad_0059[0x7]; // 0x0059
    float <time>5__3; // 0x0060

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x828640
    bool MoveNext();  // RVA: 0x3A38B00
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x3A38E80
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
};

// Namespace: <global>
class <ConnectAsync>d__18
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    Il2CppString* address; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    int32_t port; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    ClientNetworkControllerModule* <>4__this; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    Il2CppString* secretKey; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    uint64_t accountId; // 0x0040
    uint8_t pad_0041[0x7]; // 0x0041
    INetworkPeer* <peer>5__2; // 0x0048

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x828640
    bool MoveNext();  // RVA: 0x3A38EC0
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x3A39160
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
};

// Namespace: <global>
class <Init>d__28
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    ClientNetworkControllerModule* <>4__this; // 0x0020

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x828640
    bool MoveNext();  // RVA: 0x3A391A0
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x3A39230
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
};

// Namespace: <global>
class <OnUnload>d__26
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    ClientNetworkControllerModule* <>4__this; // 0x0020

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x828640
    bool MoveNext();  // RVA: 0x3A39580
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x3A39650
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
};

namespace Hologryph.HoloNet.Client
{

    // Namespace: Hologryph.HoloNet.Client
    class ClientNetworkControllerModule : public NetworkControllerModule
    {
    public:
        uint8_t pad_0000[0x58]; // 0x0000
        ITimeModule* _systems; // 0x0058
        uint8_t pad_0059[0x7]; // 0x0059
        IClientNetworkTransport* _networkTransport; // 0x0060
        uint8_t pad_0061[0x7]; // 0x0061
        IConsoleCommand* _console; // 0x0068
        uint8_t pad_0069[0x7]; // 0x0069
        ClientConnectionContextModule* _connections; // 0x0070
        uint8_t pad_0071[0x7]; // 0x0071
        NetworkWorkerThreadModule* _workerThreadModule; // 0x0078
        uint8_t pad_0079[0x7]; // 0x0079
        TimeoutModule* _timeoutModule; // 0x0080
        uint8_t pad_0081[0x7]; // 0x0081
        NetworkStatisticsModule* _networkStatisticsModule; // 0x0088
        uint8_t pad_0089[0x7]; // 0x0089
        OnClientDisconnectedDelegate* onDisconnect; // 0x0090
        uint8_t pad_0091[0x7]; // 0x0091
        Il2CppObject* _locker; // 0x0098
        uint8_t pad_0099[0x7]; // 0x0099
        void* _writer; // 0x00A0
        uint8_t pad_00A1[0x7]; // 0x00A1
        int32_t counter; // 0x00A8
    
        // Methods
        bool get_isConnected();  // RVA: 0x3A364F0
        void add_onDisconnect(OnClientDisconnectedDelegate* value);  // RVA: 0x3A36440
        void remove_onDisconnect(OnClientDisconnectedDelegate* value);  // RVA: 0x3A365B0
        bool SendMessage(INetworkMessage* message, SendType sendType, uint8_t channelNumber);  // RVA: 0x3A35EC0
        ConnectionEntity* CreateConnectionEntity(INetworkPeer* peer);  // RVA: 0x82D900
        void SimulateDisconnect();  // RVA: 0x3A36230
        IEnumerator* ConnectAsync(Il2CppString* address, int32_t port, Il2CppString* secretKey, uint64_t accountId, Il2CppString* userName, int32_t attempts, float interval);  // RVA: 0x3A35720
        IEnumerator* ConnectAsync(Il2CppString* address, int32_t port, Il2CppString* secretKey, uint64_t accountId, Il2CppString* userName);  // RVA: 0x3A35660
        void OnConnected(uint64_t accountId, INetworkPeer* peer);  // RVA: 0x3A359A0
        void Disconnect();  // RVA: 0x3A357F0
        void OnDisconnected(INetworkPeer* peer, DisconnectInfo info);  // RVA: 0x3A35BC0
        void TrackAppliedMessage(MessageData data);  // RVA: 0x3A36320
        void TrackAppliedMessage(int32_t messageBytes);  // RVA: 0x3A36380
        void OnUpdate();  // RVA: 0x828640
        bool OnError(INetworkPeer* peer, NetworkError errorType, Il2CppString* errorMessage);  // RVA: 0x3A35C80
        IEnumerator* OnUnload();  // RVA: 0x3A35DC0
        void PollEvents();  // RVA: 0x3A35E30
        IEnumerator* Init();  // RVA: 0x3A358F0
        void InitializeWriter();  // RVA: 0x3A35960
        void ReleaseWriter();  // RVA: 0x3A35E80
        void OnDataReceived(INetworkPeer* peer, NetPacketReader* reader, SendType sendType);  // RVA: 0x3A35A70
        void .ctor();  // RVA: 0x3A363D0
        NetworkMessagesRegistry* Hologryph.HoloNet.Shared.Messages.INetworkMessagesRegistryContainer.get_networkMessagesRegistry();  // RVA: 0x8256C0
    };

} // namespace Hologryph.HoloNet.Client

// Namespace: <global>
struct NetworkStats
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t totalTrafficBytes; // 0x0010
    uint8_t pad_0011[0x3]; // 0x0011
    int32_t medianMessageSize; // 0x0014
    uint8_t pad_0015[0x3]; // 0x0015
    int32_t messageCount; // 0x0018
    uint8_t pad_0019[0x3]; // 0x0019
    int32_t snapshotMessages; // 0x001C
    uint8_t pad_001D[0x3]; // 0x001D
    int32_t totalSnapshotTraffic; // 0x0020
};

// Namespace: <global>
class <>c
{
public:
    // Static fields
    // static <>c* <>9;
    // static System.Func<Hologryph.HoloNet.Client.ClientNetworkStats.NetworkStats,System.Int32> <>9__18_0;
    // static System.Func<Hologryph.HoloNet.Client.ClientNetworkStats.NetworkStats,System.Int32> <>9__18_1;
    // static System.Func<Hologryph.HoloNet.Client.ClientNetworkStats.NetworkStats,System.Int32> <>9__18_2;


    // Methods
    static void .cctor();  // RVA: 0x3A39A90
    void .ctor();  // RVA: 0x82C3F0
    int32_t <RecalculateIfNeeded>b__18_0(NetworkStats v);  // RVA: 0x376A370
    int32_t <RecalculateIfNeeded>b__18_1(NetworkStats v);  // RVA: 0x3A39A20
    int32_t <RecalculateIfNeeded>b__18_2(NetworkStats v);  // RVA: 0x3A39A30
};

namespace Hologryph.HoloNet.Client
{

    // Namespace: Hologryph.HoloNet.Client
    class ClientNetworkStats
    {
    public:
        // Static fields
        // static NetworkStats LastNetworkStats;
        // static System.Collections.Generic.List<System.Int32> LastReceivedMessageSizes;
        // static System.Collections.Generic.List<System.Int32> SnapshotMessageSizes;
        // static DateTime LastUpdateTime;
        // static Il2CppString* CachedStatus;
        // static Il2CppString* CachedLastMinuteStatus;
        // static Il2CppString* CachedSnapshotStatus;
        // static int32_t DroppedSnapshotMessages;
        // static int32_t SkippedDeltaTicks;
        // static NetworkStats[][] LastMinuteStats;
        // static int32_t LastIndex;
        // static Il2CppObject* locker;
    
    
        // Methods
        static void TrackMessageReceived(int32_t messageSizeBytes);  // RVA: 0x3A376E0
        static void TrackSnapshotMessage(int32_t messageSizeBytes);  // RVA: 0x3A37990
        static void TrackDroppedSnapshotMessage(int32_t messageSizeBytes);  // RVA: 0x3A375D0
        static Il2CppString* GetStatus();  // RVA: 0x3A36720
        static Il2CppString* GetStatusForLastMinute();  // RVA: 0x3A366C0
        static Il2CppString* GetSnapshotStatus();  // RVA: 0x3A36660
        static void RecalculateIfNeeded();  // RVA: 0x3A36780
        static void TrackSkippedTicks(int32_t lastTick, int32_t liveTick);  // RVA: 0x3A37860
        static void .cctor();  // RVA: 0x3A37B10
    };

    // Namespace: Hologryph.HoloNet.Client
    class IClientNetworkTransport
    {
    public:
    
        // Methods
        bool get_isConnected();  // RVA: 0x5BF4D0
        INetworkPeer* Connect(Il2CppString* address, int32_t port, Il2CppString* secretKey);
        bool TryGetConnectionAddress(Il2CppString* ip, int32_t port);  // RVA: 0x5BA1E0
        void Disconnect();  // RVA: 0x5CCC40
        void Send(Byte[][] data, int32_t lenght, SendType sendType);
        void Send(Byte[][] data, int32_t lenght, uint8_t channelNumber, SendType sendType);
        void Send(void* data, int32_t lenght, uint8_t channelNumber, SendType sendType);  // RVA: 0x75E350
        void Send(System.ReadOnlySpan<System.Byte> data, uint8_t channelNumber, SendType sendType);  // RVA: 0x75E350
        void SimulateDisconnect(DisconnectInfo disconnectInfo);  // RVA: 0x5B53C0
        int32_t get_SizeLimit();  // RVA: 0x5C49B0
    };

} // namespace Hologryph.HoloNet.Client

// Namespace: <global>
class <Init>d__32
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    LiteNetLibClientNetworkTransportModule* <>4__this; // 0x0020

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x828640
    bool MoveNext();  // RVA: 0x3A39270
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x3A39540
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
};

// Namespace: <global>
class <OnUnload>d__48
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    LiteNetLibClientNetworkTransportModule* <>4__this; // 0x0020

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x828640
    bool MoveNext();  // RVA: 0x3A39690
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x3A39700
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
};

// Namespace: <global>
struct <SimulateDisconnectAsync>d__46
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    AsyncVoidMethodBuilder <>t__builder; // 0x0018
    uint8_t pad_0019[0x1F]; // 0x0019
    LiteNetLibClientNetworkTransportModule* <>4__this; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    DisconnectInfo disconnectInfo; // 0x0040
    uint8_t pad_0041[0xF]; // 0x0041
    TaskAwaiter <>u__1; // 0x0050

    // Methods
    void MoveNext();  // RVA: 0x3A39740
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x8FB660
};

namespace Hologryph.HoloNet.Client.LiteNetLib
{

    // Namespace: Hologryph.HoloNet.Client.LiteNetLib
    class LiteNetLibClientNetworkTransportModule
    {
    public:
        // Static fields
        // static bool simulatePacketLoss;
        // static bool simulateLatency;
        // static int32_t simulationPacketLossChance;
        // static int32_t simulationMinLatency;
        // static int32_t simulationMaxLatency;
    
        uint8_t pad_0000[0x10]; // 0x0000
        TimeoutModule* _timeoutModule; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        OnPeerConnectedDelegate* <onConnected>k__BackingField; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        OnPeerDisconnectedDelegate* <onDisconnected>k__BackingField; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        OnDataReceivedDelegate* <onDataReceived>k__BackingField; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        LiteNetLibPeer* _connectionPeer; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        EventBasedNetListener* _listener; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        DateTime _connectDate; // 0x0040
        uint8_t pad_0041[0x7]; // 0x0041
        Il2CppString* _lastSuccessfullyConnectedAddress; // 0x0048
        uint8_t pad_0049[0x7]; // 0x0049
        Il2CppString* _lastConnectedAddress; // 0x0050
        uint8_t pad_0051[0x7]; // 0x0051
        Il2CppString* _lastConnecingAddress; // 0x0058
        uint8_t pad_0059[0x7]; // 0x0059
        NetManager* <client>k__BackingField; // 0x0060
    
        // Methods
        OnPeerConnectedDelegate* get_onConnected();  // RVA: 0x8278C0
        void set_onConnected(OnPeerConnectedDelegate* value);  // RVA: 0x829B80
        OnPeerDisconnectedDelegate* get_onDisconnected();  // RVA: 0x826C00
        void set_onDisconnected(OnPeerDisconnectedDelegate* value);  // RVA: 0x829B90
        OnDataReceivedDelegate* get_onDataReceived();  // RVA: 0x827A60
        void set_onDataReceived(OnDataReceivedDelegate* value);  // RVA: 0x84D810
        bool get_isConnected();  // RVA: 0x3A38950
        INetworkPeer* get_connectionPeer();  // RVA: 0x8256D0
        NetManager* get_client();  // RVA: 0x911350
        void set_client(NetManager* value);  // RVA: 0x911370
        IEnumerator* Init();  // RVA: 0x3A37FB0
        INetworkPeer* Connect(Il2CppString* address, int32_t port, Il2CppString* secretKey);  // RVA: 0x3A37E00
        bool TryGetConnectionAddress(Il2CppString* ip, int32_t port);  // RVA: 0x3A387D0
        void Disconnect();  // RVA: 0x3A37F30
        void Send(Byte[][] data, int32_t lenght, SendType sendType);  // RVA: 0x3A38560
        void Send(Byte[][] data, int32_t lenght, uint8_t channelNumber, SendType sendType);  // RVA: 0x3A38390
        void Send(void* data, int32_t lenght, uint8_t channelNumber, SendType sendType);  // RVA: 0x3A38450
        void Send(System.ReadOnlySpan<System.Byte> data, uint8_t channelNumber, SendType sendType);  // RVA: 0x3A38620
        int32_t get_SizeLimit();  // RVA: 0x3A38920
        void PollEvents();  // RVA: 0x3A38370
        void OnConnected(NetPeer* peer);  // RVA: 0x3A38020
        void OnDisconnected(NetPeer* peer, DisconnectInfo disconnectinfo);  // RVA: 0x3A38120
        void SimulateDisconnect(DisconnectInfo disconnectInfo);  // RVA: 0x3A38700
        void SimulateDisconnectAsync(DisconnectInfo disconnectInfo);  // RVA: 0x3A38700
        void OnNetworkReceive(NetPeer* peer, NetPacketReader* reader, uint8_t channel, DeliveryMethod deliveryMethod);  // RVA: 0x3A38280
        IEnumerator* OnUnload();  // RVA: 0x3A38300
        void .ctor();  // RVA: 0x82C3F0
        static void .cctor();  // RVA: 0x3A38890
    };

} // namespace Hologryph.HoloNet.Client.LiteNetLib

// Namespace: <global>
class ІІІIІІI
{
public:

    // Methods
    uint64_t get_accountId();  // RVA: 0x5B5DC0
};

namespace Hologryph.HoloNet.Client.Connections
{

    // Namespace: Hologryph.HoloNet.Client.Connections
    class ClientConnectionContextModule : public ConnectionContextModule
    {
    public:
    
        // Methods
        uint64_t get_accountId();  // RVA: 0x3A35510
        ConnectionEntity* get_connection();  // RVA: 0x3A35560
        void ClearConnectionEntity();  // RVA: 0x3A354A0
        void .ctor();  // RVA: 0x3A35500
    };

} // namespace Hologryph.HoloNet.Client.Connections

// Namespace: <global>
struct __StaticArrayInitTypeSize=490
{
public:
};

// Namespace: <global>
struct __StaticArrayInitTypeSize=507
{
public:
};

// Namespace: <global>
class <PrivateImplementationDetails>
{
public:
    // Static fields
    // static __StaticArrayInitTypeSize=490 63A9E20BADBE25374AD0D0A412F3E6D96E9C2BC54042783B29D124C33613D924;
    // static __StaticArrayInitTypeSize=507 C5CA0588BECE66F35B6C0A4B0C2F3083435200E876C7F8335F6A123E5961C57C;

};

