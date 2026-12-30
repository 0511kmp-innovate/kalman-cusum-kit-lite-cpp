# API Reference

- **Pipeline:** State-space model → Kalman kernels → adaptive noise → CUSUM detector
- **Verification Strategy:** Reference trajectories; numerical stability; simulated drift/noise tests
- Every entrypoint validates finite numbers, bounded lengths, and returns explicit typed errors rather than crashing.
