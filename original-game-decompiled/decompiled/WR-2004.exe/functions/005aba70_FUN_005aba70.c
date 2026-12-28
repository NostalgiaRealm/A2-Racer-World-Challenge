
/* ==== FUN_005aba70 @ 005aba70 ==== 
 * signature: undefined FUN_005aba70(void)
 * body: 005aba70-005abb51
 */

void __thiscall FUN_005aba70(int *param_1,int param_2)

{
  int *piVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *local_4;
  
  local_4 = param_1;
  FUN_00538a60(param_1);
  iVar3 = param_2;
  FUN_005b26c0(*(undefined4 *)(param_2 + 0x3c),&local_4);
  FUN_0048ba30();
  FUN_004bf640(*(undefined4 *)(iVar3 + 0x48),&param_2,1);
  FUN_005afe60(&param_2);
  piVar1 = param_1 + 2;
  (**(code **)(**(int **)(iVar3 + 0x48) + 8))(piVar1,4);
  if ((*piVar1 != 0) &&
     (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(), puVar4 == &DAT_00658458)) {
    iVar5 = thunk_FUN_00479a60(*piVar1);
    param_1[3] = iVar5;
    (**(code **)(**(int **)(iVar3 + 0x48) + 8))(iVar5,*piVar1);
  }
  puVar2 = (ushort *)(param_1 + 5);
  (**(code **)(**(int **)(iVar3 + 0x48) + 8))(puVar2,2);
  if (*puVar2 != 0) {
    iVar5 = thunk_FUN_00479a60((uint)*puVar2 << 2);
    iVar6 = 0;
    param_1[6] = iVar5;
    if (*puVar2 != 0) {
      do {
        (**(code **)(**(int **)(iVar3 + 0x48) + 8))(param_1[6] + iVar6 * 4,4);
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)(uint)*puVar2);
    }
  }
  return;
}


