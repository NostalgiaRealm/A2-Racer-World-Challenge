
/* ==== FUN_004281c0 @ 004281c0 ==== 
 * signature: undefined FUN_004281c0(void)
 * body: 004281c0-004281d9
 */

void __fastcall FUN_004281c0(int param_1)

{
  int *piVar1;
  undefined4 uStack00000004;
  
  piVar1 = (int *)(*(short *)(param_1 + 0x18) + param_1);
  if (piVar1 != (int *)0x0) {
    uStack00000004 = 1;
                    /* WARNING: Could not recover jumptable at 0x004281d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x10))();
    return;
  }
  return;
}


