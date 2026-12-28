
/* ==== FUN_00605c80 @ 00605c80 ==== 
 * signature: undefined FUN_00605c80(void)
 * body: 00605c80-00605cb6
 */

undefined4 * FUN_00605c80(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 < 1) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      puVar2 = param_1;
      puVar3 = param_3;
      for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_3 = param_3 + 6;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return param_3;
}


