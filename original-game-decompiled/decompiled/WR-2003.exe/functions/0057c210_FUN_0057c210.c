
/* ==== FUN_0057c210 @ 0057c210 ==== 
 * signature: undefined FUN_0057c210(void)
 * body: 0057c210-0057c2d1
 */

void __thiscall FUN_0057c210(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_005ba970(param_1,param_2);
  *(int *)(param_2 + 8) = param_1[2];
  if (((param_1[2] == 0) || (param_1 == (int *)0x0)) ||
     (puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))(), puVar2 != &DAT_00666a80)) {
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_00423d90(param_1[2]);
    *(undefined4 **)(param_2 + 0xc) = puVar3;
    uVar6 = param_1[2];
    puVar2 = (undefined4 *)param_1[3];
    for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
  }
  if ((int *)param_1[4] == (int *)0x0) {
    puVar2 = *(undefined4 **)(param_2 + 0x10);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *(undefined4 *)(param_2 + 0x10) = 0;
    return;
  }
  iVar4 = (**(code **)(*(int *)param_1[4] + 8))();
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(param_2 + 0x10);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_2 + 0x10) = iVar4;
  return;
}


