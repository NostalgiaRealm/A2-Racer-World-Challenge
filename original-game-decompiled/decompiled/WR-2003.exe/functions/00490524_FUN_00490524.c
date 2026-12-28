
/* ==== FUN_00490524 @ 00490524 ==== 
 * signature: undefined FUN_00490524(void)
 * body: 00490524-0049052f
 */

void __fastcall FUN_00490524(int param_1)

{
  uint in_EAX;
  undefined4 *unaff_ESI;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(in_EAX & 0xffffff08);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *puVar1 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    puVar1 = puVar1 + 1;
  }
  return;
}


