
/* ==== FUN_005d0fa0 @ 005d0fa0 ==== 
 * signature: undefined FUN_005d0fa0(void)
 * body: 005d0fa0-005d0fb8
 */

undefined4 FUN_005d0fa0(int *param_1)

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


