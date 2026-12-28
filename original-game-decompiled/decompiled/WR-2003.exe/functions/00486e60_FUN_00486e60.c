
/* ==== FUN_00486e60 @ 00486e60 ==== 
 * signature: undefined FUN_00486e60(void)
 * body: 00486e60-00486f15
 */

undefined4 * FUN_00486e60(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  byte bVar6;
  
  uVar3 = DAT_00667380;
  DAT_00667380 = 1;
  piVar4 = (int *)FUN_0058ef20();
  DAT_00667380 = uVar3;
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + 1;
    piVar4[1] = piVar4[1] + 1;
  }
  FUN_004fbcc0();
  if (piVar4 == (int *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 4))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00666f00) {
        bVar6 = 1;
        goto LAB_00486ed7;
      }
    }
    bVar6 = 0;
LAB_00486ed7:
    puVar5 = (undefined4 *)(-(uint)bVar6 & (uint)piVar4);
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = puVar5[1] + 1;
    }
  }
  *param_1 = puVar5;
  if (puVar5 != (undefined4 *)0x0) {
    iVar2 = puVar5[1];
    puVar5[1] = iVar2 + 1;
    puVar5[1] = iVar2;
    if (iVar2 == 0) {
      (**(code **)*puVar5)(1);
    }
  }
  if (piVar4 != (int *)0x0) {
    piVar1 = piVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*piVar4)(1);
    }
  }
  return param_1;
}


