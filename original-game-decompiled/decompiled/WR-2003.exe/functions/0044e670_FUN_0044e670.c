
/* ==== FUN_0044e670 @ 0044e670 ==== 
 * signature: undefined FUN_0044e670(void)
 * body: 0044e670-0044e98d
 */

/* WARNING: Removing unreachable block (ram,0x0044e739) */
/* WARNING: Removing unreachable block (ram,0x0044e73d) */
/* WARNING: Removing unreachable block (ram,0x0044e747) */

void FUN_0044e670(int param_1)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int unaff_EBX;
  int iStack_38;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 local_18;
  undefined4 local_14 [2];
  undefined4 auStack_c [2];
  char acStack_4 [4];
  
  iStack_38 = param_1;
  FUN_005a49c0();
  uVar1 = *(uint *)(param_1 + 4);
  iStack_38 = 3;
  uVar3 = FUN_0059daf0(4,1,0);
  if (uVar1 < uVar3) {
    iStack_38 = 4;
    (**(code **)(**(int **)(param_1 + 0x48) + 8))(&local_18);
    if (iStack_20 != 0) {
      do {
        iStack_20 = iStack_20 + -1;
        (**(code **)(**(int **)(param_1 + 0x48) + 8))(acStack_4,1);
        FUN_0059d9c0(&stack0xffffffd4);
        if ((char)auStack_c[0] == '\0') {
          iVar4 = FUN_00423d90(0x60);
          if (iVar4 == 0) {
            iVar4 = 0;
          }
          else {
            FUN_0045afb0(1,1);
            FUN_0045ab80(1,1);
            FUN_0045afb0(1,1);
            FUN_0045ab80(1,1);
          }
          DAT_0066426c = iVar4;
          FUN_0045bad0(*(undefined4 *)(iVar4 + 0x24),&stack0xffffffd4);
          (**(code **)(**(int **)(param_1 + 0x48) + 8))(local_14,4);
          FUN_0045bad0(*(undefined4 *)(DAT_0066426c + 0xc),&iStack_1c);
          FUN_0059c760();
          (**(code **)(**(int **)(param_1 + 0x48) + 8))(&iStack_38,4);
          uVar1 = *(uint *)(DAT_0066426c + 0x3c);
          if (*(uint *)(DAT_0066426c + 0x38) <= uVar1) {
            FUN_0045bbd0(*(int *)(DAT_0066426c + 0x44) + uVar1);
          }
          FUN_0045ba20(uVar1,&stack0xffffffd8);
          while (bVar2 = unaff_EBX != 0, unaff_EBX = unaff_EBX + -1, bVar2) {
            local_18 = 0;
            FUN_0059d9c0(&local_18);
            uVar1 = *(uint *)(DAT_0066426c + 0x54);
            if (*(uint *)(DAT_0066426c + 0x50) <= uVar1) {
              FUN_0045bbd0(*(int *)(DAT_0066426c + 0x5c) + uVar1);
            }
            FUN_0045ba20(uVar1,&local_18);
            FUN_0059c760();
          }
        }
        else {
          iStack_20 = 0;
          FUN_0059d9c0(&iStack_20);
          (**(code **)(**(int **)(param_1 + 0x48) + 8))(&iStack_1c,4);
          FUN_004548b0(&stack0xffffffd4,local_18,local_14[0],uStack_24);
          FUN_00423dd0(local_18);
          FUN_00423dd0(uStack_24);
        }
      } while (iStack_20 != 0);
      return;
    }
  }
  else {
    iStack_38 = 4;
    iVar4 = 0;
    (**(code **)(**(int **)(param_1 + 0x48) + 8))(local_14);
    while (bVar2 = iStack_1c != 0, iStack_1c = iStack_1c + -1, bVar2) {
      (**(code **)(**(int **)(param_1 + 0x48) + 8))(acStack_4,1);
      if (acStack_4[0] == '\0') {
        FUN_0059c760();
        iVar4 = iVar4 + 1;
      }
      else {
        local_18 = 0;
        FUN_0059d9c0(&local_18);
        iStack_20 = 0;
        FUN_0059d9c0(&iStack_20);
        (**(code **)(**(int **)(param_1 + 0x48) + 8))(auStack_c,4);
        FUN_0044deb0(iStack_20,local_18,auStack_c[0],0);
        FUN_00423dd0(local_18);
        FUN_00423dd0(iStack_20);
      }
    }
    FUN_0059c9a0(iVar4);
  }
  return;
}


