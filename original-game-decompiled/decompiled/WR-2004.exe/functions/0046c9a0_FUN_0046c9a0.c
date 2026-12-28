
/* ==== FUN_0046c9a0 @ 0046c9a0 ==== 
 * signature: undefined FUN_0046c9a0(void)
 * body: 0046c9a0-0046cbe2
 */

void __fastcall FUN_0046c9a0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  int *piVar4;
  undefined1 *puVar5;
  int local_4;
  
  puVar5 = &stack0x00000004;
  local_4 = param_1;
  FUN_00478330(s_Cursor_00631470,s_Default_0062cae0);
  uVar1 = FUN_00479110(puVar5);
  FUN_0046cbf0(uVar1);
  FUN_00475e70();
  piVar2 = &local_4;
  FUN_00478330(s_CursorNode_0063145c,&DAT_00631468);
  piVar2 = (int *)FUN_00479110(piVar2);
  if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = *(int **)(param_1 + 0x6c);
  }
  piVar2 = (int *)(**(code **)(*piVar4 + 0x50))(*piVar2 + 6);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00658890) goto LAB_0046ca4c;
    }
    piVar2 = (int *)0x0;
  }
LAB_0046ca4c:
  piVar4 = (int *)(param_1 + 0xa0);
  if (piVar2 != (int *)0x0) {
    piVar2[1] = piVar2[1] + 1;
  }
  uVar1 = 0;
  if (*piVar4 != 0) {
    FUN_00401960();
    uVar1 = extraout_ECX;
  }
  *piVar4 = (int)piVar2;
  if (piVar2 != (int *)0x0) {
    FUN_004bf620(piVar4);
    FUN_0046c870(&stack0x00000000);
    FUN_0048b790(uVar1);
    FUN_0046c830(uVar1);
    FUN_0049a1e0();
  }
  FUN_00475e70();
  puVar5 = (undefined1 *)register0x00000010;
  FUN_00478330(s_XAxis_00631454,&DAT_00631468);
  piVar2 = (int *)FUN_00479110(puVar5);
  if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = *(int **)(param_1 + 0x6c);
  }
  piVar2 = (int *)(**(code **)(*piVar4 + 0x50))(*piVar2 + 6);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00658890) goto LAB_0046cb18;
    }
    piVar2 = (int *)0x0;
  }
LAB_0046cb18:
  if (piVar2 != (int *)0x0) {
    piVar2[1] = piVar2[1] + 1;
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    FUN_00401960();
  }
  *(int **)(param_1 + 0xb0) = piVar2;
  FUN_00475e70();
  piVar2 = &local_4;
  FUN_00478330(s_YAxis_0063144c,&DAT_00631468);
  piVar2 = (int *)FUN_00479110(piVar2);
  if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = *(int **)(param_1 + 0x6c);
  }
  piVar2 = (int *)(**(code **)(*piVar4 + 0x50))(*piVar2 + 6);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00658890) goto LAB_0046cbb0;
    }
    piVar2 = (int *)0x0;
  }
LAB_0046cbb0:
  if (piVar2 != (int *)0x0) {
    piVar2[1] = piVar2[1] + 1;
  }
  puVar3 = *(undefined4 **)(param_1 + 0xb4);
  if (puVar3 != (undefined4 *)0x0) {
    piVar4 = puVar3 + 1;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  *(int **)(param_1 + 0xb4) = piVar2;
  FUN_00475e70();
  return;
}


