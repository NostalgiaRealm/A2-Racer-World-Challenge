
/* ==== FUN_00410f00 @ 00410f00 ==== 
 * signature: undefined FUN_00410f00(void)
 * body: 00410f00-00410f8c
 */

undefined4 * __thiscall FUN_00410f00(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  piVar1 = param_1 + 0x15;
  *param_1 = &PTR_FUN_00608b40;
  if (*piVar1 != 0) {
    FUN_00401e10();
  }
  *piVar1 = 0;
  puVar5 = param_1 + 0x1d;
  iVar4 = 5;
  do {
    piVar2 = puVar5 + -1;
    puVar5 = puVar5 + -1;
    if (*piVar2 != 0) {
      FUN_00401e10();
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_0041b7a0(1);
  if ((*piVar1 != 0) && (iVar4 = *(int *)(*piVar1 + 8), iVar4 != 0)) {
    iVar3 = FUN_004020f0();
    if (iVar3 == 1) {
      FUN_004020d0(iVar4);
    }
  }
  FUN_0041b5d0();
  FUN_0054a670();
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


