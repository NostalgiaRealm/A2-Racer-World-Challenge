
/* ==== FUN_00585240 @ 00585240 ==== 
 * signature: undefined FUN_00585240(void)
 * body: 00585240-0058528c
 */

void FUN_00585240(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 != (int *)0x0) {
    iVar2 = FUN_00423d90(8);
    *param_2 = iVar2;
    *(int *)(iVar2 + 4) = param_1[1];
    iVar2 = *param_1;
    puVar1 = (undefined4 *)*param_2;
    while (iVar2 != 0) {
      puVar3 = (undefined4 *)FUN_00423d90(8);
      *puVar1 = puVar3;
      param_1 = (int *)*param_1;
      puVar3[1] = param_1[1];
      puVar1 = puVar3;
      iVar2 = *param_1;
    }
    *puVar1 = 0;
  }
  return;
}


