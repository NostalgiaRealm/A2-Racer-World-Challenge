
/* ==== FUN_00583170 @ 00583170 ==== 
 * signature: undefined FUN_00583170(void)
 * body: 00583170-005831c0
 */

void FUN_00583170(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = FUN_0047bb40(0x5c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00583200();
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  puVar2 = DAT_00666f08;
  if (DAT_00666f08 != (undefined4 *)0x0) {
    piVar1 = DAT_00666f08 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00666f08 = (undefined4 *)iVar3;
  FUN_0055861d(FUN_005831d0);
  return;
}


