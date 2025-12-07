#define IP_MATHS_H
#ifdef IP_MATHS_H

#include <arpa/inet.h>
#include <stdio.h>
#include <stdint.h>
#include <math.h>
#include <string.h>

void get_broadcast_address(char* ip_address, int mask, char* output);
unsigned int get_int_type_of_ip_address(char* ip_address);
void get_IP_format(unsigned int ip_address, char* output);
void get_network_id(char* ip_address, int mask, char* output);
unsigned int get_subnet_cardinality(int mask);
int check_ip_subnet_membership(char *network_id, int mask, char *check_ip);

#endif