# Chapter 1 - The Role of Algorithms in Computing

## 1.1 Algorithms

An **algorithm** is any well-defined computational procedure that:
- takes some value, or set of values, as **input**;
- produces some values, or set of values, as **output**;
- and does so in a finite amount of time.

An algorithm, simply put, is a tool for solving a well-specified **computational problem**. The input to the given problem is referred to as a **problem instance**. This input must satisfy whatever constraints imposed by the problem statement.

One common problem is the **sorting** problem, and as we shall see later,
there are a good number of algorithms developed to perform a sorting operation.
Sorting is very fundamental to computing and as such choosing the best algorithm for your use case depends on a number of factors, of which the input size is a significant one.

An algorithm, for a computational problem, is considered to be **correct** if, for every problem instance provided as input, it:
- **halts** i.e. finishes its computing in finite time.
- output the correct solution to the problem instance.
Only when these conditions are satisfied can the algorithm be said to have **solved** the problem.

### Practical Applications of Algorithms

- In scientific research, data analysis, modelling and simulations.
- Data transmission on the Internet.
- Cryptography
- Resource allocation in commercial enterprises.
- Image classification and recognition.
- File compression.

### Data Structures

A **data structure** is a way to store and organize data in order to facilitate access and modification. Using the right data structure is an important part of algorithm design. We will discuss common data structures, as well as their strengths and limitations.

### Technique

You can use this book a cookbook for algorithms, where you can always come just to find already published algorithm for your problem.

### Hard problems

While the focus of this book is on efficient (how fast) algorithms, there are some problems for which no efficient algorithms have been developed. **NP-complete** problem is one example. These types of problems have also been covered as it is important to know and be able to identify them. Showing that a problem is an **NP-complete** problem prevents you from wasting further time looking for an efficient algorithm, and instead go for an accurately *approximate* solution.

### Alternative computing models

Processor clock speeds have increased significantly for many years but physical limitations prevent further progress (lest the chips melt). Modern computers come with more than processing chips called **cores**. This allows them to execute instructions in *parallel*, thus increasing overall computation speeds. Some algorithms have also been developed with such multi-core computers in mind. They are referred to *task-parallel* algorithms, and are discussed in this book.

Additionally, while most problems assume that all input data are available at the time the algorithm begins to run, modern computing has given rise to real-time computations (e.g. autonomous traffic control, scheduling tasks, etc.) where algorithms are expected to run efficiently with current input as well as with future input whose arrival time is not known. These type of algorithms are known as **online algorithms**, and are examined in this book.

## 1.2 Algorithms as a technology

Modern computers are incredibly fast, however, this does not eliminate the need for efficient algorithms. On one hand, the size of data processed has also increased enormously increasing the need for efficient algorithms, and on the other hand, better algorithms save time and cost.

In a hypothetical case, where computers become infinitely fast, we would still need algorithms to ensure that a solution, at least terminates, and does so with the correct answer. 

### Efficiency

As we will see, efficient algorithms can reduce the time to solve a problem by incredibly large factors. For example, an insertion sort algorithm (a type of sorting algorithm) written by a skilled programmer and run on a better hardware will run very much slower (about 17 times slower - 20 minutes to 6 hours - for 10 million inputs and up to 120 times slower - 4 hours to 23 days - for 100 million inputs) than a poor implementation of merge sort (another type of sorting algorithm) run on a slower hardware. Clearly, the need for efficient algorithms becomes evident for very large input size and an input size of 100 million (eight-byte) integers (about 80MB) is not uncommon.

### Algorithms and other technologies

The last paragraph shows that an efficient algorithm is much as a tool as a skilled programmer or a better hardware. Over the years, as other technologies have been improved, algorithms to solve common problems have evolved significantly too to handle large data processing.

While some problems may not place strict requirements on algorithms (e.g simple web application), it is often the case that the underlying complexities must have been built upon with efficient algorithmic design in mind. This includes: the programming language we use, GUI, network, and even advanced computer hardware architectures. Even, emerging fields like data science and machine learning, which essentially finds solution using approaches like pattern inference, and learning a solution are basically a collection of algorithms that make prediction based on observable patterns. Thus, algorithmic knowledge is very crucial to any programmer.
