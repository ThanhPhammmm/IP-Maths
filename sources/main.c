#include "ip_maths.h"


char output[256];

int main(){
    /*Q1. Get broadcast address */
    get_broadcast_address("192.168.1.2", 24, output);
    printf("%s\n", output); // 192.168.1.255

    get_broadcast_address("192.168.1.2", 20, output);
    printf("%s\n", output); // 192.168.15.255

    /*Q2. Get IP integer equivalent */
    unsigned int ip_address = get_int_type_of_ip_address("192.168.1.2");
    printf("%u\n", ip_address); // 3232235778

    ip_address = get_int_type_of_ip_address("192.168.7.3");
    printf("%u\n", ip_address); // 3232237315

    /*Q3. Get A.B.C.D IP Format */
    get_IP_format(0xC0A80102, output);
    printf("%s\n", output); // 192.168.1.2

    get_IP_format(0xC0A80703, output);
    printf("%s\n", output); // 192.168.7.3

    /* Q4. Get network ID */
    get_network_id("192.168.1.2", 24, output);
    printf("%s\n", output); // 192.168.1.0

    get_network_id("192.168.7.3", 20, output);
    printf("%s\n", output); // 192.168.0.0

    /* Q5. Get subnet cardinality */
    unsigned int cardinality = get_subnet_cardinality(24); 
    printf("%d\n", cardinality);

    cardinality = get_subnet_cardinality(20); 
    printf("%d\n", cardinality);

    /* Q6. Check IP Subnet Membership */
    int result = check_ip_subnet_membership("192.168.1.12", 24, "192.168.1.50");
    if(result == 1){
        printf("PASSED\n");
    }
    else{
        printf("FAILED\n");
    }

    result = check_ip_subnet_membership("172.1.0.0", 20, "172.0.1.10");
    if(result == 1){
        printf("PASSED\n");
    }
    else{
        printf("FAILED\n");
    }
}