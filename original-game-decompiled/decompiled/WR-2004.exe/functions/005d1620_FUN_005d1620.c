
/* ==== FUN_005d1620 @ 005d1620 ==== 
 * signature: undefined FUN_005d1620(void)
 * body: 005d1620-005d1694
 */

void FUN_005d1620(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_006596b4;
  if (DAT_006596b4 == DAT_006596bc) {
    DAT_006596bc = param_1;
  }
  if (DAT_006596b4 == DAT_006596b8) {
    DAT_006596b8 = param_1;
  }
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(DAT_006596b4 + 0x2c);
  *(int *)(param_1 + 0x30) = iVar1;
  if (*(int *)(iVar1 + 0x2c) == 0) {
    DAT_006596b0 = param_1;
  }
  else {
    *(int *)(*(int *)(iVar1 + 0x2c) + 0x30) = param_1;
  }
  *(int *)(iVar1 + 0x2c) = param_1;
  DAT_006596e4 = DAT_006596e4 + 1;
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_appendfacet__append_f_d_to_fa_006477e8,
                 *(undefined4 *)(param_1 + 0x4c));
  }
  return;
}


