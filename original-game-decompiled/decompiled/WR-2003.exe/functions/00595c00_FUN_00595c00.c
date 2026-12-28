
/* ==== FUN_00595c00 @ 00595c00 ==== 
 * signature: undefined FUN_00595c00(void)
 * body: 00595c00-00595db1
 */

void __thiscall FUN_00595c00(int *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *unaff_EBP;
  int iVar4;
  uint unaff_ESI;
  char *pcVar5;
  int iVar6;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  char *pcStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int aiStack_1c [2];
  int *local_14;
  undefined4 auStack_c [3];
  
  uStack_30 = 0x595c13;
  local_14 = param_1;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pcStack_3c = (char *)*puVar2;
  if (pcStack_3c == (char *)0x0) {
    aiStack_1c[0] = 0;
  }
  else {
    uVar3 = 0xffffffff;
    pcVar5 = pcStack_3c;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    aiStack_1c[0] = ~uVar3 - 1;
  }
  uStack_30 = 4;
  piStack_34 = aiStack_1c;
  uStack_38 = 0x595c46;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  if (unaff_EBP != (int *)0x0) {
    iStack_40 = 0x595c58;
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  }
  uStack_38 = 4;
  pcStack_3c = &stack0xffffffe0;
  iStack_40 = 0x595c6e;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uVar3 = 0;
  if (unaff_ESI != 0) {
    iVar4 = 0;
    do {
      iVar6 = iVar4 + unaff_EBP[2];
      iStack_40 = 2;
      uStack_48 = 0x595c94;
      puStack_44 = (undefined4 *)iVar6;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
      uStack_48 = 2;
      iStack_4c = iVar6 + 2;
      uStack_50 = 0x595ca2;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
      uStack_50 = 2;
      iStack_54 = iVar6 + 4;
      uStack_58 = 0x595cb0;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
      uStack_58 = 2;
      iStack_5c = iVar6 + 6;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar6 + 8,2);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar6 + 10,2);
      uStack_50 = *(undefined4 *)(iVar6 + 0xc);
      iStack_4c = *(undefined4 *)(iVar6 + 0x10);
      uStack_48 = *(undefined4 *)(iVar6 + 0x14);
      puStack_44 = *(undefined4 **)(iVar6 + 0x18);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&uStack_50,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&iStack_54,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&uStack_58,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&iStack_5c,4);
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x1c;
      param_1 = unaff_EBP;
    } while (uVar3 < unaff_ESI);
  }
  iVar4 = param_1[5];
  if (iVar4 == 0) {
    auStack_c[0] = 0xffffffff;
  }
  else {
    puStack_44 = (undefined4 *)0x595d66;
    iStack_40 = iVar4;
    iVar6 = (**(code **)(*(int *)(param_2 + 0x88) + 4))();
    for (puVar2 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar6 * 4);
        puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[2]) {
      iStack_40 = *puVar2;
      uStack_48 = 0x595d7b;
      puStack_44 = (undefined4 *)iVar4;
      cVar1 = (**(code **)(*(int *)(param_2 + 0x88) + 8))();
      if (cVar1 != '\0') {
        auStack_c[0] = puVar2[1];
        break;
      }
    }
  }
  iStack_40 = 4;
  puStack_44 = auStack_c;
  uStack_48 = 0x595da8;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  return;
}


