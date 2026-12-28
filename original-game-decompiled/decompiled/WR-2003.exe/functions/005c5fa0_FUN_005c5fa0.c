
/* ==== FUN_005c5fa0 @ 005c5fa0 ==== 
 * signature: undefined FUN_005c5fa0(void)
 * body: 005c5fa0-005c6122
 */

void __thiscall FUN_005c5fa0(int *param_1,int *param_2,uint *param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  piVar1 = *(int **)(param_1[0xf] + 0x10);
  iVar2 = param_2[5];
  if (iVar2 == 0) {
LAB_005c5fd8:
    (**(code **)(*param_1 + 0x118))(param_2);
    for (iVar2 = param_2[5]; (iVar2 != 0 && (*(int **)(iVar2 + 0xc) != param_1));
        iVar2 = *(int *)(iVar2 + 4)) {
    }
  }
  else {
    do {
      if (*(int **)(iVar2 + 0xc) == param_1) break;
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != 0);
    if (iVar2 == 0) goto LAB_005c5fd8;
  }
  iVar2 = *(int *)(iVar2 + 0x14);
  if (iVar2 == 0) {
    return;
  }
  if (param_3 == (uint *)0x0) {
    local_1c = 0;
    local_20 = 0;
    local_18 = (**(code **)(*param_2 + 0x2c))();
  }
  else {
    local_20 = *param_3;
    local_18 = param_3[1];
    local_1c = param_3[2];
    local_14 = param_3[3];
    uVar3 = (**(code **)(*param_2 + 0x2c))();
    if (uVar3 < local_20) {
      local_20 = (**(code **)(*param_2 + 0x2c))();
    }
    uVar3 = (**(code **)(*param_2 + 0x2c))();
    if (uVar3 < local_18) {
      local_18 = (**(code **)(*param_2 + 0x2c))();
    }
    uVar3 = (**(code **)(*param_2 + 0x30))();
    if (uVar3 < local_1c) {
      local_1c = (**(code **)(*param_2 + 0x30))();
    }
    uVar3 = (**(code **)(*param_2 + 0x30))();
    if (local_14 <= uVar3) goto LAB_005c609d;
  }
  local_14 = (**(code **)(*param_2 + 0x30))();
LAB_005c609d:
  iStack_8 = (local_18 - local_20) + param_4;
  iStack_10 = param_4;
  iStack_4 = (local_14 - local_1c) + param_5;
  iStack_c = param_5;
  iVar4 = iStack_8 - *(int *)(param_1[0xf] + 0x40);
  if (0 < iVar4) {
    iStack_8 = iStack_8 - iVar4;
    local_18 = local_18 - iVar4;
  }
  iVar4 = iStack_4 - *(int *)(param_1[0xf] + 0x3c);
  if (0 < iVar4) {
    iStack_4 = iStack_4 - iVar4;
    local_14 = local_14 - iVar4;
  }
  (**(code **)(*piVar1 + 0x14))(piVar1,&iStack_10,iVar2,&local_20,0x1000000,param_1 + 0x9d);
  return;
}


