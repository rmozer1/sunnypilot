#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void live_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_9(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_12(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_35(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_32(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_33(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_H(double *in_vec, double *out_5367677824083622295);
void live_err_fun(double *nom_x, double *delta_x, double *out_24479607849702842);
void live_inv_err_fun(double *nom_x, double *true_x, double *out_7572915440902682736);
void live_H_mod_fun(double *state, double *out_7219044223886930903);
void live_f_fun(double *state, double dt, double *out_1783751447531674039);
void live_F_fun(double *state, double dt, double *out_1914648363957012168);
void live_h_4(double *state, double *unused, double *out_8909267581059712376);
void live_H_4(double *state, double *unused, double *out_3348596052368234677);
void live_h_9(double *state, double *unused, double *out_1323739783585280366);
void live_H_9(double *state, double *unused, double *out_3589785698997825322);
void live_h_10(double *state, double *unused, double *out_3889273691341550715);
void live_H_10(double *state, double *unused, double *out_7555015244709615432);
void live_h_12(double *state, double *unused, double *out_9021138938276941325);
void live_H_12(double *state, double *unused, double *out_8368052460400196472);
void live_h_35(double *state, double *unused, double *out_7880559171030200062);
void live_H_35(double *state, double *unused, double *out_7333128580984341435);
void live_h_32(double *state, double *unused, double *out_3655654578883302111);
void live_H_32(double *state, double *unused, double *out_4628104068082591498);
void live_h_13(double *state, double *unused, double *out_1172749416412006066);
void live_H_13(double *state, double *unused, double *out_4540616175836684945);
void live_h_14(double *state, double *unused, double *out_1323739783585280366);
void live_H_14(double *state, double *unused, double *out_3589785698997825322);
void live_h_33(double *state, double *unused, double *out_6232306934843755766);
void live_H_33(double *state, double *unused, double *out_4182571576345483831);
void live_predict(double *in_x, double *in_P, double *in_Q, double dt);
}