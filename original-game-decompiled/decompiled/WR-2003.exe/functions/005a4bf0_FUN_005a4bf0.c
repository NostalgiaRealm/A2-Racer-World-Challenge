
/* ==== FUN_005a4bf0 @ 005a4bf0 ==== 
 * signature: undefined FUN_005a4bf0(void)
 * body: 005a4bf0-005a4d23
 */

void __thiscall FUN_005a4bf0(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int unaff_EBP;
  char *pcVar6;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  int **ppiStack_20;
  int **ppiStack_1c;
  undefined4 uStack_18;
  int *piStack_4;
  
  uStack_18 = 0x5a4bfc;
  piStack_4 = param_1;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pcStack_24 = (char *)*puVar3;
  if (pcStack_24 == (char *)0x0) {
    piStack_4 = (int *)0x0;
  }
  else {
    uVar5 = 0xffffffff;
    pcVar6 = pcStack_24;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar2 != '\0');
    piStack_4 = (int *)(~uVar5 - 1);
  }
  uStack_18 = 4;
  ppiStack_1c = &piStack_4;
  ppiStack_20 = (int **)0x5a4c2f;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  if (unaff_EBP != 0) {
    uStack_28 = 0x5a4c41;
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  }
  pcStack_24 = (char *)param_1[0xd];
  if (pcStack_24 != (char *)0x0) {
    ppiStack_20 = &piStack_4;
    uStack_28 = 0x5a4c5e;
    FUN_005baa60();
  }
  ppiStack_20 = (int **)0x4;
  pcStack_24 = &stack0xfffffff4;
  uStack_28 = 0x5a4c75;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_28 = 2;
  piStack_2c = param_1 + 2;
  uStack_30 = 0x5a4c83;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_30 = 4;
  piStack_34 = param_1 + 3;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 4,4);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 5,4);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 6,4);
  iVar1 = param_1[0xc];
  if (iVar1 == 0) {
    piStack_34 = (int *)0xffffffff;
  }
  else {
    iVar4 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(iVar1);
    for (puVar3 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar4 * 4);
        puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)puVar3[2]) {
      cVar2 = (**(code **)(*(int *)(param_2 + 0x88) + 8))(iVar1,*puVar3);
      if (cVar2 != '\0') {
        piStack_34 = (int *)puVar3[1];
        break;
      }
    }
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&piStack_34,4);
  return;
}


