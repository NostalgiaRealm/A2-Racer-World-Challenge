
/* ==== FUN_0052a34c @ 0052a34c ==== 
 * signature: undefined FUN_0052a34c(void)
 * body: 0052a34c-0052a415
 */

void __fastcall FUN_0052a34c(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  *(undefined1 *)(param_1 + 0x94) = 0;
  FUN_00534be0();
  uVar1 = FUN_00537f40();
  FUN_00534be0(uVar1);
  uVar1 = FUN_00533ac0();
  FUN_00534be0(uVar1);
  uVar1 = FUN_00534050();
  piVar2 = (int *)FUN_00533250(uVar1);
  uVar3 = (**(code **)(*piVar2 + 0x18))();
  *(undefined4 *)(param_1 + 0xa0) = uVar3;
  if (*(int *)(param_1 + 0xa0) == 0) {
    FUN_00533250(uVar1);
    iVar4 = FUN_00533ac0();
    if (iVar4 == -8) {
      if (*(int *)(param_1 + 0x98) == 1) {
        FUN_0052a0ed();
      }
      else {
        FUN_0052a112();
      }
    }
    else {
      FUN_0052a453();
    }
  }
  else {
    FUN_0052a5a1(0x197);
    *(undefined4 *)(param_1 + 0x90) = 0x24;
  }
  return;
}


