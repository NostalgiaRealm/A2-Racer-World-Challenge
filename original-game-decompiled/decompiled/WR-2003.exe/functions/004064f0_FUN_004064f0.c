
/* ==== FUN_004064f0 @ 004064f0 ==== 
 * signature: undefined FUN_004064f0(void)
 * body: 004064f0-0040656f
 */

void __thiscall FUN_004064f0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0xa0);
  if (puVar1 != param_2) {
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(puVar1[2] + 0x23c) = 0;
    }
    if (param_2 != (undefined4 *)0x0) {
      *(int *)(param_2[2] + 0x23c) = param_1;
      param_2[1] = param_2[1] + 1;
    }
    puVar1 = *(undefined4 **)(param_1 + 0xa0);
    if (((puVar1 != (undefined4 *)0x0) &&
        (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
    *(undefined4 **)(param_1 + 0xa0) = param_2;
  }
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar2 = param_2[1], param_2[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    param_2[1] = 0xffffffff;
    (**(code **)*param_2)(1);
  }
  return;
}


