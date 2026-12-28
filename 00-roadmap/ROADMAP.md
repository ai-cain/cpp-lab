# Learning Roadmap

Learn C++ and its memory model before building an industrial computer vision system. Use [Progress](PROGRESS.md) to resume at the current checkpoint and the [Mentor guide](PROMPT-MENTOR.md) for the teaching method. C++17 is the practice baseline.

Future topics stay in this syllabus. Do not add empty source files, comment-only placeholders, or folders just to reserve a topic. A source file may contain only comments while working on an active exercise with a concrete prompt; keep that prompt with the implementation once written. See the [Mentor guide](PROMPT-MENTOR.md) for exercise rules.

Store exercise files directly under the topic they practice. Do not create a generic `exercises/` directory to distinguish them from other practice files.

## 01 — [Fundamentals](../01-fundamentals/)

All practice files in this module are exercises, whether they contain only a prompt or a completed implementation. Topic folders are numbered in suggested learning order. Keep each exercise directly in the folder for its main topic, even if it also uses another concept. Use descriptive, unnumbered filenames so new exercises do not change the sequence.

| Topic | Practice folder |
| --- | --- |
| 01 — Variables and types | [`01_variables_and_types/`](../01-fundamentals/01_variables_and_types/) |
| 02 — Conditionals | [`02_conditionals/`](../01-fundamentals/02_conditionals/) |
| 03 — Loops | [`03_loops/`](../01-fundamentals/03_loops/) |
| 04 — Functions | [`04_functions/`](../01-fundamentals/04_functions/) |
| 05 — Pointers | [`05_pointers/`](../01-fundamentals/05_pointers/) |
| 06 — References | [`06_references/`](../01-fundamentals/06_references/) |
| 07 — Arrays | [`07_arrays/`](../01-fundamentals/07_arrays/) |
| 08 — Dynamic memory | [`08_dynamic_memory/`](../01-fundamentals/08_dynamic_memory/) |
| 09 — Structs | [`09_structs/`](../01-fundamentals/09_structs/) |
| 10 — Integration project | [Workshop Inventory Tracker](../01-fundamentals/10_integration_project/inventory_tracker.cpp) |

- Program structure, `main`, scope, variables, constants, types, conversions, and operators; signedness, floating-point, binary and hexadecimal notation, and bitwise operations.
- Conditionals, loops, functions, and passing arguments by value, pointer, or reference.
- Addresses, dereferencing, pointer arithmetic, null pointers, double pointers, function pointers, arrays, strings, and multidimensional arrays.
- Basic storage duration and allocation in C and C++; structures, unions, enumerations, type aliases, and namespaces.
- Practice: trace memory and predict changes to objects.

## 02 — [Object-oriented programming](../02-oop/README.md)

- Classes and objects, encapsulation, invariants, constructors, initializer lists, destructors, and composition.
- Inheritance, runtime polymorphism, overrides, abstract classes, interfaces, and virtual destructors.
- Multiple and virtual inheritance, the diamond problem, and shared virtual base identity.
- Dynamic memory in objects, cleanup through a base interface, and the module integration project.
- Copy construction, shallow and deep copy, copy assignment, and operator overloading are deferred to module 05.

## 03 — [Templates](../03-templates/)

- Function and class templates, type parameters, non-type template parameters, deduction, and instantiation.
- Full and partial specialization where applicable, variadic templates, parameter packs, and fold expressions.
- Type traits, `constexpr`, and basic compile-time programming. Apply them in a small generic component.

## 04 — [STL and modern C++](../04-stl-modern-cpp/)

- Uniform initialization, `auto`, range-based loops, lambdas, and scoped enums.
- Strings, arrays, vectors, associative containers, iterators, and invalidation.
- Standard algorithms, predicates, and `std::chrono` for durations, clocks, and timing.
- Search, sorting, recursion, time and space complexity, and Big O.
- Implement and compare linked lists, stacks, queues, hash tables, trees, heaps, and graphs; choose STL alternatives based on workload and tradeoffs.
- Compare C++20 and C++23 features with their C++17 alternatives when useful; identify compiler and library requirements.

## 05 — [Advanced memory](../05-advanced-memory/)

- Storage duration, lifetime, ownership, alignment, padding, endianness, and const correctness.
- Copy construction and assignment, shallow versus deep copy, operator overloading, move semantics, and the rules of three, five, and zero.
- RAII, `std::unique_ptr`, `std::shared_ptr`, `std::weak_ptr`, and choosing owning versus non-owning representations for buffers.
- Diagnose leaks, dangling pointers, use-after-free, out-of-bounds accesses, and undefined behavior. Compare AoS and SoA layouts.

## 06 — Software architecture

- Headers and implementation files, the preprocessor, translation units, compilation, object files, linking, and static and shared libraries.
- GCC and Clang, Make, CMake, Ninja, and `pkg-config`; Debug and Release builds and compiler flags.
- Separate modules by responsibility; verify contracts with unit and integration tests.
- Interface and API design, composition, SOLID, and design patterns introduced through concrete problems. Compare simplicity, maintainability, extensibility, portability, security, and performance.
- Error handling, configuration, serialization, persistence, and distribution. Add Git workflows, CI/CD, and practical software security fundamentals.
- Debug with GDB, warnings, AddressSanitizer, UndefinedBehaviorSanitizer, and Valgrind where appropriate.

## 07 — Concurrency and performance

- Linux processes, threads, system calls, file descriptors, `mmap`, shared memory, and IPC.
- Mutexes, semaphores, atomics, races, and deadlocks; producer–consumer queues, ring buffers, thread pools, and backpressure.
- CPU caches, virtual memory, SIMD, memory bandwidth, blocking versus non-blocking behavior, and latency versus throughput.
- Networking: sockets, TCP and UDP, client–server communication, message framing, and blocking versus non-blocking I/O.
- Profiling and benchmarking: execution time, throughput, P50/P95/P99 latency, CPU and memory use, bandwidth, and cache misses. Compare under equivalent conditions and report limitations.
- Practice: simulate frame producers and consumers; measure throughput, tail latency, and dropped frames.

## 08 — Computer vision

- Frame buffers, channels, resolution, stride and pitch, packed and planar storage, RGB/BGR/RGBA, grayscale, YUV/NV12, and NCHW/NHWC layouts.
- Implement grayscale, normalization, histogram, thresholding, convolution, resize, cropping, interpolation, color conversion, and basic geometric transforms. Compare with OpenCV, SIMD, CUDA, or NVIDIA VPI as appropriate.
- GStreamer in C, then C++: elements, pads, caps negotiation, buffers, reference counting, timestamps, the bus, queues, probes, `appsrc`, and `appsink`.
- RTSP/RTP, H.264/H.265, encoding and decoding, buffer pools, and basic pipeline troubleshooting.

## 09 — CUDA C++

- Host and device, runtime and driver APIs, NVCC, warps, threads, blocks, grids, streaming multiprocessors, and SIMT.
- Write and debug original kernels for image or buffer operations: compute indices, check bounds, detect errors, and validate against CPU reference results.
- Global, shared, constant, pinned, and unified memory; transfers, zero-copy, coalescing, bank conflicts, divergence, and occupancy.
- Streams, events, asynchronous execution, CUDA Graphs, Nsight Systems, and Nsight Compute.
- Measure transfer, synchronization, kernel launch, and memory access costs. Track GPU memory and utilization rather than assuming a speedup.

## 10 — NVIDIA Jetson

- Jetson AGX Orin architecture, ARM64, DMA and memory bandwidth; CPU, GPU, CUDA Cores, Tensor Cores, DLA, VIC, NVDEC, NVENC, PVA, OFA, and ISP. Identify shared resources, limits, and hardware support.
- DeepStream: NVMM, surfaces and metadata, source batching, primary and secondary inference, preprocessing, tracking, custom parsers and plugins, and multicamera pipelines.
- Distinguish GStreamer, DeepStream, CUDA, TensorRT, V4L2, NVIDIA VPI, and Jetson hardware. Trace data formats and buffer ownership through the pipeline.
- TensorRT: export and validate ONNX, identify unsupported operators, and build engines. Study dynamic shapes, optimization profiles, batching, FP32/FP16/INT8, quantization, calibration, pre- and postprocessing, and custom plugins.
- Validate outputs and accuracy against the original model before benchmarking. Practice integration with C++, CUDA, or DeepStream and deployment on Jetson using models such as YOLO, RF-DETR, RT-DETR, D-FINE, RTMPose, and ResNet.
- Production deployment: hardware placement, reliability, observability, model accuracy, latency and throughput, and integration on the target.
- Measure FPS, frame drops, copies, accelerator utilization, temperature, power, and inference accuracy (such as mAP where applicable).

## 11 — Final project

Build an industrial multicamera computer vision engine. Combine RTSP capture, bounded buffering, model inference and tracking, and event recording. Add reconnection, logging, health checks, metrics, and regression tests. Validate model outputs, benchmark the system on Jetson, and document tradeoffs and failure behavior.

[Earlier experiments](../experiments/README.md) are reference material, not evidence of proficiency by themselves.
