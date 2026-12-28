
/* ==== FUN_00411050 @ 00411050 ==== 
 * signature: undefined FUN_00411050(void)
 * body: 00411050-004110dc
 */

undefined4 * __thiscall FUN_00411050(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  piVar1 = param_1 + 0x15;
  *param_1 = &PTR_FUN_00614b3c;
  if (*piVar1 != 0) {
    FUN_00401e50();
  }
  *piVar1 = 0;
  puVar5 = param_1 + 0x1d;
  iVar4 = 5;
  do {
    piVar2 = puVar5 + -1;
    puVar5 = puVar5 + -1;
    if (*piVar2 != 0) {
      FUN_00401e50();
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_0041bc30(1);
  if ((*piVar1 != 0) && (iVar4 = *(int *)(*piVar1 + 8), iVar4 != 0)) {
    iVar3 = FUN_00402130();
    if (iVar3 == 1) {
      FUN_00402110(iVar4);
    }
  }
  FUN_0041bad0();
  FUN_0054feb0();
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


