
/* ==== FUN_005f1820 @ 005f1820 ==== 
 * signature: undefined FUN_005f1820(void)
 * body: 005f1820-005f19b0
 */

void FUN_005f1820(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_8;
  code *local_4;
  
  local_8 = 0;
  local_4 = (code *)0x0;
  if (param_1 != 0) {
    if (param_2 == 0x19) {
      local_8 = 0;
      local_4 = FUN_005f2290;
    }
    else if (param_2 == 9) {
      local_8 = 1;
      local_4 = FUN_005f21d0;
    }
    else if (param_2 == 0xc) {
      local_8 = 2;
      local_4 = FUN_005f21d0;
    }
    else {
      FUN_004238b0(s_qh_printvdiagram__unknown_print_f_00652a14,param_2);
      FUN_005dbda0(1,0,0);
    }
    iVar2 = FUN_005eb1f0(param_3,param_4,param_5,&param_4,&param_5);
    iVar5 = 0;
    piVar1 = DAT_006596d8;
    while ((piVar1 != (int *)0x0 && ((int *)*piVar1 != (int *)0x0))) {
      piVar1[5] = piVar1[5] & 0xfeffffff;
      piVar1 = (int *)*piVar1;
    }
    param_2 = iVar2;
    if (iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 4);
      iVar3 = FUN_005d0e40(iVar2);
      if (0 < iVar3) {
        do {
          if (iVar4 != 0) {
            iVar4 = FUN_005ea9b0(0,0,iVar4,0,local_8,0);
            iVar5 = iVar5 + iVar4;
          }
          iVar4 = *(int *)(iVar2 + 8);
          iVar3 = iVar3 + -1;
          iVar2 = iVar2 + 4;
        } while (iVar3 != 0);
      }
    }
    FUN_00553791(param_1,&DAT_0065098c,iVar5);
    iVar2 = param_2;
    piVar1 = DAT_006596d8;
    while ((piVar1 != (int *)0x0 && ((int *)*piVar1 != (int *)0x0))) {
      piVar1[5] = piVar1[5] & 0xfeffffff;
      piVar1 = (int *)*piVar1;
    }
    if (param_2 != 0) {
      iVar5 = *(int *)(param_2 + 4);
      iVar4 = FUN_005d0e40(param_2);
      if (0 < iVar4) {
        do {
          if (iVar5 != 0) {
            FUN_005ea9b0(param_1,local_4,iVar5,0,local_8,1);
          }
          iVar5 = *(int *)(iVar2 + 8);
          iVar4 = iVar4 + -1;
          iVar2 = iVar2 + 4;
        } while (iVar4 != 0);
      }
    }
    FUN_005d0f70(&param_2);
  }
  return;
}


