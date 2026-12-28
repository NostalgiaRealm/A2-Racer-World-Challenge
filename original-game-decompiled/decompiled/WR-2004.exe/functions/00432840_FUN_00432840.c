
/* ==== FUN_00432840 @ 00432840 ==== 
 * signature: undefined FUN_00432840(void)
 * body: 00432840-00432869
 */

void __fastcall FUN_00432840(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 8);
    FUN_00428cf0(*(short *)(iVar2 + 0x18) + iVar2);
    iVar2 = iVar1;
  }
  return;
}


