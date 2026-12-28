
/* ==== FUN_00406490 @ 00406490 ==== 
 * signature: undefined FUN_00406490(void)
 * body: 00406490-004064e3
 */

void __thiscall FUN_00406490(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *(undefined4 **)(param_1 + 0xc) = param_2;
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar2 = param_2[1], param_2[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    param_2[1] = 0xffffffff;
    (**(code **)*param_2)(1);
  }
  return;
}


