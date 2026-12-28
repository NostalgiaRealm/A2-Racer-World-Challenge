
/* ==== FUN_0059dac0 @ 0059dac0 ==== 
 * signature: undefined FUN_0059dac0(void)
 * body: 0059dac0-0059dc02
 */

void __thiscall FUN_0059dac0(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int unaff_EBP;
  char *pcVar7;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  int **ppiStack_20;
  int **ppiStack_1c;
  undefined4 uStack_18;
  int *piStack_4;
  
  uStack_18 = 0x59dacc;
  piStack_4 = param_1;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pcStack_24 = (char *)*puVar3;
  if (pcStack_24 == (char *)0x0) {
    piStack_4 = (int *)0x0;
  }
  else {
    uVar6 = 0xffffffff;
    pcVar7 = pcStack_24;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    piStack_4 = (int *)(~uVar6 - 1);
  }
  uStack_18 = 4;
  ppiStack_1c = &piStack_4;
  ppiStack_20 = (int **)0x59daff;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  if (unaff_EBP != 0) {
    uStack_28 = 0x59db11;
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  }
  pcStack_24 = (char *)param_1[0xd];
  if (pcStack_24 != (char *)0x0) {
    ppiStack_20 = &piStack_4;
    uStack_28 = 0x59db2e;
    FUN_005b12d0();
  }
  ppiStack_20 = (int **)0x4;
  pcStack_24 = &stack0xfffffff4;
  uStack_28 = 0x59db45;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_28 = 2;
  piStack_2c = param_1 + 2;
  uStack_30 = 0x59db53;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_30 = 4;
  piStack_34 = param_1 + 3;
  uStack_38 = 0x59db61;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_38 = 4;
  piStack_3c = param_1 + 4;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 5,4);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 6,4);
  iVar1 = param_1[0xc];
  if (iVar1 == 0) {
    piVar4 = (int *)0xffffffff;
  }
  else {
    iVar5 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(iVar1);
    piStack_34 = *(int **)(*(int *)(param_2 + 0x94) + iVar5 * 4);
    piVar4 = (int *)0x0;
    if (piStack_34 != (int *)0x0) {
      do {
        cVar2 = (**(code **)(*(int *)(param_2 + 0x88) + 8))(iVar1,*piStack_34);
        if (cVar2 != '\0') {
          piVar4 = (int *)piStack_34[1];
          piStack_34 = piVar4;
          goto LAB_0059dbe6;
        }
        piStack_34 = (int *)piStack_34[2];
      } while (piStack_34 != (int *)0x0);
      piVar4 = (int *)0x0;
      piStack_34 = piVar4;
    }
  }
LAB_0059dbe6:
  piStack_3c = piVar4;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&piStack_3c,4);
  return;
}


