
/* ==== FUN_0041b310 @ 0041b310 ==== 
 * signature: undefined FUN_0041b310(void)
 * body: 0041b310-0041b325
 */

void __fastcall FUN_0041b310(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar1)(1);
  }
  return;
}


