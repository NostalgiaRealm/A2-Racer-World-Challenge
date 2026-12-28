
/* ==== FUN_004b7db0 @ 004b7db0 ==== 
 * signature: undefined FUN_004b7db0(void)
 * body: 004b7db0-004b7e01
 */

undefined4 FUN_004b7db0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 local_4 [4];
  
  FUN_00477f50(param_3);
  FUN_00477f50(param_2);
  puVar3 = local_4;
  puVar2 = &param_3;
  uVar1 = param_1;
  FUN_004825b0(param_1,puVar2,puVar3);
  FUN_00482570(uVar1,puVar2,puVar3);
  FUN_004780a0();
  FUN_004780a0();
  return param_1;
}


