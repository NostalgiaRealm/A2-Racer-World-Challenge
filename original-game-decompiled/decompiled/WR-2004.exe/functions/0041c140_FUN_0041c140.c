
/* ==== FUN_0041c140 @ 0041c140 ==== 
 * signature: undefined FUN_0041c140(void)
 * body: 0041c140-0041c174
 */

int * __thiscall FUN_0041c140(int *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


