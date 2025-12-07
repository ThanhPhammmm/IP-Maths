#include "ip_maths.h"

#define Set_bit(val, pos)   (val = val | (1 << pos))
#define COMPLEMENT(mask)    (mask = mask ^ 0xFFFFFFFF)
#define MAX_MASK_LEN        32

unsigned int get_network_mask(int mask){
    unsigned int result = 0;
    int position = 31;
    while(mask){
        Set_bit(result, position);
        mask--;
        position--;
    }
    return result;
}

void get_IP_format(unsigned int ip_address, char* output){
    sprintf(output, "%d.%d.%d.%d",
        ((ip_address & 0xFF000000) >> 24),
        ((ip_address & 0xFF0000) >> 16),
        ((ip_address & 0xFF00) >> 8),
        ((ip_address & 0xFF) >> 0)
    );
}

int check_ip_subnet_membership(char *network_id, int mask, char *check_ip){
    unsigned int network_mask = get_network_mask(mask);
    unsigned int nw1 = get_int_type_of_ip_address(network_id);
    unsigned int nw2 = get_int_type_of_ip_address(check_ip);

    unsigned int network1 = network_mask & nw1;
    unsigned int network2 = network_mask & nw2;

    if(network1 == network2) return 1;
    else return 0;
}

unsigned int get_subnet_cardinality(int mask){
	return (pow(2, MAX_MASK_LEN - mask) - 2);
}

unsigned int get_int_type_of_ip_address(char* ip_address){
    unsigned int b1, b2, b3, b4;
    sscanf(ip_address, "%u.%u.%u.%u", &b1, &b2, &b3, &b4);
    return b4 | (b3 << 8) | (b2 << 16) | (b1 << 24);
}

void get_network_id(char* ip_address, int mask, char* output){
    unsigned int network_mask = get_network_mask(mask);
    unsigned int network_ip = get_int_type_of_ip_address(ip_address);
    unsigned int network = network_mask & network_ip;

    get_IP_format(network, output);
}

void get_broadcast_address(char* ip_address, int mask, char* output){
    unsigned int network_mask = get_network_mask(mask);
    unsigned int network_ip = get_int_type_of_ip_address(ip_address);
    unsigned int network = network_mask & network_ip;
    unsigned int broadcast_address = network | COMPLEMENT(network_mask);

    get_IP_format(broadcast_address, output);

}