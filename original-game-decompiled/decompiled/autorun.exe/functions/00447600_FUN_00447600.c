
/* ==== FUN_00447600 @ 00447600 ==== 
 * signature: undefined __register FUN_00447600(undefined * param_1)
 * body: 00447600-00447656
 */

void FUN_00447600(undefined *param_1)

{
  LPCSTR pCVar1;
  LPCSTR pCVar2;
  UINT *in_FS_OFFSET;
  UINT UVar3;
  UINT UStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  undefined *local_8;
  
  puStack_c = (undefined1 *)0x44760f;
  local_8 = param_1;
  FUN_00403e1c((int)param_1);
  pcStack_10 = thunk_FUN_00403480;
  UStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = (UINT)&UStack_14;
  UVar3 = 0x40;
  puStack_c = &stack0xfffffffc;
  pCVar1 = FUN_00403e2c(DAT_0044a858);
  pCVar2 = FUN_00403e2c(local_8);
  FUN_00442814(*(int *)PTR_DAT_00449c80,pCVar2,pCVar1,UVar3);
  *in_FS_OFFSET = UVar3;
  pcStack_10 = FUN_0044765e;
  UStack_14 = 0x447656;
  FUN_004039e8((int *)&local_8);
  return;
}


