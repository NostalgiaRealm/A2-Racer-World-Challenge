
/* ==== FUN_005fd7f0 @ 005fd7f0 ==== 
 * signature: undefined FUN_005fd7f0(void)
 * body: 005fd7f0-005fd976
 */

void FUN_005fd7f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_10;
  code *local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  local_10 = 0;
  local_c = (code *)0x0;
  if (param_1 != 0) {
    if (param_2 == 0x19) {
      local_10 = 0;
      local_c = FUN_005fe280;
    }
    else if (param_2 == 9) {
      local_10 = 1;
      local_c = FUN_005fe1b0;
    }
    else if (param_2 == 0xc) {
      local_10 = 2;
      local_c = FUN_005fe1b0;
    }
    else {
      FUN_00424060(s_qh_printvdiagram__unknown_print_f_00660f44,param_2);
      FUN_005e77f0(1,0,0);
    }
    iVar2 = FUN_005f6f60(param_3,param_4,param_5,local_4,local_8);
    iVar5 = 0;
    for (piVar1 = DAT_00667d90; (piVar1 != (int *)0x0 && (*piVar1 != 0)); piVar1 = (int *)*piVar1) {
      piVar1[5] = piVar1[5] & 0xfeffffff;
    }
    param_2 = iVar2;
    if (iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 4);
      iVar3 = FUN_005dc790(iVar2);
      if (0 < iVar3) {
        do {
          if (iVar4 != 0) {
            iVar4 = FUN_005f6720(0,0,iVar4,0,local_10,0);
            iVar5 = iVar5 + iVar4;
          }
          iVar4 = *(int *)(iVar2 + 8);
          iVar3 = iVar3 + -1;
          iVar2 = iVar2 + 4;
        } while (iVar3 != 0);
      }
    }
    FUN_005592e1(param_1,&DAT_0065eedc,iVar5);
    iVar2 = param_2;
    for (piVar1 = DAT_00667d90; (piVar1 != (int *)0x0 && (*piVar1 != 0)); piVar1 = (int *)*piVar1) {
      piVar1[5] = piVar1[5] & 0xfeffffff;
    }
    if (param_2 != 0) {
      iVar5 = *(int *)(param_2 + 4);
      iVar4 = FUN_005dc790(param_2);
      if (0 < iVar4) {
        do {
          if (iVar5 != 0) {
            FUN_005f6720(param_1,local_c,iVar5,0,local_10,1);
          }
          iVar5 = *(int *)(iVar2 + 8);
          iVar4 = iVar4 + -1;
          iVar2 = iVar2 + 4;
        } while (iVar4 != 0);
      }
    }
    FUN_005dc8c0(&param_2);
  }
  return;
}


