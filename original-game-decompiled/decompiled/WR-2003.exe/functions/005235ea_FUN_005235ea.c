
/* ==== FUN_005235ea @ 005235ea ==== 
 * signature: undefined FUN_005235ea(void)
 * body: 005235ea-005236a9
 */

void __fastcall FUN_005235ea(undefined4 param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  
  uVar2 = 1;
  FUN_00538e10(1);
  FUN_00539af0(uVar2);
  FUN_0051c054();
  iVar1 = FUN_00423d90(0x40);
  if (iVar1 == 0) {
    local_18 = 0;
    uVar2 = extraout_ECX;
  }
  else {
    local_18 = FUN_00519c22();
    uVar2 = extraout_ECX_00;
  }
  FUN_0053dbd0(local_18);
  FUN_00504a70(uVar2);
  iVar1 = FUN_00423d90(0xd0);
  if (iVar1 == 0) {
    local_1c = 0;
  }
  else {
    local_1c = FUN_0052c119(param_1);
  }
  FUN_0053ddc0(local_1c);
  FUN_0053d5f0();
  FUN_0051e23f();
  FUN_00521d75(1);
  return;
}


