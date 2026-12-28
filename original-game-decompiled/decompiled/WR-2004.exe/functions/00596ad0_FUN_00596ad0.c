
/* ==== FUN_00596ad0 @ 00596ad0 ==== 
 * signature: undefined FUN_00596ad0(void)
 * body: 00596ad0-00596b6f
 */

undefined4 * FUN_00596ad0(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  if (DAT_00658dec == (int *)0x0) {
    piVar3 = (int *)thunk_FUN_00479a60(0x18);
    if (piVar3 == (int *)0x0) {
      DAT_00658dec = (int *)0x0;
    }
    else {
      FUN_005b3600(0x25);
      piVar3[5] = 2;
      *piVar3 = (int)&PTR_FUN_00613748;
      *(undefined1 *)(piVar3 + 4) = 1;
      DAT_00658dec = piVar3;
    }
  }
  piVar3 = DAT_00658dec;
  iVar4 = (**(code **)(*DAT_00658dec + 4))(param_1);
  puVar1 = *(undefined4 **)(piVar3[3] + iVar4 * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    cVar2 = (**(code **)(*piVar3 + 8))(param_1,*puVar1);
    if (cVar2 != '\0') break;
    puVar1 = (undefined4 *)puVar1[2];
  }
  if (puVar1[1] != 0) {
    piVar3 = (int *)(puVar1[1] + 4);
    *piVar3 = *piVar3 + 1;
  }
  puVar1 = (undefined4 *)puVar1[1];
  if (puVar1 != (undefined4 *)0x0) {
    piVar3 = puVar1 + 1;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
      (**(code **)*puVar1)(1);
    }
  }
  return puVar1;
}


