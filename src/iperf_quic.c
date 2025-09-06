#include <stdio.h>
#include "iperf.h"
#include "iperf_quic.h"
#include "iperf_udp.h"

/* Minimal stubs so we can prove the --quic path is selected and the binary links/runs */


int iperf_quic_listen (struct iperf_test *t)  { return iperf_udp_listen(t);  }
int iperf_quic_accept (struct iperf_test *t)  { return iperf_udp_accept(t);  }
int iperf_quic_connect(struct iperf_test *t)  
{
    // Minimal placeholder: QUIC rides over UDP, so create a UDP socket.
    return iperf_udp_connect(t);
}
int iperf_quic_send   (struct iperf_stream *s){ return iperf_udp_send(s);    }
int iperf_quic_recv   (struct iperf_stream *s){ return iperf_udp_recv(s);    }
int iperf_quic_init   (struct iperf_test *t)  { return iperf_udp_init(t);    } 
