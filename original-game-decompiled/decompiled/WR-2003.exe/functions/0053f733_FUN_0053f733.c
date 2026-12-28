
/* ==== FUN_0053f733 @ 0053f733 ==== 
 * signature: undefined FUN_0053f733(void)
 * body: 0053f733-0053f73f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __fastcall FUN_0053f733(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  char *pcVar1;
  char cVar3;
  char unaff_BL;
  int unaff_EDI;
  float10 in_ST0;
  undefined3 uVar2;
  
  cVar3 = (char)((uint)param_2 >> 8);
  uVar2 = (undefined3)((uint)in_EAX >> 8);
  pcVar1 = (char *)CONCAT31(uVar2,cVar3);
  *pcVar1 = *pcVar1 + cVar3;
  *(char *)(unaff_EDI + 0x3b) = *(char *)(unaff_EDI + 0x3b) + cVar3;
  _DAT_00666528 = (float)in_ST0;
  return &DAT_0061c4bc + CONCAT31(uVar2,cVar3 + unaff_BL);
}


