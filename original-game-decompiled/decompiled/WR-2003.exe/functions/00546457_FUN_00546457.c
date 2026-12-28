
/* ==== FUN_00546457 @ 00546457 ==== 
 * signature: undefined FUN_00546457(void)
 * body: 00546457-0054645f
 */

void __fastcall FUN_00546457(undefined4 param_1)

{
  char cVar1;
  undefined4 in_EAX;
  char unaff_BL;
  char *pcVar2;
  
  cVar1 = (char)in_EAX + -0x27;
  pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  *pcVar2 = *pcVar2 + cVar1;
  *(undefined4 *)(CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + unaff_BL) + 0x48) = 1;
  return;
}


