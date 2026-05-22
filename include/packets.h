#ifndef H_PACKETS
#define H_PACKETS

// Serverbound packets
enum CsHandshakePacketType {
    CS_HANDSHAKE_PACKET_HANDSHAKE = 0x00,
};

enum CsStatusPacketType {
    CS_STATUS_PACKET_STATUS_REQUEST = 0x00,
    CS_STATUS_PACKET_PING = 0x01,
};

enum CsLoginPacketType {
    CS_LOGIN_PACKET_LOGIN_START = 0x00,
    CS_LOGIN_PACKET_ACK = 0x03,
};

enum CsConfigPacketType {
    CS_CONFIG_PACKET_CLIENT_INFO = 0x00,
    CS_CONFIG_PACKET_PLUGIN_MESSAGE = 0x02,
    CS_CONFIG_PACKET_ACK = 0x03,
    CS_CONFIG_PACKET_FINISH = 0x07,
};

enum CsPlayPacketType {
    CS_PLAY_PACKET_CHAT = 0x08,
    CS_PLAY_PACKET_CLIENT_STATUS = 0x0B,
    CS_PLAY_PACKET_CLIENT_TICK = 0x0C,
    CS_PLAY_PACKET_CLICK_CONTAINER = 0x11,
    CS_PLAY_PACKET_CLOSE_CONTAINER = 0x12,
    CS_PLAY_PACKET_HEARTBEAT = 0x1B,
    CS_PLAY_PACKET_INTERACT = 0x19,
    CS_PLAY_PACKET_SET_PLAYER_POS = 0x1D,
    CS_PLAY_PACKET_SET_PLAYER_ROT = 0x1F,
    CS_PLAY_PACKET_SET_PLAYER_MVMT_FLAGS = 0x20,
    CS_PLAY_PACKET_SET_PLAYER_POS_ROT = 0x1E,
    CS_PLAY_PACKET_PLAYER_COMMAND = 0x29,
    CS_PLAY_PACKET_PLAYER_INPUT = 0x2A,
    CS_PLAY_PACKET_PLAYER_LOADED = 0x2B,
    CS_PLAY_PACKET_SET_HELD_ITEM = 0x34,
    CS_PLAY_PACKET_SWING_ARM = 0x3C,
    CS_PLAY_PACKET_PLAYER_ACTION = 0x28,
    CS_PLAY_PACKET_USE_ITEM_ON = 0x3F,
    CS_PLAY_PACKET_USE_ITEM = 0x40,
};

enum InteractType {
    INTERACT_TYPE_INTERACT = 0,
    INTERACT_TYPE_ATTACK = 1,
    INTERACT_TYPE_INTERACT_AT = 2,
};

enum InventoryOpMode {
    INVENTORY_OP_CLICK = 0,
    INVENTORY_OP_SHIFT_CLICK = 1,
    INVENTORY_OP_KEY = 2,
    INVENTORY_OP_MIDDLE_CLICK = 3,
    INVENTORY_OP_Q = 4,
    INVENTORY_OP_DRAG = 5,
    INVENTORY_OP_DOUBLE_CLICK = 6,
};


int cs_handshake (int client_fd);
int cs_loginStart (int client_fd, uint8_t *uuid, char *name);
int cs_clientInformation (int client_fd);
int cs_pluginMessage (int client_fd);
int cs_playerAction (int client_fd);
int cs_useItemOn (int client_fd);
int cs_useItem (int client_fd);
int cs_setPlayerPositionAndRotation (int client_fd, double *x, double *y, double *z, float *yaw, float *pitch, uint8_t *on_ground);
int cs_setPlayerPosition (int client_fd, double *x, double *y, double *z, uint8_t *on_ground);
int cs_setPlayerRotation (int client_fd, float *yaw, float *pitch, uint8_t *on_ground);
int cs_setPlayerMovementFlags (int client_fd, uint8_t *on_ground);
int cs_setHeldItem (int client_fd);
int cs_swingArm (int client_fd);
int cs_clickContainer (int client_fd);
int cs_closeContainer (int client_fd);
int cs_clientStatus (int client_fd);
int cs_chat (int client_fd);
int cs_interact (int client_fd);
int cs_playerInput (int client_fd);
int cs_playerCommand (int client_fd);
int cs_playerLoaded (int client_fd);

// Clientbound packets
enum ScStatusPacketType {
    SC_STATUS_PACKET_RESPONSE = 0x00,
    SC_STATUS_PACKET_PONG = 0x01,
};

enum ScLoginPacketType {
    SC_LOGIN_PACKET_SUCCESS = 0x02,
};

enum ScConfigPacketType {
    SC_CONFIG_PACKET_PLUGIN_MESSAGE = 0x01,
    SC_CONFIG_PACKET_FINISH = 0x03,
};

enum ScPlayPacketType {
    SC_PLAY_PACKET_LOGIN = 0x2B,
    SC_PLAY_PACKET_SYNC_PLAYER_POS = 0x41,
    SC_PLAY_PACKET_SET_DEFAULT_SPAWN_POS = 0x5A,
    SC_PLAY_PACKET_PLAYER_ABILITIES = 0x39,
    SC_PLAY_PACKET_UPDATE_TIME = 0x6A,
    SC_PLAY_PACKET_GAME_EVENT = 0x22,
    SC_PLAY_PACKET_SET_CENTER_CHUNK = 0x57,
    SC_PLAY_PACKET_CHUNK_DATA_AND_UPDATE_LIGHT = 0x27,
    SC_PLAY_PACKET_HEARTBEAT = 0x26,
    SC_PLAY_PACKET_SET_CONTAINER_SLOT = 0x14,
    SC_PLAY_PACKET_BLOCK_UPDATE = 0x08,
    SC_PLAY_PACKET_ACK_BLOCK_CHANGE = 0x04,
    SC_PLAY_PACKET_OPEN_SCREEN = 0x34,
    SC_PLAY_PACKET_SET_CURSOR_ITEM = 0x59,
    SC_PLAY_PACKET_SET_HELD_ITEM = 0x62,
    SC_PLAY_PACKET_PLAYER_INFO_UPDATE = 0x3F,
    SC_PLAY_PACKET_SPAWN_ENTITY = 0x01,
    SC_PLAY_PACKET_SET_ENTITY_METADATA = 0x5C,
    SC_PLAY_PACKET_ENTITY_ANIMATION = 0x02,
    SC_PLAY_PACKET_TELEPORT_ENTITY = 0x1F,
    SC_PLAY_PACKET_SET_HEAD_ROT = 0x4C,
    SC_PLAY_PACKET_UPDATE_ENTITY_ROT = 0x31,
    SC_PLAY_PACKET_DAMAGE_EVENT = 0x19,
    SC_PLAY_PACKET_SET_HEALTH = 0x61,
    SC_PLAY_PACKET_RESPAWN = 0x4B,
    SC_PLAY_PACKET_SYSTEM_CHAT = 0x72,
    SC_PLAY_PACKET_ENTITY_EVENT = 0x1E,
    SC_PLAY_PACKET_REMOVE_ENTITY = 0x46,
    SC_PLAY_PACKET_PICKUP_ITEM = 0x75,
};

enum PlayerInfoUpdateFlagBits {
    PLAYER_INFO_UPDATE_ADD_PLAYER = 0x01,
};

typedef uint8_t PlayerInfoUpdateFlags;

enum PlayerInputFlagBits {
    PLAYER_INPUT_FORWARD = 0x01,
    PLAYER_INPUT_BACKWARD = 0x02,
    PLAYER_INPUT_LEFT = 0x04,
    PLAYER_INPUT_RIGHT = 0x08,
    PLAYER_INPUT_JUMP = 0x10,
    PLAYER_INPUT_SNEAK = 0x20,
    PLAYER_INPUT_SPRINT = 0x40,
};

typedef uint8_t PlayerInputFlags;

enum PlayerPositionFlagBits {
    PLAYER_POSITION_ON_GROUND = 0x01,
    PLAYER_POSITION_AGAINST_WALL = 0x02,
};

typedef uint8_t PlayerPositionFlagBits;

enum ScPlayerAbilitiesFlagBits {
    SC_PLAYER_ABILITY_INVULNERABLE = 0x01,
    SC_PLAYER_ABILITY_FLYING = 0x02,
    SC_PLAYER_ABILITY_ALLOW_FLYING = 0x04,
    SC_PLAYER_ABILITY_CREATIVE_MODE = 0x08,
};

typedef uint8_t ScPlayerAbilitiesFlags;

enum Gamemode {
    GAMEMODE_SURVIVAL = 0,
    GAMEMODE_CREATIVE = 1,
    GAMEMODE_ADVENTURE = 2,
    GAMEMODE_SPECTATOR = 3,
    GAMEMODE_NONE = 0xFF,
};

enum PlayerAction {
    PLAYER_ACTION_START_DIG = 0,
    PLAYER_ACTION_CANCEL_DIG = 1,
    PLAYER_ACTION_FINISH_DIG = 2,
    PLAYER_ACTION_DROP_STACK = 3,
    PLAYER_ACTION_DROP_ITEM = 4,
    PLAYER_ACTION_SHOOT_ARROW = 5,
    PLAYER_ACTION_FINISH_EAT = 5,
    PLAYER_ACTION_SWAP_ITEM = 6,
};

enum PlayerCommand {
    PLAYER_COMMAND_LEAVE_BED = 0,
    PLAYER_COMMAND_START_SPRINT = 1,
    PLAYER_COMMAND_STOP_SPRINT = 2,
    PLAYER_COMMAND_START_HORSE_JUMP = 3,
    PLAYER_COMMAND_STOP_HORSE_JUMP = 4,
    PLAYER_COMMAND_OPEN_VEHICLE_INVENTORY = 5,
    PLAYER_COMMAND_START_ELYTRA_FLY = 6,
};

enum DimensionType {
    DIMENSION_OVERWORLD = 0,
};

enum GameEventType {
    GAME_EVENT_STARTING_WAITING_CHUNKS = 13,
};

int sc_statusResponse (int client_fd);
int sc_loginSuccess (int client_fd, uint8_t *uuid, char *name);
int sc_knownPacks (int client_fd);
int sc_sendPluginMessage (int client_fd, const char *channel, const uint8_t *data, size_t data_len);
int sc_finishConfiguration (int client_fd);
int sc_loginPlay (int client_fd);
int sc_synchronizePlayerPosition (int client_fd, double x, double y, double z, float yaw, float pitch);
int sc_setDefaultSpawnPosition (int client_fd, int64_t x, int64_t y, int64_t z);
int sc_startWaitingForChunks (int client_fd);
int sc_playerAbilities (int client_fd, uint8_t flags);
int sc_updateTime (int client_fd, uint64_t ticks);
int sc_setCenterChunk (int client_fd, int x, int y);
int sc_chunkDataAndUpdateLight (int client_fd, int _x, int _z);
int sc_keepAlive (int client_fd);
int sc_setContainerSlot (int client_fd, int window_id, uint16_t slot, uint8_t count, uint16_t item);
int sc_setCursorItem (int client_fd, uint16_t item, uint8_t count);
int sc_setHeldItem (int client_fd, uint8_t slot);
int sc_blockUpdate (int client_fd, int64_t x, int64_t y, int64_t z, uint8_t block);
int sc_openScreen (int client_fd, uint8_t window, const char *title, uint16_t length);
int sc_acknowledgeBlockChange (int client_fd, int sequence);
int sc_playerInfoUpdateAddPlayer (int client_fd, PlayerData player);
int sc_spawnEntity (int client_fd, int id, uint8_t *uuid, int type, double x, double y, double z, uint8_t yaw, uint8_t pitch);
int sc_spawnEntityPlayer (int client_fd, PlayerData player);
int sc_setEntityMetadata (int client_fd, int id, EntityData *metadata, size_t length);
int sc_entityAnimation (int client_fd, int id, uint8_t animation);
int sc_teleportEntity (int client_fd, int id, double x, double y, double z, float yaw, float pitch);
int sc_setHeadRotation (int client_fd, int id, uint8_t yaw);
int sc_updateEntityRotation (int client_fd, int id, uint8_t yaw, uint8_t pitch);
int sc_damageEvent (int client_fd, int id, int type);
int sc_setHealth (int client_fd, uint8_t health, uint8_t food, uint16_t saturation);
int sc_respawn (int client_fd);
int sc_systemChat (int client_fd, char* message, uint16_t len);
int sc_entityEvent (int client_fd, int entity_id, uint8_t status);
int sc_removeEntity (int client_fd, int entity_id);
int sc_pickupItem (int client_fd, int collected, int collector, uint8_t count);
int sc_registries (int client_fd);

#endif
