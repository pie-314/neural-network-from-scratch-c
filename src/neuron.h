#ifndef NEURON_H
#define NEURON_H

typedef struct {
  double w1;
  double w2;
  double bias;
} Neuron;

void train(Neuron *model, int *prev, int *curr, int *target, int size,
           int training);

double predict(Neuron *model, double prev, double curr);

#endif
