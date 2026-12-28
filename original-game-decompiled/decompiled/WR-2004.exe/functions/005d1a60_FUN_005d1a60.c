
/* ==== FUN_005d1a60 @ 005d1a60 ==== 
 * signature: undefined FUN_005d1a60(void)
 * body: 005d1a60-005d1ba5
 */

void FUN_005d1a60(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (4 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_delfacet__delete_f_d_00647964,param_1[0x13]);
  }
  if (param_1 == DAT_006596cc) {
    DAT_006596cc = (undefined4 *)0x0;
  }
  if (param_1 == DAT_00659714) {
    DAT_00659714 = (undefined4 *)0x0;
  }
  FUN_005d2f30(param_1);
  if (param_1[6] != 0) {
    DAT_0065984c = DAT_0065984c + 1;
    puVar1 = (undefined4 *)(DAT_00659818 + *(int *)(DAT_00659820 + DAT_006596a4 * 4) * 4);
    *(undefined4 *)param_1[6] = *puVar1;
    *puVar1 = param_1[6];
  }
  iVar2 = DAT_006596a4;
  if (DAT_0065970c == 1) {
    iVar2 = DAT_006596a8;
  }
  if (param_1[10] != 0) {
    DAT_0065984c = DAT_0065984c + 1;
    puVar1 = (undefined4 *)(DAT_00659818 + *(int *)(DAT_00659820 + iVar2 * 4) * 4);
    *(undefined4 *)param_1[10] = *puVar1;
    *puVar1 = param_1[10];
  }
  FUN_005d0910(param_1 + 0xf);
  if (param_1[0xe] != 0) {
    FUN_005d0910(param_1 + 0xe);
  }
  FUN_005d0910(param_1 + 0xd);
  if (param_1[0x10] != 0) {
    FUN_005d0910(param_1 + 0x10);
  }
  if (param_1[0x11] != 0) {
    FUN_005d0910(param_1 + 0x11);
  }
  DAT_0065984c = DAT_0065984c + 1;
  puVar1 = (undefined4 *)(DAT_00659818 + *(int *)(DAT_00659820 + 0x160) * 4);
  *param_1 = *(undefined4 *)(DAT_00659818 + *(int *)(DAT_00659820 + 0x160) * 4);
  *puVar1 = param_1;
  return;
}


