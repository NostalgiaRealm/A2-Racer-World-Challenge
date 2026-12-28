
/* ==== FUN_00410d30 @ 00410d30 ==== 
 * signature: undefined FUN_00410d30(void)
 * body: 00410d30-00410d5a
 */

void __fastcall FUN_00410d30(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x58);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  return;
}


