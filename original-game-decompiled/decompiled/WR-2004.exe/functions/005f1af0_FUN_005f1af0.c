
/* ==== FUN_005f1af0 @ 005f1af0 ==== 
 * signature: undefined FUN_005f1af0(void)
 * body: 005f1af0-005f1d90
 */

void FUN_005f1af0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined *puVar8;
  int local_14;
  int local_10;
  int local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar1 = FUN_005d0e40(DAT_0065979c);
  iVar5 = param_4;
  iVar2 = param_3;
  iVar4 = param_2;
  iVar1 = iVar1 + DAT_006590f4;
  if (param_1 != 0) {
    FUN_005e9f10(param_2,param_3,param_4,local_4,local_8,&param_2,&param_3,&param_4);
    FUN_00553791(param_1,&DAT_0065098c,iVar1);
    FUN_005d75f0();
    local_c = FUN_005ead20(iVar4,iVar2,iVar5);
    local_10 = FUN_005d0ea0(iVar1);
    local_14 = FUN_005d0ea0(iVar1);
    FUN_005d15b0(local_10,0,iVar1);
    FUN_005d15b0(local_14,0,iVar1);
    if (local_c != 0) {
      piVar7 = (int *)(local_c + 4);
      iVar5 = *piVar7;
      while (iVar5 != 0) {
        piVar7 = piVar7 + 1;
        FUN_005d6df0(local_10,*(undefined4 *)(iVar5 + 8),iVar5);
        iVar5 = *piVar7;
      }
    }
    for (; (iVar4 != 0 && (*(int *)(iVar4 + 0x30) != 0)); iVar4 = *(int *)(iVar4 + 0x30)) {
      if (*(int *)(iVar4 + 0x44) != 0) {
        piVar7 = (int *)(*(int *)(iVar4 + 0x44) + 4);
        iVar5 = *piVar7;
        while (iVar5 != 0) {
          piVar7 = piVar7 + 1;
          FUN_005d6df0(local_14,iVar5,iVar4);
          iVar5 = *piVar7;
        }
      }
    }
    if (iVar2 != 0) {
      piVar7 = (int *)(iVar2 + 4);
      iVar4 = *(int *)(iVar2 + 4);
      while (iVar4 != 0) {
        piVar7 = piVar7 + 1;
        if (*(int *)(iVar4 + 0x44) != 0) {
          piVar6 = (int *)(*(int *)(iVar4 + 0x44) + 4);
          iVar2 = *piVar6;
          while (iVar2 != 0) {
            piVar6 = piVar6 + 1;
            FUN_005d6df0(local_14,iVar2,iVar4);
            iVar2 = *piVar6;
          }
        }
        iVar4 = *piVar7;
      }
    }
    if (local_10 != 0) {
      iVar4 = *(int *)(local_10 + 4);
      iVar2 = FUN_005d0e40(local_10);
      if (0 < iVar2) {
        iVar5 = 4;
        param_4 = iVar2;
        do {
          if (iVar4 == 0) {
            iVar4 = *(int *)(iVar5 + local_14);
            if (iVar4 == 0) {
              puVar8 = &DAT_00650990;
              goto LAB_005f1d44;
            }
            if (*(int *)(iVar4 + 0x48) == 0) {
              iVar4 = -*(int *)(iVar4 + 0x4c);
            }
            else {
              iVar4 = *(int *)(iVar4 + 0x48) + -1;
            }
            FUN_00553791(param_1,s_1__d_00652a94,iVar4);
          }
          else {
            uVar3 = FUN_005d0e40(*(undefined4 *)(iVar4 + 0xc));
            FUN_00553791(param_1,&DAT_0062af4c,uVar3);
            if (DAT_006590ec == 3) {
              FUN_005eb5a0(iVar4);
            }
            else if (3 < DAT_006590ec) {
              FUN_0060697e(*(int *)(iVar4 + 0xc) + 4,uVar3,4,FUN_005ea7e0);
            }
            iVar4 = *(int *)(iVar4 + 0xc);
            if (iVar4 != 0) {
              piVar7 = (int *)(iVar4 + 4);
              iVar4 = *(int *)(iVar4 + 4);
              while (iVar4 != 0) {
                piVar7 = piVar7 + 1;
                if (*(int *)(iVar4 + 0x48) == 0) {
                  iVar4 = -*(int *)(iVar4 + 0x4c);
                }
                else {
                  iVar4 = *(int *)(iVar4 + 0x48) + -1;
                }
                FUN_00553791(param_1,&PTR_DAT_0062cdcc,iVar4);
                iVar4 = *piVar7;
              }
            }
            puVar8 = &DAT_0062da7c;
LAB_005f1d44:
            FUN_00553791(param_1,puVar8);
          }
          iVar4 = *(int *)(local_10 + 4 + iVar5);
          iVar5 = iVar5 + 4;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    FUN_005d0f70(&local_14);
    FUN_005d0f70(&local_10);
    FUN_005d0f70(&local_c);
  }
  return;
}


