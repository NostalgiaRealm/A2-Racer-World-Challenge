
/* ==== FUN_00417910 @ 00417910 ==== 
 * signature: undefined FUN_00417910(void)
 * body: 00417910-00417a3b
 */

void __fastcall FUN_00417910(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = thunk_FUN_00480530();
  *(undefined4 *)(iVar3 + 0x5c4) = 0;
  FUN_005173c1();
  FUN_00417cc0();
  FUN_005175dd();
  iVar3 = FUN_00479a60(0xd0);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00528832(param_1);
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0xf4);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  *(int *)(param_1 + 0xf4) = iVar3;
  iVar3 = FUN_00479a60(0xcc);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0052ef41(param_1);
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0xf8);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  *(int *)(param_1 + 0xf8) = iVar3;
  iVar3 = FUN_00479a60(0x38);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_004181a0(0);
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x104);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  *(int *)(param_1 + 0x104) = iVar3;
  FUN_005195ac();
  FUN_005195ac();
  FUN_004172a0(1);
  return;
}


