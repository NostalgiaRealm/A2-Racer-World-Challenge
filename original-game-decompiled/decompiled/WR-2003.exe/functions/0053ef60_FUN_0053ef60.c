
/* ==== FUN_0053ef60 @ 0053ef60 ==== 
 * signature: undefined FUN_0053ef60(void)
 * body: 0053ef60-0053f14c
 */

void __thiscall FUN_0053ef60(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = param_3;
  iVar2 = FUN_0053d450();
  local_c = *param_1 + iVar2 * 4;
  iVar2 = FUN_0053d450();
  cVar1 = FUN_0053e600(iVar2 + local_8);
  if (cVar1 == '\0') {
    if (local_c - param_2 >> 2 < local_8) {
      FUN_0053edd0(param_2,local_c,param_2 + local_8 * 4);
      iVar2 = local_c - param_2 >> 2;
      FUN_0053f150(param_4,local_8 - iVar2,local_c);
      FUN_0053f1b0(param_4,iVar2,param_2);
      iVar2 = FUN_0053d450();
      FUN_0053e4d0(iVar2 + local_8);
    }
    else if (0 < local_8) {
      FUN_0053edd0(local_c + local_8 * -4,local_c,local_c);
      FUN_0053f1e0(param_2,local_c + local_8 * -4,local_c);
      FUN_0053f1b0(param_4,local_8,param_2);
      iVar2 = FUN_0053d450();
      FUN_0053e4d0(iVar2 + local_8);
    }
  }
  else {
    iVar2 = FUN_0053d450();
    local_18 = FUN_0053e7c0(iVar2 + local_8);
    local_14 = FUN_0053ed80(&local_18);
    local_10 = local_14;
    local_10 = FUN_0053edd0(*param_1,param_2,local_14);
    local_10 = FUN_0053f150(param_4,local_8,local_10);
    local_10 = FUN_0053edd0(param_2,local_c,local_10);
    FUN_0053e850(*param_1,local_c);
    uVar3 = FUN_0053eca0();
    FUN_0053e830(*param_1,uVar3);
    *param_1 = local_14;
    iVar2 = FUN_0053d450();
    FUN_0053e4d0(iVar2 + local_8);
    FUN_0053ec60(local_18);
  }
  return;
}


