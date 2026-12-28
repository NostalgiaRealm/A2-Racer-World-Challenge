
/* ==== FUN_005fdac0 @ 005fdac0 ==== 
 * signature: undefined FUN_005fdac0(void)
 * body: 005fdac0-005fdd6b
 */

void FUN_005fdac0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined *puVar7;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar2 = FUN_005dc790(DAT_00667e54);
  iVar2 = iVar2 + DAT_006677ac;
  if (param_1 != 0) {
    FUN_005f5c90(param_2,param_3,param_4,local_4,local_8,local_c,local_10,local_14);
    FUN_005592e1(param_1,&DAT_0065eedc,iVar2);
    FUN_005e2fc0();
    local_18 = FUN_005f6ab0(param_2,param_3,param_4);
    local_1c = FUN_005dc7f0(iVar2);
    local_20 = FUN_005dc7f0(iVar2);
    FUN_005dcf00(local_1c,0,iVar2);
    FUN_005dcf00(local_20,0,iVar2);
    if (local_18 != 0) {
      piVar5 = (int *)(local_18 + 4);
      iVar2 = *piVar5;
      while (iVar2 != 0) {
        piVar5 = piVar5 + 1;
        FUN_005e27b0(local_1c,*(undefined4 *)(iVar2 + 8),iVar2);
        iVar2 = *piVar5;
      }
    }
    for (; (param_2 != 0 && (*(int *)(param_2 + 0x30) != 0)); param_2 = *(int *)(param_2 + 0x30)) {
      if (*(int *)(param_2 + 0x44) != 0) {
        piVar5 = (int *)(*(int *)(param_2 + 0x44) + 4);
        iVar2 = *piVar5;
        while (iVar2 != 0) {
          piVar5 = piVar5 + 1;
          FUN_005e27b0(local_20,iVar2,param_2);
          iVar2 = *piVar5;
        }
      }
    }
    if (param_3 != 0) {
      piVar5 = (int *)(param_3 + 4);
      iVar2 = *(int *)(param_3 + 4);
      while (iVar2 != 0) {
        piVar5 = piVar5 + 1;
        if (*(int *)(iVar2 + 0x44) != 0) {
          piVar6 = (int *)(*(int *)(iVar2 + 0x44) + 4);
          iVar4 = *piVar6;
          while (iVar4 != 0) {
            piVar6 = piVar6 + 1;
            FUN_005e27b0(local_20,iVar4,iVar2);
            iVar4 = *piVar6;
          }
        }
        iVar2 = *piVar5;
      }
    }
    if (local_1c != 0) {
      iVar2 = *(int *)(local_1c + 4);
      param_4 = FUN_005dc790(local_1c);
      if (0 < param_4) {
        iVar4 = 4;
        do {
          if (iVar2 == 0) {
            iVar2 = *(int *)(local_20 + iVar4);
            if (iVar2 == 0) {
              puVar7 = &DAT_0065eee0;
              goto LAB_005fdd21;
            }
            if (*(int *)(iVar2 + 0x48) == 0) {
              iVar2 = -*(int *)(iVar2 + 0x4c);
            }
            else {
              iVar2 = *(int *)(iVar2 + 0x48) + -1;
            }
            FUN_005592e1(param_1,s_1__d_00660fc4,iVar2);
          }
          else {
            uVar3 = FUN_005dc790(*(undefined4 *)(iVar2 + 0xc));
            FUN_005592e1(param_1,&DAT_00638f4c,uVar3);
            if (DAT_006677a4 == 3) {
              FUN_005f7320(iVar2);
            }
            else if (3 < DAT_006677a4) {
              FUN_0061300e(*(int *)(iVar2 + 0xc) + 4,uVar3,4,FUN_005f6550);
            }
            iVar2 = *(int *)(iVar2 + 0xc);
            if (iVar2 != 0) {
              iVar1 = *(int *)(iVar2 + 4);
              piVar5 = (int *)(iVar2 + 8);
              while (iVar1 != 0) {
                if (*(int *)(iVar1 + 0x48) == 0) {
                  iVar2 = -*(int *)(iVar1 + 0x4c);
                }
                else {
                  iVar2 = *(int *)(iVar1 + 0x48) + -1;
                }
                FUN_005592e1(param_1,&PTR_s_CORONA_0063ae98,iVar2);
                iVar1 = *piVar5;
                piVar5 = piVar5 + 1;
              }
            }
            puVar7 = &DAT_0063bb6c;
LAB_005fdd21:
            FUN_005592e1(param_1,puVar7);
          }
          iVar2 = *(int *)(local_1c + 4 + iVar4);
          iVar4 = iVar4 + 4;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    FUN_005dc8c0(&local_20);
    FUN_005dc8c0(&local_1c);
    FUN_005dc8c0(&local_18);
  }
  return;
}


