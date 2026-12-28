
/* ==== FUN_0046f950 @ 0046f950 ==== 
 * signature: undefined FUN_0046f950(void)
 * body: 0046f950-0046f98f
 */

void __fastcall FUN_0046f950(int *param_1)

{
  undefined1 uVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_0047b470(&stack0x00000004);
  uVar1 = *(undefined1 *)(*piVar2 + 6);
  FUN_004780a0();
  (**(code **)(*param_1 + 0x14))(uVar1);
  *(undefined1 *)((int)param_1 + 0x22) = uVar1;
  *(undefined1 *)((int)param_1 + 0x23) = uVar1;
  *(undefined1 *)(param_1 + 9) = uVar1;
  return;
}


