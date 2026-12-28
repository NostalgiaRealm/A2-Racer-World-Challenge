
/* ==== FUN_004813b0 @ 004813b0 ==== 
 * signature: undefined FUN_004813b0(void)
 * body: 004813b0-00481426
 */

undefined4 * __thiscall FUN_004813b0(undefined4 *param_1,int param_2,char param_3)

{
  int iVar1;
  float10 fVar2;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  param_1[2] = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  param_1[5] = 0;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_0060bb6c;
  if (param_3 != '\0') {
    FUN_00481510();
  }
  iVar1 = param_1[2];
  fVar2 = (float10)fpatan(ABS((float10)*(float *)(iVar1 + 0x15c) -
                              (float10)*(float *)(iVar1 + 0x158)),(float10)2.0);
  param_1[3] = (float)(fVar2 * (float10)114.59155);
  fVar2 = (float10)fpatan(ABS((float10)*(float *)(iVar1 + 0x164) -
                              (float10)*(float *)(iVar1 + 0x160)),(float10)2.0);
  param_1[4] = (float)(fVar2 * (float10)114.59155);
  return param_1;
}


