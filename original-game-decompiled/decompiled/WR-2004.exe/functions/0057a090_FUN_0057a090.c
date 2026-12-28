
/* ==== FUN_0057a090 @ 0057a090 ==== 
 * signature: undefined FUN_0057a090(void)
 * body: 0057a090-0057a139
 */

undefined4 * __thiscall
FUN_0057a090(undefined4 *param_1,short param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  *param_1 = &PTR_FUN_0060cca4;
  param_1[1] = 0;
  DAT_00658ce0 = DAT_00658ce0 + 1;
  *param_1 = &PTR_FUN_00612814;
  param_1[3] = DAT_00658938;
  param_1[4] = DAT_0065893c;
  param_1[5] = DAT_00658940;
  param_1[6] = 0;
  param_1[8] = param_4;
  *param_1 = &PTR_FUN_006127d8;
  *(short *)(param_1 + 2) = param_2;
  *(ushort *)((int)param_1 + 10) = (ushort)(param_6 != 0);
  param_1[7] = param_3;
  param_1[9] = param_5;
  param_1[10] = param_6;
  if ((param_2 != 0) && (param_3 != 0)) {
    FUN_005af890(param_2,param_3);
  }
  param_1[0xc] = 0;
  *(short *)(param_1 + 0xb) = DAT_0064370c;
  DAT_0064370c = DAT_0064370c + 1;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  return param_1;
}


