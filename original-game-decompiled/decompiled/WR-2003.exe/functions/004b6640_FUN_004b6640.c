
/* ==== FUN_004b6640 @ 004b6640 ==== 
 * signature: undefined FUN_004b6640(void)
 * body: 004b6640-004b66f3
 */

void __thiscall FUN_004b6640(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_4;
  
  iVar1 = param_3;
  local_4 = param_1;
  FUN_004b1450(param_2,param_3,param_4);
  FUN_00477f20();
  FUN_00477a70(&param_3,&DAT_00643fa4);
  uVar2 = FUN_004b7db0(&local_4,param_3 + 6,iVar1);
  uVar2 = FUN_00477e60(&param_2,s_file__0063b40c,uVar2);
  FUN_004780e0(uVar2);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780e0(&param_4);
  uVar2 = _AIL_file_size_4(param_4 + 6);
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  FUN_004780a0();
  FUN_004780a0();
  return;
}


