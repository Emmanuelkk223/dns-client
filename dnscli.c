/* dnscli.c */
#include <dnscli.h>

void zero(int8 *dst, int16 size) {
    int16 n;
    int8 *p;
    
    for (p = dst, n = size; n; n--, p++)
        *p = 0;

    return;
}

packet *mkpacket(...) {
    int16 size;
    packet *p;
    packet pkt;
    
    pkt = (packet) {
        .e {
            .dst = $1 "\xd4\xe6\xb7\xc6\xd5\xb5",
            .src = $1 "\x00\x28\xf8\x88\x85\x74",
            .type = TypeIPv4
        },
        .i {
            .ver = 4,
            .ihl = 5,
            .dscp = 0,
            .ecn = 0,
            
        }
    };
    
    size = sizeof(struct s_packet);
    p = (packet *)alloc(size);
    assert(p);
    zero($1 p, size);
    *p = pkt;
    
    // ...
    
    return p;
}