
/* ==== FUN_0046daa0 @ 0046daa0 ==== 
 * signature: undefined FUN_0046daa0(void)
 * body: 0046daa0-0046dadf
 */

void __fastcall FUN_0046daa0(int *param_1)

{
  undefined1 uVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00479110(&stack0x00000004);
  uVar1 = *(undefined1 *)(*piVar2 + 6);
  FUN_00475e70();
  (**(code **)(*param_1 + 0x14))(uVar1);
  *(undefined1 *)((int)param_1 + 0x22) = uVar1;
  *(undefined1 *)((int)param_1 + 0x23) = uVar1;
  *(undefined1 *)(param_1 + 9) = uVar1;
  return;
}


