
/* ==== FUN_005399a0 @ 005399a0 ==== 
 * signature: undefined FUN_005399a0(void)
 * body: 005399a0-00539b8c
 */

void __thiscall FUN_005399a0(int *param_1,int param_2,int param_3,undefined4 param_4)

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
  iVar2 = FUN_005390d0();
  local_c = *param_1 + iVar2 * 4;
  iVar2 = FUN_005390d0();
  cVar1 = FUN_00539360(iVar2 + local_8);
  if (cVar1 == '\0') {
    if (local_c - param_2 >> 2 < local_8) {
      FUN_00539770(param_2,local_c,param_2 + local_8 * 4);
      iVar2 = local_c - param_2 >> 2;
      FUN_00539b90(param_4,local_8 - iVar2,local_c);
      FUN_00539bf0(param_4,iVar2,param_2);
      iVar2 = FUN_005390d0();
      FUN_00539130(iVar2 + local_8);
    }
    else if (0 < local_8) {
      FUN_00539770(local_c + local_8 * -4,local_c,local_c);
      FUN_00539c20(param_2,local_c + local_8 * -4,local_c);
      FUN_00539bf0(param_4,local_8,param_2);
      iVar2 = FUN_005390d0();
      FUN_00539130(iVar2 + local_8);
    }
  }
  else {
    iVar2 = FUN_005390d0();
    local_18 = FUN_005393d0(iVar2 + local_8);
    local_14 = FUN_00539820(&local_18);
    local_10 = local_14;
    local_10 = FUN_00539770(*param_1,param_2,local_14);
    local_10 = FUN_00539b90(param_4,local_8,local_10);
    local_10 = FUN_00539770(param_2,local_c,local_10);
    FUN_00539800(*param_1,local_c);
    uVar3 = FUN_005390f0();
    FUN_005392c0(*param_1,uVar3);
    *param_1 = local_14;
    iVar2 = FUN_005390d0();
    FUN_00539130(iVar2 + local_8);
    FUN_00539110(local_18);
  }
  return;
}


