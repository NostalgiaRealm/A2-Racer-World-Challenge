
/* ==== FUN_00407580 @ 00407580 ==== 
 * signature: undefined FUN_00407580(void)
 * body: 00407580-004075bf
 */

void __fastcall FUN_00407580(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00475e70();
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar1)(1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  return;
}


