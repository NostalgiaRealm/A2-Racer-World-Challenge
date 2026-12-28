
/* ==== FUN_005a1d30 @ 005a1d30 ==== 
 * signature: undefined FUN_005a1d30(void)
 * body: 005a1d30-005a1d80
 */

void FUN_005a1d30(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = FUN_0047bb40(0x3c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_005a1dc0();
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  puVar2 = DAT_00667338;
  if (DAT_00667338 != (undefined4 *)0x0) {
    piVar1 = DAT_00667338 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00667338 = (undefined4 *)iVar3;
  FUN_0055861d(FUN_005a1d90);
  return;
}


