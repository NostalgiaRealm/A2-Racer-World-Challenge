
/* ==== FUN_005b2d20 @ 005b2d20 ==== 
 * signature: undefined FUN_005b2d20(void)
 * body: 005b2d20-005b2d71
 */

undefined4 FUN_005b2d20(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_004799e0(8);
  puVar2 = (undefined4 *)FUN_005383a0(8,uVar1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_1;
    puVar2[1] = 0;
  }
  return uVar1;
}


