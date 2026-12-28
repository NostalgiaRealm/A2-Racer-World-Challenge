
/* ==== FUN_0058e150 @ 0058e150 ==== 
 * signature: undefined FUN_0058e150(void)
 * body: 0058e150-0058e3a7
 */

void __thiscall FUN_0058e150(int *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  ushort uVar8;
  int unaff_ESI;
  char *pcVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  int iVar13;
  undefined4 uStack_30;
  int iStack_2c;
  uint uVar14;
  int iStack_18;
  int aiStack_10 [4];
  
  iStack_2c = 0x58e162;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pcVar1 = (char *)*puVar3;
  if (pcVar1 == (char *)0x0) {
    aiStack_10[0] = 0;
  }
  else {
    uVar6 = 0xffffffff;
    pcVar9 = pcVar1;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    aiStack_10[0] = ~uVar6 - 1;
  }
  iStack_2c = 4;
  uStack_30 = aiStack_10;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  if (iStack_18 != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar1,iStack_18);
  }
  uVar6 = 2;
  puVar7 = (ushort *)(param_1 + 3);
  puVar12 = puVar7;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uVar8 = 0;
  if (*puVar7 != 0) {
    do {
      iVar11 = *(int *)(unaff_ESI + 0x10) + (uint)uVar8 * 0xc;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar11,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar11 + 4,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar11 + 8,4);
      uVar8 = uVar8 + 1;
    } while (uVar8 < *puVar7);
  }
  iVar11 = 1;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xffffffda);
  cVar2 = (char)((uint)puVar12 >> 0x18);
  if ((uStack_30._2_1_ != '\0') && (uVar8 = 0, *puVar7 != 0)) {
    do {
      iVar10 = *(int *)(iStack_2c + 0x14) + (uint)uVar8 * 8;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar10,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar10 + 4,4);
      cVar2 = (char)((uint)puVar12 >> 0x18);
      uVar8 = uVar8 + 1;
    } while (uVar8 < *puVar7);
  }
  uStack_30 = (int *)CONCAT13(*(int *)(iStack_2c + 0x18) != 0,(undefined3)uStack_30);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))((int)&uStack_30 + 3,1);
  if ((cVar2 != '\0') && (uVar8 = 0, *puVar7 != 0)) {
    do {
      iVar10 = (uint)uVar8 * 0x10 + *(int *)(uVar6 + 0x18);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar10,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar10 + 4,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar10 + 8,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar10 + 0xc,4);
      uVar8 = uVar8 + 1;
    } while (uVar8 < *puVar7);
  }
  iStack_2c = 0xd;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&iStack_2c,4);
  if (uVar6 != 0) {
    uVar14 = 0;
    uVar4 = 0;
    do {
      iVar10 = *(int *)(*(int *)(iVar11 + 8) + 8 + uVar4 * 4);
      if (iVar10 == 0) {
        iVar5 = -1;
      }
      else {
        iVar13 = iVar10;
        iVar5 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(iVar10);
        puVar3 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar5 * 4);
        iVar5 = (int)uStack_30;
        for (; uStack_30 = (int *)iVar5, puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)puVar3[2]) {
          cVar2 = (**(code **)(*(int *)(param_2 + 0x88) + 8))(iVar10,*puVar3);
          if (cVar2 != '\0') {
            iVar5 = puVar3[1];
            uStack_30 = (int *)iVar5;
            break;
          }
          iVar10 = iVar13;
          iVar5 = (int)uStack_30;
        }
      }
      iStack_2c = iVar5;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&iStack_2c,4);
      uVar14 = uVar14 + 1;
      uVar4 = uVar14 & 0xffff;
    } while (uVar4 < uVar6);
  }
  return;
}


