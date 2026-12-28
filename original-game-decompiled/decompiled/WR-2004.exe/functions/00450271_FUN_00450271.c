
/* ==== FUN_00450271 @ 00450271 ==== 
 * signature: undefined FUN_00450271(void)
 * body: 00450271-00450273
 */

char __thiscall FUN_00450271(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int unaff_EBP;
  undefined4 uStack_4;
  
  cVar2 = in(1);
  cRam26004502 = cRam26004502 + cVar2;
  cVar2 = cVar2 + *(char *)(unaff_EBP + 1) + *(char *)(unaff_EBP + 1);
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    uStack_4 = *(undefined4 *)(iVar1 + 0xc);
    cVar2 = FUN_00447bf0(1,*(undefined4 *)(iVar1 + 0x10),&uStack_4,iVar1 + 8,param_2);
    *(undefined4 *)(iVar1 + 0xc) = uStack_4;
  }
  return cVar2;
}


