
/* ==== FUN_0051dc72 @ 0051dc72 ==== 
 * signature: undefined FUN_0051dc72(void)
 * body: 0051dc72-0051dcf0
 */

void __fastcall FUN_0051dc72(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_ECX_01;
  undefined4 local_18;
  
  FUN_0051d32b(param_1 + 0x24);
  iVar1 = FUN_00423d90(0x28);
  if (iVar1 == 0) {
    local_18 = 0;
    uVar2 = extraout_ECX;
  }
  else {
    local_18 = FUN_0051955d(param_1);
    uVar2 = extraout_ECX_00;
  }
  FUN_0053dbd0(local_18);
  FUN_00504a70(uVar2);
  *(undefined4 *)(param_1 + 0x28) = 0;
  uVar2 = extraout_ECX_01;
  FUN_0053dbd0(0);
  FUN_005049d0(uVar2);
  FUN_0051e259();
  return;
}


