
/* ==== FUN_004136e0 @ 004136e0 ==== 
 * signature: undefined FUN_004136e0(void)
 * body: 004136e0-004137e9
 */

void __thiscall FUN_004136e0(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  if (*(int **)(param_1 + 0x26c) != (int *)0x0) {
    for (puVar3 = (undefined *)(**(code **)(**(int **)(param_1 + 0x26c) + 0x44))();
        (puVar3 != (undefined *)0x0 && (puVar3 != &DAT_00656074));
        puVar3 = *(undefined **)(puVar3 + 4)) {
    }
  }
  piVar4 = *(int **)(param_1 + 0x26c);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    for (puVar3 = (undefined *)(**(code **)(*piVar4 + 0x44))(); puVar3 != (undefined *)0x0;
        puVar3 = *(undefined **)(puVar3 + 4)) {
      if (puVar3 == &DAT_00656074) goto LAB_00413766;
    }
    piVar4 = (int *)0x0;
  }
LAB_00413766:
  iVar5 = __ftol();
  piVar6 = piVar4 + 0xcd;
  if (iVar5 != piVar4[0xd8]) {
    if (((char)piVar4[0xd1] == '\0') || (*(char *)(*(int *)(piVar4[0xcf] + 0x28) + 0x80) != '\0')) {
      cVar2 = (**(code **)(*piVar6 + 0x14))(iVar5);
      if (cVar2 != '\0') {
        iVar1 = piVar4[0xd7];
        piVar4[0xd7] = iVar5;
        piVar4[0xd6] = iVar1;
      }
      piVar4[0xd6] = piVar4[0xd7];
      (**(code **)(*piVar6 + 0x18))(iVar5);
    }
    else {
      (**(code **)(*piVar6 + 0x1c))(iVar5);
      (**(code **)(*piVar6 + 0x18))(iVar5);
    }
    piVar4[0xd8] = iVar5;
  }
  FUN_0045eef0(param_2);
  return;
}


