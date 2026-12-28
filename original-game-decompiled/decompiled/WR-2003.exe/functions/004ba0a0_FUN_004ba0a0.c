
/* ==== FUN_004ba0a0 @ 004ba0a0 ==== 
 * signature: undefined FUN_004ba0a0(void)
 * body: 004ba0a0-004ba1b7
 */

void __thiscall FUN_004ba0a0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  int iStack_24;
  int iStack_20;
  
  iStack_20 = param_2;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  iStack_24 = 0x4ba0c8;
  FUN_004b9f40();
  piVar2 = *(int **)(param_2 + 0x1b4);
  iStack_20 = 0x4ba0d8;
  (**(code **)(*piVar2 + 0xb4))();
  iStack_20 = param_2 + 0x170;
  iStack_24 = param_2 + 0x158;
  (**(code **)(*piVar2 + 0xbc))(param_2 + 0x84,param_2 + 0x134,param_2 + 0x140,param_2 + 0x14c);
  puVar3 = (undefined4 *)piVar2[2];
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  puVar4 = (undefined4 *)piVar2[2];
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) {
      (**(code **)*puVar4)(1);
    }
  }
  piVar2[2] = 0;
  if (*(char *)(*(int *)(param_1 + 0x24) + 4) == '\0') {
    FUN_004b9a60(param_2,piVar2,&iStack_24);
  }
  else {
    FUN_004b9b00(param_2,piVar2,&iStack_24);
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  puVar4 = (undefined4 *)piVar2[2];
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) {
      (**(code **)*puVar4)(1);
    }
  }
  piVar2[2] = (int)puVar3;
  (**(code **)(*piVar2 + 0xb8))();
  piVar2 = *(int **)(param_1 + 0x30);
  *piVar2 = iStack_24;
  piVar2[1] = iStack_20;
  piVar2[2] = unaff_EDI;
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  return;
}


