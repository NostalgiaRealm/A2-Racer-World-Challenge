
/* ==== FUN_005c5870 @ 005c5870 ==== 
 * signature: undefined FUN_005c5870(void)
 * body: 005c5870-005c5888
 */

undefined4 FUN_005c5870(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  uVar2 = *puVar1;
  *param_1 = puVar1[1];
  return uVar2;
}


