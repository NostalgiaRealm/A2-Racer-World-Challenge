
/* ==== FUN_0044cf10 @ 0044cf10 ==== 
 * signature: undefined FUN_0044cf10(void)
 * body: 0044cf10-0044d214
 */

void FUN_0044cf10(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int unaff_EBX;
  int unaff_EBP;
  int *piStack_3c;
  int iStack_38;
  int iStack_24;
  int local_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 local_14 [2];
  undefined4 auStack_c [2];
  char acStack_4 [4];
  
  iStack_38 = param_1;
  piStack_3c = (int *)0x44cf27;
  FUN_0059d870();
  uVar1 = *(uint *)(param_1 + 4);
  iStack_38 = 3;
  piStack_3c = (int *)0x0;
  uVar4 = FUN_00596960(4,1);
  iStack_38 = 4;
  if (uVar1 < uVar4) {
    piStack_3c = local_14;
    (**(code **)(**(int **)(param_1 + 0x48) + 8))();
    if (iStack_1c != 0) {
      do {
        iStack_1c = iStack_1c + -1;
        (**(code **)(**(int **)(param_1 + 0x48) + 8))(acStack_4,1);
        FUN_00596840(&stack0xffffffd8);
        if ((char)auStack_c[0] == '\0') {
          iVar5 = thunk_FUN_00479a60(0x60);
          if (iVar5 == 0) {
            iVar5 = 0;
          }
          else {
            FUN_00459760(1,1);
            FUN_004592f0(1,1);
            FUN_00459760(1,1);
            FUN_004592f0(1,1);
          }
          DAT_00655d6c = iVar5;
          FUN_004593a0(*(undefined4 *)(iVar5 + 0x24),&stack0xffffffd8);
          (**(code **)(**(int **)(param_1 + 0x48) + 8))(local_14,4);
          FUN_004593a0(*(undefined4 *)(DAT_00655d6c + 0xc),&iStack_1c);
          FUN_00595700();
          (**(code **)(**(int **)(param_1 + 0x48) + 8))(&piStack_3c,4);
          uVar1 = *(uint *)(DAT_00655d6c + 0x3c);
          if (*(uint *)(DAT_00655d6c + 0x38) <= uVar1) {
            FUN_0045a120(*(int *)(DAT_00655d6c + 0x44) + uVar1);
          }
          FUN_00459330(uVar1,&stack0xffffffd4);
          while (unaff_EBP != 0) {
            unaff_EBP = unaff_EBP + -1;
            uStack_18 = 0;
            FUN_00596840(&uStack_18);
            uVar1 = *(uint *)(DAT_00655d6c + 0x54);
            if (*(uint *)(DAT_00655d6c + 0x50) <= uVar1) {
              FUN_0045a120(*(int *)(DAT_00655d6c + 0x5c) + uVar1);
            }
            FUN_00459330(uVar1,&uStack_18);
            FUN_00595700();
          }
          unaff_EBP = -1;
        }
        else {
          local_20 = 0;
          FUN_00596840(&local_20);
          (**(code **)(**(int **)(param_1 + 0x48) + 8))(&iStack_1c,4);
          uVar3 = local_14[0];
          uVar2 = uStack_18;
          iVar5 = local_20;
          FUN_00453070(&iStack_24,uStack_18,local_14[0],local_20);
          if (iStack_24 != 0) {
            if (iVar5 != 0) {
              FUN_00452fe0(iVar5);
            }
            FUN_00453020(uVar2);
            *(undefined4 *)(iStack_24 + 0x10) = uVar3;
            FUN_0044c7a0(iStack_24,0);
            FUN_0048ba30();
          }
          thunk_FUN_00479b20(uStack_18);
          thunk_FUN_00479b20(local_20);
        }
      } while (iStack_1c != 0);
      return;
    }
  }
  else {
    piStack_3c = &local_20;
    iVar5 = 0;
    (**(code **)(**(int **)(param_1 + 0x48) + 8))();
    while (unaff_EBX != 0) {
      unaff_EBX = unaff_EBX + -1;
      (**(code **)(**(int **)(param_1 + 0x48) + 8))(acStack_4,1);
      if (acStack_4[0] == '\0') {
        FUN_00595700();
        iVar5 = iVar5 + 1;
      }
      else {
        uStack_18 = 0;
        FUN_00596840(&uStack_18);
        iStack_1c = 0;
        FUN_00596840(&iStack_1c);
        (**(code **)(**(int **)(param_1 + 0x48) + 8))(auStack_c,4);
        FUN_0044c6b0(iStack_1c,uStack_18,auStack_c[0],0);
        thunk_FUN_00479b20(uStack_18);
        thunk_FUN_00479b20(iStack_1c);
      }
    }
    FUN_00595940(iVar5);
  }
  return;
}


