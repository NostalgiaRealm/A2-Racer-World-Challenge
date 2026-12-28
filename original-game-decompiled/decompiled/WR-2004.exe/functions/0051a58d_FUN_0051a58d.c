
/* ==== FUN_0051a58d @ 0051a58d ==== 
 * signature: undefined FUN_0051a58d(void)
 * body: 0051a58d-0051a623
 */

undefined4 FUN_0051a58d(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_var;
  undefined4 uVar3;
  undefined1 local_14 [4];
  int local_10;
  undefined4 local_c;
  undefined1 local_5;
  
  iVar1 = thunk_FUN_00479a60(0x2c);
  uVar3 = extraout_var;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0051a8e4(param_1);
  }
  local_5 = 1;
  local_c = uVar2;
  for (local_10 = 0; local_10 < param_2; local_10 = local_10 + 1) {
    FUN_00475330(local_14,&DAT_0063d0f8,param_3 + local_10,uVar2,uVar3);
    FUN_0051aa33(local_14,local_5);
    local_5 = 0;
    FUN_00475e70();
  }
  return local_c;
}


