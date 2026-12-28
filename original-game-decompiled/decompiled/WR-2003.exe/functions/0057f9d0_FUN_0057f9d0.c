
/* ==== FUN_0057f9d0 @ 0057f9d0 ==== 
 * signature: undefined FUN_0057f9d0(void)
 * body: 0057f9d0-0057fa79
 */

undefined4 * __thiscall
FUN_0057f9d0(undefined4 *param_1,short param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  *param_1 = &PTR_FUN_00618cb0;
  param_1[1] = 0;
  DAT_00667390 = DAT_00667390 + 1;
  *param_1 = &PTR_FUN_0061e734;
  param_1[3] = DAT_00666fb8;
  param_1[4] = DAT_00666fbc;
  param_1[5] = DAT_00666fc0;
  param_1[6] = 0;
  param_1[8] = param_4;
  *param_1 = &PTR_FUN_0061e6f8;
  *(short *)(param_1 + 2) = param_2;
  *(ushort *)((int)param_1 + 10) = (ushort)(param_6 != 0);
  param_1[7] = param_3;
  param_1[9] = param_5;
  param_1[10] = param_6;
  if ((param_2 != 0) && (param_3 != 0)) {
    FUN_005b9c80(param_2,param_3);
  }
  param_1[0xc] = 0;
  *(short *)(param_1 + 0xb) = DAT_00651d20;
  DAT_00651d20 = DAT_00651d20 + 1;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  return param_1;
}


