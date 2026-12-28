
/* ==== FUN_00594e00 @ 00594e00 ==== 
 * signature: undefined FUN_00594e00(void)
 * body: 00594e00-0059503b
 */

void __thiscall FUN_00594e00(int *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  uint uVar7;
  ushort uVar8;
  int unaff_ESI;
  char *pcVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  undefined4 uStack_2c;
  int iStack_28;
  uint uVar13;
  int iStack_14;
  int aiStack_c [3];
  
  iStack_28 = 0x594e12;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pcVar1 = (char *)*puVar3;
  if (pcVar1 == (char *)0x0) {
    aiStack_c[0] = 0;
  }
  else {
    uVar7 = 0xffffffff;
    pcVar9 = pcVar1;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    aiStack_c[0] = ~uVar7 - 1;
  }
  iStack_28 = 4;
  uStack_2c = (ushort *)aiStack_c;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  if (iStack_14 != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar1,iStack_14);
  }
  uVar7 = 2;
  puVar5 = (ushort *)(param_1 + 3);
  puVar12 = puVar5;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uVar8 = 0;
  if (*puVar5 != 0) {
    do {
      iVar11 = *(int *)(unaff_ESI + 0x10) + (uint)uVar8 * 0xc;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar11,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar11 + 4,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar11 + 8,4);
      uVar8 = uVar8 + 1;
    } while (uVar8 < *puVar5);
  }
  iVar11 = 1;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xffffffde);
  if ((uStack_2c._2_1_ != '\0') && (uVar8 = 0, *puVar5 != 0)) {
    do {
      iVar10 = *(int *)(iStack_28 + 0x14) + (uint)uVar8 * 8;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar10,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar10 + 4,4);
      uVar8 = uVar8 + 1;
    } while (uVar8 < *puVar5);
  }
  uStack_2c = (ushort *)CONCAT13(*(int *)(iStack_28 + 0x18) != 0,(undefined3)uStack_2c);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))((int)&uStack_2c + 3,1);
  if (((char)((uint)puVar12 >> 0x18) != '\0') && (uVar8 = 0, *puVar5 != 0)) {
    do {
      iVar10 = (uint)uVar8 * 0x10 + *(int *)(uVar7 + 0x18);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar10,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar10 + 4,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar10 + 8,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar10 + 0xc,4);
      uVar8 = uVar8 + 1;
    } while (uVar8 < *puVar5);
  }
  iStack_28 = 0xd;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&iStack_28,4);
  if (uVar7 != 0) {
    uVar13 = 0;
    uVar4 = 0;
    do {
      iVar10 = *(int *)(*(int *)(iVar11 + 8) + 8 + uVar4 * 4);
      if (iVar10 == 0) {
        puVar5 = (ushort *)0xffffffff;
      }
      else {
        iVar6 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(iVar10);
        puVar5 = puVar12;
        for (puVar3 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar6 * 4); puVar12 = puVar5,
            puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)puVar3[2]) {
          cVar2 = (**(code **)(*(int *)(param_2 + 0x88) + 8))(iVar10,*puVar3);
          if (cVar2 != '\0') {
            puVar5 = (ushort *)puVar3[1];
            puVar12 = puVar5;
            break;
          }
        }
      }
      uStack_2c = puVar5;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&uStack_2c,4);
      uVar13 = uVar13 + 1;
      uVar4 = uVar13 & 0xffff;
    } while (uVar4 < uVar7);
  }
  return;
}


