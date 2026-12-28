
/* ==== FUN_005dd3c0 @ 005dd3c0 ==== 
 * signature: undefined FUN_005dd3c0(void)
 * body: 005dd3c0-005dd519
 */

void FUN_005dd3c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (4 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_delfacet__delete_f_d_00655fdc,param_1[0x13]);
  }
  if (param_1 == DAT_00667d84) {
    DAT_00667d84 = (undefined4 *)0x0;
  }
  if (param_1 == DAT_00667dcc) {
    DAT_00667dcc = (undefined4 *)0x0;
  }
  FUN_005de8c0(param_1);
  if (param_1[6] != 0) {
    DAT_00667f04 = DAT_00667f04 + 1;
    puVar1 = (undefined4 *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + DAT_00667d5c * 4) * 4);
    *(undefined4 *)param_1[6] = *puVar1;
    *puVar1 = param_1[6];
  }
  iVar2 = DAT_00667d5c;
  if (DAT_00667dc4 == 1) {
    iVar2 = DAT_00667d60;
  }
  if (param_1[10] != 0) {
    DAT_00667f04 = DAT_00667f04 + 1;
    puVar1 = (undefined4 *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + iVar2 * 4) * 4);
    *(undefined4 *)param_1[10] = *puVar1;
    *puVar1 = param_1[10];
  }
  FUN_005dc270(param_1 + 0xf);
  if (param_1[0xe] != 0) {
    FUN_005dc270(param_1 + 0xe);
  }
  FUN_005dc270(param_1 + 0xd);
  if (param_1[0x10] != 0) {
    FUN_005dc270(param_1 + 0x10);
  }
  if (param_1[0x11] != 0) {
    FUN_005dc270(param_1 + 0x11);
  }
  if (param_1 != (undefined4 *)0x0) {
    DAT_00667f04 = DAT_00667f04 + 1;
    puVar1 = (undefined4 *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + 0x160) * 4);
    *param_1 = *(undefined4 *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + 0x160) * 4);
    *puVar1 = param_1;
  }
  return;
}


