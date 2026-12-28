
/* ==== FUN_00430d58 @ 00430d58 ==== 
 * signature: undefined __register FUN_00430d58(int param_1, int * param_2)
 * body: 00430d58-00430dc3
 */

void FUN_00430d58(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (param_2 != (int *)0x0) {
    iVar1 = (**(code **)(*param_2 + 0x20))();
    if (*(int *)(param_1 + 0x24) <= iVar1) {
      iVar1 = (**(code **)(*param_2 + 0x2c))();
      if (*(int *)(param_1 + 0x28) <= iVar1) goto LAB_00430dae;
    }
    FUN_004052c8((undefined4 *)PTR_PTR_00449b20,(int *)&local_8);
    piVar2 = FUN_0040aa68((int *)&DAT_0040dac4,'\x01',local_8);
    FUN_004034b8(piVar2);
  }
LAB_00430dae:
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00430dcb;
  pcStack_18 = (code *)0x430dc3;
  FUN_004039e8((int *)&local_8);
  return;
}


