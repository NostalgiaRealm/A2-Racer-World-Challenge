
/* ==== FUN_00434c00 @ 00434c00 ==== 
 * signature: undefined FUN_00434c00(void)
 * body: 00434c00-00434cbb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00434c00(undefined4 *param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  int iVar2;
  
  FUN_004344d0(param_2,param_3,7);
  *param_1 = &PTR_FUN_006155e8;
  param_1[0x1c] = *(undefined4 *)(param_3 + 0x14);
  param_1[0x24] = 0;
  iVar2 = *(int *)(param_3 + 0x1c);
  param_1[0x23] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  if (*(int *)(param_1[5] + 0xa0) != *(int *)(param_1[0x11] + 0xa0)) {
    FUN_005592b0(s_Both_Anchors_of_a_Torque_Actuato_0063d084);
    _DAT_00000000 = 0;
  }
  param_1[0x20] = (float)param_1[0x18] - (float)param_1[0xc];
  param_1[0x1e] = (float)param_1[0x16] - (float)param_1[10];
  param_1[0x1f] = (float)param_1[0x17] - (float)param_1[0xb];
  FUN_0041ee80();
  fVar1 = *(float *)(param_3 + 0xc);
  param_1[0x1d] = fVar1;
  if (fVar1 != 0.0) {
    FUN_0042a4d0(param_1);
  }
  return param_1;
}


