
/* ==== FUN_004302fa @ 004302fa ==== 
 * signature: undefined __register FUN_004302fa(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004302fa-004302fb
 */

void FUN_004302fa(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *puStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_00403480;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  iVar1 = FUN_00402d30((int *)&PTR_FUN_0040db24,'\x01',param_3);
  param_1[0x10] = iVar1;
  if (((param_1[9] < 1) || (0x8000 < param_1[9])) ||
     (uVar3 = extraout_ECX, uVar4 = extraout_EDX, param_1[10] < 1)) {
    FUN_004052c8((undefined4 *)PTR_PTR_00449b20,(int *)&puStack_8);
    piVar2 = FUN_0040aa68((int *)&DAT_0040dac4,'\x01',puStack_8);
    FUN_004034b8(piVar2);
    uVar3 = extraout_ECX_00;
    uVar4 = extraout_EDX_00;
  }
  param_1[0xb] = 4;
  *(undefined1 *)((int)param_1 + 0x35) = 1;
  FUN_00430dd0(param_1,CONCAT31((int3)((uint)uVar4 >> 8),2),uVar3);
  *(undefined1 *)((int)param_1 + 0x37) = 0;
  param_1[0xe] = 0x1fffffff;
  param_1[0xf] = 0x1fffffff;
  piVar2 = FUN_0041b4c8((int *)&PTR_FUN_00415894,'\x01',extraout_ECX_01);
  param_1[0x11] = (int)piVar2;
  FUN_004303c8((int)param_1);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004303b0;
  pcStack_14 = (code *)0x4303a8;
  FUN_004039e8((int *)&puStack_8);
  return;
}


