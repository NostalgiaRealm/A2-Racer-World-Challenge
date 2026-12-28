
/* ==== FUN_004bd450 @ 004bd450 ==== 
 * signature: undefined FUN_004bd450(void)
 * body: 004bd450-004bd5ac
 */

void __thiscall FUN_004bd450(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uStack_18;
  uint auStack_14 [2];
  int iStack_c;
  undefined4 local_8;
  uint local_4;
  
  local_4 = param_1;
  FUN_00567ea0(param_2);
  local_8 = 0xfffffffc;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&local_8,4);
  uStack_18 = (uint)*(ushort *)(param_1 + 0xe8);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&uStack_18,4);
  iVar6 = 0;
  if (0 < unaff_ESI) {
    iVar5 = 0;
    do {
      iVar2 = 0;
      iVar1 = *(int *)(param_1 + 0xe4) + iVar5;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar1 + 4,0xc);
      if (*(int *)(iVar1 + 0x14) == 0) {
        auStack_14[0] = 0;
      }
      else {
        auStack_14[0] = (uint)*(ushort *)(*(int *)(iVar1 + 0x14) + 0xc);
      }
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(auStack_14,4);
      if (0 < iStack_c) {
        iVar4 = 0;
        do {
          iVar3 = *(int *)(*(int *)(iVar1 + 0x14) + 8) + iVar4;
          (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar3,2);
          (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar3 + 2,2);
          (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar3 + 4,2);
          (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar3 + 6,1);
          (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar3 + 7,1);
          (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar3 + 8,1);
          (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(iVar3 + 9,1);
          iVar2 = iVar2 + 1;
          iVar4 = iVar4 + 10;
          param_1 = auStack_14[0];
        } while (iVar2 < iStack_c);
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0x18;
    } while (iVar6 < unaff_ESI);
  }
  return;
}


