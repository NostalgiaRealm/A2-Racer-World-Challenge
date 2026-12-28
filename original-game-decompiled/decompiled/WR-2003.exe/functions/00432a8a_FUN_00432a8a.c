
/* ==== FUN_00432a8a @ 00432a8a ==== 
 * signature: undefined FUN_00432a8a(void)
 * body: 00432a8a-00432a8f
 */

void __fastcall FUN_00432a8a(undefined4 *param_1)

{
  int unaff_ESI;
  int iVar1;
  int unaff_EDI;
  
  iVar1 = unaff_ESI + -1;
  if (iVar1 < 0) {
    return;
  }
  while( true ) {
    (**(code **)*param_1)();
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) break;
    param_1 = *(undefined4 **)(*(int *)(unaff_EDI + 0x10) + iVar1 * 4);
  }
  return;
}


