#include "neuron.h"

void train(Neuron *model, int *prev, int *curr, int *target, int size,
           int training) {
  double learning_rate = 0.00001;

  model->w1 = 0.5;
  model->w2 = 0.5;
  model->bias = 0.5;

  for (int i = 0; i < training; i++) {
    for (int j = 0; j < size; j++) {
      double prediction =
          model->w1 * curr[j] + model->w2 * prev[j] + model->bias;

      double error = target[j] - prediction;

      model->w1 += learning_rate * error * curr[j];
      model->w2 += learning_rate * error * prev[j];
      model->bias += learning_rate * error;
    }
  }
}

double predict(Neuron *model, double prev, double curr) {
  return model->w1 * curr + model->w2 * prev + model->bias;
}
