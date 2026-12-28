
/* ==== FUN_00511550 @ 00511550 ==== 
 * signature: undefined FUN_00511550(void)
 * body: 00511550-0051157f
 */

void __fastcall FUN_00511550(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x8c);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  FUN_0049fe10();
  return;
}


