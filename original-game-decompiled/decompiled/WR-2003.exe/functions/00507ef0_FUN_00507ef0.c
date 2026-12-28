
/* ==== FUN_00507ef0 @ 00507ef0 ==== 
 * signature: undefined FUN_00507ef0(void)
 * body: 00507ef0-00507f2f
 */

undefined4 FUN_00507ef0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_4 [4];
  
  FUN_00477f50(s_Tracks_00639c00);
  puVar3 = local_4;
  uVar1 = FUN_00507df0(puVar3);
  uVar2 = param_1;
  thunk_FUN_004825b0(param_1,uVar1);
  FUN_00482570(uVar2,uVar1,puVar3);
  FUN_004780a0();
  return param_1;
}


