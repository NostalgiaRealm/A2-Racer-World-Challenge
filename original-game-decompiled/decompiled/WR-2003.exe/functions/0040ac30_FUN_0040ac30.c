
/* ==== FUN_0040ac30 @ 0040ac30 ==== 
 * signature: undefined FUN_0040ac30(void)
 * body: 0040ac30-0040aca2
 */

undefined4 * __thiscall FUN_0040ac30(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 0x18;
  *param_1 = &PTR_FUN_00614910;
  if (*piVar1 != 0) {
    FUN_00401e50();
  }
  *piVar1 = 0;
  FUN_0041b870(1);
  if ((((*piVar1 != 0) && (iVar2 = *(int *)(*piVar1 + 8), iVar2 != 0)) && (*(int *)(iVar2 + 4) != 0)
      ) && (*(int *)(*(int *)(iVar2 + 4) + 4) == 2)) {
    FUN_00402110(iVar2);
  }
  FUN_0041bad0();
  FUN_00550b10();
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


