
/* ==== FUN_00420130 @ 00420130 ==== 
 * signature: undefined FUN_00420130(void)
 * body: 00420130-004201fe
 */

void FUN_00420130(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  int local_8;
  undefined1 *local_4;
  
  *param_3 = 0;
  *param_4 = 0;
  local_c = 0x400;
  local_8 = 0;
  local_4 = (undefined1 *)thunk_FUN_00479a60(0x1000);
  piVar2 = (int *)(*(int *)(param_1 + 0x20) + param_1);
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    iVar1 = piVar2[1];
    FUN_00421930();
    *(int *)(local_4 + local_8 * 4) = iVar1 + (int)piVar2;
    local_8 = local_8 + 1;
    iVar1 = local_8;
  }
  else {
    FUN_0041fe80(piVar2 + 7,&local_c);
    FUN_0041fe80(iVar1 + (int)piVar2,&local_c);
    iVar1 = local_8;
  }
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_0041ff30(*(undefined4 *)(local_4 + iVar1 * 4),param_2,param_3,param_4);
  }
  if ((local_4 != &stack0x00000000) && (local_4 != (undefined1 *)0x0)) {
    thunk_FUN_00479b20(local_4);
  }
  return;
}


