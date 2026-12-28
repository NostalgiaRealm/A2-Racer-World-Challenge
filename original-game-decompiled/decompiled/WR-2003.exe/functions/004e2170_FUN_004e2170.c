
/* ==== FUN_004e2170 @ 004e2170 ==== 
 * signature: undefined FUN_004e2170(void)
 * body: 004e2170-004e21f9
 */

undefined1 * __thiscall FUN_004e2170(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  
  *param_1 = *param_2;
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  param_1[8] = param_2[8];
  FUN_00478090(param_2 + 0xc);
  iVar1 = *(int *)(param_2 + 0x10);
  *(int *)(param_1 + 0x10) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  iVar1 = *(int *)(param_2 + 0x14);
  *(int *)(param_1 + 0x14) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  iVar1 = *(int *)(param_2 + 0x18);
  *(int *)(param_1 + 0x18) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  iVar1 = *(int *)(param_2 + 0x1c);
  *(int *)(param_1 + 0x1c) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  iVar1 = *(int *)(param_2 + 0x20);
  *(int *)(param_1 + 0x20) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  iVar1 = *(int *)(param_2 + 0x24);
  *(int *)(param_1 + 0x24) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  iVar1 = *(int *)(param_2 + 0x28);
  *(int *)(param_1 + 0x28) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return param_1;
}


