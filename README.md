Word Count MapReduce (C++) using Hadoop Streaming

Files added:
- mapper.cpp       : C++ mapper (cleans words, lowercases, outputs `word\t1`)
- reducer.cpp      : C++ reducer (aggregates counts from sorted input)
- mapper_advanced.cpp : alternate mapper variant (similar cleaning)
- input.txt        : sample input for local testing
- build.sh         : POSIX build script (WSL/Git Bash)
- build.bat        : Windows build script (MinGW)

Local test (build and run):

# On Linux / WSL / Git Bash
./build.sh
cat input.txt | ./mapper | sort | ./reducer

# On Windows (MinGW / Git Bash)
./build.bat
cat input.txt | ./mapper.exe | sort | ./reducer.exe

Hadoop Streaming example (replace JAR path if needed):

hadoop fs -mkdir -p /wordcount/input
hadoop fs -put input.txt /wordcount/input/

hadoop jar $HADOOP_HOME/share/hadoop/tools/lib/hadoop-streaming-*.jar \
    -files mapper,reducer \
    -mapper ./mapper \
    -reducer ./reducer \
    -input /wordcount/input/* \
    -output /wordcount/output

hadoop fs -cat /wordcount/output/part-00000

Notes:
- Ensure `mapper` and `reducer` are executable on the cluster, or provide full interpreter paths.
- Always test with `cat input.txt | ./mapper | sort | ./reducer` before submitting to Hadoop.
