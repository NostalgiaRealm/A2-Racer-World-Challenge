
/* ==== FUN_0043d040 @ 0043d040 ==== 
 * signature: undefined FUN_0043d040(void)
 * body: 0043d040-0043d05d
 */

undefined4 __fastcall FUN_0043d040(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + -0x78) + 0xc))();
  if (0 < iVar1) {
    uVar2 = (**(code **)(**(int **)(param_1 + -0x78) + 0xc))();
    return uVar2;
  }
  return *(undefined4 *)(param_1 + 0x10);
}


