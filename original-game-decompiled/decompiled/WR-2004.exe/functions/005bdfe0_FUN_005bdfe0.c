
/* ==== FUN_005bdfe0 @ 005bdfe0 ==== 
 * signature: undefined FUN_005bdfe0(void)
 * body: 005bdfe0-005be0b9
 */

undefined1 __thiscall FUN_005bdfe0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  undefined1 local_1;
  
  local_1 = 0;
  if (param_2 == 0) {
    return 0;
  }
  iVar4 = *(int *)(param_2 + 0x410);
  if (iVar4 != 0) {
    do {
      if (*(int *)(iVar4 + 0xc) == *(int *)(param_1 + 0xc)) break;
      iVar4 = *(int *)(iVar4 + 4);
    } while (iVar4 != 0);
  }
  iVar2 = *(int *)(param_2 + 0xc);
  if (iVar4 == 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x114))(param_2);
    iVar4 = *(int *)(param_2 + 0x410);
    if (iVar4 != 0) {
      do {
        if (*(int *)(iVar4 + 0xc) == *(int *)(param_1 + 0xc)) break;
        iVar4 = *(int *)(iVar4 + 4);
      } while (iVar4 != 0);
    }
    if (*(int *)(param_1 + 0x14) == 2) goto LAB_005be06b;
    bVar5 = *(int *)(param_1 + 0x14) == 3;
  }
  else {
    FUN_005b7320();
    if ((*(int *)(param_1 + 0x14) == 2) || (*(int *)(param_1 + 0x14) == 3)) goto LAB_005be06b;
    bVar5 = *(int *)(param_1 + 0x58) == iVar2;
  }
  if (!bVar5) {
    local_1 = 1;
  }
LAB_005be06b:
  *(int *)(param_1 + 0x58) = iVar2;
  if (*(int *)(param_1 + 0x4c) != param_2) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    puVar3 = *(undefined4 **)(param_1 + 0x4c);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar3)(1);
      }
    }
    *(int *)(param_1 + 0x4c) = param_2;
    if ((*(int *)(param_1 + 0x14) != 2) && (*(int *)(param_1 + 0x14) != 3)) {
      return 1;
    }
    (**(code **)(**(int **)(param_1 + 0x44) + 0x7c))
              (*(int **)(param_1 + 0x44),*(undefined4 *)(iVar4 + 0x10));
  }
  return local_1;
}


