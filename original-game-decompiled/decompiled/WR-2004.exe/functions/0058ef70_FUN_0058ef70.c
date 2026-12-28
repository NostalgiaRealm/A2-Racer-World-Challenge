
/* ==== FUN_0058ef70 @ 0058ef70 ==== 
 * signature: undefined FUN_0058ef70(void)
 * body: 0058ef70-0058f131
 */

void __thiscall FUN_0058ef70(int *param_1,int param_2)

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
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined1 *puStack_44;
  int iStack_40;
  char *pcStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int aiStack_1c [2];
  int *local_14;
  int iStack_c;
  
  uStack_30 = 0x58ef83;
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
  uStack_38 = 0x58efb6;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  if (unaff_EBP != (int *)0x0) {
    iStack_40 = 0x58efc8;
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  }
  uStack_38 = 4;
  pcStack_3c = &stack0xffffffe0;
  iStack_40 = 0x58efde;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uVar3 = 0;
  if (unaff_ESI != 0) {
    iVar4 = 0;
    do {
      iStack_40 = 2;
      iVar6 = unaff_EBP[2] + iVar4;
      uStack_48 = 0x58f004;
      puStack_44 = (undefined1 *)iVar6;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
      uStack_48 = 2;
      iStack_4c = iVar6 + 2;
      uStack_50 = 0x58f012;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
      uStack_50 = 2;
      iStack_54 = iVar6 + 4;
      iStack_58 = 0x58f020;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
      iStack_58 = 2;
      iStack_5c = iVar6 + 6;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar6 + 8,2);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar6 + 10,2);
      uStack_50 = *(undefined4 *)(iVar6 + 0xc);
      iStack_4c = *(undefined4 *)(iVar6 + 0x10);
      uStack_48 = *(undefined4 *)(iVar6 + 0x14);
      puStack_44 = *(undefined1 **)(iVar6 + 0x18);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&uStack_50,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&iStack_54,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&iStack_58,4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&iStack_5c,4);
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x1c;
      param_1 = unaff_EBP;
    } while (uVar3 < unaff_ESI);
  }
  iVar4 = param_1[5];
  iStack_c = iVar4;
  if (iVar4 != 0) {
    puStack_44 = (undefined1 *)0x58f0da;
    iStack_40 = iVar4;
    iVar6 = (**(code **)(*(int *)(param_2 + 0x88) + 4))();
    puStack_44 = (undefined1 *)iVar4;
    for (puVar2 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar6 * 4);
        puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[2]) {
      iStack_40 = *puVar2;
      uStack_48 = 0x58f0fb;
      cVar1 = (**(code **)(*(int *)(param_2 + 0x88) + 8))();
      if (cVar1 != '\0') {
        iStack_c = puVar2[1];
        break;
      }
      puStack_44 = (undefined1 *)iStack_c;
    }
  }
  iStack_40 = 4;
  puStack_44 = &stack0xffffffdc;
  uStack_48 = 0x58f128;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  return;
}


