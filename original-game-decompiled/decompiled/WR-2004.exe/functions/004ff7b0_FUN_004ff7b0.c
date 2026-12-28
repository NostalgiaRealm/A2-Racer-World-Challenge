
/* ==== FUN_004ff7b0 @ 004ff7b0 ==== 
 * signature: undefined FUN_004ff7b0(void)
 * body: 004ff7b0-004ff7ef
 */

undefined4 FUN_004ff7b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  FUN_00475d20(param_2);
  puVar3 = &param_2;
  uVar1 = FUN_004ff710(puVar3);
  uVar2 = param_1;
  FUN_004ff790(param_1,uVar1);
  FUN_004970d0(uVar2,uVar1,puVar3);
  FUN_00475e70();
  return param_1;
}


