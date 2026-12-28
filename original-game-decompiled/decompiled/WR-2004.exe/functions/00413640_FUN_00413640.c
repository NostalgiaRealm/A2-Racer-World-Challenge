
/* ==== FUN_00413640 @ 00413640 ==== 
 * signature: undefined FUN_00413640(void)
 * body: 00413640-004136dd
 */

void __fastcall FUN_00413640(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00479a60(0x18);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0046ad10(param_1,FUN_0041c510,0);
  }
  FUN_0046ae00(uVar2);
  iVar1 = FUN_00479a60(0x18);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0046ad10(param_1,FUN_0041c520,0);
  }
  FUN_0046ae00(uVar2);
  iVar1 = FUN_00479a60(0x18);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0046ad10(param_1,FUN_0041c530,0);
  }
  FUN_0046ae00(uVar2);
  (**(code **)(*param_1 + 0x94))(1);
  return;
}


