
/* ==== FUN_00425155 @ 00425155 ==== 
 * signature: undefined FUN_00425155(void)
 * body: 00425155-0042515f
 */

void __fastcall FUN_00425155(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 in_EAX;
  int iVar2;
  int unaff_EDI;
  undefined1 *unaff_retaddr;
  undefined1 *puStack0000000c;
  int iStack00000014;
  
  *(undefined4 *)(param_2 + unaff_EDI) = in_EAX;
  puStack0000000c = &stack0x00000010;
  *(char *)(param_4 + -0x76) = *(char *)(param_4 + -0x76) + (char)param_2;
  uVar1 = in((short)param_2);
  *unaff_retaddr = uVar1;
  iStack00000014 = param_4 + -1;
  iVar2 = 4;
  do {
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00425160(param_4 + -1);
  return;
}


