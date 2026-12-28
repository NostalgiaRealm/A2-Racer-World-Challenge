
/* ==== FUN_00433d60 @ 00433d60 ==== 
 * signature: undefined FUN_00433d60(void)
 * body: 00433d60-00433e15
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00433d60(undefined4 *param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  int iVar2;
  
  FUN_00433620(param_2,param_3,7);
  *param_1 = &PTR_FUN_006095f0;
  param_1[0x1c] = *(undefined4 *)(param_3 + 0x14);
  param_1[0x24] = 0;
  iVar2 = *(int *)(param_3 + 0x1c);
  param_1[0x23] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  if (*(int *)(param_1[5] + 0xa0) != *(int *)(param_1[0x11] + 0xa0)) {
    FUN_00553760(s_Both_Anchors_of_a_Torque_Actuato_0062ef00);
    _DAT_00000000 = 0;
  }
  param_1[0x1e] = (float)param_1[0x16] - (float)param_1[10];
  param_1[0x1f] = (float)param_1[0x17] - (float)param_1[0xb];
  param_1[0x20] = (float)param_1[0x18] - (float)param_1[0xc];
  FUN_0041e810();
  fVar1 = *(float *)(param_3 + 0xc);
  param_1[0x1d] = fVar1;
  if (fVar1 != 0.0) {
    FUN_00429ae0(param_1);
  }
  return param_1;
}


