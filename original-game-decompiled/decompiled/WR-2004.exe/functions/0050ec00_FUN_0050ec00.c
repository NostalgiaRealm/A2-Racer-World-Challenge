
/* ==== FUN_0050ec00 @ 0050ec00 ==== 
 * signature: undefined FUN_0050ec00(void)
 * body: 0050ec00-0050ec33
 */

void __thiscall FUN_0050ec00(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x30);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  *(int *)(param_1 + 0x30) = param_2;
  return;
}


