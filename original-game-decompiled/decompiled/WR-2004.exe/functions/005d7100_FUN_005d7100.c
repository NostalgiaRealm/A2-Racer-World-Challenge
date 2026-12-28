
/* ==== FUN_005d7100 @ 005d7100 ==== 
 * signature: undefined FUN_005d7100(void)
 * body: 005d7100-005d7173
 */

void FUN_005d7100(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_2;
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_prependfacet__prepend_f_d_bef_00649344,
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(iVar1 + 0x4c));
  }
  iVar2 = *(int *)(iVar1 + 0x2c);
  *(int *)(param_1 + 0x2c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x30) = param_1;
  }
  *(int *)(iVar1 + 0x2c) = param_1;
  *(int *)(param_1 + 0x30) = *param_2;
  if (DAT_006596b0 == iVar1) {
    DAT_006596b0 = param_1;
  }
  if (DAT_006596b8 == iVar1) {
    DAT_006596b8 = param_1;
  }
  *param_2 = param_1;
  DAT_006596e4 = DAT_006596e4 + 1;
  return;
}


