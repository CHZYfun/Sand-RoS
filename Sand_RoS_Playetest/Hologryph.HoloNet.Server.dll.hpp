// ============================================================
// Image: Hologryph.HoloNet.Server.dll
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
    static MonoScriptData Get();  // RVA: 0x3A3BA40
    void .ctor();  // RVA: 0x82C3F0
};

namespace Hologryph.HoloNet.Server
{

    // Namespace: Hologryph.HoloNet.Server
    class IServerNetworkTransport
    {
    public:
    
        // Methods
        bool get_isServerUp();  // RVA: 0x5BF4D0
        System.Collections.Generic.IEnumerable<Hologryph.HoloNet.Shared.Peers.INetworkPeer> get_peers();  // RVA: 0x5B5DC0
        OnConnectionRequestDelegate* get_onConnectionRequest();  // RVA: 0x5B5DC0
        void set_onConnectionRequest(OnConnectionRequestDelegate* value);  // RVA: 0x5B53C0
        void StartServer(int32_t port, Il2CppString* secretKey, int32_t maxConnectedPeers);
        void StopServer();  // RVA: 0x5CCC40
        void Send(INetworkPeer* peer, void* writer, int32_t length, SendType sendType, uint8_t channelNumber);  // RVA: 0x75E350
        void Broadcast(void* writer, int32_t length, SendType sendType, uint8_t channelNumber);  // RVA: 0x75E350
    };

} // namespace Hologryph.HoloNet.Server

// Namespace: <global>
class <OnUnload>d__12
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    ServerNetworkControllerModuleBase* <>4__this; // 0x0020

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x828640
    bool MoveNext();  // RVA: 0x3A3B950
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x3A3BA00
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
};

namespace Hologryph.HoloNet.Server
{

    // Namespace: Hologryph.HoloNet.Server
    class ServerNetworkControllerModuleBase : public NetworkControllerModule
    {
    public:
        // Static fields
        // static int32_t maxConnectedPeers;
    
        uint8_t pad_0000[0x58]; // 0x0000
        IServerNetworkTransport* _networkTransport; // 0x0058
        uint8_t pad_0059[0x7]; // 0x0059
        ITimeModule* _systems; // 0x0060
        uint8_t pad_0061[0x7]; // 0x0061
        OnAccountIdMessageProcessor* _onAccountIdMessageProcessor; // 0x0068
        uint8_t pad_0069[0x7]; // 0x0069
        IConsoleCommand* _console; // 0x0070
        uint8_t pad_0071[0x7]; // 0x0071
        NetworkStatisticsModule* _networkStatisticsModule; // 0x0078
        uint8_t pad_0079[0x7]; // 0x0079
        void* _writer; // 0x0080
    
        // Methods
        ConnectionEntity* CreateConnectionEntity(INetworkPeer* peer);  // RVA: 0x3A3A9A0
        void* get_Writer();  // RVA: 0x82A8E0
        bool SendMessage(INetworkPeer* peer, INetworkMessage* message, SendType sendType, uint8_t channelNumber);  // RVA: 0x3A3AFF0
        bool SendMessageToAll(INetworkMessage* message, SendType sendType, System.Collections.Generic.List<Hologryph.HoloNet.Shared.Peers.INetworkPeer> peers, uint8_t channelNumber);  // RVA: 0x3A3AAD0
        IEnumerator* OnUnload();  // RVA: 0x3A3AA60
        void StartCmd(int32_t port, Il2CppString* secretKey, int32_t maxClients);  // RVA: 0x3A3B750
        void OnServerStart(int32_t port, int32_t maxClients);  // RVA: 0x5BB870
        void OnServerStop();  // RVA: 0x5CCC40
        void ShowPeersCmd();  // RVA: 0x3A3B2E0
        void OnDataReceived(INetworkPeer* peer, NetPacketReader* reader, SendType sendType);  // RVA: 0x3A3AA10
        void .ctor();  // RVA: 0x3A3B910
        static void .cctor();  // RVA: 0x3A3B8D0
        NetworkMessagesRegistry* Hologryph.HoloNet.Shared.Messages.INetworkMessagesRegistryContainer.get_networkMessagesRegistry();  // RVA: 0x8256C0
    };

} // namespace Hologryph.HoloNet.Server

namespace Hologryph.HoloNet.Server.Processors
{

    // Namespace: Hologryph.HoloNet.Server.Processors
    class OnAccountIdMessageProcessor : public NetMessageProcessorBase`1
    {
    public:
        uint8_t pad_0000[0x38]; // 0x0000
        ConnectionContextModule* _connections; // 0x0038
    
        // Methods
        bool TryToProcess(NetMessageMetadata metadata, AccountIdMessage* message);  // RVA: 0x3A3A6A0
        void .ctor();  // RVA: 0x3A3A960
    };

} // namespace Hologryph.HoloNet.Server.Processors

namespace Hologryph.HoloNet.Server.LiteNetLib
{

    // Namespace: Hologryph.HoloNet.Server.LiteNetLib
    class LiteNetLibServerNetworkTransportModule
    {
    public:
        // Static fields
        // static bool simulatePacketLoss;
        // static bool simulateLatency;
        // static int32_t simulationPacketLossChance;
        // static int32_t simulationMinLatency;
        // static int32_t simulationMaxLatency;
    
        uint8_t pad_0000[0x10]; // 0x0000
        bool <isServerUp>k__BackingField; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        System.Collections.Generic.Dictionary<LiteNetLib.NetPeer,Hologryph.HoloNet.Shared.Peers.INetworkPeer> _peers; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        OnConnectionRequestDelegate* <onConnectionRequest>k__BackingField; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        OnPeerConnectedDelegate* <onConnected>k__BackingField; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        OnPeerDisconnectedDelegate* <onDisconnected>k__BackingField; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        OnDataReceivedDelegate* <onDataReceived>k__BackingField; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        EventBasedNetListener* _listener; // 0x0040
        uint8_t pad_0041[0x7]; // 0x0041
        NetManager* <server>k__BackingField; // 0x0048
        uint8_t pad_0049[0x7]; // 0x0049
        int32_t _maxConnectedPeers; // 0x0050
        uint8_t pad_0051[0x7]; // 0x0051
        Il2CppString* _secretKey; // 0x0058
    
        // Methods
        bool get_isServerUp();  // RVA: 0x82A1C0
        void set_isServerUp(bool value);  // RVA: 0x82A2F0
        System.Collections.Generic.IEnumerable<Hologryph.HoloNet.Shared.Peers.INetworkPeer> get_peers();  // RVA: 0x3A3A650
        OnConnectionRequestDelegate* get_onConnectionRequest();  // RVA: 0x826C00
        void set_onConnectionRequest(OnConnectionRequestDelegate* value);  // RVA: 0x829B90
        OnPeerConnectedDelegate* get_onConnected();  // RVA: 0x827A60
        void set_onConnected(OnPeerConnectedDelegate* value);  // RVA: 0x84D810
        OnPeerDisconnectedDelegate* get_onDisconnected();  // RVA: 0x8256D0
        void set_onDisconnected(OnPeerDisconnectedDelegate* value);  // RVA: 0x8288C0
        OnDataReceivedDelegate* get_onDataReceived();  // RVA: 0x825690
        void set_onDataReceived(OnDataReceivedDelegate* value);  // RVA: 0x836FC0
        NetManager* get_server();  // RVA: 0x825680
        void set_server(NetManager* value);  // RVA: 0x836FB0
        void .ctor();  // RVA: 0x3A3A5D0
        void StartServer(int32_t port, Il2CppString* secretKey, int32_t maxConnectedPeers);  // RVA: 0x3A3A200
        void StopServer();  // RVA: 0x3A3A510
        void PollEvents();  // RVA: 0x3A3A0A0
        void Send(INetworkPeer* peer, void* writer, int32_t length, SendType sendType, uint8_t channelNumber);  // RVA: 0x3A3A0D0
        void Broadcast(void* writer, int32_t length, SendType sendType, uint8_t channelNumber);  // RVA: 0x3A39BE0
        void OnConnection(ConnectionRequest* request);  // RVA: 0x3A39DA0
        void OnConnected(NetPeer* peer);  // RVA: 0x3A39CF0
        void OnDisconnected(NetPeer* peer, DisconnectInfo disconnectInfo);  // RVA: 0x3A39E50
        void OnNetworkReceive(NetPeer* peer, NetPacketReader* reader, uint8_t channel, DeliveryMethod deliveryMethod);  // RVA: 0x3A39F80
        int32_t GetPeerCount();  // RVA: 0x3A39CB0
        static void .cctor();  // RVA: 0x3A3A540
    };

} // namespace Hologryph.HoloNet.Server.LiteNetLib

// Namespace: <global>
struct __StaticArrayInitTypeSize=263
{
public:
};

// Namespace: <global>
struct __StaticArrayInitTypeSize=403
{
public:
};

// Namespace: <global>
class <PrivateImplementationDetails>
{
public:
    // Static fields
    // static __StaticArrayInitTypeSize=403 BF38CFE87ED13081D5D86E6548769CBF684B7137873449CFDCA58AF2FA38E72B;
    // static __StaticArrayInitTypeSize=263 F6F3BADB04B5231334648B1DC161C93C32DE6F645391E30E7364F9625E8CD75B;

};

