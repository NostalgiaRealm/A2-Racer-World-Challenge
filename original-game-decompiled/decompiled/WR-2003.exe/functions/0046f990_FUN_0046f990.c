
/* ==== FUN_0046f990 @ 0046f990 ==== 
 * signature: undefined FUN_0046f990(void)
 * body: 0046f990-0046f9e5
 */

void __fastcall FUN_0046f990(int *param_1)

{
  int iVar1;
  int unaff_retaddr;
  int *local_4;
  
  local_4 = param_1;
  FUN_0047b470(&local_4);
  iVar1 = FUN_00477620();
  FUN_004780a0();
  (**(code **)(*param_1 + 0x14))((float)iVar1 * 0.01);
  param_1[9] = unaff_retaddr;
  param_1[10] = unaff_retaddr;
  param_1[0xb] = unaff_retaddr;
  return;
}


