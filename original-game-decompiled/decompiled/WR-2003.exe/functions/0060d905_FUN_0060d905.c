
/* ==== FUN_0060d905 @ 0060d905 ==== 
 * signature: undefined FUN_0060d905(void)
 * body: 0060d905-0060d90f
 */

void __fastcall FUN_0060d905(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 unaff_ESI;
  int unaff_EDI;
  
  puVar1 = (undefined4 *)(*(code *)*param_2)();
  if (unaff_EDI == 1) {
    return;
  }
  (*(code *)*puVar1)();
  *(undefined4 *)(unaff_EDI + 0x253) = unaff_ESI;
  return;
}


