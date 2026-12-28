
/* ==== FUN_004b3560 @ 004b3560 ==== 
 * signature: undefined FUN_004b3560(void)
 * body: 004b3560-004b3613
 */

void __thiscall FUN_004b3560(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_4;
  
  iVar1 = param_3;
  local_4 = param_1;
  FUN_004ae920(param_2,param_3,param_4);
  FUN_00475cf0();
  FUN_004758b0(&param_3,&DAT_00635c38);
  uVar2 = FUN_004b49c0(&local_4,param_3 + 6,iVar1);
  uVar2 = FUN_00475c40(&param_2,s_file__0062d31c,uVar2);
  FUN_00475eb0(uVar2);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475eb0(&param_4);
  uVar2 = _AIL_file_size_4(param_4 + 6);
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  FUN_00475e70();
  FUN_00475e70();
  return;
}


