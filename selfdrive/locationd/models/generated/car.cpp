#include "car.h"

namespace {
#define DIM 9
#define EDIM 9
#define MEDIM 9
typedef void (*Hfun)(double *, double *, double *);

double mass;

void set_mass(double x){ mass = x;}

double rotational_inertia;

void set_rotational_inertia(double x){ rotational_inertia = x;}

double center_to_front;

void set_center_to_front(double x){ center_to_front = x;}

double center_to_rear;

void set_center_to_rear(double x){ center_to_rear = x;}

double stiffness_front;

void set_stiffness_front(double x){ stiffness_front = x;}

double stiffness_rear;

void set_stiffness_rear(double x){ stiffness_rear = x;}
const static double MAHA_THRESH_25 = 3.8414588206941227;
const static double MAHA_THRESH_24 = 5.991464547107981;
const static double MAHA_THRESH_30 = 3.8414588206941227;
const static double MAHA_THRESH_26 = 3.8414588206941227;
const static double MAHA_THRESH_27 = 3.8414588206941227;
const static double MAHA_THRESH_29 = 3.8414588206941227;
const static double MAHA_THRESH_28 = 3.8414588206941227;
const static double MAHA_THRESH_31 = 3.8414588206941227;

/******************************************************************************
 *                      Code generated with SymPy 1.14.0                      *
 *                                                                            *
 *              See http://www.sympy.org/ for more information.               *
 *                                                                            *
 *                         This file is part of 'ekf'                         *
 ******************************************************************************/
void err_fun(double *nom_x, double *delta_x, double *out_2483425851925265229) {
   out_2483425851925265229[0] = delta_x[0] + nom_x[0];
   out_2483425851925265229[1] = delta_x[1] + nom_x[1];
   out_2483425851925265229[2] = delta_x[2] + nom_x[2];
   out_2483425851925265229[3] = delta_x[3] + nom_x[3];
   out_2483425851925265229[4] = delta_x[4] + nom_x[4];
   out_2483425851925265229[5] = delta_x[5] + nom_x[5];
   out_2483425851925265229[6] = delta_x[6] + nom_x[6];
   out_2483425851925265229[7] = delta_x[7] + nom_x[7];
   out_2483425851925265229[8] = delta_x[8] + nom_x[8];
}
void inv_err_fun(double *nom_x, double *true_x, double *out_7458516252927854939) {
   out_7458516252927854939[0] = -nom_x[0] + true_x[0];
   out_7458516252927854939[1] = -nom_x[1] + true_x[1];
   out_7458516252927854939[2] = -nom_x[2] + true_x[2];
   out_7458516252927854939[3] = -nom_x[3] + true_x[3];
   out_7458516252927854939[4] = -nom_x[4] + true_x[4];
   out_7458516252927854939[5] = -nom_x[5] + true_x[5];
   out_7458516252927854939[6] = -nom_x[6] + true_x[6];
   out_7458516252927854939[7] = -nom_x[7] + true_x[7];
   out_7458516252927854939[8] = -nom_x[8] + true_x[8];
}
void H_mod_fun(double *state, double *out_2514205134958063836) {
   out_2514205134958063836[0] = 1.0;
   out_2514205134958063836[1] = 0.0;
   out_2514205134958063836[2] = 0.0;
   out_2514205134958063836[3] = 0.0;
   out_2514205134958063836[4] = 0.0;
   out_2514205134958063836[5] = 0.0;
   out_2514205134958063836[6] = 0.0;
   out_2514205134958063836[7] = 0.0;
   out_2514205134958063836[8] = 0.0;
   out_2514205134958063836[9] = 0.0;
   out_2514205134958063836[10] = 1.0;
   out_2514205134958063836[11] = 0.0;
   out_2514205134958063836[12] = 0.0;
   out_2514205134958063836[13] = 0.0;
   out_2514205134958063836[14] = 0.0;
   out_2514205134958063836[15] = 0.0;
   out_2514205134958063836[16] = 0.0;
   out_2514205134958063836[17] = 0.0;
   out_2514205134958063836[18] = 0.0;
   out_2514205134958063836[19] = 0.0;
   out_2514205134958063836[20] = 1.0;
   out_2514205134958063836[21] = 0.0;
   out_2514205134958063836[22] = 0.0;
   out_2514205134958063836[23] = 0.0;
   out_2514205134958063836[24] = 0.0;
   out_2514205134958063836[25] = 0.0;
   out_2514205134958063836[26] = 0.0;
   out_2514205134958063836[27] = 0.0;
   out_2514205134958063836[28] = 0.0;
   out_2514205134958063836[29] = 0.0;
   out_2514205134958063836[30] = 1.0;
   out_2514205134958063836[31] = 0.0;
   out_2514205134958063836[32] = 0.0;
   out_2514205134958063836[33] = 0.0;
   out_2514205134958063836[34] = 0.0;
   out_2514205134958063836[35] = 0.0;
   out_2514205134958063836[36] = 0.0;
   out_2514205134958063836[37] = 0.0;
   out_2514205134958063836[38] = 0.0;
   out_2514205134958063836[39] = 0.0;
   out_2514205134958063836[40] = 1.0;
   out_2514205134958063836[41] = 0.0;
   out_2514205134958063836[42] = 0.0;
   out_2514205134958063836[43] = 0.0;
   out_2514205134958063836[44] = 0.0;
   out_2514205134958063836[45] = 0.0;
   out_2514205134958063836[46] = 0.0;
   out_2514205134958063836[47] = 0.0;
   out_2514205134958063836[48] = 0.0;
   out_2514205134958063836[49] = 0.0;
   out_2514205134958063836[50] = 1.0;
   out_2514205134958063836[51] = 0.0;
   out_2514205134958063836[52] = 0.0;
   out_2514205134958063836[53] = 0.0;
   out_2514205134958063836[54] = 0.0;
   out_2514205134958063836[55] = 0.0;
   out_2514205134958063836[56] = 0.0;
   out_2514205134958063836[57] = 0.0;
   out_2514205134958063836[58] = 0.0;
   out_2514205134958063836[59] = 0.0;
   out_2514205134958063836[60] = 1.0;
   out_2514205134958063836[61] = 0.0;
   out_2514205134958063836[62] = 0.0;
   out_2514205134958063836[63] = 0.0;
   out_2514205134958063836[64] = 0.0;
   out_2514205134958063836[65] = 0.0;
   out_2514205134958063836[66] = 0.0;
   out_2514205134958063836[67] = 0.0;
   out_2514205134958063836[68] = 0.0;
   out_2514205134958063836[69] = 0.0;
   out_2514205134958063836[70] = 1.0;
   out_2514205134958063836[71] = 0.0;
   out_2514205134958063836[72] = 0.0;
   out_2514205134958063836[73] = 0.0;
   out_2514205134958063836[74] = 0.0;
   out_2514205134958063836[75] = 0.0;
   out_2514205134958063836[76] = 0.0;
   out_2514205134958063836[77] = 0.0;
   out_2514205134958063836[78] = 0.0;
   out_2514205134958063836[79] = 0.0;
   out_2514205134958063836[80] = 1.0;
}
void f_fun(double *state, double dt, double *out_2411155013802008462) {
   out_2411155013802008462[0] = state[0];
   out_2411155013802008462[1] = state[1];
   out_2411155013802008462[2] = state[2];
   out_2411155013802008462[3] = state[3];
   out_2411155013802008462[4] = state[4];
   out_2411155013802008462[5] = dt*((-state[4] + (-center_to_front*stiffness_front*state[0] + center_to_rear*stiffness_rear*state[0])/(mass*state[4]))*state[6] - 9.8100000000000005*state[8] + stiffness_front*(-state[2] - state[3] + state[7])*state[0]/(mass*state[1]) + (-stiffness_front*state[0] - stiffness_rear*state[0])*state[5]/(mass*state[4])) + state[5];
   out_2411155013802008462[6] = dt*(center_to_front*stiffness_front*(-state[2] - state[3] + state[7])*state[0]/(rotational_inertia*state[1]) + (-center_to_front*stiffness_front*state[0] + center_to_rear*stiffness_rear*state[0])*state[5]/(rotational_inertia*state[4]) + (-pow(center_to_front, 2)*stiffness_front*state[0] - pow(center_to_rear, 2)*stiffness_rear*state[0])*state[6]/(rotational_inertia*state[4])) + state[6];
   out_2411155013802008462[7] = state[7];
   out_2411155013802008462[8] = state[8];
}
void F_fun(double *state, double dt, double *out_6563905688831546222) {
   out_6563905688831546222[0] = 1;
   out_6563905688831546222[1] = 0;
   out_6563905688831546222[2] = 0;
   out_6563905688831546222[3] = 0;
   out_6563905688831546222[4] = 0;
   out_6563905688831546222[5] = 0;
   out_6563905688831546222[6] = 0;
   out_6563905688831546222[7] = 0;
   out_6563905688831546222[8] = 0;
   out_6563905688831546222[9] = 0;
   out_6563905688831546222[10] = 1;
   out_6563905688831546222[11] = 0;
   out_6563905688831546222[12] = 0;
   out_6563905688831546222[13] = 0;
   out_6563905688831546222[14] = 0;
   out_6563905688831546222[15] = 0;
   out_6563905688831546222[16] = 0;
   out_6563905688831546222[17] = 0;
   out_6563905688831546222[18] = 0;
   out_6563905688831546222[19] = 0;
   out_6563905688831546222[20] = 1;
   out_6563905688831546222[21] = 0;
   out_6563905688831546222[22] = 0;
   out_6563905688831546222[23] = 0;
   out_6563905688831546222[24] = 0;
   out_6563905688831546222[25] = 0;
   out_6563905688831546222[26] = 0;
   out_6563905688831546222[27] = 0;
   out_6563905688831546222[28] = 0;
   out_6563905688831546222[29] = 0;
   out_6563905688831546222[30] = 1;
   out_6563905688831546222[31] = 0;
   out_6563905688831546222[32] = 0;
   out_6563905688831546222[33] = 0;
   out_6563905688831546222[34] = 0;
   out_6563905688831546222[35] = 0;
   out_6563905688831546222[36] = 0;
   out_6563905688831546222[37] = 0;
   out_6563905688831546222[38] = 0;
   out_6563905688831546222[39] = 0;
   out_6563905688831546222[40] = 1;
   out_6563905688831546222[41] = 0;
   out_6563905688831546222[42] = 0;
   out_6563905688831546222[43] = 0;
   out_6563905688831546222[44] = 0;
   out_6563905688831546222[45] = dt*(stiffness_front*(-state[2] - state[3] + state[7])/(mass*state[1]) + (-stiffness_front - stiffness_rear)*state[5]/(mass*state[4]) + (-center_to_front*stiffness_front + center_to_rear*stiffness_rear)*state[6]/(mass*state[4]));
   out_6563905688831546222[46] = -dt*stiffness_front*(-state[2] - state[3] + state[7])*state[0]/(mass*pow(state[1], 2));
   out_6563905688831546222[47] = -dt*stiffness_front*state[0]/(mass*state[1]);
   out_6563905688831546222[48] = -dt*stiffness_front*state[0]/(mass*state[1]);
   out_6563905688831546222[49] = dt*((-1 - (-center_to_front*stiffness_front*state[0] + center_to_rear*stiffness_rear*state[0])/(mass*pow(state[4], 2)))*state[6] - (-stiffness_front*state[0] - stiffness_rear*state[0])*state[5]/(mass*pow(state[4], 2)));
   out_6563905688831546222[50] = dt*(-stiffness_front*state[0] - stiffness_rear*state[0])/(mass*state[4]) + 1;
   out_6563905688831546222[51] = dt*(-state[4] + (-center_to_front*stiffness_front*state[0] + center_to_rear*stiffness_rear*state[0])/(mass*state[4]));
   out_6563905688831546222[52] = dt*stiffness_front*state[0]/(mass*state[1]);
   out_6563905688831546222[53] = -9.8100000000000005*dt;
   out_6563905688831546222[54] = dt*(center_to_front*stiffness_front*(-state[2] - state[3] + state[7])/(rotational_inertia*state[1]) + (-center_to_front*stiffness_front + center_to_rear*stiffness_rear)*state[5]/(rotational_inertia*state[4]) + (-pow(center_to_front, 2)*stiffness_front - pow(center_to_rear, 2)*stiffness_rear)*state[6]/(rotational_inertia*state[4]));
   out_6563905688831546222[55] = -center_to_front*dt*stiffness_front*(-state[2] - state[3] + state[7])*state[0]/(rotational_inertia*pow(state[1], 2));
   out_6563905688831546222[56] = -center_to_front*dt*stiffness_front*state[0]/(rotational_inertia*state[1]);
   out_6563905688831546222[57] = -center_to_front*dt*stiffness_front*state[0]/(rotational_inertia*state[1]);
   out_6563905688831546222[58] = dt*(-(-center_to_front*stiffness_front*state[0] + center_to_rear*stiffness_rear*state[0])*state[5]/(rotational_inertia*pow(state[4], 2)) - (-pow(center_to_front, 2)*stiffness_front*state[0] - pow(center_to_rear, 2)*stiffness_rear*state[0])*state[6]/(rotational_inertia*pow(state[4], 2)));
   out_6563905688831546222[59] = dt*(-center_to_front*stiffness_front*state[0] + center_to_rear*stiffness_rear*state[0])/(rotational_inertia*state[4]);
   out_6563905688831546222[60] = dt*(-pow(center_to_front, 2)*stiffness_front*state[0] - pow(center_to_rear, 2)*stiffness_rear*state[0])/(rotational_inertia*state[4]) + 1;
   out_6563905688831546222[61] = center_to_front*dt*stiffness_front*state[0]/(rotational_inertia*state[1]);
   out_6563905688831546222[62] = 0;
   out_6563905688831546222[63] = 0;
   out_6563905688831546222[64] = 0;
   out_6563905688831546222[65] = 0;
   out_6563905688831546222[66] = 0;
   out_6563905688831546222[67] = 0;
   out_6563905688831546222[68] = 0;
   out_6563905688831546222[69] = 0;
   out_6563905688831546222[70] = 1;
   out_6563905688831546222[71] = 0;
   out_6563905688831546222[72] = 0;
   out_6563905688831546222[73] = 0;
   out_6563905688831546222[74] = 0;
   out_6563905688831546222[75] = 0;
   out_6563905688831546222[76] = 0;
   out_6563905688831546222[77] = 0;
   out_6563905688831546222[78] = 0;
   out_6563905688831546222[79] = 0;
   out_6563905688831546222[80] = 1;
}
void h_25(double *state, double *unused, double *out_400804510138296567) {
   out_400804510138296567[0] = state[6];
}
void H_25(double *state, double *unused, double *out_6037185784947555513) {
   out_6037185784947555513[0] = 0;
   out_6037185784947555513[1] = 0;
   out_6037185784947555513[2] = 0;
   out_6037185784947555513[3] = 0;
   out_6037185784947555513[4] = 0;
   out_6037185784947555513[5] = 0;
   out_6037185784947555513[6] = 1;
   out_6037185784947555513[7] = 0;
   out_6037185784947555513[8] = 0;
}
void h_24(double *state, double *unused, double *out_4018410399064927751) {
   out_4018410399064927751[0] = state[4];
   out_4018410399064927751[1] = state[5];
}
void H_24(double *state, double *unused, double *out_8851632689959672967) {
   out_8851632689959672967[0] = 0;
   out_8851632689959672967[1] = 0;
   out_8851632689959672967[2] = 0;
   out_8851632689959672967[3] = 0;
   out_8851632689959672967[4] = 1;
   out_8851632689959672967[5] = 0;
   out_8851632689959672967[6] = 0;
   out_8851632689959672967[7] = 0;
   out_8851632689959672967[8] = 0;
   out_8851632689959672967[9] = 0;
   out_8851632689959672967[10] = 0;
   out_8851632689959672967[11] = 0;
   out_8851632689959672967[12] = 0;
   out_8851632689959672967[13] = 0;
   out_8851632689959672967[14] = 1;
   out_8851632689959672967[15] = 0;
   out_8851632689959672967[16] = 0;
   out_8851632689959672967[17] = 0;
}
void h_30(double *state, double *unused, double *out_937478416694163043) {
   out_937478416694163043[0] = state[4];
}
void H_30(double *state, double *unused, double *out_5907846837804315443) {
   out_5907846837804315443[0] = 0;
   out_5907846837804315443[1] = 0;
   out_5907846837804315443[2] = 0;
   out_5907846837804315443[3] = 0;
   out_5907846837804315443[4] = 1;
   out_5907846837804315443[5] = 0;
   out_5907846837804315443[6] = 0;
   out_5907846837804315443[7] = 0;
   out_5907846837804315443[8] = 0;
}
void h_26(double *state, double *unused, double *out_5314172397513968377) {
   out_5314172397513968377[0] = state[7];
}
void H_26(double *state, double *unused, double *out_2295682466073499289) {
   out_2295682466073499289[0] = 0;
   out_2295682466073499289[1] = 0;
   out_2295682466073499289[2] = 0;
   out_2295682466073499289[3] = 0;
   out_2295682466073499289[4] = 0;
   out_2295682466073499289[5] = 0;
   out_2295682466073499289[6] = 0;
   out_2295682466073499289[7] = 1;
   out_2295682466073499289[8] = 0;
}
void h_27(double *state, double *unused, double *out_2091252344873977527) {
   out_2091252344873977527[0] = state[3];
}
void H_27(double *state, double *unused, double *out_3733083526003890532) {
   out_3733083526003890532[0] = 0;
   out_3733083526003890532[1] = 0;
   out_3733083526003890532[2] = 0;
   out_3733083526003890532[3] = 1;
   out_3733083526003890532[4] = 0;
   out_3733083526003890532[5] = 0;
   out_3733083526003890532[6] = 0;
   out_3733083526003890532[7] = 0;
   out_3733083526003890532[8] = 0;
}
void h_29(double *state, double *unused, double *out_4064194850966682602) {
   out_4064194850966682602[0] = state[1];
}
void H_29(double *state, double *unused, double *out_6418078182118707627) {
   out_6418078182118707627[0] = 0;
   out_6418078182118707627[1] = 1;
   out_6418078182118707627[2] = 0;
   out_6418078182118707627[3] = 0;
   out_6418078182118707627[4] = 0;
   out_6418078182118707627[5] = 0;
   out_6418078182118707627[6] = 0;
   out_6418078182118707627[7] = 0;
   out_6418078182118707627[8] = 0;
}
void h_28(double *state, double *unused, double *out_8920348294406873276) {
   out_8920348294406873276[0] = state[0];
}
void H_28(double *state, double *unused, double *out_3062678217935191075) {
   out_3062678217935191075[0] = 1;
   out_3062678217935191075[1] = 0;
   out_3062678217935191075[2] = 0;
   out_3062678217935191075[3] = 0;
   out_3062678217935191075[4] = 0;
   out_3062678217935191075[5] = 0;
   out_3062678217935191075[6] = 0;
   out_3062678217935191075[7] = 0;
   out_3062678217935191075[8] = 0;
}
void h_31(double *state, double *unused, double *out_7368119674819329061) {
   out_7368119674819329061[0] = state[8];
}
void H_31(double *state, double *unused, double *out_6067831746824515941) {
   out_6067831746824515941[0] = 0;
   out_6067831746824515941[1] = 0;
   out_6067831746824515941[2] = 0;
   out_6067831746824515941[3] = 0;
   out_6067831746824515941[4] = 0;
   out_6067831746824515941[5] = 0;
   out_6067831746824515941[6] = 0;
   out_6067831746824515941[7] = 0;
   out_6067831746824515941[8] = 1;
}
#include <eigen3/Eigen/Dense>
#include <iostream>

typedef Eigen::Matrix<double, DIM, DIM, Eigen::RowMajor> DDM;
typedef Eigen::Matrix<double, EDIM, EDIM, Eigen::RowMajor> EEM;
typedef Eigen::Matrix<double, DIM, EDIM, Eigen::RowMajor> DEM;

void predict(double *in_x, double *in_P, double *in_Q, double dt) {
  typedef Eigen::Matrix<double, MEDIM, MEDIM, Eigen::RowMajor> RRM;

  double nx[DIM] = {0};
  double in_F[EDIM*EDIM] = {0};

  // functions from sympy
  f_fun(in_x, dt, nx);
  F_fun(in_x, dt, in_F);


  EEM F(in_F);
  EEM P(in_P);
  EEM Q(in_Q);

  RRM F_main = F.topLeftCorner(MEDIM, MEDIM);
  P.topLeftCorner(MEDIM, MEDIM) = (F_main * P.topLeftCorner(MEDIM, MEDIM)) * F_main.transpose();
  P.topRightCorner(MEDIM, EDIM - MEDIM) = F_main * P.topRightCorner(MEDIM, EDIM - MEDIM);
  P.bottomLeftCorner(EDIM - MEDIM, MEDIM) = P.bottomLeftCorner(EDIM - MEDIM, MEDIM) * F_main.transpose();

  P = P + dt*Q;

  // copy out state
  memcpy(in_x, nx, DIM * sizeof(double));
  memcpy(in_P, P.data(), EDIM * EDIM * sizeof(double));
}

// note: extra_args dim only correct when null space projecting
// otherwise 1
template <int ZDIM, int EADIM, bool MAHA_TEST>
void update(double *in_x, double *in_P, Hfun h_fun, Hfun H_fun, Hfun Hea_fun, double *in_z, double *in_R, double *in_ea, double MAHA_THRESHOLD) {
  typedef Eigen::Matrix<double, ZDIM, ZDIM, Eigen::RowMajor> ZZM;
  typedef Eigen::Matrix<double, ZDIM, DIM, Eigen::RowMajor> ZDM;
  typedef Eigen::Matrix<double, Eigen::Dynamic, EDIM, Eigen::RowMajor> XEM;
  //typedef Eigen::Matrix<double, EDIM, ZDIM, Eigen::RowMajor> EZM;
  typedef Eigen::Matrix<double, Eigen::Dynamic, 1> X1M;
  typedef Eigen::Matrix<double, Eigen::Dynamic, Eigen::Dynamic, Eigen::RowMajor> XXM;

  double in_hx[ZDIM] = {0};
  double in_H[ZDIM * DIM] = {0};
  double in_H_mod[EDIM * DIM] = {0};
  double delta_x[EDIM] = {0};
  double x_new[DIM] = {0};


  // state x, P
  Eigen::Matrix<double, ZDIM, 1> z(in_z);
  EEM P(in_P);
  ZZM pre_R(in_R);

  // functions from sympy
  h_fun(in_x, in_ea, in_hx);
  H_fun(in_x, in_ea, in_H);
  ZDM pre_H(in_H);

  // get y (y = z - hx)
  Eigen::Matrix<double, ZDIM, 1> pre_y(in_hx); pre_y = z - pre_y;
  X1M y; XXM H; XXM R;
  if (Hea_fun){
    typedef Eigen::Matrix<double, ZDIM, EADIM, Eigen::RowMajor> ZAM;
    double in_Hea[ZDIM * EADIM] = {0};
    Hea_fun(in_x, in_ea, in_Hea);
    ZAM Hea(in_Hea);
    XXM A = Hea.transpose().fullPivLu().kernel();


    y = A.transpose() * pre_y;
    H = A.transpose() * pre_H;
    R = A.transpose() * pre_R * A;
  } else {
    y = pre_y;
    H = pre_H;
    R = pre_R;
  }
  // get modified H
  H_mod_fun(in_x, in_H_mod);
  DEM H_mod(in_H_mod);
  XEM H_err = H * H_mod;

  // Do mahalobis distance test
  if (MAHA_TEST){
    XXM a = (H_err * P * H_err.transpose() + R).inverse();
    double maha_dist = y.transpose() * a * y;
    if (maha_dist > MAHA_THRESHOLD){
      R = 1.0e16 * R;
    }
  }

  // Outlier resilient weighting
  double weight = 1;//(1.5)/(1 + y.squaredNorm()/R.sum());

  // kalman gains and I_KH
  XXM S = ((H_err * P) * H_err.transpose()) + R/weight;
  XEM KT = S.fullPivLu().solve(H_err * P.transpose());
  //EZM K = KT.transpose(); TODO: WHY DOES THIS NOT COMPILE?
  //EZM K = S.fullPivLu().solve(H_err * P.transpose()).transpose();
  //std::cout << "Here is the matrix rot:\n" << K << std::endl;
  EEM I_KH = Eigen::Matrix<double, EDIM, EDIM>::Identity() - (KT.transpose() * H_err);

  // update state by injecting dx
  Eigen::Matrix<double, EDIM, 1> dx(delta_x);
  dx  = (KT.transpose() * y);
  memcpy(delta_x, dx.data(), EDIM * sizeof(double));
  err_fun(in_x, delta_x, x_new);
  Eigen::Matrix<double, DIM, 1> x(x_new);

  // update cov
  P = ((I_KH * P) * I_KH.transpose()) + ((KT.transpose() * R) * KT);

  // copy out state
  memcpy(in_x, x.data(), DIM * sizeof(double));
  memcpy(in_P, P.data(), EDIM * EDIM * sizeof(double));
  memcpy(in_z, y.data(), y.rows() * sizeof(double));
}




}
extern "C" {

void car_update_25(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<1, 3, 0>(in_x, in_P, h_25, H_25, NULL, in_z, in_R, in_ea, MAHA_THRESH_25);
}
void car_update_24(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<2, 3, 0>(in_x, in_P, h_24, H_24, NULL, in_z, in_R, in_ea, MAHA_THRESH_24);
}
void car_update_30(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<1, 3, 0>(in_x, in_P, h_30, H_30, NULL, in_z, in_R, in_ea, MAHA_THRESH_30);
}
void car_update_26(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<1, 3, 0>(in_x, in_P, h_26, H_26, NULL, in_z, in_R, in_ea, MAHA_THRESH_26);
}
void car_update_27(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<1, 3, 0>(in_x, in_P, h_27, H_27, NULL, in_z, in_R, in_ea, MAHA_THRESH_27);
}
void car_update_29(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<1, 3, 0>(in_x, in_P, h_29, H_29, NULL, in_z, in_R, in_ea, MAHA_THRESH_29);
}
void car_update_28(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<1, 3, 0>(in_x, in_P, h_28, H_28, NULL, in_z, in_R, in_ea, MAHA_THRESH_28);
}
void car_update_31(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<1, 3, 0>(in_x, in_P, h_31, H_31, NULL, in_z, in_R, in_ea, MAHA_THRESH_31);
}
void car_err_fun(double *nom_x, double *delta_x, double *out_2483425851925265229) {
  err_fun(nom_x, delta_x, out_2483425851925265229);
}
void car_inv_err_fun(double *nom_x, double *true_x, double *out_7458516252927854939) {
  inv_err_fun(nom_x, true_x, out_7458516252927854939);
}
void car_H_mod_fun(double *state, double *out_2514205134958063836) {
  H_mod_fun(state, out_2514205134958063836);
}
void car_f_fun(double *state, double dt, double *out_2411155013802008462) {
  f_fun(state,  dt, out_2411155013802008462);
}
void car_F_fun(double *state, double dt, double *out_6563905688831546222) {
  F_fun(state,  dt, out_6563905688831546222);
}
void car_h_25(double *state, double *unused, double *out_400804510138296567) {
  h_25(state, unused, out_400804510138296567);
}
void car_H_25(double *state, double *unused, double *out_6037185784947555513) {
  H_25(state, unused, out_6037185784947555513);
}
void car_h_24(double *state, double *unused, double *out_4018410399064927751) {
  h_24(state, unused, out_4018410399064927751);
}
void car_H_24(double *state, double *unused, double *out_8851632689959672967) {
  H_24(state, unused, out_8851632689959672967);
}
void car_h_30(double *state, double *unused, double *out_937478416694163043) {
  h_30(state, unused, out_937478416694163043);
}
void car_H_30(double *state, double *unused, double *out_5907846837804315443) {
  H_30(state, unused, out_5907846837804315443);
}
void car_h_26(double *state, double *unused, double *out_5314172397513968377) {
  h_26(state, unused, out_5314172397513968377);
}
void car_H_26(double *state, double *unused, double *out_2295682466073499289) {
  H_26(state, unused, out_2295682466073499289);
}
void car_h_27(double *state, double *unused, double *out_2091252344873977527) {
  h_27(state, unused, out_2091252344873977527);
}
void car_H_27(double *state, double *unused, double *out_3733083526003890532) {
  H_27(state, unused, out_3733083526003890532);
}
void car_h_29(double *state, double *unused, double *out_4064194850966682602) {
  h_29(state, unused, out_4064194850966682602);
}
void car_H_29(double *state, double *unused, double *out_6418078182118707627) {
  H_29(state, unused, out_6418078182118707627);
}
void car_h_28(double *state, double *unused, double *out_8920348294406873276) {
  h_28(state, unused, out_8920348294406873276);
}
void car_H_28(double *state, double *unused, double *out_3062678217935191075) {
  H_28(state, unused, out_3062678217935191075);
}
void car_h_31(double *state, double *unused, double *out_7368119674819329061) {
  h_31(state, unused, out_7368119674819329061);
}
void car_H_31(double *state, double *unused, double *out_6067831746824515941) {
  H_31(state, unused, out_6067831746824515941);
}
void car_predict(double *in_x, double *in_P, double *in_Q, double dt) {
  predict(in_x, in_P, in_Q, dt);
}
void car_set_mass(double x) {
  set_mass(x);
}
void car_set_rotational_inertia(double x) {
  set_rotational_inertia(x);
}
void car_set_center_to_front(double x) {
  set_center_to_front(x);
}
void car_set_center_to_rear(double x) {
  set_center_to_rear(x);
}
void car_set_stiffness_front(double x) {
  set_stiffness_front(x);
}
void car_set_stiffness_rear(double x) {
  set_stiffness_rear(x);
}
}

const EKF car = {
  .name = "car",
  .kinds = { 25, 24, 30, 26, 27, 29, 28, 31 },
  .feature_kinds = {  },
  .f_fun = car_f_fun,
  .F_fun = car_F_fun,
  .err_fun = car_err_fun,
  .inv_err_fun = car_inv_err_fun,
  .H_mod_fun = car_H_mod_fun,
  .predict = car_predict,
  .hs = {
    { 25, car_h_25 },
    { 24, car_h_24 },
    { 30, car_h_30 },
    { 26, car_h_26 },
    { 27, car_h_27 },
    { 29, car_h_29 },
    { 28, car_h_28 },
    { 31, car_h_31 },
  },
  .Hs = {
    { 25, car_H_25 },
    { 24, car_H_24 },
    { 30, car_H_30 },
    { 26, car_H_26 },
    { 27, car_H_27 },
    { 29, car_H_29 },
    { 28, car_H_28 },
    { 31, car_H_31 },
  },
  .updates = {
    { 25, car_update_25 },
    { 24, car_update_24 },
    { 30, car_update_30 },
    { 26, car_update_26 },
    { 27, car_update_27 },
    { 29, car_update_29 },
    { 28, car_update_28 },
    { 31, car_update_31 },
  },
  .Hes = {
  },
  .sets = {
    { "mass", car_set_mass },
    { "rotational_inertia", car_set_rotational_inertia },
    { "center_to_front", car_set_center_to_front },
    { "center_to_rear", car_set_center_to_rear },
    { "stiffness_front", car_set_stiffness_front },
    { "stiffness_rear", car_set_stiffness_rear },
  },
  .extra_routines = {
  },
};

ekf_lib_init(car)
