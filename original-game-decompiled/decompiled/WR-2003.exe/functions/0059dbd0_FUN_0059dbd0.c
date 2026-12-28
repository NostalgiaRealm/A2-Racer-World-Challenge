
/* ==== FUN_0059dbd0 @ 0059dbd0 ==== 
 * signature: undefined FUN_0059dbd0(void)
 * body: 0059dbd0-0059dc68
 */

undefined4 * FUN_0059dbd0(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  if (DAT_00667498 == (int *)0x0) {
    piVar3 = (int *)FUN_00423d90(0x18);
    if (piVar3 == (int *)0x0) {
      DAT_00667498 = (int *)0x0;
    }
    else {
      FUN_005be9b0(0x25);
      piVar3[5] = 2;
      *piVar3 = (int)&PTR_FUN_0061f648;
      *(undefined1 *)(piVar3 + 4) = 1;
      DAT_00667498 = piVar3;
    }
  }
  piVar3 = DAT_00667498;
  iVar4 = (**(code **)(*DAT_00667498 + 4))(param_1);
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


