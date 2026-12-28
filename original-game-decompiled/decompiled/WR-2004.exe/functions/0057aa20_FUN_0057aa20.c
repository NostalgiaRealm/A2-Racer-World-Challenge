
/* ==== FUN_0057aa20 @ 0057aa20 ==== 
 * signature: undefined FUN_0057aa20(void)
 * body: 0057aa20-0057ac95
 */

void __thiscall FUN_0057aa20(int *param_1,int param_2)

{
  ushort *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int unaff_EBX;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  char cVar9;
  int iVar10;
  uint uStack_44;
  char cStack_26;
  int iStack_24;
  char cStack_1f;
  uint uStack_1c;
  int iStack_4;
  
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))();
  if ((char *)*puVar2 == (char *)0x0) {
    iStack_4 = 0;
  }
  else {
    uVar3 = 0xffffffff;
    pcVar4 = (char *)*puVar2;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar9 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar9 != '\0');
    iStack_4 = ~uVar3 - 1;
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  if (unaff_EBX != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  }
  puVar1 = (ushort *)(param_1 + 2);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  cStack_1f = (char)((uint)&iStack_4 >> 8);
  if ((cStack_1f != '\0') && (uVar3 = 0, *puVar1 != 0)) {
    uStack_1c = 0;
    do {
      iVar7 = param_1[7];
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar7 + uStack_1c + 8);
      uVar3 = uVar3 + 1;
      uStack_1c = uStack_1c + 0xc;
    } while (uVar3 < *puVar1);
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  cStack_26 = (char)((uint)puVar1 >> 0x10);
  if ((cStack_26 != '\0') && (uStack_1c = 0, *puVar1 != 0)) {
    iStack_24 = 0;
    do {
      iVar7 = param_1[8];
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar7 + iStack_24 + 4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar7 + iStack_24 + 8,4);
      uStack_1c = uStack_1c + 1;
      iStack_24 = iStack_24 + 0xc;
    } while (uStack_1c < *puVar1);
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 4);
  piVar8 = param_1 + 5;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(piVar8,4);
  cVar9 = (char)((uint)piVar8 >> 0x18);
  iVar7 = 4;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 6,4);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xffffffbb,1);
  if ((cVar9 != '\0') && (uStack_44 = 0, *puVar1 != 0)) {
    iVar10 = 0;
    do {
      iVar5 = param_1[9] + iVar10;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar5,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar5 + 4,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar5 + 8,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar5 + 0xc,4);
      uStack_44 = uStack_44 + 1;
      iVar10 = iVar10 + 0x10;
    } while (uStack_44 < *puVar1);
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))((ushort *)((int)param_1 + 10),2);
  uVar6 = (uint)*(ushort *)((int)param_1 + 10) * (uint)*puVar1;
  uVar3 = 0;
  if (uVar6 != 0) {
    do {
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1[10] + uVar3 * 8,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar7 + 4,4);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar6);
  }
  return;
}


