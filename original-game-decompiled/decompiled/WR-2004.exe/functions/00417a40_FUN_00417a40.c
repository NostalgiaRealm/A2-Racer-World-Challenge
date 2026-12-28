
/* ==== FUN_00417a40 @ 00417a40 ==== 
 * signature: undefined FUN_00417a40(void)
 * body: 00417a40-00417acf
 */

void __fastcall FUN_00417a40(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_005174aa();
  thunk_FUN_00480530();
  FUN_00502950();
  puVar1 = *(undefined4 **)(param_1 + 0xf4);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  *(undefined4 *)(param_1 + 0xf4) = 0;
  puVar1 = *(undefined4 **)(param_1 + 0xf8);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  *(undefined4 *)(param_1 + 0xf8) = 0;
  puVar1 = *(undefined4 **)(param_1 + 0xfc);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  *(undefined4 *)(param_1 + 0xfc) = 0;
  return;
}


