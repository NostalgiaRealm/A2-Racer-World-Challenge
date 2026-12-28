
/* ==== FUN_005de8c0 @ 005de8c0 ==== 
 * signature: undefined FUN_005de8c0(void)
 * body: 005de8c0-005de938
 */

void FUN_005de8c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x30);
  iVar2 = *(int *)(param_1 + 0x2c);
  if (param_1 == DAT_00667d74) {
    DAT_00667d74 = iVar1;
  }
  if (param_1 == DAT_00667d70) {
    DAT_00667d70 = iVar1;
  }
  if (param_1 == DAT_00667d78) {
    DAT_00667d78 = iVar1;
  }
  if (iVar2 == 0) {
    DAT_00667d68 = iVar1;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  else {
    *(int *)(iVar2 + 0x30) = iVar1;
    *(int *)(iVar1 + 0x2c) = iVar2;
  }
  DAT_00667d9c = DAT_00667d9c + -1;
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_removefacet__remove_f_d_from_f_00656684,
                 *(undefined4 *)(param_1 + 0x4c));
  }
  return;
}


