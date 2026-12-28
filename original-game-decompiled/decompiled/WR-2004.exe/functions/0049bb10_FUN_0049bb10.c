
/* ==== FUN_0049bb10 @ 0049bb10 ==== 
 * signature: undefined FUN_0049bb10(void)
 * body: 0049bb10-0049bb5d
 */

void FUN_0049bb10(undefined4 *param_1,undefined4 *param_2,char param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_3 != '\0') {
    *param_2 = *param_1;
    *param_1 = param_2;
    return;
  }
  puVar1 = (undefined4 *)*param_1;
  puVar2 = puVar1;
  if (puVar1 != param_2) {
    do {
      puVar3 = puVar2;
      puVar2 = (undefined4 *)*puVar3;
    } while (puVar2 != param_2);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *puVar2;
      return;
    }
  }
  *param_1 = *puVar1;
  return;
}


