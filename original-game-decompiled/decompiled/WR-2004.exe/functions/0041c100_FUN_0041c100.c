
/* ==== FUN_0041c100 @ 0041c100 ==== 
 * signature: undefined FUN_0041c100(void)
 * body: 0041c100-0041c135
 */

int __thiscall FUN_0041c100(int param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar1)(1);
  }
  FUN_00475e70();
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


