
/* ==== FUN_00508d20 @ 00508d20 ==== 
 * signature: undefined FUN_00508d20(void)
 * body: 00508d20-00508d41
 */

void __fastcall FUN_00508d20(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar1)(1);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


