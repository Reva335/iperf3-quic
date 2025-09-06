/* iperf_quic.h */
#ifndef IPERF_QUIC_H
#define IPERF_QUIC_H

#include "iperf.h"

int iperf_quic_accept(struct iperf_test *test);
int iperf_quic_listen(struct iperf_test *test);
int iperf_quic_connect(struct iperf_test *test);
int iperf_quic_send(struct iperf_stream *sp);
int iperf_quic_recv(struct iperf_stream *sp);
int iperf_quic_init(struct iperf_test *test);

#endif /* IPERF_QUIC_H */
