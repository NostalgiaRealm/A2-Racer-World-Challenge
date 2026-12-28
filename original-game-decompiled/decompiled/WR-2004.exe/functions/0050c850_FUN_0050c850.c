
/* ==== FUN_0050c850 @ 0050c850 ==== 
 * signature: undefined FUN_0050c850(void)
 * body: 0050c850-0050c87a
 */

void __fastcall FUN_0050c850(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x8c);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  FUN_0049d750();
  return;
}


