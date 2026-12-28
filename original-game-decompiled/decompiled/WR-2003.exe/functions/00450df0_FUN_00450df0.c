
/* ==== FUN_00450df0 @ 00450df0 ==== 
 * signature: undefined FUN_00450df0(void)
 * body: 00450df0-00450fa8
 */

void __thiscall FUN_00450df0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int unaff_EBP;
  int iVar7;
  uint uVar8;
  int iStack_2c;
  uint uVar9;
  char cStack_14;
  undefined1 auStack_c [12];
  
  iStack_2c = param_2;
  FUN_0056ab60();
  iStack_2c = 4;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))((int *)(param_1 + 8));
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(param_1 + 0xc,4);
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(auStack_c,1);
  iVar6 = *(int *)(param_1 + 8);
  *(bool *)(param_1 + 0x14) = cStack_14 == '\x01';
  piVar2 = (int *)FUN_00423d90(iVar6 * 0x14 + 4);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = iVar6;
    piVar2 = piVar2 + 1;
    piVar3 = piVar2;
    if (-1 < iVar6 + -1) {
      do {
        *piVar3 = 0;
        piVar3[1] = 0;
        piVar3[2] = 0;
        piVar3[3] = 0;
        piVar3[4] = 0;
        iVar6 = iVar6 + -1;
        piVar3 = piVar3 + 5;
      } while (iVar6 != 0);
    }
  }
  *(int **)(param_1 + 0x10) = piVar2;
  uVar9 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    iVar6 = 0;
    do {
      (**(code **)(**(int **)(param_2 + 0x48) + 8))(&iStack_2c,4);
      (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffd8,4);
      if (iStack_2c != 0) {
        uVar4 = (**(code **)(&DAT_00663f80 + unaff_EBP * 4))(param_2,iStack_2c);
        (**(code **)(&DAT_00664000 + unaff_EBP * 4))(uVar4,iStack_2c);
        iVar1 = iStack_2c;
        iVar5 = *(int *)(iVar6 + 0xc + *(int *)(param_1 + 0x10));
        iVar7 = iVar6 + *(int *)(param_1 + 0x10);
        if (iVar5 != 0) {
          (**(code **)(&DAT_00663d78 + *(int *)(iVar7 + 8) * 4))(iVar5);
        }
        *(int *)(iVar7 + 8) = unaff_EBP;
        *(undefined4 *)(iVar7 + 0xc) = uVar4;
        *(int *)(iVar7 + 4) = iVar1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      iVar5 = FUN_00423d90(*(int *)(param_1 + 0xc) * 0xc);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      uVar8 = 0;
      if (*(int *)(param_1 + 0xc) != 0) {
        do {
          FUN_00592170(param_2);
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(param_1 + 0xc));
      }
      piVar2 = (int *)(iVar6 + *(int *)(param_1 + 0x10));
      FUN_00423dd0(*piVar2);
      *piVar2 = iVar5;
      piVar2[4] = 0;
      uVar9 = uVar9 + 1;
      iVar6 = iVar6 + 0x14;
    } while (uVar9 < *(uint *)(param_1 + 8));
  }
  return;
}


