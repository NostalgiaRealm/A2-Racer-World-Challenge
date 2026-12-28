
/* ==== FUN_00504280 @ 00504280 ==== 
 * signature: undefined FUN_00504280(void)
 * body: 00504280-005042bf
 */

undefined4 FUN_00504280(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  FUN_00477f50(param_2);
  puVar3 = &param_2;
  uVar1 = FUN_005041e0(puVar3);
  uVar2 = param_1;
  FUN_00504260(param_1,uVar1);
  FUN_004994e0(uVar2,uVar1,puVar3);
  FUN_004780a0();
  return param_1;
}


