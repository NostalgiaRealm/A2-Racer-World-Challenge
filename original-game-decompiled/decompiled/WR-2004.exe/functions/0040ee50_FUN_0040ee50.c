
/* ==== FUN_0040ee50 @ 0040ee50 ==== 
 * signature: undefined FUN_0040ee50(void)
 * body: 0040ee50-0040eef2
 */

undefined4 * __thiscall FUN_0040ee50(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00608a8c;
  if ((((param_1[0x41] != 0) && (iVar1 = *(int *)(param_1[0x41] + 8), iVar1 != 0)) &&
      (*(int *)(iVar1 + 4) != 0)) && (*(int *)(*(int *)(iVar1 + 4) + 4) == 2)) {
    FUN_004020d0(iVar1);
  }
  FUN_0041b5d0();
  iVar1 = param_1[0x3f];
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_00401e00();
  }
  iVar1 = param_1[0x3e];
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_00401e00();
  }
  iVar1 = param_1[0x3d];
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_00401e00();
  }
  FUN_0054ba50();
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


