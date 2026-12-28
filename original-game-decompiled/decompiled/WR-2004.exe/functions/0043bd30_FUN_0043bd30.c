
/* ==== FUN_0043bd30 @ 0043bd30 ==== 
 * signature: undefined FUN_0043bd30(void)
 * body: 0043bd30-0043bd4c
 */

undefined4 __fastcall FUN_0043bd30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + -0x78) + 0xc))();
  if (0 < iVar1) {
                    /* WARNING: Could not recover jumptable at 0x0043bd45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(int **)(param_1 + -0x78) + 0xc))();
    return uVar2;
  }
  return *(undefined4 *)(param_1 + 0x10);
}


