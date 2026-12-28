
/* ==== FUN_0051f210 @ 0051f210 ==== 
 * signature: undefined FUN_0051f210(void)
 * body: 0051f210-0051f2a6
 */

undefined4 FUN_0051f210(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_var;
  undefined4 uVar3;
  undefined1 local_14 [4];
  int local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  iVar1 = FUN_00423d90(0x2c);
  uVar3 = extraout_var;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0051f567(param_1);
  }
  local_8 = 1;
  local_c = uVar2;
  for (local_10 = 0; local_10 < param_2; local_10 = local_10 + 1) {
    FUN_004774b0(local_14,&DAT_0064b66c,param_3 + local_10,uVar2,uVar3);
    FUN_0051f6b6(local_14,local_8);
    local_8 = 0;
    FUN_004780a0();
  }
  return local_c;
}


