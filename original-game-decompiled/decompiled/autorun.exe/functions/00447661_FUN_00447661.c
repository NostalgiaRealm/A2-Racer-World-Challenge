
/* ==== FUN_00447661 @ 00447661 ==== 
 * signature: undefined __register FUN_00447661(undefined * param_1)
 * body: 00447661-00447663
 */

void FUN_00447661(undefined *param_1)

{
  LPCSTR pCVar1;
  LPCSTR pCVar2;
  UINT *in_FS_OFFSET;
  UINT UVar3;
  UINT UStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_c = (undefined1 *)0x447673;
  puStack_8 = param_1;
  FUN_00403e1c((int)param_1);
  pcStack_10 = thunk_FUN_00403480;
  UStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = (UINT)&UStack_14;
  UVar3 = 0x30;
  puStack_c = &stack0xfffffffc;
  pCVar1 = FUN_00403e2c(DAT_0044a858);
  pCVar2 = FUN_00403e2c(puStack_8);
  FUN_00442814(*(int *)PTR_DAT_00449c80,pCVar2,pCVar1,UVar3);
  *in_FS_OFFSET = UVar3;
  pcStack_10 = FUN_004476c2;
  UStack_14 = 0x4476ba;
  FUN_004039e8((int *)&puStack_8);
  return;
}


