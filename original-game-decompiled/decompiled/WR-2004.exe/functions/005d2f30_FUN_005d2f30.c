
/* ==== FUN_005d2f30 @ 005d2f30 ==== 
 * signature: undefined FUN_005d2f30(void)
 * body: 005d2f30-005d2fa8
 */

void FUN_005d2f30(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x30);
  iVar2 = *(int *)(param_1 + 0x2c);
  if (param_1 == DAT_006596bc) {
    DAT_006596bc = iVar1;
  }
  if (param_1 == DAT_006596b8) {
    DAT_006596b8 = iVar1;
  }
  if (param_1 == DAT_006596c0) {
    DAT_006596c0 = iVar1;
  }
  if (iVar2 == 0) {
    DAT_006596b0 = iVar1;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  else {
    *(int *)(iVar2 + 0x30) = iVar1;
    *(int *)(iVar1 + 0x2c) = iVar2;
  }
  DAT_006596e4 = DAT_006596e4 + -1;
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_removefacet__remove_f_d_from_f_0064801c,
                 *(undefined4 *)(param_1 + 0x4c));
  }
  return;
}


