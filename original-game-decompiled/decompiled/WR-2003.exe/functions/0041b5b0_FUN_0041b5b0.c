
/* ==== FUN_0041b5b0 @ 0041b5b0 ==== 
 * signature: undefined FUN_0041b5b0(void)
 * body: 0041b5b0-0041b5fb
 */

void __thiscall FUN_0041b5b0(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*param_2 != 0) {
    piVar1 = (int *)(*param_2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = puVar2[1];
    puVar2[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      puVar2[1] = 0xffffffff;
      if (puVar2 == (undefined4 *)0x0) {
        *param_1 = *param_2;
        return;
      }
      (**(code **)*puVar2)(1);
    }
    *param_1 = *param_2;
    return;
  }
  *param_1 = *param_2;
  return;
}


