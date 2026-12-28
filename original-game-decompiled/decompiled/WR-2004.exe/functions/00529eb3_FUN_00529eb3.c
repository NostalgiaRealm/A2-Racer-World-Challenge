
/* ==== FUN_00529eb3 @ 00529eb3 ==== 
 * signature: undefined FUN_00529eb3(void)
 * body: 00529eb3-00529f73
 */

void __fastcall FUN_00529eb3(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar2 = FUN_004a6530(0);
  FUN_004f73c0(uVar2);
  piVar3 = (int *)FUN_00538910();
  uVar1 = (**(code **)(*piVar3 + 0x38))();
  *(undefined1 *)(param_1 + 0xa8) = uVar1;
  piVar3 = (int *)FUN_00533250();
  uVar4 = (**(code **)(*piVar3 + 8))();
  uVar2 = uVar4;
  FUN_00534be0(uVar4);
  FUN_005066e0(uVar2);
  piVar3 = (int *)FUN_00533250(uVar4,param_1 + 0xa4);
  (**(code **)(*piVar3 + 0xc))();
  thunk_FUN_00479b20(uVar4);
  *(undefined4 *)(param_1 + 0x90) = 0;
  return;
}


