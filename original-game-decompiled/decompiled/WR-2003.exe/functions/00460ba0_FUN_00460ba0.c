
/* ==== FUN_00460ba0 @ 00460ba0 ==== 
 * signature: undefined FUN_00460ba0(void)
 * body: 00460ba0-00460bbe
 */

undefined4 __fastcall FUN_00460ba0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x94);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00460bb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(int **)(iVar1 + 8) + 0x84))();
    return uVar2;
  }
  return 0;
}


