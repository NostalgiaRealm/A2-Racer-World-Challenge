
/* ==== FUN_00595db2 @ 00595db2 ==== 
 * signature: undefined FUN_00595db2(void)
 * body: 00595db2-00595dbf
 */

void __fastcall FUN_00595db2(undefined4 *param_1)

{
  undefined4 unaff_ESI;
  int unaff_EDI;
  
  (**(code **)*param_1)(1);
  *(undefined4 *)(unaff_EDI + 0x14) = unaff_ESI;
  thunk_FUN_0059589a();
  return;
}


