
/* ==== FUN_0052a1e1 @ 0052a1e1 ==== 
 * signature: undefined FUN_0052a1e1(void)
 * body: 0052a1e1-0052a2d1
 */

void __fastcall FUN_0052a1e1(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  *(undefined1 *)(param_1 + 0x94) = 0;
  piVar2 = (int *)FUN_00533250();
  uVar3 = (**(code **)(*piVar2 + 8))();
  *(undefined4 *)(param_1 + 0xa0) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0xa0);
  FUN_00534be0(uVar3);
  FUN_005066e0(uVar3);
  FUN_00534be0();
  uVar3 = FUN_00537f40();
  FUN_00534be0(uVar3);
  uVar3 = FUN_00533ac0();
  FUN_00534be0(uVar3);
  uVar3 = FUN_00534050();
  piVar2 = (int *)FUN_00533250(*(undefined4 *)(param_1 + 0xa0),uVar3);
  cVar1 = (**(code **)(*piVar2 + 0x14))();
  if (cVar1 == '\0') {
    thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0xa0));
    *(undefined4 *)(param_1 + 0xa0) = 0;
    FUN_0052a30f();
  }
  else {
    FUN_0052a5a1(0x137);
    *(undefined4 *)(param_1 + 0x90) = 0x1f;
  }
  return;
}


