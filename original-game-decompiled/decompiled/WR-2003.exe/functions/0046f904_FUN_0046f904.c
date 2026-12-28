
/* ==== FUN_0046f904 @ 0046f904 ==== 
 * signature: undefined FUN_0046f904(void)
 * body: 0046f904-0046f90f
 */

void __fastcall FUN_0046f904(int *param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 in_EAX;
  int unaff_EBX;
  
  if (param_2 <= unaff_EBX + 1) {
    return;
  }
  FUN_0047b470(in_EAX);
  uVar1 = FUN_004776b0();
  FUN_004780a0();
  (**(code **)(*param_1 + 0x14))(uVar1);
  *(undefined1 *)((int)param_1 + 0x22) = uVar1;
  *(undefined1 *)((int)param_1 + 0x23) = uVar1;
  *(undefined1 *)(param_1 + 9) = uVar1;
  return;
}


