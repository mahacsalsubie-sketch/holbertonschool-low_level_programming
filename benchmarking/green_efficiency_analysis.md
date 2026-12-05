# Green Tech Efficiency Analysis

## Measurement Methodology

The experiments were conducted in the same Linux sandbox using the supplied C programs and the required compiler flags. The clock function from time.h was used to measure processor time. Clock ticks were converted into seconds using CLOCKS_PER_SEC. The baseline and algorithm comparison programs were executed three consecutive times to observe timing variability and calculate average execution times. The original computation, input sizes, and algorithm logic were preserved. For the instrumentation experiment, timing boundaries were placed around the dataset construction, processing, and checksum reduction phases.

## Observed Performance Differences

The baseline program performed 100000000 iterations. Its three measured execution times were 0.109479, 0.111492, and 0.105976 seconds. The average baseline execution time was 0.108982 seconds. The difference between the largest and smallest measurements was 0.005516 seconds.

The naive algorithm recorded execution times of 2.040788, 2.375876, and 2.283001 seconds. Its average was 2.233222 seconds. The single-pass algorithm recorded 0.000123, 0.000124, and 0.000116 seconds, with an average of 0.000121 seconds. The ratio of the average naive time to the average single-pass time was 18456.38 times.

The nested loops repeatedly examine prefixes of the array, giving quadratic time complexity. The single-pass implementation examines each element once, giving linear time complexity. However, the supplied implementations return different counts because the naive version counts elements repeatedly. Their timings therefore illustrate different computational workloads rather than proving equivalent functional behavior.

The instrumentation experiment measured a total time of 0.000393 seconds. Dataset construction required 0.000177 seconds, processing required 0.000140 seconds, and checksum reduction required 0.000076 seconds. The largest measured phase was BUILD_DATA. These measurements help identify where further performance investigation could be useful.

## Relation Between Runtime and Energy Consumption

Reducing unnecessary computation can reduce processor activity and potentially lower energy consumption. The repeated array traversal in the naive implementation performs more operations than a single traversal. When other conditions are comparable, reducing computational work may improve energy efficiency. However, execution time alone does not directly measure energy. Processor frequency, hardware characteristics, memory access, and system power management also influence actual consumption. Therefore, the measured runtime differences indicate potential efficiency improvements rather than quantified energy savings.

## Limitations of the Experiment

The experiments used a virtualized environment, where scheduling and shared hardware may influence measurements. The clock function measures processor time rather than direct electrical energy consumption. Three runs provide a limited sample and cannot describe every possible variation. Short execution times may also be affected by timer resolution. Only one input size was tested, and no hardware power measurements were collected. The different algorithm results further limit direct functional comparison.

## Practical Engineering Takeaway

Software engineers should measure performance before making optimization decisions. Avoiding redundant operations, selecting appropriate algorithms, and examining individual execution phases can help identify inefficient computation. Measurements should be repeated under consistent conditions, and correctness should be verified before replacing an implementation. Runtime improvements may contribute to more sustainable software, but actual energy savings require additional power measurements. This experiment demonstrates how controlled benchmarking supports evidence-based engineering decisions.
