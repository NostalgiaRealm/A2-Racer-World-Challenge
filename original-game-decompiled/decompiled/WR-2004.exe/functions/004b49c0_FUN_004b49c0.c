
/* ==== FUN_004b49c0 @ 004b49c0 ==== 
 * signature: undefined FUN_004b49c0(void)
 * body: 004b49c0-004b4a11
 */

undefined4 FUN_004b49c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 local_4 [4];
  
  FUN_00475d20(param_3);
  FUN_00475d20(param_2);
  puVar3 = local_4;
  puVar2 = &param_3;
  uVar1 = param_1;
  FUN_00480530(param_1,puVar2,puVar3);
  FUN_004804f0(uVar1,puVar2,puVar3);
  FUN_00475e70();
  FUN_00475e70();
  return param_1;
}


