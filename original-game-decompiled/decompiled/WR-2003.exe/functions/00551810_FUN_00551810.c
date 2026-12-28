
/* ==== FUN_00551810 @ 00551810 ==== 
 * signature: undefined FUN_00551810(void)
 * body: 00551810-0055185c
 */

void __fastcall FUN_00551810(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_0056bea0(2);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    puVar1 = (undefined4 *)*param_1;
    if (((puVar1 != (undefined4 *)0x0) &&
        (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
    *param_1 = iVar3;
    param_1[1] = *(int *)(iVar3 + 0x18);
    *(byte *)(param_1 + 2) = *(byte *)(iVar3 + 0x14) >> 1 & 1;
  }
  return;
}


