
/* ==== FUN_0056ec35 @ 0056ec35 ==== 
 * signature: undefined FUN_0056ec35(void)
 * body: 0056ec35-0056ec3f
 */

/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_0056ec35(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int *in_EAX;
  int *unaff_ESI;
  int unaff_EDI;
  int *unaff_retaddr;
  
  if (in_EAX <= (int *)(unaff_EDI + 1)) {
    FUN_0056ebf8();
    return;
  }
  *in_EAX = *in_EAX + (int)in_EAX;
  piVar3 = (int *)CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (char)((uint)param_1 >> 8));
  iVar2 = *unaff_retaddr;
  *piVar3 = *piVar3 + (int)piVar3;
  pcVar1 = *(code **)(*unaff_ESI + 0x90);
  *(undefined4 *)(iVar2 + -4) = 0x56ec2e;
  (*pcVar1)();
  return;
}


