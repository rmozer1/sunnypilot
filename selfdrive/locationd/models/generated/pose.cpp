#include "pose.h"

namespace {
#define DIM 18
#define EDIM 18
#define MEDIM 18
typedef void (*Hfun)(double *, double *, double *);
const static double MAHA_THRESH_4 = 7.814727903251177;
const static double MAHA_THRESH_10 = 7.814727903251177;
const static double MAHA_THRESH_13 = 7.814727903251177;
const static double MAHA_THRESH_14 = 7.814727903251177;

/******************************************************************************
 *                      Code generated with SymPy 1.14.0                      *
 *                                                                            *
 *              See http://www.sympy.org/ for more information.               *
 *                                                                            *
 *                         This file is part of 'ekf'                         *
 ******************************************************************************/
void err_fun(double *nom_x, double *delta_x, double *out_8445632910658073907) {
   out_8445632910658073907[0] = delta_x[0] + nom_x[0];
   out_8445632910658073907[1] = delta_x[1] + nom_x[1];
   out_8445632910658073907[2] = delta_x[2] + nom_x[2];
   out_8445632910658073907[3] = delta_x[3] + nom_x[3];
   out_8445632910658073907[4] = delta_x[4] + nom_x[4];
   out_8445632910658073907[5] = delta_x[5] + nom_x[5];
   out_8445632910658073907[6] = delta_x[6] + nom_x[6];
   out_8445632910658073907[7] = delta_x[7] + nom_x[7];
   out_8445632910658073907[8] = delta_x[8] + nom_x[8];
   out_8445632910658073907[9] = delta_x[9] + nom_x[9];
   out_8445632910658073907[10] = delta_x[10] + nom_x[10];
   out_8445632910658073907[11] = delta_x[11] + nom_x[11];
   out_8445632910658073907[12] = delta_x[12] + nom_x[12];
   out_8445632910658073907[13] = delta_x[13] + nom_x[13];
   out_8445632910658073907[14] = delta_x[14] + nom_x[14];
   out_8445632910658073907[15] = delta_x[15] + nom_x[15];
   out_8445632910658073907[16] = delta_x[16] + nom_x[16];
   out_8445632910658073907[17] = delta_x[17] + nom_x[17];
}
void inv_err_fun(double *nom_x, double *true_x, double *out_5630185998254552495) {
   out_5630185998254552495[0] = -nom_x[0] + true_x[0];
   out_5630185998254552495[1] = -nom_x[1] + true_x[1];
   out_5630185998254552495[2] = -nom_x[2] + true_x[2];
   out_5630185998254552495[3] = -nom_x[3] + true_x[3];
   out_5630185998254552495[4] = -nom_x[4] + true_x[4];
   out_5630185998254552495[5] = -nom_x[5] + true_x[5];
   out_5630185998254552495[6] = -nom_x[6] + true_x[6];
   out_5630185998254552495[7] = -nom_x[7] + true_x[7];
   out_5630185998254552495[8] = -nom_x[8] + true_x[8];
   out_5630185998254552495[9] = -nom_x[9] + true_x[9];
   out_5630185998254552495[10] = -nom_x[10] + true_x[10];
   out_5630185998254552495[11] = -nom_x[11] + true_x[11];
   out_5630185998254552495[12] = -nom_x[12] + true_x[12];
   out_5630185998254552495[13] = -nom_x[13] + true_x[13];
   out_5630185998254552495[14] = -nom_x[14] + true_x[14];
   out_5630185998254552495[15] = -nom_x[15] + true_x[15];
   out_5630185998254552495[16] = -nom_x[16] + true_x[16];
   out_5630185998254552495[17] = -nom_x[17] + true_x[17];
}
void H_mod_fun(double *state, double *out_8583644279784761741) {
   out_8583644279784761741[0] = 1.0;
   out_8583644279784761741[1] = 0.0;
   out_8583644279784761741[2] = 0.0;
   out_8583644279784761741[3] = 0.0;
   out_8583644279784761741[4] = 0.0;
   out_8583644279784761741[5] = 0.0;
   out_8583644279784761741[6] = 0.0;
   out_8583644279784761741[7] = 0.0;
   out_8583644279784761741[8] = 0.0;
   out_8583644279784761741[9] = 0.0;
   out_8583644279784761741[10] = 0.0;
   out_8583644279784761741[11] = 0.0;
   out_8583644279784761741[12] = 0.0;
   out_8583644279784761741[13] = 0.0;
   out_8583644279784761741[14] = 0.0;
   out_8583644279784761741[15] = 0.0;
   out_8583644279784761741[16] = 0.0;
   out_8583644279784761741[17] = 0.0;
   out_8583644279784761741[18] = 0.0;
   out_8583644279784761741[19] = 1.0;
   out_8583644279784761741[20] = 0.0;
   out_8583644279784761741[21] = 0.0;
   out_8583644279784761741[22] = 0.0;
   out_8583644279784761741[23] = 0.0;
   out_8583644279784761741[24] = 0.0;
   out_8583644279784761741[25] = 0.0;
   out_8583644279784761741[26] = 0.0;
   out_8583644279784761741[27] = 0.0;
   out_8583644279784761741[28] = 0.0;
   out_8583644279784761741[29] = 0.0;
   out_8583644279784761741[30] = 0.0;
   out_8583644279784761741[31] = 0.0;
   out_8583644279784761741[32] = 0.0;
   out_8583644279784761741[33] = 0.0;
   out_8583644279784761741[34] = 0.0;
   out_8583644279784761741[35] = 0.0;
   out_8583644279784761741[36] = 0.0;
   out_8583644279784761741[37] = 0.0;
   out_8583644279784761741[38] = 1.0;
   out_8583644279784761741[39] = 0.0;
   out_8583644279784761741[40] = 0.0;
   out_8583644279784761741[41] = 0.0;
   out_8583644279784761741[42] = 0.0;
   out_8583644279784761741[43] = 0.0;
   out_8583644279784761741[44] = 0.0;
   out_8583644279784761741[45] = 0.0;
   out_8583644279784761741[46] = 0.0;
   out_8583644279784761741[47] = 0.0;
   out_8583644279784761741[48] = 0.0;
   out_8583644279784761741[49] = 0.0;
   out_8583644279784761741[50] = 0.0;
   out_8583644279784761741[51] = 0.0;
   out_8583644279784761741[52] = 0.0;
   out_8583644279784761741[53] = 0.0;
   out_8583644279784761741[54] = 0.0;
   out_8583644279784761741[55] = 0.0;
   out_8583644279784761741[56] = 0.0;
   out_8583644279784761741[57] = 1.0;
   out_8583644279784761741[58] = 0.0;
   out_8583644279784761741[59] = 0.0;
   out_8583644279784761741[60] = 0.0;
   out_8583644279784761741[61] = 0.0;
   out_8583644279784761741[62] = 0.0;
   out_8583644279784761741[63] = 0.0;
   out_8583644279784761741[64] = 0.0;
   out_8583644279784761741[65] = 0.0;
   out_8583644279784761741[66] = 0.0;
   out_8583644279784761741[67] = 0.0;
   out_8583644279784761741[68] = 0.0;
   out_8583644279784761741[69] = 0.0;
   out_8583644279784761741[70] = 0.0;
   out_8583644279784761741[71] = 0.0;
   out_8583644279784761741[72] = 0.0;
   out_8583644279784761741[73] = 0.0;
   out_8583644279784761741[74] = 0.0;
   out_8583644279784761741[75] = 0.0;
   out_8583644279784761741[76] = 1.0;
   out_8583644279784761741[77] = 0.0;
   out_8583644279784761741[78] = 0.0;
   out_8583644279784761741[79] = 0.0;
   out_8583644279784761741[80] = 0.0;
   out_8583644279784761741[81] = 0.0;
   out_8583644279784761741[82] = 0.0;
   out_8583644279784761741[83] = 0.0;
   out_8583644279784761741[84] = 0.0;
   out_8583644279784761741[85] = 0.0;
   out_8583644279784761741[86] = 0.0;
   out_8583644279784761741[87] = 0.0;
   out_8583644279784761741[88] = 0.0;
   out_8583644279784761741[89] = 0.0;
   out_8583644279784761741[90] = 0.0;
   out_8583644279784761741[91] = 0.0;
   out_8583644279784761741[92] = 0.0;
   out_8583644279784761741[93] = 0.0;
   out_8583644279784761741[94] = 0.0;
   out_8583644279784761741[95] = 1.0;
   out_8583644279784761741[96] = 0.0;
   out_8583644279784761741[97] = 0.0;
   out_8583644279784761741[98] = 0.0;
   out_8583644279784761741[99] = 0.0;
   out_8583644279784761741[100] = 0.0;
   out_8583644279784761741[101] = 0.0;
   out_8583644279784761741[102] = 0.0;
   out_8583644279784761741[103] = 0.0;
   out_8583644279784761741[104] = 0.0;
   out_8583644279784761741[105] = 0.0;
   out_8583644279784761741[106] = 0.0;
   out_8583644279784761741[107] = 0.0;
   out_8583644279784761741[108] = 0.0;
   out_8583644279784761741[109] = 0.0;
   out_8583644279784761741[110] = 0.0;
   out_8583644279784761741[111] = 0.0;
   out_8583644279784761741[112] = 0.0;
   out_8583644279784761741[113] = 0.0;
   out_8583644279784761741[114] = 1.0;
   out_8583644279784761741[115] = 0.0;
   out_8583644279784761741[116] = 0.0;
   out_8583644279784761741[117] = 0.0;
   out_8583644279784761741[118] = 0.0;
   out_8583644279784761741[119] = 0.0;
   out_8583644279784761741[120] = 0.0;
   out_8583644279784761741[121] = 0.0;
   out_8583644279784761741[122] = 0.0;
   out_8583644279784761741[123] = 0.0;
   out_8583644279784761741[124] = 0.0;
   out_8583644279784761741[125] = 0.0;
   out_8583644279784761741[126] = 0.0;
   out_8583644279784761741[127] = 0.0;
   out_8583644279784761741[128] = 0.0;
   out_8583644279784761741[129] = 0.0;
   out_8583644279784761741[130] = 0.0;
   out_8583644279784761741[131] = 0.0;
   out_8583644279784761741[132] = 0.0;
   out_8583644279784761741[133] = 1.0;
   out_8583644279784761741[134] = 0.0;
   out_8583644279784761741[135] = 0.0;
   out_8583644279784761741[136] = 0.0;
   out_8583644279784761741[137] = 0.0;
   out_8583644279784761741[138] = 0.0;
   out_8583644279784761741[139] = 0.0;
   out_8583644279784761741[140] = 0.0;
   out_8583644279784761741[141] = 0.0;
   out_8583644279784761741[142] = 0.0;
   out_8583644279784761741[143] = 0.0;
   out_8583644279784761741[144] = 0.0;
   out_8583644279784761741[145] = 0.0;
   out_8583644279784761741[146] = 0.0;
   out_8583644279784761741[147] = 0.0;
   out_8583644279784761741[148] = 0.0;
   out_8583644279784761741[149] = 0.0;
   out_8583644279784761741[150] = 0.0;
   out_8583644279784761741[151] = 0.0;
   out_8583644279784761741[152] = 1.0;
   out_8583644279784761741[153] = 0.0;
   out_8583644279784761741[154] = 0.0;
   out_8583644279784761741[155] = 0.0;
   out_8583644279784761741[156] = 0.0;
   out_8583644279784761741[157] = 0.0;
   out_8583644279784761741[158] = 0.0;
   out_8583644279784761741[159] = 0.0;
   out_8583644279784761741[160] = 0.0;
   out_8583644279784761741[161] = 0.0;
   out_8583644279784761741[162] = 0.0;
   out_8583644279784761741[163] = 0.0;
   out_8583644279784761741[164] = 0.0;
   out_8583644279784761741[165] = 0.0;
   out_8583644279784761741[166] = 0.0;
   out_8583644279784761741[167] = 0.0;
   out_8583644279784761741[168] = 0.0;
   out_8583644279784761741[169] = 0.0;
   out_8583644279784761741[170] = 0.0;
   out_8583644279784761741[171] = 1.0;
   out_8583644279784761741[172] = 0.0;
   out_8583644279784761741[173] = 0.0;
   out_8583644279784761741[174] = 0.0;
   out_8583644279784761741[175] = 0.0;
   out_8583644279784761741[176] = 0.0;
   out_8583644279784761741[177] = 0.0;
   out_8583644279784761741[178] = 0.0;
   out_8583644279784761741[179] = 0.0;
   out_8583644279784761741[180] = 0.0;
   out_8583644279784761741[181] = 0.0;
   out_8583644279784761741[182] = 0.0;
   out_8583644279784761741[183] = 0.0;
   out_8583644279784761741[184] = 0.0;
   out_8583644279784761741[185] = 0.0;
   out_8583644279784761741[186] = 0.0;
   out_8583644279784761741[187] = 0.0;
   out_8583644279784761741[188] = 0.0;
   out_8583644279784761741[189] = 0.0;
   out_8583644279784761741[190] = 1.0;
   out_8583644279784761741[191] = 0.0;
   out_8583644279784761741[192] = 0.0;
   out_8583644279784761741[193] = 0.0;
   out_8583644279784761741[194] = 0.0;
   out_8583644279784761741[195] = 0.0;
   out_8583644279784761741[196] = 0.0;
   out_8583644279784761741[197] = 0.0;
   out_8583644279784761741[198] = 0.0;
   out_8583644279784761741[199] = 0.0;
   out_8583644279784761741[200] = 0.0;
   out_8583644279784761741[201] = 0.0;
   out_8583644279784761741[202] = 0.0;
   out_8583644279784761741[203] = 0.0;
   out_8583644279784761741[204] = 0.0;
   out_8583644279784761741[205] = 0.0;
   out_8583644279784761741[206] = 0.0;
   out_8583644279784761741[207] = 0.0;
   out_8583644279784761741[208] = 0.0;
   out_8583644279784761741[209] = 1.0;
   out_8583644279784761741[210] = 0.0;
   out_8583644279784761741[211] = 0.0;
   out_8583644279784761741[212] = 0.0;
   out_8583644279784761741[213] = 0.0;
   out_8583644279784761741[214] = 0.0;
   out_8583644279784761741[215] = 0.0;
   out_8583644279784761741[216] = 0.0;
   out_8583644279784761741[217] = 0.0;
   out_8583644279784761741[218] = 0.0;
   out_8583644279784761741[219] = 0.0;
   out_8583644279784761741[220] = 0.0;
   out_8583644279784761741[221] = 0.0;
   out_8583644279784761741[222] = 0.0;
   out_8583644279784761741[223] = 0.0;
   out_8583644279784761741[224] = 0.0;
   out_8583644279784761741[225] = 0.0;
   out_8583644279784761741[226] = 0.0;
   out_8583644279784761741[227] = 0.0;
   out_8583644279784761741[228] = 1.0;
   out_8583644279784761741[229] = 0.0;
   out_8583644279784761741[230] = 0.0;
   out_8583644279784761741[231] = 0.0;
   out_8583644279784761741[232] = 0.0;
   out_8583644279784761741[233] = 0.0;
   out_8583644279784761741[234] = 0.0;
   out_8583644279784761741[235] = 0.0;
   out_8583644279784761741[236] = 0.0;
   out_8583644279784761741[237] = 0.0;
   out_8583644279784761741[238] = 0.0;
   out_8583644279784761741[239] = 0.0;
   out_8583644279784761741[240] = 0.0;
   out_8583644279784761741[241] = 0.0;
   out_8583644279784761741[242] = 0.0;
   out_8583644279784761741[243] = 0.0;
   out_8583644279784761741[244] = 0.0;
   out_8583644279784761741[245] = 0.0;
   out_8583644279784761741[246] = 0.0;
   out_8583644279784761741[247] = 1.0;
   out_8583644279784761741[248] = 0.0;
   out_8583644279784761741[249] = 0.0;
   out_8583644279784761741[250] = 0.0;
   out_8583644279784761741[251] = 0.0;
   out_8583644279784761741[252] = 0.0;
   out_8583644279784761741[253] = 0.0;
   out_8583644279784761741[254] = 0.0;
   out_8583644279784761741[255] = 0.0;
   out_8583644279784761741[256] = 0.0;
   out_8583644279784761741[257] = 0.0;
   out_8583644279784761741[258] = 0.0;
   out_8583644279784761741[259] = 0.0;
   out_8583644279784761741[260] = 0.0;
   out_8583644279784761741[261] = 0.0;
   out_8583644279784761741[262] = 0.0;
   out_8583644279784761741[263] = 0.0;
   out_8583644279784761741[264] = 0.0;
   out_8583644279784761741[265] = 0.0;
   out_8583644279784761741[266] = 1.0;
   out_8583644279784761741[267] = 0.0;
   out_8583644279784761741[268] = 0.0;
   out_8583644279784761741[269] = 0.0;
   out_8583644279784761741[270] = 0.0;
   out_8583644279784761741[271] = 0.0;
   out_8583644279784761741[272] = 0.0;
   out_8583644279784761741[273] = 0.0;
   out_8583644279784761741[274] = 0.0;
   out_8583644279784761741[275] = 0.0;
   out_8583644279784761741[276] = 0.0;
   out_8583644279784761741[277] = 0.0;
   out_8583644279784761741[278] = 0.0;
   out_8583644279784761741[279] = 0.0;
   out_8583644279784761741[280] = 0.0;
   out_8583644279784761741[281] = 0.0;
   out_8583644279784761741[282] = 0.0;
   out_8583644279784761741[283] = 0.0;
   out_8583644279784761741[284] = 0.0;
   out_8583644279784761741[285] = 1.0;
   out_8583644279784761741[286] = 0.0;
   out_8583644279784761741[287] = 0.0;
   out_8583644279784761741[288] = 0.0;
   out_8583644279784761741[289] = 0.0;
   out_8583644279784761741[290] = 0.0;
   out_8583644279784761741[291] = 0.0;
   out_8583644279784761741[292] = 0.0;
   out_8583644279784761741[293] = 0.0;
   out_8583644279784761741[294] = 0.0;
   out_8583644279784761741[295] = 0.0;
   out_8583644279784761741[296] = 0.0;
   out_8583644279784761741[297] = 0.0;
   out_8583644279784761741[298] = 0.0;
   out_8583644279784761741[299] = 0.0;
   out_8583644279784761741[300] = 0.0;
   out_8583644279784761741[301] = 0.0;
   out_8583644279784761741[302] = 0.0;
   out_8583644279784761741[303] = 0.0;
   out_8583644279784761741[304] = 1.0;
   out_8583644279784761741[305] = 0.0;
   out_8583644279784761741[306] = 0.0;
   out_8583644279784761741[307] = 0.0;
   out_8583644279784761741[308] = 0.0;
   out_8583644279784761741[309] = 0.0;
   out_8583644279784761741[310] = 0.0;
   out_8583644279784761741[311] = 0.0;
   out_8583644279784761741[312] = 0.0;
   out_8583644279784761741[313] = 0.0;
   out_8583644279784761741[314] = 0.0;
   out_8583644279784761741[315] = 0.0;
   out_8583644279784761741[316] = 0.0;
   out_8583644279784761741[317] = 0.0;
   out_8583644279784761741[318] = 0.0;
   out_8583644279784761741[319] = 0.0;
   out_8583644279784761741[320] = 0.0;
   out_8583644279784761741[321] = 0.0;
   out_8583644279784761741[322] = 0.0;
   out_8583644279784761741[323] = 1.0;
}
void f_fun(double *state, double dt, double *out_4666817284109954783) {
   out_4666817284109954783[0] = atan2((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), -(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]));
   out_4666817284109954783[1] = asin(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]));
   out_4666817284109954783[2] = atan2(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), -(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]));
   out_4666817284109954783[3] = dt*state[12] + state[3];
   out_4666817284109954783[4] = dt*state[13] + state[4];
   out_4666817284109954783[5] = dt*state[14] + state[5];
   out_4666817284109954783[6] = state[6];
   out_4666817284109954783[7] = state[7];
   out_4666817284109954783[8] = state[8];
   out_4666817284109954783[9] = state[9];
   out_4666817284109954783[10] = state[10];
   out_4666817284109954783[11] = state[11];
   out_4666817284109954783[12] = state[12];
   out_4666817284109954783[13] = state[13];
   out_4666817284109954783[14] = state[14];
   out_4666817284109954783[15] = state[15];
   out_4666817284109954783[16] = state[16];
   out_4666817284109954783[17] = state[17];
}
void F_fun(double *state, double dt, double *out_3176414329218592333) {
   out_3176414329218592333[0] = ((-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*cos(state[0])*cos(state[1]) - sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*cos(state[0])*cos(state[1]) - sin(dt*state[6])*sin(state[0])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_3176414329218592333[1] = ((-sin(dt*state[6])*sin(dt*state[8]) - sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*cos(state[1]) - (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*sin(state[1]) - sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(state[0]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*sin(state[1]) + (-sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) + sin(dt*state[8])*cos(dt*state[6]))*cos(state[1]) - sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(state[0]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_3176414329218592333[2] = 0;
   out_3176414329218592333[3] = 0;
   out_3176414329218592333[4] = 0;
   out_3176414329218592333[5] = 0;
   out_3176414329218592333[6] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(dt*cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) - dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_3176414329218592333[7] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*sin(dt*state[7])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[6])*sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) - dt*sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[7])*cos(dt*state[6])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[8])*sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]) - dt*sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_3176414329218592333[8] = ((dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((dt*sin(dt*state[6])*sin(dt*state[8]) + dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_3176414329218592333[9] = 0;
   out_3176414329218592333[10] = 0;
   out_3176414329218592333[11] = 0;
   out_3176414329218592333[12] = 0;
   out_3176414329218592333[13] = 0;
   out_3176414329218592333[14] = 0;
   out_3176414329218592333[15] = 0;
   out_3176414329218592333[16] = 0;
   out_3176414329218592333[17] = 0;
   out_3176414329218592333[18] = (-sin(dt*state[7])*sin(state[0])*cos(state[1]) - sin(dt*state[8])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_3176414329218592333[19] = (-sin(dt*state[7])*sin(state[1])*cos(state[0]) + sin(dt*state[8])*sin(state[0])*sin(state[1])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_3176414329218592333[20] = 0;
   out_3176414329218592333[21] = 0;
   out_3176414329218592333[22] = 0;
   out_3176414329218592333[23] = 0;
   out_3176414329218592333[24] = 0;
   out_3176414329218592333[25] = (dt*sin(dt*state[7])*sin(dt*state[8])*sin(state[0])*cos(state[1]) - dt*sin(dt*state[7])*sin(state[1])*cos(dt*state[8]) + dt*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_3176414329218592333[26] = (-dt*sin(dt*state[8])*sin(state[1])*cos(dt*state[7]) - dt*sin(state[0])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_3176414329218592333[27] = 0;
   out_3176414329218592333[28] = 0;
   out_3176414329218592333[29] = 0;
   out_3176414329218592333[30] = 0;
   out_3176414329218592333[31] = 0;
   out_3176414329218592333[32] = 0;
   out_3176414329218592333[33] = 0;
   out_3176414329218592333[34] = 0;
   out_3176414329218592333[35] = 0;
   out_3176414329218592333[36] = ((sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_3176414329218592333[37] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-sin(dt*state[7])*sin(state[2])*cos(state[0])*cos(state[1]) + sin(dt*state[8])*sin(state[0])*sin(state[2])*cos(dt*state[7])*cos(state[1]) - sin(state[1])*sin(state[2])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(-sin(dt*state[7])*cos(state[0])*cos(state[1])*cos(state[2]) + sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1])*cos(state[2]) - sin(state[1])*cos(dt*state[7])*cos(dt*state[8])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_3176414329218592333[38] = ((-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (-sin(state[0])*sin(state[1])*sin(state[2]) - cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_3176414329218592333[39] = 0;
   out_3176414329218592333[40] = 0;
   out_3176414329218592333[41] = 0;
   out_3176414329218592333[42] = 0;
   out_3176414329218592333[43] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(dt*(sin(state[0])*cos(state[2]) - sin(state[1])*sin(state[2])*cos(state[0]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*sin(state[2])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(dt*(-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_3176414329218592333[44] = (dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*sin(state[2])*cos(dt*state[7])*cos(state[1]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + (dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[7])*cos(state[1])*cos(state[2]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_3176414329218592333[45] = 0;
   out_3176414329218592333[46] = 0;
   out_3176414329218592333[47] = 0;
   out_3176414329218592333[48] = 0;
   out_3176414329218592333[49] = 0;
   out_3176414329218592333[50] = 0;
   out_3176414329218592333[51] = 0;
   out_3176414329218592333[52] = 0;
   out_3176414329218592333[53] = 0;
   out_3176414329218592333[54] = 0;
   out_3176414329218592333[55] = 0;
   out_3176414329218592333[56] = 0;
   out_3176414329218592333[57] = 1;
   out_3176414329218592333[58] = 0;
   out_3176414329218592333[59] = 0;
   out_3176414329218592333[60] = 0;
   out_3176414329218592333[61] = 0;
   out_3176414329218592333[62] = 0;
   out_3176414329218592333[63] = 0;
   out_3176414329218592333[64] = 0;
   out_3176414329218592333[65] = 0;
   out_3176414329218592333[66] = dt;
   out_3176414329218592333[67] = 0;
   out_3176414329218592333[68] = 0;
   out_3176414329218592333[69] = 0;
   out_3176414329218592333[70] = 0;
   out_3176414329218592333[71] = 0;
   out_3176414329218592333[72] = 0;
   out_3176414329218592333[73] = 0;
   out_3176414329218592333[74] = 0;
   out_3176414329218592333[75] = 0;
   out_3176414329218592333[76] = 1;
   out_3176414329218592333[77] = 0;
   out_3176414329218592333[78] = 0;
   out_3176414329218592333[79] = 0;
   out_3176414329218592333[80] = 0;
   out_3176414329218592333[81] = 0;
   out_3176414329218592333[82] = 0;
   out_3176414329218592333[83] = 0;
   out_3176414329218592333[84] = 0;
   out_3176414329218592333[85] = dt;
   out_3176414329218592333[86] = 0;
   out_3176414329218592333[87] = 0;
   out_3176414329218592333[88] = 0;
   out_3176414329218592333[89] = 0;
   out_3176414329218592333[90] = 0;
   out_3176414329218592333[91] = 0;
   out_3176414329218592333[92] = 0;
   out_3176414329218592333[93] = 0;
   out_3176414329218592333[94] = 0;
   out_3176414329218592333[95] = 1;
   out_3176414329218592333[96] = 0;
   out_3176414329218592333[97] = 0;
   out_3176414329218592333[98] = 0;
   out_3176414329218592333[99] = 0;
   out_3176414329218592333[100] = 0;
   out_3176414329218592333[101] = 0;
   out_3176414329218592333[102] = 0;
   out_3176414329218592333[103] = 0;
   out_3176414329218592333[104] = dt;
   out_3176414329218592333[105] = 0;
   out_3176414329218592333[106] = 0;
   out_3176414329218592333[107] = 0;
   out_3176414329218592333[108] = 0;
   out_3176414329218592333[109] = 0;
   out_3176414329218592333[110] = 0;
   out_3176414329218592333[111] = 0;
   out_3176414329218592333[112] = 0;
   out_3176414329218592333[113] = 0;
   out_3176414329218592333[114] = 1;
   out_3176414329218592333[115] = 0;
   out_3176414329218592333[116] = 0;
   out_3176414329218592333[117] = 0;
   out_3176414329218592333[118] = 0;
   out_3176414329218592333[119] = 0;
   out_3176414329218592333[120] = 0;
   out_3176414329218592333[121] = 0;
   out_3176414329218592333[122] = 0;
   out_3176414329218592333[123] = 0;
   out_3176414329218592333[124] = 0;
   out_3176414329218592333[125] = 0;
   out_3176414329218592333[126] = 0;
   out_3176414329218592333[127] = 0;
   out_3176414329218592333[128] = 0;
   out_3176414329218592333[129] = 0;
   out_3176414329218592333[130] = 0;
   out_3176414329218592333[131] = 0;
   out_3176414329218592333[132] = 0;
   out_3176414329218592333[133] = 1;
   out_3176414329218592333[134] = 0;
   out_3176414329218592333[135] = 0;
   out_3176414329218592333[136] = 0;
   out_3176414329218592333[137] = 0;
   out_3176414329218592333[138] = 0;
   out_3176414329218592333[139] = 0;
   out_3176414329218592333[140] = 0;
   out_3176414329218592333[141] = 0;
   out_3176414329218592333[142] = 0;
   out_3176414329218592333[143] = 0;
   out_3176414329218592333[144] = 0;
   out_3176414329218592333[145] = 0;
   out_3176414329218592333[146] = 0;
   out_3176414329218592333[147] = 0;
   out_3176414329218592333[148] = 0;
   out_3176414329218592333[149] = 0;
   out_3176414329218592333[150] = 0;
   out_3176414329218592333[151] = 0;
   out_3176414329218592333[152] = 1;
   out_3176414329218592333[153] = 0;
   out_3176414329218592333[154] = 0;
   out_3176414329218592333[155] = 0;
   out_3176414329218592333[156] = 0;
   out_3176414329218592333[157] = 0;
   out_3176414329218592333[158] = 0;
   out_3176414329218592333[159] = 0;
   out_3176414329218592333[160] = 0;
   out_3176414329218592333[161] = 0;
   out_3176414329218592333[162] = 0;
   out_3176414329218592333[163] = 0;
   out_3176414329218592333[164] = 0;
   out_3176414329218592333[165] = 0;
   out_3176414329218592333[166] = 0;
   out_3176414329218592333[167] = 0;
   out_3176414329218592333[168] = 0;
   out_3176414329218592333[169] = 0;
   out_3176414329218592333[170] = 0;
   out_3176414329218592333[171] = 1;
   out_3176414329218592333[172] = 0;
   out_3176414329218592333[173] = 0;
   out_3176414329218592333[174] = 0;
   out_3176414329218592333[175] = 0;
   out_3176414329218592333[176] = 0;
   out_3176414329218592333[177] = 0;
   out_3176414329218592333[178] = 0;
   out_3176414329218592333[179] = 0;
   out_3176414329218592333[180] = 0;
   out_3176414329218592333[181] = 0;
   out_3176414329218592333[182] = 0;
   out_3176414329218592333[183] = 0;
   out_3176414329218592333[184] = 0;
   out_3176414329218592333[185] = 0;
   out_3176414329218592333[186] = 0;
   out_3176414329218592333[187] = 0;
   out_3176414329218592333[188] = 0;
   out_3176414329218592333[189] = 0;
   out_3176414329218592333[190] = 1;
   out_3176414329218592333[191] = 0;
   out_3176414329218592333[192] = 0;
   out_3176414329218592333[193] = 0;
   out_3176414329218592333[194] = 0;
   out_3176414329218592333[195] = 0;
   out_3176414329218592333[196] = 0;
   out_3176414329218592333[197] = 0;
   out_3176414329218592333[198] = 0;
   out_3176414329218592333[199] = 0;
   out_3176414329218592333[200] = 0;
   out_3176414329218592333[201] = 0;
   out_3176414329218592333[202] = 0;
   out_3176414329218592333[203] = 0;
   out_3176414329218592333[204] = 0;
   out_3176414329218592333[205] = 0;
   out_3176414329218592333[206] = 0;
   out_3176414329218592333[207] = 0;
   out_3176414329218592333[208] = 0;
   out_3176414329218592333[209] = 1;
   out_3176414329218592333[210] = 0;
   out_3176414329218592333[211] = 0;
   out_3176414329218592333[212] = 0;
   out_3176414329218592333[213] = 0;
   out_3176414329218592333[214] = 0;
   out_3176414329218592333[215] = 0;
   out_3176414329218592333[216] = 0;
   out_3176414329218592333[217] = 0;
   out_3176414329218592333[218] = 0;
   out_3176414329218592333[219] = 0;
   out_3176414329218592333[220] = 0;
   out_3176414329218592333[221] = 0;
   out_3176414329218592333[222] = 0;
   out_3176414329218592333[223] = 0;
   out_3176414329218592333[224] = 0;
   out_3176414329218592333[225] = 0;
   out_3176414329218592333[226] = 0;
   out_3176414329218592333[227] = 0;
   out_3176414329218592333[228] = 1;
   out_3176414329218592333[229] = 0;
   out_3176414329218592333[230] = 0;
   out_3176414329218592333[231] = 0;
   out_3176414329218592333[232] = 0;
   out_3176414329218592333[233] = 0;
   out_3176414329218592333[234] = 0;
   out_3176414329218592333[235] = 0;
   out_3176414329218592333[236] = 0;
   out_3176414329218592333[237] = 0;
   out_3176414329218592333[238] = 0;
   out_3176414329218592333[239] = 0;
   out_3176414329218592333[240] = 0;
   out_3176414329218592333[241] = 0;
   out_3176414329218592333[242] = 0;
   out_3176414329218592333[243] = 0;
   out_3176414329218592333[244] = 0;
   out_3176414329218592333[245] = 0;
   out_3176414329218592333[246] = 0;
   out_3176414329218592333[247] = 1;
   out_3176414329218592333[248] = 0;
   out_3176414329218592333[249] = 0;
   out_3176414329218592333[250] = 0;
   out_3176414329218592333[251] = 0;
   out_3176414329218592333[252] = 0;
   out_3176414329218592333[253] = 0;
   out_3176414329218592333[254] = 0;
   out_3176414329218592333[255] = 0;
   out_3176414329218592333[256] = 0;
   out_3176414329218592333[257] = 0;
   out_3176414329218592333[258] = 0;
   out_3176414329218592333[259] = 0;
   out_3176414329218592333[260] = 0;
   out_3176414329218592333[261] = 0;
   out_3176414329218592333[262] = 0;
   out_3176414329218592333[263] = 0;
   out_3176414329218592333[264] = 0;
   out_3176414329218592333[265] = 0;
   out_3176414329218592333[266] = 1;
   out_3176414329218592333[267] = 0;
   out_3176414329218592333[268] = 0;
   out_3176414329218592333[269] = 0;
   out_3176414329218592333[270] = 0;
   out_3176414329218592333[271] = 0;
   out_3176414329218592333[272] = 0;
   out_3176414329218592333[273] = 0;
   out_3176414329218592333[274] = 0;
   out_3176414329218592333[275] = 0;
   out_3176414329218592333[276] = 0;
   out_3176414329218592333[277] = 0;
   out_3176414329218592333[278] = 0;
   out_3176414329218592333[279] = 0;
   out_3176414329218592333[280] = 0;
   out_3176414329218592333[281] = 0;
   out_3176414329218592333[282] = 0;
   out_3176414329218592333[283] = 0;
   out_3176414329218592333[284] = 0;
   out_3176414329218592333[285] = 1;
   out_3176414329218592333[286] = 0;
   out_3176414329218592333[287] = 0;
   out_3176414329218592333[288] = 0;
   out_3176414329218592333[289] = 0;
   out_3176414329218592333[290] = 0;
   out_3176414329218592333[291] = 0;
   out_3176414329218592333[292] = 0;
   out_3176414329218592333[293] = 0;
   out_3176414329218592333[294] = 0;
   out_3176414329218592333[295] = 0;
   out_3176414329218592333[296] = 0;
   out_3176414329218592333[297] = 0;
   out_3176414329218592333[298] = 0;
   out_3176414329218592333[299] = 0;
   out_3176414329218592333[300] = 0;
   out_3176414329218592333[301] = 0;
   out_3176414329218592333[302] = 0;
   out_3176414329218592333[303] = 0;
   out_3176414329218592333[304] = 1;
   out_3176414329218592333[305] = 0;
   out_3176414329218592333[306] = 0;
   out_3176414329218592333[307] = 0;
   out_3176414329218592333[308] = 0;
   out_3176414329218592333[309] = 0;
   out_3176414329218592333[310] = 0;
   out_3176414329218592333[311] = 0;
   out_3176414329218592333[312] = 0;
   out_3176414329218592333[313] = 0;
   out_3176414329218592333[314] = 0;
   out_3176414329218592333[315] = 0;
   out_3176414329218592333[316] = 0;
   out_3176414329218592333[317] = 0;
   out_3176414329218592333[318] = 0;
   out_3176414329218592333[319] = 0;
   out_3176414329218592333[320] = 0;
   out_3176414329218592333[321] = 0;
   out_3176414329218592333[322] = 0;
   out_3176414329218592333[323] = 1;
}
void h_4(double *state, double *unused, double *out_7032396637195218649) {
   out_7032396637195218649[0] = state[6] + state[9];
   out_7032396637195218649[1] = state[7] + state[10];
   out_7032396637195218649[2] = state[8] + state[11];
}
void H_4(double *state, double *unused, double *out_6763945553878464880) {
   out_6763945553878464880[0] = 0;
   out_6763945553878464880[1] = 0;
   out_6763945553878464880[2] = 0;
   out_6763945553878464880[3] = 0;
   out_6763945553878464880[4] = 0;
   out_6763945553878464880[5] = 0;
   out_6763945553878464880[6] = 1;
   out_6763945553878464880[7] = 0;
   out_6763945553878464880[8] = 0;
   out_6763945553878464880[9] = 1;
   out_6763945553878464880[10] = 0;
   out_6763945553878464880[11] = 0;
   out_6763945553878464880[12] = 0;
   out_6763945553878464880[13] = 0;
   out_6763945553878464880[14] = 0;
   out_6763945553878464880[15] = 0;
   out_6763945553878464880[16] = 0;
   out_6763945553878464880[17] = 0;
   out_6763945553878464880[18] = 0;
   out_6763945553878464880[19] = 0;
   out_6763945553878464880[20] = 0;
   out_6763945553878464880[21] = 0;
   out_6763945553878464880[22] = 0;
   out_6763945553878464880[23] = 0;
   out_6763945553878464880[24] = 0;
   out_6763945553878464880[25] = 1;
   out_6763945553878464880[26] = 0;
   out_6763945553878464880[27] = 0;
   out_6763945553878464880[28] = 1;
   out_6763945553878464880[29] = 0;
   out_6763945553878464880[30] = 0;
   out_6763945553878464880[31] = 0;
   out_6763945553878464880[32] = 0;
   out_6763945553878464880[33] = 0;
   out_6763945553878464880[34] = 0;
   out_6763945553878464880[35] = 0;
   out_6763945553878464880[36] = 0;
   out_6763945553878464880[37] = 0;
   out_6763945553878464880[38] = 0;
   out_6763945553878464880[39] = 0;
   out_6763945553878464880[40] = 0;
   out_6763945553878464880[41] = 0;
   out_6763945553878464880[42] = 0;
   out_6763945553878464880[43] = 0;
   out_6763945553878464880[44] = 1;
   out_6763945553878464880[45] = 0;
   out_6763945553878464880[46] = 0;
   out_6763945553878464880[47] = 1;
   out_6763945553878464880[48] = 0;
   out_6763945553878464880[49] = 0;
   out_6763945553878464880[50] = 0;
   out_6763945553878464880[51] = 0;
   out_6763945553878464880[52] = 0;
   out_6763945553878464880[53] = 0;
}
void h_10(double *state, double *unused, double *out_8594800442444831778) {
   out_8594800442444831778[0] = 9.8100000000000005*sin(state[1]) - state[4]*state[8] + state[5]*state[7] + state[12] + state[15];
   out_8594800442444831778[1] = -9.8100000000000005*sin(state[0])*cos(state[1]) + state[3]*state[8] - state[5]*state[6] + state[13] + state[16];
   out_8594800442444831778[2] = -9.8100000000000005*cos(state[0])*cos(state[1]) - state[3]*state[7] + state[4]*state[6] + state[14] + state[17];
}
void H_10(double *state, double *unused, double *out_2490762598494890080) {
   out_2490762598494890080[0] = 0;
   out_2490762598494890080[1] = 9.8100000000000005*cos(state[1]);
   out_2490762598494890080[2] = 0;
   out_2490762598494890080[3] = 0;
   out_2490762598494890080[4] = -state[8];
   out_2490762598494890080[5] = state[7];
   out_2490762598494890080[6] = 0;
   out_2490762598494890080[7] = state[5];
   out_2490762598494890080[8] = -state[4];
   out_2490762598494890080[9] = 0;
   out_2490762598494890080[10] = 0;
   out_2490762598494890080[11] = 0;
   out_2490762598494890080[12] = 1;
   out_2490762598494890080[13] = 0;
   out_2490762598494890080[14] = 0;
   out_2490762598494890080[15] = 1;
   out_2490762598494890080[16] = 0;
   out_2490762598494890080[17] = 0;
   out_2490762598494890080[18] = -9.8100000000000005*cos(state[0])*cos(state[1]);
   out_2490762598494890080[19] = 9.8100000000000005*sin(state[0])*sin(state[1]);
   out_2490762598494890080[20] = 0;
   out_2490762598494890080[21] = state[8];
   out_2490762598494890080[22] = 0;
   out_2490762598494890080[23] = -state[6];
   out_2490762598494890080[24] = -state[5];
   out_2490762598494890080[25] = 0;
   out_2490762598494890080[26] = state[3];
   out_2490762598494890080[27] = 0;
   out_2490762598494890080[28] = 0;
   out_2490762598494890080[29] = 0;
   out_2490762598494890080[30] = 0;
   out_2490762598494890080[31] = 1;
   out_2490762598494890080[32] = 0;
   out_2490762598494890080[33] = 0;
   out_2490762598494890080[34] = 1;
   out_2490762598494890080[35] = 0;
   out_2490762598494890080[36] = 9.8100000000000005*sin(state[0])*cos(state[1]);
   out_2490762598494890080[37] = 9.8100000000000005*sin(state[1])*cos(state[0]);
   out_2490762598494890080[38] = 0;
   out_2490762598494890080[39] = -state[7];
   out_2490762598494890080[40] = state[6];
   out_2490762598494890080[41] = 0;
   out_2490762598494890080[42] = state[4];
   out_2490762598494890080[43] = -state[3];
   out_2490762598494890080[44] = 0;
   out_2490762598494890080[45] = 0;
   out_2490762598494890080[46] = 0;
   out_2490762598494890080[47] = 0;
   out_2490762598494890080[48] = 0;
   out_2490762598494890080[49] = 0;
   out_2490762598494890080[50] = 1;
   out_2490762598494890080[51] = 0;
   out_2490762598494890080[52] = 0;
   out_2490762598494890080[53] = 1;
}
void h_13(double *state, double *unused, double *out_6277500603061524133) {
   out_6277500603061524133[0] = state[3];
   out_6277500603061524133[1] = state[4];
   out_6277500603061524133[2] = state[5];
}
void H_13(double *state, double *unused, double *out_4072167311514385807) {
   out_4072167311514385807[0] = 0;
   out_4072167311514385807[1] = 0;
   out_4072167311514385807[2] = 0;
   out_4072167311514385807[3] = 1;
   out_4072167311514385807[4] = 0;
   out_4072167311514385807[5] = 0;
   out_4072167311514385807[6] = 0;
   out_4072167311514385807[7] = 0;
   out_4072167311514385807[8] = 0;
   out_4072167311514385807[9] = 0;
   out_4072167311514385807[10] = 0;
   out_4072167311514385807[11] = 0;
   out_4072167311514385807[12] = 0;
   out_4072167311514385807[13] = 0;
   out_4072167311514385807[14] = 0;
   out_4072167311514385807[15] = 0;
   out_4072167311514385807[16] = 0;
   out_4072167311514385807[17] = 0;
   out_4072167311514385807[18] = 0;
   out_4072167311514385807[19] = 0;
   out_4072167311514385807[20] = 0;
   out_4072167311514385807[21] = 0;
   out_4072167311514385807[22] = 1;
   out_4072167311514385807[23] = 0;
   out_4072167311514385807[24] = 0;
   out_4072167311514385807[25] = 0;
   out_4072167311514385807[26] = 0;
   out_4072167311514385807[27] = 0;
   out_4072167311514385807[28] = 0;
   out_4072167311514385807[29] = 0;
   out_4072167311514385807[30] = 0;
   out_4072167311514385807[31] = 0;
   out_4072167311514385807[32] = 0;
   out_4072167311514385807[33] = 0;
   out_4072167311514385807[34] = 0;
   out_4072167311514385807[35] = 0;
   out_4072167311514385807[36] = 0;
   out_4072167311514385807[37] = 0;
   out_4072167311514385807[38] = 0;
   out_4072167311514385807[39] = 0;
   out_4072167311514385807[40] = 0;
   out_4072167311514385807[41] = 1;
   out_4072167311514385807[42] = 0;
   out_4072167311514385807[43] = 0;
   out_4072167311514385807[44] = 0;
   out_4072167311514385807[45] = 0;
   out_4072167311514385807[46] = 0;
   out_4072167311514385807[47] = 0;
   out_4072167311514385807[48] = 0;
   out_4072167311514385807[49] = 0;
   out_4072167311514385807[50] = 0;
   out_4072167311514385807[51] = 0;
   out_4072167311514385807[52] = 0;
   out_4072167311514385807[53] = 0;
}
void h_14(double *state, double *unused, double *out_3232815552801072305) {
   out_3232815552801072305[0] = state[6];
   out_3232815552801072305[1] = state[7];
   out_3232815552801072305[2] = state[8];
}
void H_14(double *state, double *unused, double *out_7719557663491602207) {
   out_7719557663491602207[0] = 0;
   out_7719557663491602207[1] = 0;
   out_7719557663491602207[2] = 0;
   out_7719557663491602207[3] = 0;
   out_7719557663491602207[4] = 0;
   out_7719557663491602207[5] = 0;
   out_7719557663491602207[6] = 1;
   out_7719557663491602207[7] = 0;
   out_7719557663491602207[8] = 0;
   out_7719557663491602207[9] = 0;
   out_7719557663491602207[10] = 0;
   out_7719557663491602207[11] = 0;
   out_7719557663491602207[12] = 0;
   out_7719557663491602207[13] = 0;
   out_7719557663491602207[14] = 0;
   out_7719557663491602207[15] = 0;
   out_7719557663491602207[16] = 0;
   out_7719557663491602207[17] = 0;
   out_7719557663491602207[18] = 0;
   out_7719557663491602207[19] = 0;
   out_7719557663491602207[20] = 0;
   out_7719557663491602207[21] = 0;
   out_7719557663491602207[22] = 0;
   out_7719557663491602207[23] = 0;
   out_7719557663491602207[24] = 0;
   out_7719557663491602207[25] = 1;
   out_7719557663491602207[26] = 0;
   out_7719557663491602207[27] = 0;
   out_7719557663491602207[28] = 0;
   out_7719557663491602207[29] = 0;
   out_7719557663491602207[30] = 0;
   out_7719557663491602207[31] = 0;
   out_7719557663491602207[32] = 0;
   out_7719557663491602207[33] = 0;
   out_7719557663491602207[34] = 0;
   out_7719557663491602207[35] = 0;
   out_7719557663491602207[36] = 0;
   out_7719557663491602207[37] = 0;
   out_7719557663491602207[38] = 0;
   out_7719557663491602207[39] = 0;
   out_7719557663491602207[40] = 0;
   out_7719557663491602207[41] = 0;
   out_7719557663491602207[42] = 0;
   out_7719557663491602207[43] = 0;
   out_7719557663491602207[44] = 1;
   out_7719557663491602207[45] = 0;
   out_7719557663491602207[46] = 0;
   out_7719557663491602207[47] = 0;
   out_7719557663491602207[48] = 0;
   out_7719557663491602207[49] = 0;
   out_7719557663491602207[50] = 0;
   out_7719557663491602207[51] = 0;
   out_7719557663491602207[52] = 0;
   out_7719557663491602207[53] = 0;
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

void pose_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_4, H_4, NULL, in_z, in_R, in_ea, MAHA_THRESH_4);
}
void pose_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_10, H_10, NULL, in_z, in_R, in_ea, MAHA_THRESH_10);
}
void pose_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_13, H_13, NULL, in_z, in_R, in_ea, MAHA_THRESH_13);
}
void pose_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_14, H_14, NULL, in_z, in_R, in_ea, MAHA_THRESH_14);
}
void pose_err_fun(double *nom_x, double *delta_x, double *out_8445632910658073907) {
  err_fun(nom_x, delta_x, out_8445632910658073907);
}
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_5630185998254552495) {
  inv_err_fun(nom_x, true_x, out_5630185998254552495);
}
void pose_H_mod_fun(double *state, double *out_8583644279784761741) {
  H_mod_fun(state, out_8583644279784761741);
}
void pose_f_fun(double *state, double dt, double *out_4666817284109954783) {
  f_fun(state,  dt, out_4666817284109954783);
}
void pose_F_fun(double *state, double dt, double *out_3176414329218592333) {
  F_fun(state,  dt, out_3176414329218592333);
}
void pose_h_4(double *state, double *unused, double *out_7032396637195218649) {
  h_4(state, unused, out_7032396637195218649);
}
void pose_H_4(double *state, double *unused, double *out_6763945553878464880) {
  H_4(state, unused, out_6763945553878464880);
}
void pose_h_10(double *state, double *unused, double *out_8594800442444831778) {
  h_10(state, unused, out_8594800442444831778);
}
void pose_H_10(double *state, double *unused, double *out_2490762598494890080) {
  H_10(state, unused, out_2490762598494890080);
}
void pose_h_13(double *state, double *unused, double *out_6277500603061524133) {
  h_13(state, unused, out_6277500603061524133);
}
void pose_H_13(double *state, double *unused, double *out_4072167311514385807) {
  H_13(state, unused, out_4072167311514385807);
}
void pose_h_14(double *state, double *unused, double *out_3232815552801072305) {
  h_14(state, unused, out_3232815552801072305);
}
void pose_H_14(double *state, double *unused, double *out_7719557663491602207) {
  H_14(state, unused, out_7719557663491602207);
}
void pose_predict(double *in_x, double *in_P, double *in_Q, double dt) {
  predict(in_x, in_P, in_Q, dt);
}
}

const EKF pose = {
  .name = "pose",
  .kinds = { 4, 10, 13, 14 },
  .feature_kinds = {  },
  .f_fun = pose_f_fun,
  .F_fun = pose_F_fun,
  .err_fun = pose_err_fun,
  .inv_err_fun = pose_inv_err_fun,
  .H_mod_fun = pose_H_mod_fun,
  .predict = pose_predict,
  .hs = {
    { 4, pose_h_4 },
    { 10, pose_h_10 },
    { 13, pose_h_13 },
    { 14, pose_h_14 },
  },
  .Hs = {
    { 4, pose_H_4 },
    { 10, pose_H_10 },
    { 13, pose_H_13 },
    { 14, pose_H_14 },
  },
  .updates = {
    { 4, pose_update_4 },
    { 10, pose_update_10 },
    { 13, pose_update_13 },
    { 14, pose_update_14 },
  },
  .Hes = {
  },
  .sets = {
  },
  .extra_routines = {
  },
};

ekf_lib_init(pose)
