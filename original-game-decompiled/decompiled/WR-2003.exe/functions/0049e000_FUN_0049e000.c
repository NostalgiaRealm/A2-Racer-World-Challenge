
/* ==== FUN_0049e000 @ 0049e000 ==== 
 * signature: undefined FUN_0049e000(void)
 * body: 0049e000-0049e166
 */

void __thiscall FUN_0049e000(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)(*(int *)(*param_2 + 8) + 0x6c);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  FUN_004a0440(0,0xbf800000);
  (**(code **)(**(int **)(*param_2 + 8) + 0x10))();
  iVar3 = *(int *)(*param_2 + 8);
  iVar5 = *(int *)(iVar3 + 0x2c);
  if (iVar5 != 0) {
    FUN_004a0740(0);
    *(int *)(iVar3 + 0x2c) = iVar5;
    FUN_0049fb10(iVar3);
    *(undefined4 *)(iVar3 + 0x2c) = 0;
  }
  iVar3 = *(int *)(*param_2 + 8);
  if (((*(byte *)(iVar3 + 8) & 1) != 0) && ((*(byte *)(iVar3 + 8) & 1) != 0)) {
    FUN_0046cdb0(0,0);
    if (*(int *)(iVar3 + 0x74) == 0) {
      if (*(int *)(iVar3 + 0x28) != 0) {
        FUN_0049e1d0(*(int *)(iVar3 + 0x28) + 0x28,iVar3 + 0x40,0);
      }
    }
    else {
      FUN_004a0af0(iVar3 + 0x40,0);
    }
  }
  if ((*(uint *)(*(int *)(*param_2 + 8) + 8) >> 8 & 1) != 0) {
    FUN_0049e230(param_1 + 0x34,*(int *)(*param_2 + 8) + 0x4c,0);
  }
  if ((*(uint *)(*(int *)(*param_2 + 8) + 8) >> 7 & 1) != 0) {
    FUN_0049e1a0(*(int *)(*param_2 + 8) + 0x48);
  }
  if ((*(uint *)(*(int *)(*param_2 + 8) + 8) >> 9 & 1) != 0) {
    FUN_0049e170(*(int *)(*param_2 + 8) + 0x38);
  }
  *(undefined4 *)(*(int *)(*param_2 + 8) + 0x28) = 0;
  (**(code **)(**(int **)(*param_2 + 8) + 0x38))();
  iVar3 = *param_2;
  if (iVar3 != 0) {
    puVar4 = *(undefined4 **)(iVar3 + 8);
    iVar5 = *(int *)(iVar3 + 4) + -1;
    *(int *)(iVar3 + 4) = iVar5;
    if (iVar5 == 0) {
      FUN_004f4230();
    }
    *param_2 = 0;
    if ((puVar4 != (undefined4 *)0x0) && (puVar4[1] != 0)) {
      *(undefined4 *)(puVar4[1] + 8) = 0;
      (**(code **)*puVar4)(1);
    }
  }
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  return;
}


