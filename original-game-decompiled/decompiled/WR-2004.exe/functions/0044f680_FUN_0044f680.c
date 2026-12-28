
/* ==== FUN_0044f680 @ 0044f680 ==== 
 * signature: undefined FUN_0044f680(void)
 * body: 0044f680-0044f828
 */

void __thiscall FUN_0044f680(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_ESI;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iStack_2c;
  uint uVar10;
  char cStack_14;
  undefined1 auStack_c [12];
  
  iStack_2c = param_2;
  FUN_0056f950();
  iStack_2c = 4;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))((int *)(param_1 + 8));
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(param_1 + 0xc,4);
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(auStack_c,1);
  iVar6 = *(int *)(param_1 + 8);
  *(bool *)(param_1 + 0x14) = cStack_14 == '\x01';
  piVar3 = (int *)thunk_FUN_00479a60(iVar6 * 0x14 + 4);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    *piVar3 = iVar6;
    piVar3 = piVar3 + 1;
    piVar4 = piVar3;
    if (-1 < iVar6 + -1) {
      do {
        *piVar4 = 0;
        piVar4[1] = 0;
        piVar4[2] = 0;
        piVar4[3] = 0;
        piVar4[4] = 0;
        iVar6 = iVar6 + -1;
        piVar4 = piVar4 + 5;
      } while (iVar6 != 0);
    }
  }
  *(int **)(param_1 + 0x10) = piVar3;
  uVar10 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    iVar6 = 0;
    do {
      (**(code **)(**(int **)(param_2 + 0x48) + 8))(&iStack_2c,4);
      (**(code **)(**(int **)(param_2 + 0x48) + 8))(&iStack_2c,4);
      if (iStack_2c != 0) {
        uVar5 = (**(code **)(&DAT_00655a98 + unaff_ESI * 4))(param_2,iStack_2c);
        (**(code **)(&DAT_00655b18 + unaff_ESI * 4))(uVar5,iStack_2c);
        iVar2 = iStack_2c;
        iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0xc + iVar6);
        iVar7 = *(int *)(param_1 + 0x10) + iVar6;
        if (iVar1 != 0) {
          (**(code **)(&DAT_00655898 + *(int *)(iVar7 + 8) * 4))(iVar1);
        }
        *(int *)(iVar7 + 8) = unaff_ESI;
        *(undefined4 *)(iVar7 + 0xc) = uVar5;
        *(int *)(iVar7 + 4) = iVar2;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      uVar5 = thunk_FUN_00479a60(*(int *)(param_1 + 0xc) * 0xc);
      uVar8 = 0;
      if (*(int *)(param_1 + 0xc) != 0) {
        do {
          FUN_00571890(param_2);
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(param_1 + 0xc));
      }
      puVar9 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar6);
      thunk_FUN_00479b20(*puVar9);
      *puVar9 = uVar5;
      puVar9[4] = 0;
      uVar10 = uVar10 + 1;
      iVar6 = iVar6 + 0x14;
    } while (uVar10 < *(uint *)(param_1 + 8));
  }
  return;
}


