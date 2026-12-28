
/* ==== FUN_0046e6f0 @ 0046e6f0 ==== 
 * signature: undefined FUN_0046e6f0(void)
 * body: 0046e6f0-0046e932
 */

void __fastcall FUN_0046e6f0(int param_1)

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
  FUN_0047a670(s_Cursor_0063f70c,s_Default_0063ab90);
  uVar1 = FUN_0047b470(puVar5);
  FUN_0046e940(uVar1);
  FUN_004780a0();
  piVar2 = &local_4;
  FUN_0047a670(s_CursorNode_0063f6f8,&DAT_0063f704);
  piVar2 = (int *)FUN_0047b470(piVar2);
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
      if (puVar3 == &DAT_00666f00) goto LAB_0046e79c;
    }
    piVar2 = (int *)0x0;
  }
LAB_0046e79c:
  piVar4 = (int *)(param_1 + 0xa0);
  if (piVar2 != (int *)0x0) {
    piVar2[1] = piVar2[1] + 1;
  }
  uVar1 = 0;
  if (*piVar4 != 0) {
    FUN_004019a0();
    uVar1 = extraout_ECX;
  }
  *piVar4 = (int)piVar2;
  if (piVar2 != (int *)0x0) {
    FUN_0050fda0(piVar4);
    FUN_0046e5c0(&stack0x00000000);
    FUN_004e1fc0(uVar1);
    FUN_00462260(uVar1);
    FUN_004af240();
  }
  FUN_004780a0();
  puVar5 = (undefined1 *)register0x00000010;
  FUN_0047a670(s_XAxis_0063f6f0,&DAT_0063f704);
  piVar2 = (int *)FUN_0047b470(puVar5);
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
      if (puVar3 == &DAT_00666f00) goto LAB_0046e864;
    }
    piVar2 = (int *)0x0;
  }
LAB_0046e864:
  if (piVar2 != (int *)0x0) {
    piVar2[1] = piVar2[1] + 1;
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    FUN_004019a0();
  }
  *(int **)(param_1 + 0xb0) = piVar2;
  FUN_004780a0();
  piVar2 = &local_4;
  FUN_0047a670(s_YAxis_0063f6e8,&DAT_0063f704);
  piVar2 = (int *)FUN_0047b470(piVar2);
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
      if (puVar3 == &DAT_00666f00) goto LAB_0046e8fc;
    }
    piVar2 = (int *)0x0;
  }
LAB_0046e8fc:
  if (piVar2 != (int *)0x0) {
    piVar2[1] = piVar2[1] + 1;
  }
  puVar3 = *(undefined4 **)(param_1 + 0xb4);
  if (puVar3 != (undefined4 *)0x0) {
    piVar4 = puVar3 + 1;
    *piVar4 = *piVar4 + -1;
    if ((*piVar4 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  *(int **)(param_1 + 0xb4) = piVar2;
  FUN_004780a0();
  return;
}


