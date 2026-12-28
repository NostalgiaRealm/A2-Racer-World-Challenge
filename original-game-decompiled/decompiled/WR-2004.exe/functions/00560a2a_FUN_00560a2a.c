
/* ==== FUN_00560a2a @ 00560a2a ==== 
 * signature: undefined FUN_00560a2a(void)
 * body: 00560a2a-00560a3b
 */

undefined4 __fastcall FUN_00560a2a(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(*(int *)(param_1 + 8) + -1 + iVar1));
  }
  return 0;
}


