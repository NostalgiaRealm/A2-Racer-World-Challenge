
/* ==== FUN_005e2ac0 @ 005e2ac0 ==== 
 * signature: undefined FUN_005e2ac0(void)
 * body: 005e2ac0-005e2b33
 */

void FUN_005e2ac0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_2;
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_prependfacet__prepend_f_d_bef_00657958,
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(iVar1 + 0x4c));
  }
  iVar2 = *(int *)(iVar1 + 0x2c);
  *(int *)(param_1 + 0x2c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x30) = param_1;
  }
  *(int *)(iVar1 + 0x2c) = param_1;
  *(int *)(param_1 + 0x30) = *param_2;
  if (DAT_00667d68 == iVar1) {
    DAT_00667d68 = param_1;
  }
  if (DAT_00667d70 == iVar1) {
    DAT_00667d70 = param_1;
  }
  *param_2 = param_1;
  DAT_00667d9c = DAT_00667d9c + 1;
  return;
}


