
/* ==== FUN_005019f0 @ 005019f0 ==== 
 * signature: undefined FUN_005019f0(void)
 * body: 005019f0-00501a3b
 */

void __fastcall FUN_005019f0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0x102c));
  *(undefined4 *)(param_1 + 0x102c) = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x1034);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  *(undefined4 *)(param_1 + 0x1034) = 0;
  FUN_004ab760();
  return;
}


