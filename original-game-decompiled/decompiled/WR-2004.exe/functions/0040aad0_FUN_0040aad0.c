
/* ==== FUN_0040aad0 @ 0040aad0 ==== 
 * signature: undefined FUN_0040aad0(void)
 * body: 0040aad0-0040ab42
 */

undefined4 * __thiscall FUN_0040aad0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 0x18;
  *param_1 = &PTR_FUN_0060891c;
  if (*piVar1 != 0) {
    FUN_00401e10();
  }
  *piVar1 = 0;
  FUN_0041b370(1);
  if ((((*piVar1 != 0) && (iVar2 = *(int *)(*piVar1 + 8), iVar2 != 0)) && (*(int *)(iVar2 + 4) != 0)
      ) && (*(int *)(*(int *)(iVar2 + 4) + 4) == 2)) {
    FUN_004020d0(iVar2);
  }
  FUN_0041b5d0();
  FUN_0054b290();
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


