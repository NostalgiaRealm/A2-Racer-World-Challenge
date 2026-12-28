
/* ==== FUN_004a6b60 @ 004a6b60 ==== 
 * signature: undefined FUN_004a6b60(void)
 * body: 004a6b60-004a6bde
 */

undefined4 * __thiscall FUN_004a6b60(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int local_4;
  
  local_4 = param_1;
  FUN_004774b0(&local_4,s_Sun_d_00642fe0,*(undefined4 *)(param_1 + 0xc));
  puVar2 = (undefined4 *)FUN_00423d90(0x8c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_4 + 0xc) + 0x58);
    FUN_0049fd30(&local_4,param_1);
    puVar2[0x22] = uVar1;
    *puVar2 = &PTR_FUN_006186dc;
    FUN_0060d9e0(param_2,param_3);
  }
  FUN_0057b750();
  FUN_004780a0();
  return puVar2;
}


