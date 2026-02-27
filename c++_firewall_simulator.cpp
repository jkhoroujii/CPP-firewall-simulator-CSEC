// incoming packet
// check against rules and established table
// if in the table, allow. else, block

// required enums 
enum class protocolType {TCP, UDP};
enum class Action {ALLOW, DENY};

// required structures: firewall, packet, rule, connection

struct Packet {
    std::string sourceIP;
    std::string destinationIP;
    int portNo;
    protocolType packetProtocol;
}

struct Rule {
    std::string sourceIP;
    std::string destinationIP;
    std::string packetProtocol;
    int portNo;
    bool allow;
    Action action;
}

struct Connection {
    std::string sourceIP;
    std::string destinationIP;
    int portNo;
}

class Firewall {
    std::vector <Rule> setRules;
    void addRule (const Rule& rule) {
        setRules.push_back(rule);
    }
    Action inspectPacket(const Packet& packet) {
        for (const rule : rules) {
            if (matchCondditions(rule, packet)) {
                return rule.action;
            }
        }
        return Action::DENY; //failsafe option if the check fails 
    }
};

//source ip check, dest ip check, port check, protocol check, final decision
bool matchConditions (const Rule& rule, const Packet& packet) {
if (rule.sourceIP != to_string('*') && rule.sourceIP != packet.sourceIP) {
    return false;
}
if (rule.destinationIP != to_string('*') && rule.destinationIP != packet.destinationIP) {
    return false;
}
if (rule.portNo != -1 && rule.portNo != packet.portNo) {
    return false;
}
if (rule.packetProtocol != packet.packetProtocol) {
    return false;
}
return true;
}

int main () {
    Firewall firewall;
    firewall.addRule({});
    firewall.addRule({});

    Packet packet = generatePacket(); 
    Action result = firewall.inspectPacket(packet); 

    if (result == Action::ALLOW) {
        std::cout <'Action: ALLOW'}>
    } else {
        std::cout <'Action: DENY'>
    }

// RUNNING TESTS //

Packet generatePacket() {
    return {
        '192.100.1.10',
        '10.0.0.1',
        80,
        Protocol::TCP,
    }
}