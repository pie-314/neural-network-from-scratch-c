# Neural Network From Scratch in C

A neural network implemented from first principles in pure C that learns and predicts numeric sequences such as Arithmetic Progression (AP), Geometric Progression (GP), and Fibonacci.

This project was built to understand how neural networks work internally by implementing training, weight updates, and prediction logic manually without using any external libraries or frameworks.

---

## How it works

The network learns a recurrence relation of the form:

```

next = w1 × current + w2 × previous + bias

```

Using gradient descent, it adjusts the weights (`w1`, `w2`) and bias to minimize prediction error.

Once trained, the model can predict future values in the sequence.

---

## Features

- Learns Arithmetic Progression (AP)
- Learns Geometric Progression (GP)
- Learns Fibonacci sequence
- Predicts future values
- Implements gradient descent from scratch
- Fully written in C
- No external dependencies

---

## Example

Input file:

```

1
1
2
3
5
8

```

Output:

```

w1   : 1.000000
w2   : 1.000000
bias : 0.000000

Predicted values:
13.000000
21.000000
34.000000
55.000000
89.000000

```

---

## Project Structure

```

.
├── examples/
│   └── train_sequence.txt
├── src/
│   ├── main.c
│   ├── neuron.c
│   └── neuron.h
├── Makefile
└── README.md

```

---

## Build

```

make

```

---

## Run

```

./ratiosense examples/train_sequence.txt

```

Optional: specify number of predictions

```

./ratiosense examples/train_sequence.txt 10

```

---

## Concepts Implemented

- Neuron model
- Gradient descent
- Linear regression
- Recurrence relation learning
- Sequence prediction

---

## Purpose

This is a learning project focused on understanding the core mechanics of neural networks by implementing them from scratch.

---

## Future Improvements (Version 2)

- Command-line flags
- Variable input window size
- Multiple neurons (hidden layer)
- Activation functions
- Model saving and loading

---

## License

MIT License
