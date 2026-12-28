
/* ==== FUN_0041b330 @ 0041b330 ==== 
 * signature: undefined FUN_0041b330(void)
 * body: 0041b330-0041b361
 */

void __thiscall FUN_0041b330(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  puVar1 = (undefined4 *)*param_1;
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  *param_1 = param_2;
  return;
}


