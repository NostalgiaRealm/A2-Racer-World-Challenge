
/* ==== FUN_00598130 @ 00598130 ==== 
 * signature: undefined FUN_00598130(void)
 * body: 00598130-00598295
 */

void __thiscall FUN_00598130(int *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  int unaff_EBP;
  char *pcVar8;
  undefined1 *puVar9;
  undefined1 *puStack_24;
  uint uVar10;
  int iStack_10;
  undefined1 auStack_c [4];
  int *local_8;
  undefined1 auStack_4 [4];
  
  puStack_24 = (undefined1 *)0x598142;
  local_8 = param_1;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pcVar1 = (char *)*puVar4;
  if (pcVar1 == (char *)0x0) {
    iStack_10 = 0;
  }
  else {
    uVar7 = 0xffffffff;
    pcVar8 = pcVar1;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar3 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar3 != '\0');
    iStack_10 = ~uVar7 - 1;
  }
  puStack_24 = (undefined1 *)0x4;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  if (unaff_EBP != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar1,unaff_EBP);
  }
  if (param_1[2] != 0) {
    FUN_005baa60(param_1[2],auStack_4);
  }
  uVar7 = 4;
  puVar9 = &stack0xffffffe8;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(puVar9);
  if (param_1[3] != 0) {
    FUN_005baa60(param_1[3],auStack_c);
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xffffffe0,4);
  puStack_24 = *(undefined1 **)(param_1[2] + 0x40);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&puStack_24,4);
  uVar10 = 0;
  if (uVar7 != 0) {
    do {
      iVar2 = *(int *)(param_1[4] + uVar10 * 4);
      if (iVar2 == 0) {
        puVar5 = (undefined1 *)0xffffffff;
      }
      else {
        iVar6 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(iVar2);
        puVar5 = puVar9;
        for (puVar4 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar6 * 4); param_1 = &iStack_10,
            puVar9 = puVar5, puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[2]) {
          cVar3 = (**(code **)(*(int *)(param_2 + 0x88) + 8))(iVar2,*puVar4);
          if (cVar3 != '\0') {
            puVar5 = (undefined1 *)puVar4[1];
            puVar9 = puVar5;
            break;
          }
        }
      }
      puStack_24 = puVar5;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&puStack_24,4);
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar7);
  }
  return;
}


