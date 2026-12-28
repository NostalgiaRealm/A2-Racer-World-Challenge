
/* ==== FUN_00501f80 @ 00501f80 ==== 
 * signature: undefined FUN_00501f80(void)
 * body: 00501f80-00501fad
 */

void __fastcall FUN_00501f80(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00501fe0();
  puVar1 = *(undefined4 **)(param_1 + 8);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


